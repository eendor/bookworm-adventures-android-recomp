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
u32 a1_f5ee740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6219584u:goto L5ee740;
case 6219661u:goto L5ee78d;
case 6219669u:goto L5ee795;
case 6219677u:goto L5ee79d;
case 6219691u:goto L5ee7ab;
case 6219699u:goto L5ee7b3;
case 6219707u:goto L5ee7bb;
case 6219750u:goto L5ee7e6;
case 6219793u:goto L5ee811;
case 6219821u:goto L5ee82d;
case 6219828u:goto L5ee834;
case 6219855u:goto L5ee84f;
case 6219862u:goto L5ee856;
case 6219889u:goto L5ee871;
case 6219896u:goto L5ee878;
case 6219923u:goto L5ee893;
case 6219930u:goto L5ee89a;
case 6219957u:goto L5ee8b5;
case 6219964u:goto L5ee8bc;
case 6219991u:goto L5ee8d7;
case 6219998u:goto L5ee8de;
case 6220025u:goto L5ee8f9;
case 6220032u:goto L5ee900;
case 6220088u:goto L5ee938;
case 6220095u:goto L5ee93f;
case 6220127u:goto L5ee95f;
case 6220170u:goto L5ee98a;
case 6220177u:goto L5ee991;
case 6220232u:goto L5ee9c8;
case 6220239u:goto L5ee9cf;
case 6220289u:goto L5eea01;
case 6220296u:goto L5eea08;
case 6220346u:goto L5eea3a;
case 6220353u:goto L5eea41;
case 6220403u:goto L5eea73;
case 6220410u:goto L5eea7a;
case 6220463u:goto L5eeaaf;
case 6220470u:goto L5eeab6;
case 6220520u:goto L5eeae8;
case 6220527u:goto L5eeaef;
case 6220562u:goto L5eeb12;
case 6220602u:goto L5eeb3a;
case 6220609u:goto L5eeb41;
case 6220654u:goto L5eeb6e;
case 6220661u:goto L5eeb75;
case 6220699u:goto L5eeb9b;
case 6220706u:goto L5eeba2;
case 6220751u:goto L5eebcf;
case 6220758u:goto L5eebd6;
case 6220796u:goto L5eebfc;
case 6220803u:goto L5eec03;
case 6220848u:goto L5eec30;
case 6220855u:goto L5eec37;
case 6220893u:goto L5eec5d;
case 6220900u:goto L5eec64;
case 6220945u:goto L5eec91;
case 6220952u:goto L5eec98;
case 6220990u:goto L5eecbe;
case 6220997u:goto L5eecc5;
case 6221042u:goto L5eecf2;
case 6221049u:goto L5eecf9;
case 6221087u:goto L5eed1f;
case 6221094u:goto L5eed26;
case 6221139u:goto L5eed53;
case 6221146u:goto L5eed5a;
case 6221202u:goto L5eed92;
case 6221240u:goto L5eedb8;
case 6221249u:goto L5eedc1;
case 6221256u:goto L5eedc8;
case 6221278u:goto L5eedde;
case 6221285u:goto L5eede5;
case 6221312u:goto L5eee00;
case 6221323u:goto L5eee0b;
case 6221472u:goto L5eeea0;
case 6221520u:goto L5eeed0;
case 6221527u:goto L5eeed7;
case 6221561u:goto L5eeef9;
case 6221568u:goto L5eef00;
case 6221599u:goto L5eef1f;
case 6221606u:goto L5eef26;
case 6221637u:goto L5eef45;
case 6221644u:goto L5eef4c;
case 6221678u:goto L5eef6e;
case 6221685u:goto L5eef75;
case 6221713u:goto L5eef91;
case 6221720u:goto L5eef98;
case 6221773u:goto L5eefcd;
case 6221808u:goto L5eeff0;
case 6221829u:goto L5ef005;
case 6221838u:goto L5ef00e;
case 6221863u:goto L5ef027;
case 6221876u:goto L5ef034;
case 6221884u:goto L5ef03c;
case 6221891u:goto L5ef043;
case 6221905u:goto L5ef051;
case 6221913u:goto L5ef059;
case 6221923u:goto L5ef063;
case 6221936u:goto L5ef070;
case 6221944u:goto L5ef078;
case 6221958u:goto L5ef086;
case 6221968u:goto L5ef090;
case 6221970u:goto L5ef092;
case 6222219u:goto L5ef18b;
case 6222476u:goto L5ef28c;
case 6222508u:goto L5ef2ac;
case 6222617u:goto L5ef319;
case 6222649u:goto L5ef339;
case 6222757u:goto L5ef3a5;
case 6222764u:goto L5ef3ac;
case 6222888u:goto L5ef428;
case 6222893u:goto L5ef42d;
case 6222899u:goto L5ef433;
case 6222910u:goto L5ef43e;
case 6223072u:goto L5ef4e0;
case 6223126u:goto L5ef516;
case 6223133u:goto L5ef51d;
case 6223164u:goto L5ef53c;
case 6223171u:goto L5ef543;
case 6223202u:goto L5ef562;
case 6223209u:goto L5ef569;
case 6223240u:goto L5ef588;
case 6223247u:goto L5ef58f;
case 6223284u:goto L5ef5b4;
case 6223291u:goto L5ef5bb;
case 6223316u:goto L5ef5d4;
case 6223323u:goto L5ef5db;
case 6223379u:goto L5ef613;
case 6223408u:goto L5ef630;
case 6223426u:goto L5ef642;
case 6223435u:goto L5ef64b;
case 6223463u:goto L5ef667;
case 6223476u:goto L5ef674;
case 6223484u:goto L5ef67c;
case 6223491u:goto L5ef683;
case 6223505u:goto L5ef691;
case 6223513u:goto L5ef699;
case 6223523u:goto L5ef6a3;
case 6223536u:goto L5ef6b0;
case 6223544u:goto L5ef6b8;
case 6223558u:goto L5ef6c6;
case 6223568u:goto L5ef6d0;
case 6223570u:goto L5ef6d2;
case 6223807u:goto L5ef7bf;
case 6224055u:goto L5ef8b7;
case 6224087u:goto L5ef8d7;
case 6224202u:goto L5ef94a;
case 6224234u:goto L5ef96a;
case 6224336u:goto L5ef9d0;
case 6224343u:goto L5ef9d7;
case 6224473u:goto L5efa59;
case 6224494u:goto L5efa6e;
case 6224531u:goto L5efa93;
case 6224557u:goto L5efaad;
case 6224564u:goto L5efab4;
case 6224596u:goto L5efad4;
case 6224615u:goto L5efae7;
case 6224626u:goto L5efaf2;
case 6224786u:goto L5efb92;
case 6224834u:goto L5efbc2;
case 6224841u:goto L5efbc9;
case 6224875u:goto L5efbeb;
case 6224882u:goto L5efbf2;
case 6224913u:goto L5efc11;
case 6224920u:goto L5efc18;
case 6224951u:goto L5efc37;
case 6224958u:goto L5efc3e;
case 6224992u:goto L5efc60;
case 6224999u:goto L5efc67;
case 6225024u:goto L5efc80;
case 6225031u:goto L5efc87;
case 6225081u:goto L5efcb9;
case 6225111u:goto L5efcd7;
case 6225132u:goto L5efcec;
case 6225141u:goto L5efcf5;
case 6225166u:goto L5efd0e;
case 6225179u:goto L5efd1b;
case 6225187u:goto L5efd23;
case 6225194u:goto L5efd2a;
case 6225208u:goto L5efd38;
case 6225216u:goto L5efd40;
case 6225226u:goto L5efd4a;
case 6225239u:goto L5efd57;
case 6225247u:goto L5efd5f;
case 6225261u:goto L5efd6d;
case 6225271u:goto L5efd77;
case 6225273u:goto L5efd79;
case 6225506u:goto L5efe62;
case 6225749u:goto L5eff55;
case 6225781u:goto L5eff75;
case 6225898u:goto L5effea;
case 6225934u:goto L5f000e;
case 6226043u:goto L5f007b;
case 6226050u:goto L5f0082;
case 6226172u:goto L5f00fc;
case 6226179u:goto L5f0103;
case 6226185u:goto L5f0109;
case 6226196u:goto L5f0114;
case 6226368u:goto L5f01c0;
case 6226416u:goto L5f01f0;
case 6226423u:goto L5f01f7;
case 6226457u:goto L5f0219;
case 6226464u:goto L5f0220;
case 6226498u:goto L5f0242;
case 6226505u:goto L5f0249;
case 6226536u:goto L5f0268;
case 6226543u:goto L5f026f;
case 6226577u:goto L5f0291;
case 6226584u:goto L5f0298;
case 6226609u:goto L5f02b1;
case 6226616u:goto L5f02b8;
case 6226666u:goto L5f02ea;
case 6226693u:goto L5f0305;
case 6226714u:goto L5f031a;
case 6226723u:goto L5f0323;
case 6226746u:goto L5f033a;
case 6226759u:goto L5f0347;
case 6226767u:goto L5f034f;
case 6226774u:goto L5f0356;
case 6226788u:goto L5f0364;
case 6226796u:goto L5f036c;
case 6226810u:goto L5f037a;
case 6226830u:goto L5f038e;
case 6226841u:goto L5f0399;
case 6226853u:goto L5f03a5;
case 6226871u:goto L5f03b7;
case 6226879u:goto L5f03bf;
case 6227109u:goto L5f04a5;
case 6227347u:goto L5f0593;
case 6227371u:goto L5f05ab;
case 6227488u:goto L5f0620;
case 6227524u:goto L5f0644;
case 6227630u:goto L5f06ae;
case 6227637u:goto L5f06b5;
case 6227759u:goto L5f072f;
default:goto out_flags;}
L5ee740:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6219584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6219596u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,6219601u);
r0=LD(u32,4,(20u+r5),6219608u);
r1=LD(u32,4,(16u+r0),6219611u);
r2=LD(u32,4,(20u+r0),6219614u);
r0=LD(u32,4,(0u+r0),6219617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219619u);r4=p;}
ST(u32,4,(52u+r4),r0,6219620u);
r0=LD(u32,4,(8u+r5),6219624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219627u);r4=p;}
r6=LD(u32,4,(4u+r0),6219628u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6219631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,6219634u);
r1=(32u+r0);
ST(u32,4,(92u+r4),r2,6219641u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6219648u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,6219651u);
ST(u32,4,(28u+r4),r2,6219655u);
if(((sf^of)|zf))goto L5ee795;
L5ee78d:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,6219665u);
L5ee795:steps+=3;
r0=LD(u32,4,(4u+r1),6219669u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6219672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee7ab;
L5ee79d:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,6219681u);
r2=r0;
ST(u32,4,(28u+r4),r0,6219687u);
L5ee7ab:steps+=3;
r0=LD(u32,4,(4u+r7),6219691u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6219694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee7bb;
L5ee7b3:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,6219703u);
L5ee7bb:steps+=10;
r0=LD(u32,4,(4u+r7),6219707u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6219716u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r1,6219733u);
ST(u32,4,(52u+r4),r2,6219740u);
if(zf)goto L5f072f;
L5ee7e6:steps+=13;
r1=LD(u32,4,(72u+r4),6219750u);
r1=LD(u32,4,(4u+r1),6219754u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(144u+r4),r1,6219766u);
r1=LD(u32,4,(4u+r7),6219773u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219780u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6219781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6219786u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6219793u,6219788u);r4=p;pc=t;goto out;}
L5ee811:steps+=13;
r1=LD(u32,4,(0u+r7),6219793u);
r3=r2;
r2=LD(u32,4,(28u+r4),6219797u);
r6=r0;
r0=LD(u32,4,(0u+r2),6219803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219805u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219809u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219811u);r4=p;}
ST(u32,4,(32u+r4),r1,6219812u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219821u,6219816u);r4=p;pc=t;goto out;}
L5ee82d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219828u,6219823u);r4=p;pc=t;goto out;}
L5ee834:steps+=10;
ST(u32,4,(272u+r4),r0,6219828u);
r0=LD(u32,4,(28u+r4),6219835u);
r0=LD(u32,4,(8u+r0),6219839u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6219842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219845u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219847u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219849u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219855u,6219850u);r4=p;pc=t;goto out;}
L5ee84f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219862u,6219857u);r4=p;pc=t;goto out;}
L5ee856:steps+=10;
r1=LD(u32,4,(28u+r4),6219862u);
ST(u32,4,(276u+r4),r0,6219866u);
r0=LD(u32,4,(12u+r1),6219873u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6219876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219879u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219883u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219889u,6219884u);r4=p;pc=t;goto out;}
L5ee871:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219896u,6219891u);r4=p;pc=t;goto out;}
L5ee878:steps+=10;
r2=LD(u32,4,(28u+r4),6219896u);
ST(u32,4,(284u+r4),r0,6219900u);
r0=LD(u32,4,(16u+r2),6219907u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6219910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219913u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219917u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219923u,6219918u);r4=p;pc=t;goto out;}
L5ee893:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219930u,6219925u);r4=p;pc=t;goto out;}
L5ee89a:steps+=10;
ST(u32,4,(280u+r4),r0,6219930u);
r0=LD(u32,4,(28u+r4),6219937u);
r0=LD(u32,4,(20u+r0),6219941u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6219944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219947u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219949u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219951u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219957u,6219952u);r4=p;pc=t;goto out;}
L5ee8b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219964u,6219959u);r4=p;pc=t;goto out;}
L5ee8bc:steps+=10;
r1=LD(u32,4,(28u+r4),6219964u);
ST(u32,4,(260u+r4),r0,6219968u);
r0=LD(u32,4,(24u+r1),6219975u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6219978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6219984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219985u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6219991u,6219986u);r4=p;pc=t;goto out;}
L5ee8d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6219998u,6219993u);r4=p;pc=t;goto out;}
L5ee8de:steps+=10;
r2=LD(u32,4,(28u+r4),6219998u);
ST(u32,4,(264u+r4),r0,6220002u);
r0=LD(u32,4,(28u+r2),6220009u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6220012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220015u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220019u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220025u,6220020u);r4=p;pc=t;goto out;}
L5ee8f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220032u,6220027u);r4=p;pc=t;goto out;}
L5ee900:steps+=18;
ST(u32,4,(268u+r4),r0,6220032u);
r0=LD(u32,4,(72u+r4),6220039u);
r0=LD(u32,4,(4u+r0),6220043u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6220046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),6220052u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220061u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220063u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220067u);r4=p;}
ST(u32,4,(96u+r4),r1,6220068u);
ST(u32,4,(100u+r4),r3,6220072u);
ST(u32,4,(156u+r4),r2,6220076u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220088u,6220083u);r4=p;pc=t;goto out;}
L5ee938:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220095u,6220090u);r4=p;pc=t;goto out;}
L5ee93f:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6220095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),6220099u);
r1=LD(u32,4,(0u+r1),6220103u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,6220107u);
ST(u32,4,(160u+r4),r1,6220114u);
if(zf)goto L5f072f;
L5ee95f:steps+=13;
r0=LD(u32,4,(156u+r4),6220127u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6220137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220141u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,6220144u);
r2=LD(u32,4,(144u+r4),6220148u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220157u);r4=p;}
ST(u32,4,(128u+r4),r3,6220158u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220170u,6220165u);r4=p;pc=t;goto out;}
L5ee98a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220177u,6220172u);r4=p;pc=t;goto out;}
L5ee991:steps+=15;
r1=LD(u32,4,(8u+r7),6220177u);
r6=r0;
r0=LD(u32,4,(276u+r4),6220182u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6220189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6220193u);
r1=LD(u32,4,(116u+r4),6220197u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220205u);r4=p;}
ST(u32,4,(216u+r4),r6,6220206u);
ST(u32,4,(200u+r4),r0,6220213u);
ST(u32,4,(204u+r4),r2,6220220u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220232u,6220227u);r4=p;pc=t;goto out;}
L5ee9c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220239u,6220234u);r4=p;pc=t;goto out;}
L5ee9cf:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6220239u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6220243u);
ST(u32,4,(88u+r4),r0,6220246u);
r0=LD(u32,4,(284u+r4),6220250u);
ST(u32,4,(48u+r4),r1,6220257u);
r1=LD(u32,4,(116u+r4),6220261u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220269u);r4=p;}
ST(u32,4,(208u+r4),r0,6220270u);
ST(u32,4,(212u+r4),r2,6220277u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220289u,6220284u);r4=p;pc=t;goto out;}
L5eea01:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220296u,6220291u);r4=p;pc=t;goto out;}
L5eea08:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6220296u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6220300u);
ST(u32,4,(108u+r4),r0,6220303u);
r0=LD(u32,4,(280u+r4),6220307u);
ST(u32,4,(40u+r4),r1,6220314u);
r1=LD(u32,4,(116u+r4),6220318u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220324u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220326u);r4=p;}
ST(u32,4,(192u+r4),r0,6220327u);
ST(u32,4,(196u+r4),r2,6220334u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220346u,6220341u);r4=p;pc=t;goto out;}
L5eea3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220353u,6220348u);r4=p;pc=t;goto out;}
L5eea41:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6220353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6220357u);
ST(u32,4,(92u+r4),r0,6220360u);
r0=LD(u32,4,(260u+r4),6220364u);
ST(u32,4,(68u+r4),r1,6220371u);
r1=LD(u32,4,(116u+r4),6220375u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220383u);r4=p;}
ST(u32,4,(184u+r4),r0,6220384u);
ST(u32,4,(188u+r4),r2,6220391u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220403u,6220398u);r4=p;pc=t;goto out;}
L5eea73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220410u,6220405u);r4=p;pc=t;goto out;}
L5eea7a:steps+=14;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6220410u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6220414u);
ST(u32,4,(128u+r4),r0,6220417u);
r0=LD(u32,4,(264u+r4),6220424u);
ST(u32,4,(76u+r4),r1,6220431u);
r1=LD(u32,4,(116u+r4),6220435u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220443u);r4=p;}
ST(u32,4,(264u+r4),r0,6220444u);
ST(u32,4,(268u+r4),r2,6220451u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220463u,6220458u);r4=p;pc=t;goto out;}
L5eeaaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220470u,6220465u);r4=p;pc=t;goto out;}
L5eeab6:steps+=14;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6220470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6220474u);
r7=LD(u32,4,(28u+r7),6220478u);
ST(u32,4,(100u+r4),r0,6220481u);
r0=LD(u32,4,(268u+r4),6220485u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220496u);r4=p;}
ST(u32,4,(240u+r4),r0,6220497u);
ST(u32,4,(244u+r4),r2,6220504u);
ST(u32,4,(80u+r4),r7,6220511u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220520u,6220515u);r4=p;pc=t;goto out;}
L5eeae8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220527u,6220522u);r4=p;pc=t;goto out;}
L5eeaef:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6220529u);
r0=LD(u32,4,(160u+r4),6220533u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),6220540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220549u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6220550u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6220555u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6220562u,6220557u);r4=p;pc=t;goto out;}
L5eeb12:steps+=11;
r1=LD(u32,4,(188u+r4),6220562u);
ST(u32,4,(140u+r4),r2,6220569u);
r2=LD(u32,4,(84u+r4),6220576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220580u);r4=p;}
r2=LD(u32,4,(188u+r4),6220581u);
r7=r0;
r0=LD(u32,4,(84u+r4),6220590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220596u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220602u,6220597u);r4=p;pc=t;goto out;}
L5eeb3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220609u,6220604u);r4=p;pc=t;goto out;}
L5eeb41:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6220611u);
r1=r0;
r0=LD(u32,4,(8u+r2),6220617u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6220627u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6220638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220646u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220648u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220654u,6220649u);r4=p;pc=t;goto out;}
L5eeb6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220661u,6220656u);r4=p;pc=t;goto out;}
L5eeb75:steps+=10;
r1=LD(u32,4,(80u+r4),6220661u);
ST(u32,4,(220u+r4),r0,6220665u);
r0=LD(u32,4,(84u+r4),6220672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220676u);r4=p;}
r2=LD(u32,4,(200u+r4),6220677u);
r0=LD(u32,4,(196u+r4),6220684u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220693u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220699u,6220694u);r4=p;pc=t;goto out;}
L5eeb9b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220706u,6220701u);r4=p;pc=t;goto out;}
L5eeba2:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6220708u);
r1=r0;
r0=LD(u32,4,(12u+r2),6220714u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6220724u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6220735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220744u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220745u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220751u,6220746u);r4=p;pc=t;goto out;}
L5eebcf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220758u,6220753u);r4=p;pc=t;goto out;}
L5eebd6:steps+=10;
r1=LD(u32,4,(80u+r4),6220758u);
r2=LD(u32,4,(180u+r4),6220762u);
ST(u32,4,(204u+r4),r0,6220769u);
r0=LD(u32,4,(84u+r4),6220776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220780u);r4=p;}
r0=LD(u32,4,(180u+r4),6220781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220790u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220796u,6220791u);r4=p;pc=t;goto out;}
L5eebfc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220803u,6220798u);r4=p;pc=t;goto out;}
L5eec03:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6220805u);
r1=r0;
r0=LD(u32,4,(16u+r2),6220811u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6220821u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6220832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220842u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220848u,6220843u);r4=p;pc=t;goto out;}
L5eec30:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220855u,6220850u);r4=p;pc=t;goto out;}
L5eec37:steps+=10;
r1=LD(u32,4,(80u+r4),6220855u);
r2=LD(u32,4,(172u+r4),6220859u);
ST(u32,4,(240u+r4),r0,6220866u);
r0=LD(u32,4,(84u+r4),6220873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220877u);r4=p;}
r0=LD(u32,4,(172u+r4),6220878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220887u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220893u,6220888u);r4=p;pc=t;goto out;}
L5eec5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220900u,6220895u);r4=p;pc=t;goto out;}
L5eec64:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6220902u);
r1=r0;
r0=LD(u32,4,(20u+r2),6220908u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6220918u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6220929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220945u,6220940u);r4=p;pc=t;goto out;}
L5eec91:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220952u,6220947u);r4=p;pc=t;goto out;}
L5eec98:steps+=10;
r1=LD(u32,4,(80u+r4),6220952u);
r2=LD(u32,4,(252u+r4),6220956u);
ST(u32,4,(212u+r4),r0,6220963u);
r0=LD(u32,4,(84u+r4),6220970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220974u);r4=p;}
r0=LD(u32,4,(252u+r4),6220975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220984u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6220990u,6220985u);r4=p;pc=t;goto out;}
L5eecbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6220997u,6220992u);r4=p;pc=t;goto out;}
L5eecc5:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6220999u);
r1=r0;
r0=LD(u32,4,(24u+r2),6221005u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(76u+r4),6221015u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6221026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221036u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221042u,6221037u);r4=p;pc=t;goto out;}
L5eecf2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221049u,6221044u);r4=p;pc=t;goto out;}
L5eecf9:steps+=10;
r1=LD(u32,4,(80u+r4),6221049u);
r2=LD(u32,4,(228u+r4),6221053u);
ST(u32,4,(244u+r4),r0,6221060u);
r0=LD(u32,4,(84u+r4),6221067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221071u);r4=p;}
r0=LD(u32,4,(228u+r4),6221072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221081u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221087u,6221082u);r4=p;pc=t;goto out;}
L5eed1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221094u,6221089u);r4=p;pc=t;goto out;}
L5eed26:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6221096u);
r1=r0;
r0=LD(u32,4,(28u+r2),6221102u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6221112u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6221123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221133u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221139u,6221134u);r4=p;pc=t;goto out;}
L5eed53:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221146u,6221141u);r4=p;pc=t;goto out;}
L5eed5a:steps+=11;
r1=LD(u32,4,(156u+r4),6221146u);
r2=LD(u32,4,(12u+r5),6221153u);
ST(u32,4,(236u+r4),r0,6221156u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(152u+r4),6221165u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(132u+r4),r0,6221176u);
r0=LD(u32,4,(144u+r4),6221183u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6221192u);
if(zf)goto L5efa59;
L5eed92:steps+=12;
r0=LD(u32,4,(160u+r4),6221202u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6221209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6221213u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221218u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),6221221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221225u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6221226u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6221231u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6221240u,6221235u);r4=p;pc=t;goto out;}
L5eedb8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221241u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221243u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221249u,6221244u);r4=p;pc=t;goto out;}
L5eedc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221256u,6221251u);r4=p;pc=t;goto out;}
L5eedc8:steps+=9;
r1=LD(u32,4,(116u+r4),6221256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221260u);r4=p;}
r1=LD(u32,4,(116u+r4),6221261u);
ST(u32,4,(36u+r4),r0,6221265u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221272u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221278u,6221273u);r4=p;pc=t;goto out;}
L5eedde:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221285u,6221280u);r4=p;pc=t;goto out;}
L5eede5:steps+=7;
r2=LD(u32,4,(72u+r4),6221285u);
r1=r0;
r0=LD(u32,4,(0u+r2),6221291u);
r2=LD(u32,4,(148u+r4),6221293u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6221300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ef42d;
L5eee00:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6221312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5efa59;
L5eee0b:steps+=29;
r0=LD(u32,4,(220u+r4),6221323u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6221331u);
r0=LD(u32,4,(204u+r4),6221338u);
ST(u32,4,(172u+r4),r2,6221345u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6221353u);
r0=LD(u32,4,(240u+r4),6221360u);
ST(u32,4,(180u+r4),r2,6221367u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6221375u);
r0=LD(u32,4,(212u+r4),6221382u);
ST(u32,4,(196u+r4),r2,6221389u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6221397u);
r0=LD(u32,4,(244u+r4),6221404u);
ST(u32,4,(188u+r4),r2,6221411u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6221419u);
r0=LD(u32,4,(236u+r4),6221426u);
ST(u32,4,(140u+r4),r2,6221433u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6221441u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,6221457u);
ST(u32,4,(44u+r4),r1,6221461u);
ST(u32,4,(48u+r4),r0,6221465u);
r1=(0u+r1);
L5eeea0:steps+=15;
r0=LD(u32,4,(48u+r4),6221472u);
r1=LD(u32,4,(172u+r4),6221476u);
{u32 x=LD(u32,4,(56u+r4),6221483u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6221483u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6221493u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6221502u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221509u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221514u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221520u,6221515u);r4=p;pc=t;goto out;}
L5eeed0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221527u,6221522u);r4=p;pc=t;goto out;}
L5eeed7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6221527u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6221531u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221538u);r4=p;}
ST(u32,4,(160u+r4),r0,6221539u);
r0=LD(u32,4,(184u+r4),6221546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221555u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221561u,6221556u);r4=p;pc=t;goto out;}
L5eeef9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221568u,6221563u);r4=p;pc=t;goto out;}
L5eef00:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6221568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6221572u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221580u);r4=p;}
ST(u32,4,(84u+r4),r0,6221581u);
r0=LD(u32,4,(200u+r4),6221585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221593u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221599u,6221594u);r4=p;pc=t;goto out;}
L5eef1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221606u,6221601u);r4=p;pc=t;goto out;}
L5eef26:steps+=9;
r1=LD(u32,4,(188u+r4),6221606u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6221613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6221617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221626u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221627u);r4=p;}
ST(u32,4,(84u+r4),r0,6221628u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221637u,6221632u);r4=p;pc=t;goto out;}
L5eef45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221644u,6221639u);r4=p;pc=t;goto out;}
L5eef4c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6221644u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6221651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221658u);r4=p;}
ST(u32,4,(44u+r4),r0,6221659u);
r0=LD(u32,4,(144u+r4),6221663u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221672u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221678u,6221673u);r4=p;pc=t;goto out;}
L5eef6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221685u,6221680u);r4=p;pc=t;goto out;}
L5eef75:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6221685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6221689u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221694u);r4=p;}
ST(u32,4,(232u+r4),r0,6221695u);
r0=LD(u32,4,(120u+r4),6221702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6221706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221707u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6221713u,6221708u);r4=p;pc=t;goto out;}
L5eef91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6221720u,6221715u);r4=p;pc=t;goto out;}
L5eef98:steps+=13;
r1=LD(u32,4,(20u+r4),6221720u);
r7=LD(u32,4,(132u+r4),6221724u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6221731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(44u+r4),6221743u);
ST(u32,4,(160u+r4),r2,6221747u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ef3ac;
L5eefcd:steps+=6;
r6=LD(u32,4,(224u+r4),6221773u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r1,6221792u);
ST(u32,4,(224u+r4),r6,6221796u);
goto L5eeff0;
L5eeff0:steps+=5;
r2=LD(u32,4,(96u+r4),6221808u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6221817u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6221829u,6221824u);r4=p;pc=t;goto out;}
L5ef005:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6221838u,6221833u);r4=p;pc=t;goto out;}
L5ef00e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6221843u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6221848u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef034;
L5ef027:steps+=4;
r0=LD(u32,4,(60u+r4),6221863u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6221867u);
ST(u32,4,(36u+r4),r0,6221870u);
goto L5ef03c;
L5ef034:steps+=1;
ST(u32,4,(36u+r4),0u,6221876u);
L5ef03c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef051;
L5ef043:steps+=4;
r0=LD(u32,4,(60u+r4),6221891u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6221895u);
ST(u32,4,(16u+r4),r0,6221899u);
goto L5ef059;
L5ef051:steps+=1;
ST(u32,4,(16u+r4),0u,6221905u);
L5ef059:steps+=4;
r0=LD(u32,4,(124u+r4),6221913u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef070;
L5ef063:steps+=4;
r2=LD(u32,4,(60u+r4),6221923u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6221927u);
ST(u32,4,(24u+r4),r2,6221930u);
goto L5ef078;
L5ef070:steps+=1;
ST(u32,4,(24u+r4),0u,6221936u);
L5ef078:steps+=4;
r2=LD(u32,4,(124u+r4),6221944u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),6221952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef090;
L5ef086:steps+=3;
r2=LD(u32,4,(60u+r4),6221958u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6221962u);
goto L5ef092;
L5ef090:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ef092:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6221970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),6221985u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(164u+r4),r6,6221998u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6222024u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),6222035u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6222055u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(24u+r4),6222070u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,6222097u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(24u+r4),6222117u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6222132u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6222147u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,6222163u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(24u+r4),6222172u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),6222183u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6222193u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),6222198u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6222206u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6222215u);
L5ef18b:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),6222227u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6222237u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),6222251u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6222261u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),6222278u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6222307u);
r7=LD(u32,4,(76u+r4),6222314u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6222326u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),6222337u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(156u+r4),6222380u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(68u+r4),6222401u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(160u+r4),6222423u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ef28c:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5ef319;
L5ef2ac:steps+=32;
r1=LD(u16,2,(0u+r3),6222508u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6222519u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6222606u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6222612u);
goto L5ef339;
L5ef319:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6222646u);
L5ef339:steps+=19;
r1=LD(u32,4,(240u+r4),6222649u);
r2=LD(u32,4,(220u+r4),6222656u);
{u32 x=LD(u32,4,(68u+r4),6222663u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6222663u);}
{u32 x=LD(u32,4,(156u+r4),6222667u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6222667u);}
r6=LD(u32,4,(224u+r4),6222674u);
r1=LD(u32,4,(64u+r4),6222681u);
r0=LD(u32,4,(204u+r4),6222685u);
r2=LD(u32,4,(212u+r4),6222692u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6222699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6222706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6222713u);
{u32 x=LD(u32,4,(76u+r4),6222720u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6222720u);}
{u32 x=LD(u32,4,(40u+r4),6222724u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6222724u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r3,6222733u);
ST(u32,4,(224u+r4),r6,6222740u);
ST(u32,4,(64u+r4),r1,6222747u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6221808u;goto out_flags;}goto L5eeff0;}
L5ef3a5:steps+=1;
r6=LD(u32,4,(200u+r4),6222757u);
L5ef3ac:steps+=23;
r0=LD(u32,4,(272u+r4),6222764u);
{u32 x=LD(u32,4,(48u+r4),6222771u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6222771u);}
r1=LD(u32,4,(276u+r4),6222775u);
r2=LD(u32,4,(284u+r4),6222782u);
{u32 x=LD(u32,4,(88u+r4),6222789u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6222789u);}
{u32 x=LD(u32,4,(108u+r4),6222793u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6222793u);}
r1=LD(u32,4,(260u+r4),6222797u);
r2=LD(u32,4,(264u+r4),6222804u);
{u32 x=LD(u32,4,(128u+r4),6222811u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6222811u);}
{u32 x=LD(u32,4,(100u+r4),6222818u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6222818u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6222824u);
{u32 x=LD(u32,4,(44u+r4),6222828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6222828u);}
r0=LD(u32,4,(152u+r4),6222832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),6222841u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6222841u);}
r0=LD(u32,4,(280u+r4),6222848u);
{u32 x=LD(u32,4,(92u+r4),6222855u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6222855u);}
r0=LD(u32,4,(268u+r4),6222859u);
{u32 x=LD(u32,4,(104u+r4),6222866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6222866u);}
{u32 x=LD(u32,4,(56u+r4),6222870u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6222875u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6221472u;goto out_flags;}goto L5eeea0;}
L5ef428:steps+=1;
goto L5efa59;
L5ef42d:steps+=1;
if(((sf^of)|zf))goto L5efa59;
L5ef433:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6222899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5efa59;
L5ef43e:steps+=29;
r0=LD(u32,4,(220u+r4),6222910u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6222918u);
r0=LD(u32,4,(204u+r4),6222925u);
ST(u32,4,(172u+r4),r2,6222932u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6222940u);
r0=LD(u32,4,(240u+r4),6222947u);
ST(u32,4,(180u+r4),r2,6222954u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6222962u);
r0=LD(u32,4,(212u+r4),6222969u);
ST(u32,4,(196u+r4),r2,6222976u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6222984u);
r0=LD(u32,4,(244u+r4),6222991u);
ST(u32,4,(188u+r4),r2,6222998u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6223006u);
r0=LD(u32,4,(236u+r4),6223013u);
ST(u32,4,(140u+r4),r2,6223020u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6223028u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6223044u);
ST(u32,4,(160u+r4),r2,6223048u);
ST(u32,4,(164u+r4),r1,6223055u);
goto L5ef4e0;
L5ef4e0:steps+=15;
r0=LD(u32,4,(164u+r4),6223072u);
r1=LD(u32,4,(168u+r4),6223079u);
{u32 x=LD(u32,4,(56u+r4),6223086u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6223086u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6223096u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223108u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6223111u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223120u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223126u,6223121u);r4=p;pc=t;goto out;}
L5ef516:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223133u,6223128u);r4=p;pc=t;goto out;}
L5ef51d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6223133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6223137u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223145u);r4=p;}
ST(u32,4,(48u+r4),r0,6223146u);
r0=LD(u32,4,(184u+r4),6223150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223158u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223164u,6223159u);r4=p;pc=t;goto out;}
L5ef53c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223171u,6223166u);r4=p;pc=t;goto out;}
L5ef543:steps+=9;
r1=LD(u32,4,(196u+r4),6223171u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6223178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6223182u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223191u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223192u);r4=p;}
ST(u32,4,(84u+r4),r0,6223193u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223202u,6223197u);r4=p;pc=t;goto out;}
L5ef562:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223209u,6223204u);r4=p;pc=t;goto out;}
L5ef569:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6223209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6223213u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223220u);r4=p;}
ST(u32,4,(80u+r4),r0,6223221u);
r0=LD(u32,4,(192u+r4),6223225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223233u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223234u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223240u,6223235u);r4=p;pc=t;goto out;}
L5ef588:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223247u,6223242u);r4=p;pc=t;goto out;}
L5ef58f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6223247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6223254u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223262u);r4=p;}
ST(u32,4,(164u+r4),r0,6223263u);
r0=LD(u32,4,(144u+r4),6223270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223278u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223284u,6223279u);r4=p;pc=t;goto out;}
L5ef5b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223291u,6223286u);r4=p;pc=t;goto out;}
L5ef5bb:steps+=9;
r1=LD(u32,4,(116u+r4),6223291u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6223295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6223299u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6223304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223305u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223306u);r4=p;}
ST(u32,4,(80u+r4),r0,6223307u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6223316u,6223311u);r4=p;pc=t;goto out;}
L5ef5d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6223323u,6223318u);r4=p;pc=t;goto out;}
L5ef5db:steps+=13;
r1=LD(u32,4,(248u+r4),6223323u);
r7=LD(u32,4,(132u+r4),6223330u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6223337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(160u+r4),6223349u);
ST(u32,4,(48u+r4),r2,6223356u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ef9d7;
L5ef613:steps+=6;
r6=LD(u32,4,(64u+r4),6223379u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6223395u);
ST(u32,4,(208u+r4),r6,6223399u);
r7=r7;
L5ef630:steps+=5;
r2=LD(u32,4,(96u+r4),6223408u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(80u+r4),r7,6223417u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6223426u,6223421u);r4=p;pc=t;goto out;}
L5ef642:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6223435u,6223430u);r4=p;pc=t;goto out;}
L5ef64b:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6223440u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,6223445u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef674;
L5ef667:steps+=4;
r0=LD(u32,4,(60u+r4),6223463u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6223467u);
ST(u32,4,(36u+r4),r0,6223470u);
goto L5ef67c;
L5ef674:steps+=1;
ST(u32,4,(36u+r4),0u,6223476u);
L5ef67c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef691;
L5ef683:steps+=4;
r0=LD(u32,4,(60u+r4),6223491u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6223495u);
ST(u32,4,(24u+r4),r0,6223499u);
goto L5ef699;
L5ef691:steps+=1;
ST(u32,4,(24u+r4),0u,6223505u);
L5ef699:steps+=4;
r0=LD(u32,4,(124u+r4),6223513u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef6b0;
L5ef6a3:steps+=4;
r2=LD(u32,4,(60u+r4),6223523u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6223527u);
ST(u32,4,(16u+r4),r2,6223530u);
goto L5ef6b8;
L5ef6b0:steps+=1;
ST(u32,4,(16u+r4),0u,6223536u);
L5ef6b8:steps+=4;
r2=LD(u32,4,(124u+r4),6223544u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),6223552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef6d0;
L5ef6c6:steps+=3;
r2=LD(u32,4,(60u+r4),6223558u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6223562u);
goto L5ef6d2;
L5ef6d0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ef6d2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6223570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),6223588u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,6223601u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6223624u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),6223632u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6223649u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6223664u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6223691u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6223708u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6223723u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6223738u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6223754u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6223763u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6223774u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6223781u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6223786u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6223794u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6223803u);
L5ef7bf:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6223815u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6223825u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6223839u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6223846u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6223863u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6223892u);
r7=LD(u32,4,(68u+r4),6223899u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6223911u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(156u+r4),6223919u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),6223965u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(76u+r4),6223983u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(48u+r4),6224005u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ef8b7:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5ef94a;
L5ef8d7:steps+=32;
r1=LD(u16,2,(0u+r3),6224087u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6224098u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(248u+r4),6224188u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6224197u);
goto L5ef96a;
L5ef94a:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6224231u);
L5ef96a:steps+=19;
r1=LD(u32,4,(240u+r4),6224234u);
r2=LD(u32,4,(220u+r4),6224241u);
{u32 x=LD(u32,4,(76u+r4),6224248u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6224248u);}
{u32 x=LD(u32,4,(40u+r4),6224252u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6224252u);}
r6=LD(u32,4,(208u+r4),6224256u);
r1=LD(u32,4,(20u+r4),6224263u);
r0=LD(u32,4,(204u+r4),6224267u);
r2=LD(u32,4,(212u+r4),6224274u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6224281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6224288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(80u+r4),6224295u);
{u32 x=LD(u32,4,(68u+r4),6224299u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6224299u);}
{u32 x=LD(u32,4,(156u+r4),6224303u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6224303u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6224315u);
ST(u32,4,(208u+r4),r6,6224319u);
ST(u32,4,(20u+r4),r1,6224326u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6223408u;goto out_flags;}goto L5ef630;}
L5ef9d0:steps+=1;
r6=LD(u32,4,(200u+r4),6224336u);
L5ef9d7:steps+=23;
r0=LD(u32,4,(272u+r4),6224343u);
{u32 x=LD(u32,4,(160u+r4),6224350u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6224350u);}
r1=LD(u32,4,(276u+r4),6224357u);
r2=LD(u32,4,(284u+r4),6224364u);
{u32 x=LD(u32,4,(88u+r4),6224371u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6224371u);}
{u32 x=LD(u32,4,(108u+r4),6224375u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6224375u);}
r1=LD(u32,4,(260u+r4),6224379u);
r2=LD(u32,4,(264u+r4),6224386u);
{u32 x=LD(u32,4,(128u+r4),6224393u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6224393u);}
{u32 x=LD(u32,4,(100u+r4),6224400u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6224400u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6224406u);
{u32 x=LD(u32,4,(164u+r4),6224410u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6224410u);}
r0=LD(u32,4,(152u+r4),6224417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),6224426u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6224426u);}
r0=LD(u32,4,(280u+r4),6224433u);
{u32 x=LD(u32,4,(92u+r4),6224440u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6224440u);}
r0=LD(u32,4,(268u+r4),6224444u);
{u32 x=LD(u32,4,(104u+r4),6224451u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6224451u);}
{u32 x=LD(u32,4,(56u+r4),6224455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6224460u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6223072u;goto out_flags;}goto L5ef4e0;}
L5efa59:steps+=4;
r0=LD(u32,4,(52u+r4),6224473u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),6224477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6224484u);
if(zf)goto L5f072f;
L5efa6e:steps+=13;
r0=LD(u32,4,(72u+r4),6224494u);
r1=LD(u32,4,(4u+r0),6224498u);
r7=LD(u32,4,(0u+r0),6224501u);
r3=LD(u32,4,(28u+r4),6224503u);
r0=LD(u32,4,(4u+r3),6224507u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224514u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6224515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6224520u);r4=p;}
ST(u32,4,(96u+r4),r1,6224522u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6224531u,6224526u);r4=p;pc=t;goto out;}
L5efa93:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(52u+r4),r0,6224535u);
r0=LD(u32,4,(0u+r3),6224539u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224545u);r4=p;}
r0=LD(u32,4,(60u+r4),6224546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224551u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224557u,6224552u);r4=p;pc=t;goto out;}
L5efaad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224564u,6224559u);r4=p;pc=t;goto out;}
L5efab4:steps+=8;
r1=r0;
r0=LD(u32,4,(144u+r4),6224566u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),6224576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,6224580u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6224587u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6224587u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224596u,6224591u);r4=p;pc=t;goto out;}
L5efad4:steps+=5;
r1=r0;
r0=LD(u32,4,(148u+r4),6224598u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f0103;
L5efae7:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6224615u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f072f;
L5efaf2:steps+=31;
r0=LD(u32,4,(220u+r4),6224626u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6224634u);
r0=LD(u32,4,(204u+r4),6224641u);
ST(u32,4,(172u+r4),r2,6224648u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6224656u);
r0=LD(u32,4,(240u+r4),6224663u);
ST(u32,4,(180u+r4),r2,6224670u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6224678u);
r0=LD(u32,4,(212u+r4),6224685u);
ST(u32,4,(196u+r4),r2,6224692u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6224700u);
r0=LD(u32,4,(244u+r4),6224707u);
ST(u32,4,(188u+r4),r2,6224714u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6224722u);
r0=LD(u32,4,(236u+r4),6224729u);
ST(u32,4,(140u+r4),r2,6224736u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6224750u);
r2=LD(u32,4,(152u+r4),6224754u);
ST(u32,4,(112u+r4),r0,6224761u);
ST(u32,4,(68u+r4),r1,6224765u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,6224778u);
ST(u32,4,(40u+r4),r1,6224782u);
L5efb92:steps+=15;
r0=LD(u32,4,(40u+r4),6224786u);
{u32 x=LD(u32,4,(56u+r4),6224790u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6224790u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6224800u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6224809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224816u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6224819u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6224826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224828u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224834u,6224829u);r4=p;pc=t;goto out;}
L5efbc2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224841u,6224836u);r4=p;pc=t;goto out;}
L5efbc9:steps+=9;
r1=LD(u32,4,(180u+r4),6224841u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6224848u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6224852u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6224860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224861u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224862u);r4=p;}
ST(u32,4,(160u+r4),r0,6224863u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224875u,6224870u);r4=p;pc=t;goto out;}
L5efbeb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224882u,6224877u);r4=p;pc=t;goto out;}
L5efbf2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6224882u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6224886u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224893u);r4=p;}
ST(u32,4,(48u+r4),r0,6224894u);
r0=LD(u32,4,(200u+r4),6224898u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6224905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224907u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224913u,6224908u);r4=p;pc=t;goto out;}
L5efc11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224920u,6224915u);r4=p;pc=t;goto out;}
L5efc18:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6224920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6224924u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6224932u);r4=p;}
ST(u32,4,(72u+r4),r0,6224933u);
r0=LD(u32,4,(192u+r4),6224937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224945u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224951u,6224946u);r4=p;pc=t;goto out;}
L5efc37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224958u,6224953u);r4=p;pc=t;goto out;}
L5efc3e:steps+=9;
r1=LD(u32,4,(140u+r4),6224958u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6224965u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6224972u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6224980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224982u);r4=p;}
ST(u32,4,(64u+r4),r0,6224983u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6224992u,6224987u);r4=p;pc=t;goto out;}
L5efc60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6224999u,6224994u);r4=p;pc=t;goto out;}
L5efc67:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6224999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6225003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225007u);r4=p;}
ST(u32,4,(84u+r4),r0,6225008u);
r0=LD(u32,4,(120u+r4),6225012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6225018u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6225024u,6225019u);r4=p;pc=t;goto out;}
L5efc80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6225031u,6225026u);r4=p;pc=t;goto out;}
L5efc87:steps+=13;
r1=LD(u32,4,(52u+r4),6225031u);
r7=LD(u32,4,(132u+r4),6225035u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6225042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(68u+r4),6225054u);
ST(u32,4,(28u+r4),r2,6225058u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0082;
L5efcb9:steps+=5;
r3=LD(u32,4,(80u+r4),6225081u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r4),r1,6225097u);
ST(u32,4,(224u+r4),r3,6225104u);
L5efcd7:steps+=5;
r2=LD(u32,4,(96u+r4),6225111u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(248u+r4),r7,6225120u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6225132u,6225127u);r4=p;pc=t;goto out;}
L5efcec:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6225141u,6225136u);r4=p;pc=t;goto out;}
L5efcf5:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(124u+r4),6225146u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(52u+r4),r0,6225151u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efd1b;
L5efd0e:steps+=4;
r0=LD(u32,4,(60u+r4),6225166u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6225170u);
ST(u32,4,(36u+r4),r0,6225173u);
goto L5efd23;
L5efd1b:steps+=1;
ST(u32,4,(36u+r4),0u,6225179u);
L5efd23:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efd38;
L5efd2a:steps+=4;
r0=LD(u32,4,(60u+r4),6225194u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6225198u);
ST(u32,4,(24u+r4),r0,6225202u);
goto L5efd40;
L5efd38:steps+=1;
ST(u32,4,(24u+r4),0u,6225208u);
L5efd40:steps+=4;
r0=LD(u32,4,(124u+r4),6225216u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efd57;
L5efd4a:steps+=4;
r2=LD(u32,4,(60u+r4),6225226u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6225230u);
ST(u32,4,(16u+r4),r2,6225233u);
goto L5efd5f;
L5efd57:steps+=1;
ST(u32,4,(16u+r4),0u,6225239u);
L5efd5f:steps+=4;
r2=LD(u32,4,(124u+r4),6225247u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(96u+r4),6225255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efd77;
L5efd6d:steps+=3;
r2=LD(u32,4,(60u+r4),6225261u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6225265u);
goto L5efd79;
L5efd77:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5efd79:steps+=64;
{u32 x=r1,y=(LD(u32,4,(52u+r4),6225273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),6225288u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,6225301u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6225312u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6225331u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6225336u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6225353u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6225363u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(148u+r4),r1,6225390u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6225410u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6225425u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6225443u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,6225459u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6225465u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(148u+r4),6225476u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6225486u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6225491u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6225496u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6225502u);
L5efe62:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6225514u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6225524u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6225535u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6225545u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6225562u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6225588u);
r7=LD(u32,4,(44u+r4),6225592u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6225604u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),6225615u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(64u+r4),6225658u);
r2=LD(u32,4,(144u+r4),6225662u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5eff55:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5effea;
L5eff75:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6225789u);
r0=LD(u32,4,(28u+r4),6225793u);
r1=LD(u16,2,(0u+r0),6225797u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),6225883u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6225887u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6225893u);
goto L5f000e;
L5effea:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6225927u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6225931u);
L5f000e:steps+=18;
{u32 x=r3,y=(LD(u32,4,(240u+r4),6225934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(220u+r4),6225941u);
{u32 x=LD(u32,4,(144u+r4),6225948u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6225948u);}
r1=LD(u32,4,(216u+r4),6225955u);
r2=LD(u32,4,(204u+r4),6225962u);
r0=LD(u32,4,(212u+r4),6225969u);
{u32 x=r1,y=(LD(u32,4,(236u+r4),6225976u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6225983u);
{u32 x=LD(u32,4,(28u+r4),6225990u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6225990u);}
{u32 x=LD(u32,4,(44u+r4),6225995u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6225995u);}
{u32 x=LD(u32,4,(48u+r4),6225999u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6225999u);}
ST(u32,4,(64u+r4),r3,6226003u);
r3=LD(u32,4,(224u+r4),6226007u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),6226014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r3,6226023u);
ST(u32,4,(216u+r4),r1,6226030u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6225111u;goto out_flags;}goto L5efcd7;}
L5f007b:steps+=1;
r6=LD(u32,4,(200u+r4),6226043u);
L5f0082:steps+=22;
r0=LD(u32,4,(272u+r4),6226050u);
r1=LD(u32,4,(208u+r4),6226057u);
r2=LD(u32,4,(76u+r4),6226064u);
{u32 x=LD(u32,4,(40u+r4),6226068u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6226068u);}
{u32 x=LD(u32,4,(68u+r4),6226072u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6226072u);}
{u32 x=LD(u32,4,(132u+r4),6226076u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6226076u);}
r1=LD(u32,4,(284u+r4),6226083u);
r2=LD(u32,4,(280u+r4),6226090u);
{u32 x=LD(u32,4,(108u+r4),6226097u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6226097u);}
{u32 x=LD(u32,4,(92u+r4),6226101u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6226101u);}
r1=LD(u32,4,(264u+r4),6226105u);
r2=LD(u32,4,(268u+r4),6226112u);
{u32 x=LD(u32,4,(100u+r4),6226119u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6226119u);}
{u32 x=LD(u32,4,(104u+r4),6226123u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6226123u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),6226129u);
{u32 x=LD(u32,4,(88u+r4),6226136u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6226136u);}
r0=LD(u32,4,(260u+r4),6226140u);
{u32 x=LD(u32,4,(128u+r4),6226147u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6226147u);}
{u32 x=LD(u32,4,(56u+r4),6226154u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6226159u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6224786u;goto out_flags;}goto L5efb92;}
L5f00fc:steps+=6;
{u32 x=LD(u32,4,r4,6226172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6226173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6226174u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6226177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6226178u);r4+=4;goto out;}
L5f0103:steps+=1;
if(((sf^of)|zf))goto L5f072f;
L5f0109:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6226185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f072f;
L5f0114:steps+=32;
r0=LD(u32,4,(220u+r4),6226196u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6226204u);
r0=LD(u32,4,(204u+r4),6226211u);
ST(u32,4,(172u+r4),r2,6226218u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6226226u);
r0=LD(u32,4,(240u+r4),6226233u);
ST(u32,4,(180u+r4),r2,6226240u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6226248u);
r0=LD(u32,4,(212u+r4),6226255u);
ST(u32,4,(196u+r4),r2,6226262u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6226270u);
r0=LD(u32,4,(244u+r4),6226277u);
ST(u32,4,(188u+r4),r2,6226284u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6226292u);
r0=LD(u32,4,(236u+r4),6226299u);
ST(u32,4,(140u+r4),r2,6226306u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6226314u);
r0=LD(u32,4,(152u+r4),6226318u);
ST(u32,4,(116u+r4),r2,6226325u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,6226344u);
ST(u32,4,(48u+r4),r0,6226348u);
ST(u32,4,(40u+r4),r1,6226352u);
goto L5f01c0;
L5f01c0:steps+=15;
r0=LD(u32,4,(40u+r4),6226368u);
r1=LD(u32,4,(172u+r4),6226372u);
{u32 x=LD(u32,4,(56u+r4),6226379u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6226379u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6226389u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6226398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226405u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6226409u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6226410u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226416u,6226411u);r4=p;pc=t;goto out;}
L5f01f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226423u,6226418u);r4=p;pc=t;goto out;}
L5f01f7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6226423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6226427u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226434u);r4=p;}
ST(u32,4,(152u+r4),r0,6226435u);
r0=LD(u32,4,(184u+r4),6226442u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6226450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6226451u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226457u,6226452u);r4=p;pc=t;goto out;}
L5f0219:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226464u,6226459u);r4=p;pc=t;goto out;}
L5f0220:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6226464u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6226468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226476u);r4=p;}
ST(u32,4,(152u+r4),r0,6226477u);
r0=LD(u32,4,(200u+r4),6226484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6226491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6226492u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226498u,6226493u);r4=p;pc=t;goto out;}
L5f0242:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226505u,6226500u);r4=p;pc=t;goto out;}
L5f0249:steps+=9;
r1=LD(u32,4,(188u+r4),6226505u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6226512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6226516u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226524u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6226525u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6226526u);r4=p;}
ST(u32,4,(36u+r4),r0,6226527u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226536u,6226531u);r4=p;pc=t;goto out;}
L5f0268:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226543u,6226538u);r4=p;pc=t;goto out;}
L5f026f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6226543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6226550u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226557u);r4=p;}
ST(u32,4,(48u+r4),r0,6226558u);
r0=LD(u32,4,(144u+r4),6226562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6226570u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6226571u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226577u,6226572u);r4=p;pc=t;goto out;}
L5f0291:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226584u,6226579u);r4=p;pc=t;goto out;}
L5f0298:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6226584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6226588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226593u);r4=p;}
ST(u32,4,(88u+r4),r0,6226594u);
r0=LD(u32,4,(120u+r4),6226598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6226602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6226603u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6226609u,6226604u);r4=p;pc=t;goto out;}
L5f02b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6226616u,6226611u);r4=p;pc=t;goto out;}
L5f02b8:steps+=13;
r1=LD(u32,4,(52u+r4),6226616u);
r7=LD(u32,4,(132u+r4),6226620u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6226627u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(28u+r4),r2,6226639u);
r2=LD(u32,4,(48u+r4),6226643u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f06b5;
L5f02ea:steps+=5;
r7=LD(u32,4,(80u+r4),6226666u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(224u+r4),r1,6226682u);
ST(u32,4,(64u+r4),r7,6226689u);
L5f0305:steps+=5;
r6=LD(u32,4,(96u+r4),6226693u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(248u+r4),r2,6226702u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6226714u,6226709u);r4=p;pc=t;goto out;}
L5f031a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6226723u,6226718u);r4=p;pc=t;goto out;}
L5f0323:steps+=8;
ST(u32,4,(80u+r4),r0,6226723u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),6226730u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f0347;
L5f033a:steps+=4;
r3=LD(u32,4,(60u+r4),6226746u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6226750u);
ST(u32,4,(24u+r4),r3,6226753u);
goto L5f034f;
L5f0347:steps+=1;
ST(u32,4,(24u+r4),0u,6226759u);
L5f034f:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f0364;
L5f0356:steps+=4;
r3=LD(u32,4,(60u+r4),6226774u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6226778u);
ST(u32,4,(16u+r4),r3,6226782u);
goto L5f036c;
L5f0364:steps+=1;
ST(u32,4,(16u+r4),0u,6226788u);
L5f036c:steps+=5;
r3=LD(u32,4,(124u+r4),6226796u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6226804u);
if(!cf)goto L5f038e;
L5f037a:steps+=5;
r6=LD(u32,4,(60u+r4),6226810u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6226814u);
ST(u32,4,(152u+r4),r6,6226817u);
r6=LD(u32,4,(96u+r4),6226824u);
goto L5f0399;
L5f038e:steps+=1;
ST(u32,4,(152u+r4),0u,6226830u);
L5f0399:steps+=4;
r3=LD(u32,4,(124u+r4),6226841u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f03b7;
L5f03a5:steps+=5;
r0=LD(u32,4,(60u+r4),6226853u);
r6=LD(u32,4,(52u+r4),6226857u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6226861u);
ST(u32,4,(36u+r4),r0,6226865u);
goto L5f03bf;
L5f03b7:steps+=1;
ST(u32,4,(36u+r4),0u,6226871u);
L5f03bf:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6226879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6226883u);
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
r7=LD(u32,4,(16u+r4),6226941u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(152u+r4),6226962u);
r0=LD(u32,4,(36u+r4),6226969u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(152u+r4),6226993u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6227025u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),6227043u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6227061u);
ST(u32,4,(32u+r4),r1,6227065u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(152u+r4),6227078u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6227096u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5f04a5:steps+=64;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6227111u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6227126u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6227131u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(152u+r4),6227149u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),6227162u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(24u+r4),6227172u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6227190u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(144u+r4),6227196u);
r3=LD(u32,4,(44u+r4),6227203u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(20u+r4),6227248u);
r2=LD(u32,4,(148u+r4),6227252u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f0593:steps+=7;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5f0620;
L5f05ab:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6227379u);
r0=LD(u32,4,(28u+r4),6227383u);
r1=LD(u16,2,(0u+r0),6227387u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),6227473u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6227477u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6227483u);
goto L5f0644;
L5f0620:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6227517u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6227521u);
L5f0644:steps+=18;
r1=LD(u32,4,(220u+r4),6227524u);
{u32 x=LD(u32,4,(148u+r4),6227531u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6227531u);}
r2=LD(u32,4,(204u+r4),6227538u);
r7=LD(u32,4,(64u+r4),6227545u);
r1=LD(u32,4,(224u+r4),6227549u);
{u32 x=LD(u32,4,(144u+r4),6227556u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6227556u);}
{u32 x=r3,y=(LD(u32,4,(240u+r4),6227563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(212u+r4),6227570u);
{u32 x=r7,y=(LD(u32,4,(244u+r4),6227577u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6227584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6227591u);
{u32 x=LD(u32,4,(28u+r4),6227598u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6227598u);}
{u32 x=LD(u32,4,(44u+r4),6227603u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6227603u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6227609u);
ST(u32,4,(64u+r4),r7,6227613u);
ST(u32,4,(224u+r4),r1,6227617u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6226693u;goto out_flags;}goto L5f0305;}
L5f06ae:steps+=1;
r6=LD(u32,4,(200u+r4),6227630u);
L5f06b5:steps+=22;
r0=LD(u32,4,(272u+r4),6227637u);
r1=LD(u32,4,(208u+r4),6227644u);
r2=LD(u32,4,(76u+r4),6227651u);
{u32 x=LD(u32,4,(48u+r4),6227655u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6227655u);}
{u32 x=LD(u32,4,(40u+r4),6227659u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6227659u);}
{u32 x=LD(u32,4,(132u+r4),6227663u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6227663u);}
r1=LD(u32,4,(284u+r4),6227670u);
r2=LD(u32,4,(280u+r4),6227677u);
{u32 x=LD(u32,4,(108u+r4),6227684u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6227684u);}
{u32 x=LD(u32,4,(92u+r4),6227688u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6227688u);}
r1=LD(u32,4,(264u+r4),6227692u);
r2=LD(u32,4,(268u+r4),6227699u);
{u32 x=LD(u32,4,(100u+r4),6227706u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6227706u);}
{u32 x=LD(u32,4,(104u+r4),6227710u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6227710u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),6227716u);
{u32 x=LD(u32,4,(88u+r4),6227723u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6227723u);}
r0=LD(u32,4,(260u+r4),6227727u);
{u32 x=LD(u32,4,(128u+r4),6227734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6227734u);}
{u32 x=LD(u32,4,(56u+r4),6227741u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6227746u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6226368u;goto out_flags;}goto L5f01c0;}
L5f072f:steps+=6;
{u32 x=LD(u32,4,r4,6227759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6227760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6227761u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6227764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6227765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5f0740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6227776u:goto L5f0740;
case 6227862u:goto L5f0796;
case 6227870u:goto L5f079e;
case 6227878u:goto L5f07a6;
case 6227895u:goto L5f07b7;
case 6227903u:goto L5f07bf;
case 6227913u:goto L5f07c9;
case 6228120u:goto L5f0898;
case 6228153u:goto L5f08b9;
case 6228184u:goto L5f08d8;
case 6228191u:goto L5f08df;
case 6228227u:goto L5f0903;
case 6228234u:goto L5f090a;
case 6228270u:goto L5f092e;
case 6228277u:goto L5f0935;
case 6228313u:goto L5f0959;
case 6228320u:goto L5f0960;
case 6228350u:goto L5f097e;
case 6228357u:goto L5f0985;
case 6228393u:goto L5f09a9;
case 6228400u:goto L5f09b0;
case 6228436u:goto L5f09d4;
case 6228443u:goto L5f09db;
case 6228500u:goto L5f0a14;
case 6228507u:goto L5f0a1b;
case 6228533u:goto L5f0a35;
case 6228571u:goto L5f0a5b;
case 6228578u:goto L5f0a62;
case 6228617u:goto L5f0a89;
case 6228624u:goto L5f0a90;
case 6228663u:goto L5f0ab7;
case 6228670u:goto L5f0abe;
case 6228709u:goto L5f0ae5;
case 6228716u:goto L5f0aec;
case 6228755u:goto L5f0b13;
case 6228762u:goto L5f0b1a;
case 6228801u:goto L5f0b41;
case 6228808u:goto L5f0b48;
case 6228847u:goto L5f0b6f;
case 6228854u:goto L5f0b76;
case 6228885u:goto L5f0b95;
case 6228920u:goto L5f0bb8;
case 6228927u:goto L5f0bbf;
case 6228973u:goto L5f0bed;
case 6228980u:goto L5f0bf4;
case 6229014u:goto L5f0c16;
case 6229021u:goto L5f0c1d;
case 6229067u:goto L5f0c4b;
case 6229074u:goto L5f0c52;
case 6229108u:goto L5f0c74;
case 6229115u:goto L5f0c7b;
case 6229161u:goto L5f0ca9;
case 6229168u:goto L5f0cb0;
case 6229202u:goto L5f0cd2;
case 6229209u:goto L5f0cd9;
case 6229255u:goto L5f0d07;
case 6229262u:goto L5f0d0e;
case 6229296u:goto L5f0d30;
case 6229303u:goto L5f0d37;
case 6229349u:goto L5f0d65;
case 6229356u:goto L5f0d6c;
case 6229390u:goto L5f0d8e;
case 6229397u:goto L5f0d95;
case 6229443u:goto L5f0dc3;
case 6229450u:goto L5f0dca;
case 6229494u:goto L5f0df6;
case 6229529u:goto L5f0e19;
case 6229542u:goto L5f0e26;
case 6229549u:goto L5f0e2d;
case 6229570u:goto L5f0e42;
case 6229577u:goto L5f0e49;
case 6229601u:goto L5f0e61;
case 6229612u:goto L5f0e6c;
case 6229769u:goto L5f0f09;
case 6229818u:goto L5f0f3a;
case 6229825u:goto L5f0f41;
case 6229856u:goto L5f0f60;
case 6229863u:goto L5f0f67;
case 6229897u:goto L5f0f89;
case 6229904u:goto L5f0f90;
case 6229935u:goto L5f0faf;
case 6229942u:goto L5f0fb6;
case 6229967u:goto L5f0fcf;
case 6229974u:goto L5f0fd6;
case 6229999u:goto L5f0fef;
case 6230006u:goto L5f0ff6;
case 6230054u:goto L5f1026;
case 6230064u:goto L5f1030;
case 6230096u:goto L5f1050;
case 6230108u:goto L5f105c;
case 6230110u:goto L5f105e;
case 6230233u:goto L5f10d9;
case 6230378u:goto L5f116a;
case 6230415u:goto L5f118f;
case 6230498u:goto L5f11e2;
case 6230609u:goto L5f1251;
case 6230614u:goto L5f1256;
case 6230620u:goto L5f125c;
case 6230631u:goto L5f1267;
case 6230789u:goto L5f1305;
case 6230838u:goto L5f1336;
case 6230845u:goto L5f133d;
case 6230876u:goto L5f135c;
case 6230883u:goto L5f1363;
case 6230914u:goto L5f1382;
case 6230921u:goto L5f1389;
case 6230952u:goto L5f13a8;
case 6230959u:goto L5f13af;
case 6230984u:goto L5f13c8;
case 6230991u:goto L5f13cf;
case 6231016u:goto L5f13e8;
case 6231023u:goto L5f13ef;
case 6231071u:goto L5f141f;
case 6231072u:goto L5f1420;
case 6231104u:goto L5f1440;
case 6231116u:goto L5f144c;
case 6231118u:goto L5f144e;
case 6231241u:goto L5f14c9;
case 6231386u:goto L5f155a;
case 6231423u:goto L5f157f;
case 6231506u:goto L5f15d2;
case 6231617u:goto L5f1641;
case 6231638u:goto L5f1656;
case 6231674u:goto L5f167a;
case 6231706u:goto L5f169a;
case 6231713u:goto L5f16a1;
case 6231737u:goto L5f16b9;
case 6231753u:goto L5f16c9;
case 6231764u:goto L5f16d4;
case 6231922u:goto L5f1772;
case 6231971u:goto L5f17a3;
case 6231978u:goto L5f17aa;
case 6232009u:goto L5f17c9;
case 6232016u:goto L5f17d0;
case 6232047u:goto L5f17ef;
case 6232054u:goto L5f17f6;
case 6232085u:goto L5f1815;
case 6232092u:goto L5f181c;
case 6232117u:goto L5f1835;
case 6232124u:goto L5f183c;
case 6232149u:goto L5f1855;
case 6232156u:goto L5f185c;
case 6232204u:goto L5f188c;
case 6232208u:goto L5f1890;
case 6232240u:goto L5f18b0;
case 6232252u:goto L5f18bc;
case 6232254u:goto L5f18be;
case 6232377u:goto L5f1939;
case 6232522u:goto L5f19ca;
case 6232559u:goto L5f19ef;
case 6232642u:goto L5f1a42;
case 6232753u:goto L5f1ab1;
case 6232760u:goto L5f1ab8;
case 6232766u:goto L5f1abe;
case 6232777u:goto L5f1ac9;
case 6232935u:goto L5f1b67;
case 6232984u:goto L5f1b98;
case 6232991u:goto L5f1b9f;
case 6233022u:goto L5f1bbe;
case 6233029u:goto L5f1bc5;
case 6233060u:goto L5f1be4;
case 6233067u:goto L5f1beb;
case 6233098u:goto L5f1c0a;
case 6233105u:goto L5f1c11;
case 6233130u:goto L5f1c2a;
case 6233137u:goto L5f1c31;
case 6233162u:goto L5f1c4a;
case 6233169u:goto L5f1c51;
case 6233217u:goto L5f1c81;
case 6233249u:goto L5f1ca1;
case 6233261u:goto L5f1cad;
case 6233263u:goto L5f1caf;
case 6233386u:goto L5f1d2a;
case 6233531u:goto L5f1dbb;
case 6233568u:goto L5f1de0;
case 6233651u:goto L5f1e33;
case 6233762u:goto L5f1ea2;
default:goto out_flags;}
L5f0740:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6227776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6227788u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,6227793u);
r0=LD(u32,4,(20u+r5),6227797u);
r1=LD(u32,4,(16u+r0),6227800u);
r2=LD(u32,4,(20u+r0),6227803u);
r0=LD(u32,4,(0u+r0),6227806u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6227808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227809u);r4=p;}
ST(u32,4,(236u+r4),r0,6227810u);
r0=LD(u32,4,(8u+r5),6227817u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6227820u);r4=p;}
r7=LD(u32,4,(4u+r0),6227821u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6227824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r1,6227827u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,6227837u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,6227849u);
ST(u32,4,(156u+r4),r2,6227853u);
if(((sf^of)|zf))goto L5f079e;
L5f0796:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,6227864u);
r1=r0;
L5f079e:steps+=3;
r0=LD(u32,4,(4u+r1),6227870u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6227873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f07b7;
L5f07a6:steps+=4;
ST(u32,4,(68u+r4),r2,6227878u);
ST(u32,4,(156u+r4),r1,6227882u);
r2=r1;
r1=LD(u32,4,(68u+r4),6227891u);
L5f07b7:steps+=3;
r0=LD(u32,4,(4u+r6),6227895u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6227898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f07c9;
L5f07bf:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,6227907u);
r1=r0;
L5f07c9:steps+=61;
r0=LD(u32,4,(24u+r5),6227913u);
r7=LD(u32,4,(8u+r6),6227916u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6227919u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6227925u);
r7=LD(u32,4,(4u+r0),6227928u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6227931u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6227938u);
r7=LD(u32,4,(8u+r0),6227941u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6227944u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6227951u);
r7=LD(u32,4,(12u+r0),6227954u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6227957u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6227964u);
r7=LD(u32,4,(8u+r1),6227967u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6227970u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6227976u);
r7=LD(u32,4,(12u+r1),6227979u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6227982u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6227989u);
r7=LD(u32,4,(16u+r1),6227992u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6227995u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6228002u);
r7=LD(u32,4,(12u+r0),6228005u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6228008u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6228015u);
r7=LD(u32,4,(8u+r2),6228018u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6228021u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6228027u);
r7=LD(u32,4,(12u+r2),6228030u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6228033u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6228040u);
r7=LD(u32,4,(16u+r2),6228043u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6228046u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6228053u);
r0=LD(u32,4,(12u+r0),6228056u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6228059u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6228066u);
r7=LD(u32,4,(4u+r6),6228069u);
ST(u32,4,(16u+r4),r0,6228072u);
r0=LD(u32,4,(4u+r2),6228076u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6228099u);
ST(u32,4,(124u+r4),r3,6228103u);
ST(u32,4,(252u+r4),r2,6228107u);
if(zf)goto L5f1ea2;
L5f0898:steps+=11;
r1=LD(u32,4,(4u+r1),6228120u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228127u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6228134u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6228142u);r4=p;}
ST(u32,4,(120u+r4),r1,6228144u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6228153u,6228148u);r4=p;pc=t;goto out;}
L5f08b9:steps+=13;
r1=LD(u32,4,(0u+r6),6228153u);
r7=r2;
r2=LD(u32,4,(156u+r4),6228157u);
r3=r0;
r0=LD(u32,4,(0u+r2),6228166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228168u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228174u);r4=p;}
ST(u32,4,(40u+r4),r1,6228175u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228184u,6228179u);r4=p;pc=t;goto out;}
L5f08d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228191u,6228186u);r4=p;pc=t;goto out;}
L5f08df:steps+=12;
r1=LD(u32,4,(8u+r6),6228191u);
ST(u32,4,(216u+r4),r0,6228194u);
r0=LD(u32,4,(156u+r4),6228201u);
r0=LD(u32,4,(8u+r0),6228208u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228211u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228217u);r4=p;}
ST(u32,4,(52u+r4),r1,6228218u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228227u,6228222u);r4=p;pc=t;goto out;}
L5f0903:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228234u,6228229u);r4=p;pc=t;goto out;}
L5f090a:steps+=12;
r2=LD(u32,4,(156u+r4),6228234u);
r1=LD(u32,4,(12u+r6),6228241u);
ST(u32,4,(232u+r4),r0,6228244u);
r0=LD(u32,4,(12u+r2),6228251u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228254u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228260u);r4=p;}
ST(u32,4,(64u+r4),r1,6228261u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228270u,6228265u);r4=p;pc=t;goto out;}
L5f092e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228277u,6228272u);r4=p;pc=t;goto out;}
L5f0935:steps+=12;
r1=LD(u32,4,(16u+r6),6228277u);
ST(u32,4,(208u+r4),r0,6228280u);
r0=LD(u32,4,(156u+r4),6228287u);
r0=LD(u32,4,(16u+r0),6228294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228297u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228303u);r4=p;}
ST(u32,4,(56u+r4),r1,6228304u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228313u,6228308u);r4=p;pc=t;goto out;}
L5f0959:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228320u,6228315u);r4=p;pc=t;goto out;}
L5f0960:steps+=11;
r1=LD(u32,4,(20u+r6),6228320u);
ST(u32,4,(212u+r4),r0,6228323u);
r0=LD(u32,4,(16u+r4),6228330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228334u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228338u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228340u);r4=p;}
ST(u32,4,(48u+r4),r1,6228341u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228350u,6228345u);r4=p;pc=t;goto out;}
L5f097e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228357u,6228352u);r4=p;pc=t;goto out;}
L5f0985:steps+=12;
r2=LD(u32,4,(156u+r4),6228357u);
r1=LD(u32,4,(24u+r6),6228364u);
ST(u32,4,(204u+r4),r0,6228367u);
r0=LD(u32,4,(24u+r2),6228374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228377u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228383u);r4=p;}
ST(u32,4,(60u+r4),r1,6228384u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228393u,6228388u);r4=p;pc=t;goto out;}
L5f09a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228400u,6228395u);r4=p;pc=t;goto out;}
L5f09b0:steps+=12;
r6=LD(u32,4,(28u+r6),6228400u);
ST(u32,4,(236u+r4),r0,6228403u);
r0=LD(u32,4,(156u+r4),6228410u);
r0=LD(u32,4,(28u+r0),6228417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228420u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228426u);r4=p;}
ST(u32,4,(44u+r4),r6,6228427u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228436u,6228431u);r4=p;pc=t;goto out;}
L5f09d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228443u,6228438u);r4=p;pc=t;goto out;}
L5f09db:steps+=18;
r1=LD(u32,4,(68u+r4),6228443u);
r6=LD(u32,4,(20u+r4),6228447u);
ST(u32,4,(220u+r4),r0,6228451u);
r0=LD(u32,4,(4u+r1),6228458u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(216u+r4),6228466u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6228476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228479u);r4=p;}
ST(u32,4,(132u+r4),r1,6228480u);
ST(u32,4,(72u+r4),r0,6228487u);
ST(u32,4,(76u+r4),r2,6228491u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228500u,6228495u);r4=p;pc=t;goto out;}
L5f0a14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228507u,6228502u);r4=p;pc=t;goto out;}
L5f0a1b:steps+=7;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6228507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6228511u);
r1=LD(u32,4,(0u+r2),6228515u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6228519u);
ST(u32,4,(120u+r4),r1,6228523u);
if(zf)goto L5f1ea2;
L5f0a35:steps+=14;
r0=LD(u32,4,(124u+r4),6228533u);
r1=LD(u32,4,(56u+r4),6228537u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228549u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),6228552u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6228558u);r4=p;}
ST(u32,4,(276u+r4),r7,6228559u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228571u,6228566u);r4=p;pc=t;goto out;}
L5f0a5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228578u,6228573u);r4=p;pc=t;goto out;}
L5f0a62:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6228578u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228582u);r4=p;}
ST(u32,4,(68u+r4),r0,6228583u);
r0=LD(u32,4,(236u+r4),6228587u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228597u);r4=p;}
ST(u32,4,(176u+r4),r0,6228598u);
ST(u32,4,(180u+r4),r2,6228605u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228617u,6228612u);r4=p;pc=t;goto out;}
L5f0a89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228624u,6228619u);r4=p;pc=t;goto out;}
L5f0a90:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6228624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228628u);r4=p;}
ST(u32,4,(80u+r4),r0,6228629u);
r0=LD(u32,4,(212u+r4),6228633u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228641u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228643u);r4=p;}
ST(u32,4,(160u+r4),r0,6228644u);
ST(u32,4,(164u+r4),r2,6228651u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228663u,6228658u);r4=p;pc=t;goto out;}
L5f0ab7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228670u,6228665u);r4=p;pc=t;goto out;}
L5f0abe:steps+=11;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6228670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228674u);r4=p;}
ST(u32,4,(84u+r4),r0,6228675u);
r0=LD(u32,4,(216u+r4),6228679u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228689u);r4=p;}
ST(u32,4,(152u+r4),r0,6228690u);
ST(u32,4,(156u+r4),r2,6228697u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228709u,6228704u);r4=p;pc=t;goto out;}
L5f0ae5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228716u,6228711u);r4=p;pc=t;goto out;}
L5f0aec:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6228716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228720u);r4=p;}
ST(u32,4,(92u+r4),r0,6228721u);
r0=LD(u32,4,(208u+r4),6228725u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228735u);r4=p;}
ST(u32,4,(144u+r4),r0,6228736u);
ST(u32,4,(148u+r4),r2,6228743u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228755u,6228750u);r4=p;pc=t;goto out;}
L5f0b13:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228762u,6228757u);r4=p;pc=t;goto out;}
L5f0b1a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6228762u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228766u);r4=p;}
ST(u32,4,(100u+r4),r0,6228767u);
r0=LD(u32,4,(240u+r4),6228771u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228781u);r4=p;}
ST(u32,4,(240u+r4),r0,6228782u);
ST(u32,4,(244u+r4),r2,6228789u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228801u,6228796u);r4=p;pc=t;goto out;}
L5f0b41:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228808u,6228803u);r4=p;pc=t;goto out;}
L5f0b48:steps+=11;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6228808u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228812u);r4=p;}
ST(u32,4,(96u+r4),r0,6228813u);
r0=LD(u32,4,(224u+r4),6228817u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228825u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228826u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228827u);r4=p;}
ST(u32,4,(208u+r4),r0,6228828u);
ST(u32,4,(212u+r4),r2,6228835u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228847u,6228842u);r4=p;pc=t;goto out;}
L5f0b6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228854u,6228849u);r4=p;pc=t;goto out;}
L5f0b76:steps+=10;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6228854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6228858u);
r0=LD(u32,4,(120u+r4),6228862u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6228866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228872u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6228873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6228878u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6228885u,6228880u);r4=p;pc=t;goto out;}
L5f0b95:steps+=10;
r1=LD(u32,4,(160u+r4),6228885u);
ST(u32,4,(60u+r4),r2,6228892u);
r2=LD(u32,4,(116u+r4),6228896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228900u);r4=p;}
ST(u32,4,(60u+r4),r0,6228901u);
r0=LD(u32,4,(168u+r4),6228905u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6228914u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228920u,6228915u);r4=p;pc=t;goto out;}
L5f0bb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228927u,6228922u);r4=p;pc=t;goto out;}
L5f0bbf:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6228929u);
r1=r0;
r0=LD(u32,4,(8u+r2),6228935u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6228945u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6228954u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6228960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6228964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6228967u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6228973u,6228968u);r4=p;pc=t;goto out;}
L5f0bed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6228980u,6228975u);r4=p;pc=t;goto out;}
L5f0bf4:steps+=9;
r1=LD(u32,4,(116u+r4),6228980u);
r2=LD(u32,4,(148u+r4),6228984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6228991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228992u);r4=p;}
ST(u32,4,(188u+r4),r0,6228993u);
r0=LD(u32,4,(152u+r4),6229000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229008u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229014u,6229009u);r4=p;pc=t;goto out;}
L5f0c16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229021u,6229016u);r4=p;pc=t;goto out;}
L5f0c1d:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6229023u);
r1=r0;
r0=LD(u32,4,(12u+r2),6229029u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6229039u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6229048u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6229054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229061u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229067u,6229062u);r4=p;pc=t;goto out;}
L5f0c4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229074u,6229069u);r4=p;pc=t;goto out;}
L5f0c52:steps+=9;
r1=LD(u32,4,(116u+r4),6229074u);
r2=LD(u32,4,(140u+r4),6229078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229086u);r4=p;}
ST(u32,4,(192u+r4),r0,6229087u);
r0=LD(u32,4,(144u+r4),6229094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229102u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229108u,6229103u);r4=p;pc=t;goto out;}
L5f0c74:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229115u,6229110u);r4=p;pc=t;goto out;}
L5f0c7b:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6229117u);
r1=r0;
r0=LD(u32,4,(16u+r2),6229123u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6229133u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6229142u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6229148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229155u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229161u,6229156u);r4=p;pc=t;goto out;}
L5f0ca9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229168u,6229163u);r4=p;pc=t;goto out;}
L5f0cb0:steps+=9;
r1=LD(u32,4,(116u+r4),6229168u);
r2=LD(u32,4,(132u+r4),6229172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229180u);r4=p;}
ST(u32,4,(180u+r4),r0,6229181u);
r0=LD(u32,4,(136u+r4),6229188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229196u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229202u,6229197u);r4=p;pc=t;goto out;}
L5f0cd2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229209u,6229204u);r4=p;pc=t;goto out;}
L5f0cd9:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6229211u);
r1=r0;
r0=LD(u32,4,(20u+r2),6229217u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6229227u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6229236u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6229242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229249u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229255u,6229250u);r4=p;pc=t;goto out;}
L5f0d07:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229262u,6229257u);r4=p;pc=t;goto out;}
L5f0d0e:steps+=9;
r1=LD(u32,4,(116u+r4),6229262u);
r2=LD(u32,4,(228u+r4),6229266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229273u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229274u);r4=p;}
ST(u32,4,(184u+r4),r0,6229275u);
r0=LD(u32,4,(232u+r4),6229282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229290u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229296u,6229291u);r4=p;pc=t;goto out;}
L5f0d30:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229303u,6229298u);r4=p;pc=t;goto out;}
L5f0d37:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6229305u);
r1=r0;
r0=LD(u32,4,(24u+r2),6229311u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6229321u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6229330u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6229336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229342u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229343u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229349u,6229344u);r4=p;pc=t;goto out;}
L5f0d65:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229356u,6229351u);r4=p;pc=t;goto out;}
L5f0d6c:steps+=9;
r1=LD(u32,4,(116u+r4),6229356u);
r2=LD(u32,4,(196u+r4),6229360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229367u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229368u);r4=p;}
ST(u32,4,(196u+r4),r0,6229369u);
r0=LD(u32,4,(200u+r4),6229376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229384u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229390u,6229385u);r4=p;pc=t;goto out;}
L5f0d8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229397u,6229392u);r4=p;pc=t;goto out;}
L5f0d95:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6229399u);
r1=r0;
r0=LD(u32,4,(28u+r2),6229405u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6229415u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6229424u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6229430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229436u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229437u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229443u,6229438u);r4=p;pc=t;goto out;}
L5f0dc3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229450u,6229445u);r4=p;pc=t;goto out;}
L5f0dca:steps+=11;
r1=LD(u32,4,(124u+r4),6229450u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),6229456u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,6229461u);
r0=LD(u32,4,(12u+r5),6229468u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(104u+r4),6229474u);
ST(u32,4,(84u+r4),r2,6229478u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6229484u);
if(zf)goto L5f1641;
L5f0df6:steps+=12;
r0=LD(u32,4,(120u+r4),6229494u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6229498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6229502u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229506u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229508u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6229511u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6229518u);r4=p;}
ST(u32,4,(32u+r4),r0,6229520u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6229529u,6229524u);r4=p;pc=t;goto out;}
L5f0e19:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229530u);r4=p;}
r0=LD(u32,4,(24u+r4),6229531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229536u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229542u,6229537u);r4=p;pc=t;goto out;}
L5f0e26:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229549u,6229544u);r4=p;pc=t;goto out;}
L5f0e2d:steps+=8;
r1=LD(u32,4,(260u+r4),6229549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229556u);r4=p;}
ST(u32,4,(20u+r4),r0,6229557u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229564u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229570u,6229565u);r4=p;pc=t;goto out;}
L5f0e42:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229577u,6229572u);r4=p;pc=t;goto out;}
L5f0e49:steps+=7;
r2=LD(u32,4,(68u+r4),6229577u);
r1=r0;
r0=LD(u32,4,(0u+r2),6229583u);
r2=LD(u32,4,(108u+r4),6229585u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),6229589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1256;
L5f0e61:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6229601u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1641;
L5f0e6c:steps+=32;
r0=LD(u32,4,(180u+r4),6229612u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6229620u);
r0=LD(u32,4,(184u+r4),6229627u);
ST(u32,4,(132u+r4),r2,6229634u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6229642u);
r0=LD(u32,4,(172u+r4),6229649u);
ST(u32,4,(140u+r4),r2,6229656u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6229664u);
r0=LD(u32,4,(176u+r4),6229671u);
ST(u32,4,(148u+r4),r2,6229678u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6229686u);
r0=LD(u32,4,(188u+r4),6229693u);
ST(u32,4,(164u+r4),r2,6229700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6229708u);
r0=LD(u32,4,(192u+r4),6229712u);
ST(u32,4,(116u+r4),r2,6229719u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6229724u);
r0=LD(u32,4,(100u+r4),6229728u);
ST(u32,4,(60u+r4),r2,6229732u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(64u+r4),6229739u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r2,6229754u);
ST(u32,4,(36u+r4),r1,6229761u);
ST(u32,4,(48u+r4),r0,6229765u);
L5f0f09:steps+=15;
r3=LD(u32,4,(48u+r4),6229769u);
r1=LD(u32,4,(132u+r4),6229773u);
{u32 x=LD(u32,4,(52u+r4),6229780u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6229780u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6229793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),6229800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229807u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229810u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229812u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229818u,6229813u);r4=p;pc=t;goto out;}
L5f0f3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229825u,6229820u);r4=p;pc=t;goto out;}
L5f0f41:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6229825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6229829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229836u);r4=p;}
ST(u32,4,(124u+r4),r0,6229837u);
r0=LD(u32,4,(144u+r4),6229841u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229850u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229856u,6229851u);r4=p;pc=t;goto out;}
L5f0f60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229863u,6229858u);r4=p;pc=t;goto out;}
L5f0f67:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6229863u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6229867u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229875u);r4=p;}
ST(u32,4,(132u+r4),r0,6229876u);
r0=LD(u32,4,(152u+r4),6229883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229891u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229897u,6229892u);r4=p;pc=t;goto out;}
L5f0f89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229904u,6229899u);r4=p;pc=t;goto out;}
L5f0f90:steps+=9;
r1=LD(u32,4,(164u+r4),6229904u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6229911u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6229915u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229925u);r4=p;}
ST(u32,4,(44u+r4),r0,6229926u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229935u,6229930u);r4=p;pc=t;goto out;}
L5f0faf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229942u,6229937u);r4=p;pc=t;goto out;}
L5f0fb6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6229942u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6229946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229950u);r4=p;}
ST(u32,4,(48u+r4),r0,6229951u);
r0=LD(u32,4,(120u+r4),6229955u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229961u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229967u,6229962u);r4=p;pc=t;goto out;}
L5f0fcf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6229974u,6229969u);r4=p;pc=t;goto out;}
L5f0fd6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6229974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6229978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229983u);r4=p;}
ST(u32,4,(40u+r4),r0,6229984u);
r0=LD(u32,4,(64u+r4),6229988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229993u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6229999u,6229994u);r4=p;pc=t;goto out;}
L5f0fef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230006u,6230001u);r4=p;pc=t;goto out;}
L5f0ff6:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),6230008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(84u+r4),6230012u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(36u+r4),6230024u);
ST(u32,4,(40u+r4),r1,6230028u);
ST(u32,4,(24u+r4),r2,6230032u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f11e2;
L5f1026:steps+=1;
goto L5f1030;
L5f1030:steps+=8;
r2=LD(u32,4,(32u+r4),6230064u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6230071u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6230087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f105c;
L5f1050:steps+=3;
r2=LD(u32,4,(240u+r4),6230096u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6230103u);
goto L5f105e;
L5f105c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f105e:steps+=32;
r7=LD(u32,4,(24u+r5),6230110u);
r1=LD(u32,4,(4u+r7),6230113u);
r6=LD(u32,4,(0u+r7),6230116u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),6230118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6230123u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),6230126u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),6230131u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6230173u);
r7=LD(u32,4,(8u+r7),6230176u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6230179u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f116a;
L5f10d9:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),6230253u);
r7=LD(u16,2,(0u+r1),6230257u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6230279u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6230302u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6230316u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6230354u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6230373u);
goto L5f118f;
L5f116a:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6230408u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6230412u);
L5f118f:steps+=16;
r2=LD(u32,4,(180u+r4),6230415u);
{u32 x=LD(u32,4,(120u+r4),6230422u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6230422u);}
r2=LD(u32,4,(184u+r4),6230426u);
{u32 x=LD(u32,4,(124u+r4),6230433u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6230433u);}
r2=LD(u32,4,(172u+r4),6230437u);
{u32 x=LD(u32,4,(28u+r4),6230444u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6230444u);}
r2=LD(u32,4,(176u+r4),6230448u);
r1=LD(u32,4,(40u+r4),6230455u);
{u32 x=LD(u32,4,(44u+r4),6230459u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6230459u);}
r2=LD(u32,4,(188u+r4),6230463u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),6230470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6230477u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6230477u);}
{u32 x=LD(u32,4,(32u+r4),6230482u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6230482u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6230488u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6230064u;goto out_flags;}goto L5f1030;}
L5f11e2:steps+=21;
r0=LD(u32,4,(216u+r4),6230498u);
{u32 x=LD(u32,4,(64u+r4),6230505u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6230505u);}
{u32 x=LD(u32,4,(48u+r4),6230509u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6230509u);}
r0=LD(u32,4,(16u+r4),6230513u);
r1=LD(u32,4,(224u+r4),6230517u);
{u32 x=LD(u32,4,(36u+r4),6230524u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6230524u);}
{u32 x=LD(u32,4,(84u+r4),6230528u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6230528u);}
r2=LD(u32,4,(232u+r4),6230532u);
r0=LD(u32,4,(208u+r4),6230539u);
r1=LD(u32,4,(212u+r4),6230546u);
{u32 x=LD(u32,4,(76u+r4),6230553u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6230553u);}
{u32 x=LD(u32,4,(80u+r4),6230557u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6230557u);}
{u32 x=LD(u32,4,(88u+r4),6230561u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6230561u);}
r2=LD(u32,4,(204u+r4),6230565u);
r0=LD(u32,4,(236u+r4),6230572u);
r1=LD(u32,4,(220u+r4),6230579u);
{u32 x=LD(u32,4,(96u+r4),6230586u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6230586u);}
{u32 x=LD(u32,4,(92u+r4),6230590u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6230590u);}
{u32 x=LD(u32,4,(72u+r4),6230594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6230594u);}
{u32 x=LD(u32,4,(52u+r4),6230598u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6229769u;goto out_flags;}goto L5f0f09;}
L5f1251:steps+=1;
goto L5f1641;
L5f1256:steps+=1;
if(((sf^of)|zf))goto L5f1641;
L5f125c:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6230620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1641;
L5f1267:steps+=32;
r0=LD(u32,4,(180u+r4),6230631u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6230639u);
r0=LD(u32,4,(184u+r4),6230646u);
ST(u32,4,(132u+r4),r2,6230653u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6230661u);
r0=LD(u32,4,(172u+r4),6230668u);
ST(u32,4,(140u+r4),r2,6230675u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6230683u);
r0=LD(u32,4,(176u+r4),6230690u);
ST(u32,4,(148u+r4),r2,6230697u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6230705u);
r0=LD(u32,4,(188u+r4),6230712u);
ST(u32,4,(164u+r4),r2,6230719u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6230727u);
r0=LD(u32,4,(192u+r4),6230731u);
ST(u32,4,(116u+r4),r2,6230738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6230743u);
r2=LD(u32,4,(100u+r4),6230747u);
ST(u32,4,(56u+r4),r0,6230751u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),6230758u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6230774u);
ST(u32,4,(124u+r4),r2,6230781u);
ST(u32,4,(120u+r4),r1,6230785u);
L5f1305:steps+=15;
r3=LD(u32,4,(120u+r4),6230789u);
r1=LD(u32,4,(128u+r4),6230793u);
{u32 x=LD(u32,4,(52u+r4),6230800u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6230800u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6230813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230820u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6230823u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230832u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6230838u,6230833u);r4=p;pc=t;goto out;}
L5f1336:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230845u,6230840u);r4=p;pc=t;goto out;}
L5f133d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6230845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6230849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230857u);r4=p;}
ST(u32,4,(44u+r4),r0,6230858u);
r0=LD(u32,4,(144u+r4),6230862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6230869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230870u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6230876u,6230871u);r4=p;pc=t;goto out;}
L5f135c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230883u,6230878u);r4=p;pc=t;goto out;}
L5f1363:steps+=9;
r1=LD(u32,4,(148u+r4),6230883u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6230890u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6230894u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230901u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230903u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6230904u);r4=p;}
ST(u32,4,(64u+r4),r0,6230905u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6230914u,6230909u);r4=p;pc=t;goto out;}
L5f1382:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230921u,6230916u);r4=p;pc=t;goto out;}
L5f1389:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6230921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6230925u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230932u);r4=p;}
ST(u32,4,(44u+r4),r0,6230933u);
r0=LD(u32,4,(168u+r4),6230937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230946u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6230952u,6230947u);r4=p;pc=t;goto out;}
L5f13a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230959u,6230954u);r4=p;pc=t;goto out;}
L5f13af:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6230959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6230963u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230968u);r4=p;}
ST(u32,4,(40u+r4),r0,6230969u);
r0=LD(u32,4,(120u+r4),6230973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6230977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230978u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6230984u,6230979u);r4=p;pc=t;goto out;}
L5f13c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6230991u,6230986u);r4=p;pc=t;goto out;}
L5f13cf:steps+=9;
r1=LD(u32,4,(60u+r4),6230991u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6230995u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6230999u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231006u);r4=p;}
ST(u32,4,(60u+r4),r0,6231007u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6231016u,6231011u);r4=p;pc=t;goto out;}
L5f13e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6231023u,6231018u);r4=p;pc=t;goto out;}
L5f13ef:steps+=14;
r2=LD(u32,4,(84u+r4),6231023u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),6231029u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(24u+r4),r0,6231041u);
r0=LD(u32,4,(124u+r4),6231045u);
ST(u32,4,(28u+r4),r1,6231049u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f15d2;
L5f141f:steps+=1;

L5f1420:steps+=8;
r2=LD(u32,4,(44u+r4),6231072u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6231079u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6231095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f144c;
L5f1440:steps+=3;
r2=LD(u32,4,(240u+r4),6231104u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6231111u);
goto L5f144e;
L5f144c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f144e:steps+=32;
r7=LD(u32,4,(24u+r5),6231118u);
r1=LD(u32,4,(4u+r7),6231121u);
r6=LD(u32,4,(0u+r7),6231124u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6231126u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6231131u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6231134u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6231139u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6231181u);
r7=LD(u32,4,(8u+r7),6231184u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6231187u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f155a;
L5f14c9:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),6231261u);
r7=LD(u16,2,(0u+r1),6231265u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6231287u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6231310u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6231324u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6231362u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6231381u);
goto L5f157f;
L5f155a:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6231416u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6231420u);
L5f157f:steps+=16;
r2=LD(u32,4,(180u+r4),6231423u);
{u32 x=LD(u32,4,(36u+r4),6231430u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6231430u);}
r2=LD(u32,4,(184u+r4),6231434u);
{u32 x=LD(u32,4,(48u+r4),6231441u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6231441u);}
r2=LD(u32,4,(172u+r4),6231445u);
{u32 x=LD(u32,4,(40u+r4),6231452u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6231452u);}
r2=LD(u32,4,(176u+r4),6231456u);
r1=LD(u32,4,(28u+r4),6231463u);
{u32 x=LD(u32,4,(32u+r4),6231467u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6231467u);}
r2=LD(u32,4,(188u+r4),6231471u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),6231478u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6231485u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6231485u);}
{u32 x=LD(u32,4,(44u+r4),6231490u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6231490u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6231496u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6231072u;goto out_flags;}goto L5f1420;}
L5f15d2:steps+=21;
r0=LD(u32,4,(216u+r4),6231506u);
{u32 x=LD(u32,4,(64u+r4),6231513u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6231513u);}
{u32 x=LD(u32,4,(124u+r4),6231517u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6231517u);}
r0=LD(u32,4,(16u+r4),6231521u);
r1=LD(u32,4,(224u+r4),6231525u);
{u32 x=LD(u32,4,(120u+r4),6231532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6231532u);}
{u32 x=LD(u32,4,(84u+r4),6231536u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6231536u);}
r2=LD(u32,4,(232u+r4),6231540u);
r0=LD(u32,4,(208u+r4),6231547u);
r1=LD(u32,4,(212u+r4),6231554u);
{u32 x=LD(u32,4,(76u+r4),6231561u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6231561u);}
{u32 x=LD(u32,4,(80u+r4),6231565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6231565u);}
{u32 x=LD(u32,4,(88u+r4),6231569u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6231569u);}
r2=LD(u32,4,(204u+r4),6231573u);
r0=LD(u32,4,(236u+r4),6231580u);
r1=LD(u32,4,(220u+r4),6231587u);
{u32 x=LD(u32,4,(96u+r4),6231594u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6231594u);}
{u32 x=LD(u32,4,(92u+r4),6231598u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6231598u);}
{u32 x=LD(u32,4,(72u+r4),6231602u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6231602u);}
{u32 x=LD(u32,4,(52u+r4),6231606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6230789u;goto out_flags;}goto L5f1305;}
L5f1641:steps+=4;
r0=LD(u32,4,(252u+r4),6231617u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6231624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6231628u);
if(zf)goto L5f1ea2;
L5f1656:steps+=12;
r0=LD(u32,4,(68u+r4),6231638u);
r7=LD(u32,4,(4u+r0),6231642u);
r6=LD(u32,4,(0u+r0),6231645u);
r3=LD(u32,4,(156u+r4),6231647u);
r0=LD(u32,4,(4u+r3),6231654u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231661u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6231662u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6231667u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6231674u,6231669u);r4=p;pc=t;goto out;}
L5f167a:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,6231678u);
r0=LD(u32,4,(0u+r3),6231685u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231691u);r4=p;}
r0=LD(u32,4,(260u+r4),6231692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231700u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6231706u,6231701u);r4=p;pc=t;goto out;}
L5f169a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6231713u,6231708u);r4=p;pc=t;goto out;}
L5f16a1:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),6231715u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6231724u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6231724u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6231726u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6231737u,6231732u);r4=p;pc=t;goto out;}
L5f16b9:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),6231739u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1ab8;
L5f16c9:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6231753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1ea2;
L5f16d4:steps+=32;
r0=LD(u32,4,(180u+r4),6231764u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6231772u);
r0=LD(u32,4,(184u+r4),6231779u);
ST(u32,4,(132u+r4),r2,6231786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6231794u);
r0=LD(u32,4,(172u+r4),6231801u);
ST(u32,4,(140u+r4),r2,6231808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6231816u);
r0=LD(u32,4,(176u+r4),6231823u);
ST(u32,4,(148u+r4),r2,6231830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6231838u);
r0=LD(u32,4,(188u+r4),6231845u);
ST(u32,4,(164u+r4),r2,6231852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6231860u);
r0=LD(u32,4,(192u+r4),6231864u);
ST(u32,4,(116u+r4),r2,6231871u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6231882u);
r1=LD(u32,4,(64u+r4),6231886u);
ST(u32,4,(60u+r4),r2,6231890u);
r2=LD(u32,4,(100u+r4),6231894u);
ST(u32,4,(56u+r4),r0,6231898u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6231911u);
ST(u32,4,(44u+r4),r1,6231918u);
L5f1772:steps+=15;
r3=LD(u32,4,(44u+r4),6231922u);
{u32 x=LD(u32,4,(52u+r4),6231926u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6231926u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6231939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),6231946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231953u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6231956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231965u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6231971u,6231966u);r4=p;pc=t;goto out;}
L5f17a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6231978u,6231973u);r4=p;pc=t;goto out;}
L5f17aa:steps+=9;
r1=LD(u32,4,(140u+r4),6231978u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6231985u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6231989u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231999u);r4=p;}
ST(u32,4,(124u+r4),r0,6232000u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232009u,6232004u);r4=p;pc=t;goto out;}
L5f17c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232016u,6232011u);r4=p;pc=t;goto out;}
L5f17d0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6232016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6232020u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232027u);r4=p;}
ST(u32,4,(108u+r4),r0,6232028u);
r0=LD(u32,4,(152u+r4),6232032u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6232040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6232041u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232047u,6232042u);r4=p;pc=t;goto out;}
L5f17ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232054u,6232049u);r4=p;pc=t;goto out;}
L5f17f6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6232054u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6232058u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232066u);r4=p;}
ST(u32,4,(44u+r4),r0,6232067u);
r0=LD(u32,4,(168u+r4),6232071u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6232078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6232079u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232085u,6232080u);r4=p;pc=t;goto out;}
L5f1815:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232092u,6232087u);r4=p;pc=t;goto out;}
L5f181c:steps+=9;
r1=LD(u32,4,(116u+r4),6232092u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6232096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6232100u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6232106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6232107u);r4=p;}
ST(u32,4,(64u+r4),r0,6232108u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232117u,6232112u);r4=p;pc=t;goto out;}
L5f1835:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232124u,6232119u);r4=p;pc=t;goto out;}
L5f183c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6232124u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6232128u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232132u);r4=p;}
ST(u32,4,(44u+r4),r0,6232133u);
r0=LD(u32,4,(64u+r4),6232137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6232142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6232143u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232149u,6232144u);r4=p;pc=t;goto out;}
L5f1855:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232156u,6232151u);r4=p;pc=t;goto out;}
L5f185c:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),6232158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(84u+r4),6232162u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(28u+r4),6232174u);
ST(u32,4,(32u+r4),r1,6232178u);
ST(u32,4,(24u+r4),r2,6232182u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1a42;
L5f188c:steps+=1;
r4=(0u+r4);
L5f1890:steps+=8;
r2=LD(u32,4,(40u+r4),6232208u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6232215u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6232231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f18bc;
L5f18b0:steps+=3;
r2=LD(u32,4,(240u+r4),6232240u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6232247u);
goto L5f18be;
L5f18bc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f18be:steps+=32;
r7=LD(u32,4,(24u+r5),6232254u);
r1=LD(u32,4,(4u+r7),6232257u);
r6=LD(u32,4,(0u+r7),6232260u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6232262u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6232267u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6232270u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6232275u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6232317u);
r7=LD(u32,4,(8u+r7),6232320u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6232323u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f19ca;
L5f1939:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),6232397u);
r7=LD(u16,2,(0u+r1),6232401u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,6232423u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6232446u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6232460u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6232498u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6232517u);
goto L5f19ef;
L5f19ca:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6232552u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6232556u);
L5f19ef:steps+=16;
r2=LD(u32,4,(180u+r4),6232559u);
{u32 x=LD(u32,4,(108u+r4),6232566u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6232566u);}
r2=LD(u32,4,(184u+r4),6232570u);
{u32 x=LD(u32,4,(104u+r4),6232577u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6232577u);}
r2=LD(u32,4,(172u+r4),6232581u);
{u32 x=LD(u32,4,(36u+r4),6232588u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6232588u);}
r2=LD(u32,4,(176u+r4),6232592u);
r1=LD(u32,4,(32u+r4),6232599u);
{u32 x=LD(u32,4,(48u+r4),6232603u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6232603u);}
r2=LD(u32,4,(188u+r4),6232607u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),6232614u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),6232621u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6232621u);}
{u32 x=LD(u32,4,(40u+r4),6232626u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6232626u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6232632u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6232208u;goto out_flags;}goto L5f1890;}
L5f1a42:steps+=21;
r0=LD(u32,4,(216u+r4),6232642u);
{u32 x=LD(u32,4,(64u+r4),6232649u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6232649u);}
{u32 x=LD(u32,4,(44u+r4),6232653u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6232653u);}
r0=LD(u32,4,(20u+r4),6232657u);
r1=LD(u32,4,(224u+r4),6232661u);
{u32 x=LD(u32,4,(28u+r4),6232668u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6232668u);}
{u32 x=LD(u32,4,(84u+r4),6232672u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6232672u);}
r2=LD(u32,4,(232u+r4),6232676u);
r0=LD(u32,4,(208u+r4),6232683u);
r1=LD(u32,4,(212u+r4),6232690u);
{u32 x=LD(u32,4,(76u+r4),6232697u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6232697u);}
{u32 x=LD(u32,4,(80u+r4),6232701u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6232701u);}
{u32 x=LD(u32,4,(88u+r4),6232705u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6232705u);}
r2=LD(u32,4,(204u+r4),6232709u);
r0=LD(u32,4,(236u+r4),6232716u);
r1=LD(u32,4,(220u+r4),6232723u);
{u32 x=LD(u32,4,(96u+r4),6232730u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6232730u);}
{u32 x=LD(u32,4,(92u+r4),6232734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6232734u);}
{u32 x=LD(u32,4,(72u+r4),6232738u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6232738u);}
{u32 x=LD(u32,4,(52u+r4),6232742u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6231922u;goto out_flags;}goto L5f1772;}
L5f1ab1:steps+=6;
{u32 x=LD(u32,4,r4,6232753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6232754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6232755u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6232758u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6232759u);r4+=4;goto out;}
L5f1ab8:steps+=1;
if(((sf^of)|zf))goto L5f1ea2;
L5f1abe:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6232766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1ea2;
L5f1ac9:steps+=32;
r0=LD(u32,4,(180u+r4),6232777u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6232785u);
r0=LD(u32,4,(184u+r4),6232792u);
ST(u32,4,(132u+r4),r2,6232799u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6232807u);
r0=LD(u32,4,(172u+r4),6232814u);
ST(u32,4,(140u+r4),r2,6232821u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6232829u);
r0=LD(u32,4,(176u+r4),6232836u);
ST(u32,4,(148u+r4),r2,6232843u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6232851u);
r0=LD(u32,4,(188u+r4),6232858u);
ST(u32,4,(164u+r4),r2,6232865u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6232873u);
r0=LD(u32,4,(192u+r4),6232877u);
ST(u32,4,(116u+r4),r2,6232884u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6232889u);
r2=LD(u32,4,(100u+r4),6232893u);
ST(u32,4,(56u+r4),r0,6232897u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),6232904u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6232920u);
ST(u32,4,(44u+r4),r2,6232927u);
ST(u32,4,(28u+r4),r1,6232931u);
L5f1b67:steps+=15;
r3=LD(u32,4,(28u+r4),6232935u);
r1=LD(u32,4,(128u+r4),6232939u);
{u32 x=LD(u32,4,(52u+r4),6232946u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6232946u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6232959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232966u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6232969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6232977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6232978u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6232984u,6232979u);r4=p;pc=t;goto out;}
L5f1b98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6232991u,6232986u);r4=p;pc=t;goto out;}
L5f1b9f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6232991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6232995u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233003u);r4=p;}
ST(u32,4,(116u+r4),r0,6233004u);
r0=LD(u32,4,(144u+r4),6233008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6233015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6233016u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6233022u,6233017u);r4=p;pc=t;goto out;}
L5f1bbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6233029u,6233024u);r4=p;pc=t;goto out;}
L5f1bc5:steps+=9;
r1=LD(u32,4,(148u+r4),6233029u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6233036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6233040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6233049u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6233050u);r4=p;}
ST(u32,4,(120u+r4),r0,6233051u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6233060u,6233055u);r4=p;pc=t;goto out;}
L5f1be4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6233067u,6233062u);r4=p;pc=t;goto out;}
L5f1beb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6233067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6233071u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233078u);r4=p;}
ST(u32,4,(40u+r4),r0,6233079u);
r0=LD(u32,4,(168u+r4),6233083u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6233091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6233092u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6233098u,6233093u);r4=p;pc=t;goto out;}
L5f1c0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6233105u,6233100u);r4=p;pc=t;goto out;}
L5f1c11:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6233105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6233109u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233114u);r4=p;}
ST(u32,4,(56u+r4),r0,6233115u);
r0=LD(u32,4,(120u+r4),6233119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6233123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6233124u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6233130u,6233125u);r4=p;pc=t;goto out;}
L5f1c2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6233137u,6233132u);r4=p;pc=t;goto out;}
L5f1c31:steps+=9;
r1=LD(u32,4,(60u+r4),6233137u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6233141u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6233145u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6233151u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6233152u);r4=p;}
ST(u32,4,(56u+r4),r0,6233153u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6233162u,6233157u);r4=p;pc=t;goto out;}
L5f1c4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6233169u,6233164u);r4=p;pc=t;goto out;}
L5f1c51:steps+=14;
r2=LD(u32,4,(84u+r4),6233169u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(72u+r4),6233175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(100u+r4),r0,6233187u);
r0=LD(u32,4,(44u+r4),6233191u);
ST(u32,4,(32u+r4),r1,6233195u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1e33;
L5f1c81:steps+=8;
r2=LD(u32,4,(40u+r4),6233217u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6233224u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6233240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f1cad;
L5f1ca1:steps+=3;
r2=LD(u32,4,(240u+r4),6233249u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6233256u);
goto L5f1caf;
L5f1cad:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f1caf:steps+=32;
r7=LD(u32,4,(24u+r5),6233263u);
r1=LD(u32,4,(4u+r7),6233266u);
r6=LD(u32,4,(0u+r7),6233269u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6233271u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6233276u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6233279u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6233284u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6233326u);
r7=LD(u32,4,(8u+r7),6233329u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6233332u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f1dbb;
L5f1d2a:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(100u+r4),6233406u);
r7=LD(u16,2,(0u+r1),6233410u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,6233432u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6233455u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6233469u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(100u+r4),6233507u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6233526u);
goto L5f1de0;
L5f1dbb:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),6233561u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6233565u);
L5f1de0:steps+=16;
r2=LD(u32,4,(180u+r4),6233568u);
{u32 x=LD(u32,4,(108u+r4),6233575u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6233575u);}
r2=LD(u32,4,(184u+r4),6233579u);
{u32 x=LD(u32,4,(104u+r4),6233586u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6233586u);}
r2=LD(u32,4,(172u+r4),6233590u);
{u32 x=LD(u32,4,(36u+r4),6233597u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6233597u);}
r2=LD(u32,4,(176u+r4),6233601u);
r1=LD(u32,4,(32u+r4),6233608u);
{u32 x=LD(u32,4,(48u+r4),6233612u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6233612u);}
r2=LD(u32,4,(188u+r4),6233616u);
{u32 x=r1,y=(LD(u32,4,(192u+r4),6233623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),6233630u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6233630u);}
{u32 x=LD(u32,4,(40u+r4),6233635u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6233635u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6233641u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6233217u;goto out_flags;}goto L5f1c81;}
L5f1e33:steps+=21;
r0=LD(u32,4,(216u+r4),6233651u);
{u32 x=LD(u32,4,(64u+r4),6233658u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6233658u);}
{u32 x=LD(u32,4,(44u+r4),6233662u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6233662u);}
r0=LD(u32,4,(20u+r4),6233666u);
r1=LD(u32,4,(224u+r4),6233670u);
{u32 x=LD(u32,4,(28u+r4),6233677u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6233677u);}
{u32 x=LD(u32,4,(84u+r4),6233681u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6233681u);}
r2=LD(u32,4,(232u+r4),6233685u);
r0=LD(u32,4,(208u+r4),6233692u);
r1=LD(u32,4,(212u+r4),6233699u);
{u32 x=LD(u32,4,(76u+r4),6233706u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6233706u);}
{u32 x=LD(u32,4,(80u+r4),6233710u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6233710u);}
{u32 x=LD(u32,4,(88u+r4),6233714u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6233714u);}
r2=LD(u32,4,(204u+r4),6233718u);
r0=LD(u32,4,(236u+r4),6233725u);
r1=LD(u32,4,(220u+r4),6233732u);
{u32 x=LD(u32,4,(96u+r4),6233739u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6233739u);}
{u32 x=LD(u32,4,(92u+r4),6233743u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6233743u);}
{u32 x=LD(u32,4,(72u+r4),6233747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6233747u);}
{u32 x=LD(u32,4,(52u+r4),6233751u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6232935u;goto out_flags;}goto L5f1b67;}
L5f1ea2:steps+=6;
{u32 x=LD(u32,4,r4,6233762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6233763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6233764u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6233767u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6233768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5f1eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6233776u:goto L5f1eb0;
case 6233856u:goto L5f1f00;
case 6233864u:goto L5f1f08;
case 6233872u:goto L5f1f10;
case 6233889u:goto L5f1f21;
case 6233897u:goto L5f1f29;
case 6233907u:goto L5f1f33;
case 6234114u:goto L5f2002;
case 6234156u:goto L5f202c;
case 6234184u:goto L5f2048;
case 6234191u:goto L5f204f;
case 6234224u:goto L5f2070;
case 6234231u:goto L5f2077;
case 6234264u:goto L5f2098;
case 6234271u:goto L5f209f;
case 6234304u:goto L5f20c0;
case 6234311u:goto L5f20c7;
case 6234345u:goto L5f20e9;
case 6234352u:goto L5f20f0;
case 6234385u:goto L5f2111;
case 6234392u:goto L5f2118;
case 6234425u:goto L5f2139;
case 6234432u:goto L5f2140;
case 6234485u:goto L5f2175;
case 6234492u:goto L5f217c;
case 6234521u:goto L5f2199;
case 6234559u:goto L5f21bf;
case 6234566u:goto L5f21c6;
case 6234614u:goto L5f21f6;
case 6234621u:goto L5f21fd;
case 6234664u:goto L5f2228;
case 6234671u:goto L5f222f;
case 6234714u:goto L5f225a;
case 6234721u:goto L5f2261;
case 6234764u:goto L5f228c;
case 6234771u:goto L5f2293;
case 6234814u:goto L5f22be;
case 6234821u:goto L5f22c5;
case 6234864u:goto L5f22f0;
case 6234871u:goto L5f22f7;
case 6234908u:goto L5f231c;
case 6234946u:goto L5f2342;
case 6234953u:goto L5f2349;
case 6234999u:goto L5f2377;
case 6235006u:goto L5f237e;
case 6235043u:goto L5f23a3;
case 6235050u:goto L5f23aa;
case 6235096u:goto L5f23d8;
case 6235103u:goto L5f23df;
case 6235140u:goto L5f2404;
case 6235147u:goto L5f240b;
case 6235193u:goto L5f2439;
case 6235200u:goto L5f2440;
case 6235237u:goto L5f2465;
case 6235244u:goto L5f246c;
case 6235290u:goto L5f249a;
case 6235297u:goto L5f24a1;
case 6235334u:goto L5f24c6;
case 6235341u:goto L5f24cd;
case 6235387u:goto L5f24fb;
case 6235394u:goto L5f2502;
case 6235431u:goto L5f2527;
case 6235438u:goto L5f252e;
case 6235484u:goto L5f255c;
case 6235491u:goto L5f2563;
case 6235547u:goto L5f259b;
case 6235585u:goto L5f25c1;
case 6235598u:goto L5f25ce;
case 6235605u:goto L5f25d5;
case 6235627u:goto L5f25eb;
case 6235634u:goto L5f25f2;
case 6235661u:goto L5f260d;
case 6235672u:goto L5f2618;
case 6235824u:goto L5f26b0;
case 6235872u:goto L5f26e0;
case 6235879u:goto L5f26e7;
case 6235910u:goto L5f2706;
case 6235917u:goto L5f270d;
case 6235948u:goto L5f272c;
case 6235955u:goto L5f2733;
case 6235986u:goto L5f2752;
case 6235993u:goto L5f2759;
case 6236018u:goto L5f2772;
case 6236025u:goto L5f2779;
case 6236053u:goto L5f2795;
case 6236060u:goto L5f279c;
case 6236116u:goto L5f27d4;
case 6236146u:goto L5f27f2;
case 6236167u:goto L5f2807;
case 6236176u:goto L5f2810;
case 6236204u:goto L5f282c;
case 6236217u:goto L5f2839;
case 6236225u:goto L5f2841;
case 6236232u:goto L5f2848;
case 6236246u:goto L5f2856;
case 6236254u:goto L5f285e;
case 6236271u:goto L5f286f;
case 6236288u:goto L5f2880;
case 6236296u:goto L5f2888;
case 6236308u:goto L5f2894;
case 6236325u:goto L5f28a5;
case 6236327u:goto L5f28a7;
case 6236564u:goto L5f2994;
case 6236812u:goto L5f2a8c;
case 6236866u:goto L5f2ac2;
case 6236981u:goto L5f2b35;
case 6237013u:goto L5f2b55;
case 6237118u:goto L5f2bbe;
case 6237125u:goto L5f2bc5;
case 6237249u:goto L5f2c41;
case 6237254u:goto L5f2c46;
case 6237260u:goto L5f2c4c;
case 6237271u:goto L5f2c57;
case 6237424u:goto L5f2cf0;
case 6237478u:goto L5f2d26;
case 6237485u:goto L5f2d2d;
case 6237516u:goto L5f2d4c;
case 6237523u:goto L5f2d53;
case 6237554u:goto L5f2d72;
case 6237561u:goto L5f2d79;
case 6237592u:goto L5f2d98;
case 6237599u:goto L5f2d9f;
case 6237624u:goto L5f2db8;
case 6237631u:goto L5f2dbf;
case 6237656u:goto L5f2dd8;
case 6237663u:goto L5f2ddf;
case 6237719u:goto L5f2e17;
case 6237749u:goto L5f2e35;
case 6237770u:goto L5f2e4a;
case 6237779u:goto L5f2e53;
case 6237805u:goto L5f2e6d;
case 6237818u:goto L5f2e7a;
case 6237826u:goto L5f2e82;
case 6237833u:goto L5f2e89;
case 6237847u:goto L5f2e97;
case 6237855u:goto L5f2e9f;
case 6237865u:goto L5f2ea9;
case 6237878u:goto L5f2eb6;
case 6237886u:goto L5f2ebe;
case 6237900u:goto L5f2ecc;
case 6237914u:goto L5f2eda;
case 6237922u:goto L5f2ee2;
case 6238146u:goto L5f2fc2;
case 6238375u:goto L5f30a7;
case 6238423u:goto L5f30d7;
case 6238538u:goto L5f314a;
case 6238570u:goto L5f316a;
case 6238678u:goto L5f31d6;
case 6238685u:goto L5f31dd;
case 6238812u:goto L5f325c;
case 6238833u:goto L5f3271;
case 6238876u:goto L5f329c;
case 6238902u:goto L5f32b6;
case 6238909u:goto L5f32bd;
case 6238944u:goto L5f32e0;
case 6238963u:goto L5f32f3;
case 6238974u:goto L5f32fe;
case 6239128u:goto L5f3398;
case 6239176u:goto L5f33c8;
case 6239183u:goto L5f33cf;
case 6239217u:goto L5f33f1;
case 6239224u:goto L5f33f8;
case 6239255u:goto L5f3417;
case 6239262u:goto L5f341e;
case 6239293u:goto L5f343d;
case 6239300u:goto L5f3444;
case 6239325u:goto L5f345d;
case 6239332u:goto L5f3464;
case 6239360u:goto L5f3480;
case 6239367u:goto L5f3487;
case 6239420u:goto L5f34bc;
case 6239456u:goto L5f34e0;
case 6239474u:goto L5f34f2;
case 6239483u:goto L5f34fb;
case 6239508u:goto L5f3514;
case 6239521u:goto L5f3521;
case 6239529u:goto L5f3529;
case 6239536u:goto L5f3530;
case 6239550u:goto L5f353e;
case 6239558u:goto L5f3546;
case 6239568u:goto L5f3550;
case 6239581u:goto L5f355d;
case 6239589u:goto L5f3565;
case 6239603u:goto L5f3573;
case 6239613u:goto L5f357d;
case 6239615u:goto L5f357f;
case 6239860u:goto L5f3674;
case 6240106u:goto L5f376a;
case 6240160u:goto L5f37a0;
case 6240277u:goto L5f3815;
case 6240313u:goto L5f3839;
case 6240419u:goto L5f38a3;
case 6240426u:goto L5f38aa;
case 6240548u:goto L5f3924;
case 6240555u:goto L5f392b;
case 6240561u:goto L5f3931;
case 6240572u:goto L5f393c;
case 6240736u:goto L5f39e0;
case 6240784u:goto L5f3a10;
case 6240791u:goto L5f3a17;
case 6240825u:goto L5f3a39;
case 6240832u:goto L5f3a40;
case 6240863u:goto L5f3a5f;
case 6240870u:goto L5f3a66;
case 6240901u:goto L5f3a85;
case 6240908u:goto L5f3a8c;
case 6240933u:goto L5f3aa5;
case 6240940u:goto L5f3aac;
case 6240968u:goto L5f3ac8;
case 6240975u:goto L5f3acf;
case 6241028u:goto L5f3b04;
case 6241061u:goto L5f3b25;
case 6241079u:goto L5f3b37;
case 6241088u:goto L5f3b40;
case 6241113u:goto L5f3b59;
case 6241126u:goto L5f3b66;
case 6241134u:goto L5f3b6e;
case 6241141u:goto L5f3b75;
case 6241155u:goto L5f3b83;
case 6241163u:goto L5f3b8b;
case 6241173u:goto L5f3b95;
case 6241189u:goto L5f3ba5;
case 6241200u:goto L5f3bb0;
case 6241214u:goto L5f3bbe;
case 6241224u:goto L5f3bc8;
case 6241226u:goto L5f3bca;
case 6241480u:goto L5f3cc8;
case 6241729u:goto L5f3dc1;
case 6241783u:goto L5f3df7;
case 6241900u:goto L5f3e6c;
case 6241936u:goto L5f3e90;
case 6242042u:goto L5f3efa;
case 6242049u:goto L5f3f01;
case 6242171u:goto L5f3f7b;
default:goto out_flags;}
L5f1eb0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6233776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6233788u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,6233793u);
r0=LD(u32,4,(20u+r5),6233800u);
r1=LD(u32,4,(16u+r0),6233803u);
r2=LD(u32,4,(20u+r0),6233806u);
r0=LD(u32,4,(0u+r0),6233809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6233811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233812u);r4=p;}
ST(u32,4,(68u+r4),r0,6233813u);
r0=LD(u32,4,(8u+r5),6233817u);
ST(u32,4,(116u+r4),r1,6233820u);
ST(u32,4,(108u+r4),r2,6233824u);
r2=LD(u32,4,(4u+r0),6233828u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6233831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233837u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(76u+r4),r1,6233843u);
ST(u32,4,(244u+r4),r7,6233847u);
if(((sf^of)|zf))goto L5f1f08;
L5f1f00:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(76u+r4),r0,6233860u);
L5f1f08:steps+=3;
r0=LD(u32,4,(4u+r1),6233864u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6233867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1f21;
L5f1f10:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(76u+r4),r1,6233876u);
r7=r0;
ST(u32,4,(244u+r4),r0,6233882u);
L5f1f21:steps+=3;
r2=LD(u32,4,(4u+r6),6233889u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6233892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1f33;
L5f1f29:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(76u+r4),r1,6233903u);
L5f1f33:steps+=61;
r0=LD(u32,4,(24u+r5),6233907u);
r2=LD(u32,4,(8u+r6),6233910u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6233913u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,6233919u);
r2=LD(u32,4,(4u+r0),6233922u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6233925u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6233932u);
r2=LD(u32,4,(8u+r0),6233935u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),6233938u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,6233945u);
r2=LD(u32,4,(12u+r0),6233948u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6233951u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6233958u);
r2=LD(u32,4,(8u+r1),6233961u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6233964u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,6233970u);
r2=LD(u32,4,(12u+r1),6233973u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6233976u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,6233983u);
r2=LD(u32,4,(16u+r1),6233986u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),6233989u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,6233996u);
r2=LD(u32,4,(12u+r0),6233999u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),6234002u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,6234009u);
r1=LD(u32,4,(8u+r7),6234012u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6234015u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6234018u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6234024u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6234027u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6234031u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6234037u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6234040u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6234047u);
r0=LD(u32,4,(12u+r0),6234050u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),6234053u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,6234060u);
ST(u32,4,(20u+r7),r0,6234064u);
r0=LD(u32,4,(4u+r6),6234067u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,6234076u);
r0=LD(u32,4,(4u+r7),6234080u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),r1,6234097u);
ST(u32,4,(36u+r4),r2,6234104u);
if(zf)goto L5f3f7b;
L5f2002:steps+=12;
r2=LD(u32,4,(76u+r4),6234114u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6234118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6234122u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234127u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6234134u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6234142u);r4=p;}
ST(u32,4,(152u+r4),r1,6234144u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6234156u,6234151u);r4=p;pc=t;goto out;}
L5f202c:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),6234158u);
r1=r2;
r2=LD(u32,4,(0u+r6),6234162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234164u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6234167u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234174u);r4=p;}
ST(u32,4,(60u+r4),r1,6234175u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234184u,6234179u);r4=p;pc=t;goto out;}
L5f2048:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234191u,6234186u);r4=p;pc=t;goto out;}
L5f204f:steps+=12;
r1=LD(u32,4,(8u+r6),6234191u);
ST(u32,4,(264u+r4),r0,6234194u);
r0=LD(u32,4,(8u+r7),6234201u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6234206u);
r1=LD(u32,4,(44u+r4),6234210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234214u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234218u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234224u,6234219u);r4=p;pc=t;goto out;}
L5f2070:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234231u,6234226u);r4=p;pc=t;goto out;}
L5f2077:steps+=12;
r1=LD(u32,4,(12u+r6),6234231u);
ST(u32,4,(280u+r4),r0,6234234u);
r0=LD(u32,4,(12u+r7),6234241u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6234246u);
r1=LD(u32,4,(44u+r4),6234250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234254u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234258u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234264u,6234259u);r4=p;pc=t;goto out;}
L5f2098:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234271u,6234266u);r4=p;pc=t;goto out;}
L5f209f:steps+=12;
r1=LD(u32,4,(16u+r6),6234271u);
ST(u32,4,(272u+r4),r0,6234274u);
r0=LD(u32,4,(16u+r7),6234281u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6234286u);
r1=LD(u32,4,(44u+r4),6234290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234294u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234297u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234298u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234304u,6234299u);r4=p;pc=t;goto out;}
L5f20c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234311u,6234306u);r4=p;pc=t;goto out;}
L5f20c7:steps+=12;
r1=LD(u32,4,(20u+r6),6234311u);
ST(u32,4,(260u+r4),r0,6234314u);
r0=LD(u32,4,(32u+r4),6234321u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6234327u);
r1=LD(u32,4,(44u+r4),6234331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234335u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234337u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234339u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234345u,6234340u);r4=p;pc=t;goto out;}
L5f20e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234352u,6234347u);r4=p;pc=t;goto out;}
L5f20f0:steps+=12;
r1=LD(u32,4,(24u+r6),6234352u);
ST(u32,4,(268u+r4),r0,6234355u);
r0=LD(u32,4,(24u+r7),6234362u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r1,6234367u);
r1=LD(u32,4,(44u+r4),6234371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234375u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234377u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234379u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234385u,6234380u);r4=p;pc=t;goto out;}
L5f2111:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234392u,6234387u);r4=p;pc=t;goto out;}
L5f2118:steps+=12;
r6=LD(u32,4,(28u+r6),6234392u);
r1=LD(u32,4,(44u+r4),6234395u);
ST(u32,4,(276u+r4),r0,6234399u);
r0=LD(u32,4,(28u+r7),6234406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234409u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234415u);r4=p;}
ST(u32,4,(100u+r4),r6,6234416u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234425u,6234420u);r4=p;pc=t;goto out;}
L5f2139:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234432u,6234427u);r4=p;pc=t;goto out;}
L5f2140:steps+=17;
r2=LD(u32,4,(76u+r4),6234432u);
ST(u32,4,(284u+r4),r0,6234436u);
r0=LD(u32,4,(4u+r2),6234443u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6234446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(264u+r4),6234453u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234462u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6234464u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6234468u);r4=p;}
ST(u32,4,(164u+r4),r1,6234469u);
ST(u32,4,(60u+r4),r2,6234476u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234485u,6234480u);r4=p;pc=t;goto out;}
L5f2175:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234492u,6234487u);r4=p;pc=t;goto out;}
L5f217c:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6234492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6234496u);
r1=LD(u32,4,(0u+r1),6234500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6234504u);
ST(u32,4,(24u+r4),r1,6234511u);
if(zf)goto L5f3f7b;
L5f2199:steps+=13;
r0=LD(u32,4,(172u+r4),6234521u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6234531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234536u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,6234539u);
r2=LD(u32,4,(48u+r4),6234543u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6234549u);r4=p;}
ST(u32,4,(112u+r4),r3,6234550u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234559u,6234554u);r4=p;pc=t;goto out;}
L5f21bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234566u,6234561u);r4=p;pc=t;goto out;}
L5f21c6:steps+=13;
r1=LD(u32,4,(100u+r4),6234566u);
r6=r0;
r0=LD(u32,4,(280u+r4),6234572u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6234579u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234587u);r4=p;}
ST(u32,4,(236u+r4),r6,6234588u);
ST(u32,4,(224u+r4),r0,6234595u);
ST(u32,4,(228u+r4),r2,6234602u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234614u,6234609u);r4=p;pc=t;goto out;}
L5f21f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234621u,6234616u);r4=p;pc=t;goto out;}
L5f21fd:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6234621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6234625u);
ST(u32,4,(88u+r4),r0,6234629u);
r0=LD(u32,4,(272u+r4),6234633u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234641u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234644u);r4=p;}
ST(u32,4,(208u+r4),r0,6234645u);
ST(u32,4,(212u+r4),r2,6234652u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234664u,6234659u);r4=p;pc=t;goto out;}
L5f2228:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234671u,6234666u);r4=p;pc=t;goto out;}
L5f222f:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6234671u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6234675u);
ST(u32,4,(92u+r4),r0,6234679u);
r0=LD(u32,4,(260u+r4),6234683u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234691u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234694u);r4=p;}
ST(u32,4,(200u+r4),r0,6234695u);
ST(u32,4,(204u+r4),r2,6234702u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234714u,6234709u);r4=p;pc=t;goto out;}
L5f225a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234721u,6234716u);r4=p;pc=t;goto out;}
L5f2261:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6234721u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6234725u);
ST(u32,4,(108u+r4),r0,6234729u);
r0=LD(u32,4,(268u+r4),6234733u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234744u);r4=p;}
ST(u32,4,(176u+r4),r0,6234745u);
ST(u32,4,(180u+r4),r2,6234752u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234764u,6234759u);r4=p;pc=t;goto out;}
L5f228c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234771u,6234766u);r4=p;pc=t;goto out;}
L5f2293:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6234771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6234775u);
ST(u32,4,(116u+r4),r0,6234779u);
r0=LD(u32,4,(276u+r4),6234783u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234791u);r4=p;}
ST(u32,4,(228u+r4),r0,6234792u);
ST(u32,4,(232u+r4),r2,6234799u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234808u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234814u,6234809u);r4=p;pc=t;goto out;}
L5f22be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234821u,6234816u);r4=p;pc=t;goto out;}
L5f22c5:steps+=12;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6234821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6234825u);
ST(u32,4,(124u+r4),r0,6234829u);
r0=LD(u32,4,(284u+r4),6234833u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234844u);r4=p;}
ST(u32,4,(192u+r4),r0,6234845u);
ST(u32,4,(196u+r4),r2,6234852u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234864u,6234859u);r4=p;pc=t;goto out;}
L5f22f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234871u,6234866u);r4=p;pc=t;goto out;}
L5f22f7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6234871u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,6234875u);
r0=LD(u32,4,(24u+r4),6234882u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6234886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234895u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6234896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6234901u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6234908u,6234903u);r4=p;pc=t;goto out;}
L5f231c:steps+=10;
r1=LD(u32,4,(208u+r4),6234908u);
ST(u32,4,(44u+r4),r2,6234915u);
r2=LD(u32,4,(148u+r4),6234919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234926u);r4=p;}
ST(u32,4,(44u+r4),r0,6234927u);
r0=LD(u32,4,(216u+r4),6234931u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6234938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234940u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234946u,6234941u);r4=p;pc=t;goto out;}
L5f2342:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6234953u,6234948u);r4=p;pc=t;goto out;}
L5f2349:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6234955u);
r1=r0;
r0=LD(u32,4,(8u+r2),6234961u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6234971u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6234980u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6234986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6234990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6234991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6234993u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6234999u,6234994u);r4=p;pc=t;goto out;}
L5f2377:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235006u,6235001u);r4=p;pc=t;goto out;}
L5f237e:steps+=9;
r1=LD(u32,4,(148u+r4),6235006u);
r2=LD(u32,4,(196u+r4),6235013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235021u);r4=p;}
ST(u32,4,(256u+r4),r0,6235022u);
r0=LD(u32,4,(200u+r4),6235029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235037u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235043u,6235038u);r4=p;pc=t;goto out;}
L5f23a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235050u,6235045u);r4=p;pc=t;goto out;}
L5f23aa:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6235052u);
r1=r0;
r0=LD(u32,4,(12u+r2),6235058u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6235068u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6235077u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6235083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235090u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235096u,6235091u);r4=p;pc=t;goto out;}
L5f23d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235103u,6235098u);r4=p;pc=t;goto out;}
L5f23df:steps+=9;
r1=LD(u32,4,(148u+r4),6235103u);
r2=LD(u32,4,(188u+r4),6235110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235118u);r4=p;}
ST(u32,4,(244u+r4),r0,6235119u);
r0=LD(u32,4,(192u+r4),6235126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235134u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235140u,6235135u);r4=p;pc=t;goto out;}
L5f2404:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235147u,6235142u);r4=p;pc=t;goto out;}
L5f240b:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6235149u);
r1=r0;
r0=LD(u32,4,(16u+r2),6235155u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6235165u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6235174u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6235180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235187u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235193u,6235188u);r4=p;pc=t;goto out;}
L5f2439:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235200u,6235195u);r4=p;pc=t;goto out;}
L5f2440:steps+=9;
r1=LD(u32,4,(148u+r4),6235200u);
r2=LD(u32,4,(164u+r4),6235207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235214u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235215u);r4=p;}
ST(u32,4,(224u+r4),r0,6235216u);
r0=LD(u32,4,(168u+r4),6235223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235231u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235237u,6235232u);r4=p;pc=t;goto out;}
L5f2465:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235244u,6235239u);r4=p;pc=t;goto out;}
L5f246c:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6235246u);
r1=r0;
r0=LD(u32,4,(20u+r2),6235252u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6235262u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6235273u);
r0=LD(u32,4,(40u+r4),6235277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235282u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235284u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235290u,6235285u);r4=p;pc=t;goto out;}
L5f249a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235297u,6235292u);r4=p;pc=t;goto out;}
L5f24a1:steps+=9;
r1=LD(u32,4,(148u+r4),6235297u);
r2=LD(u32,4,(228u+r4),6235304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235312u);r4=p;}
ST(u32,4,(248u+r4),r0,6235313u);
r0=LD(u32,4,(232u+r4),6235320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235334u,6235329u);r4=p;pc=t;goto out;}
L5f24c6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235341u,6235336u);r4=p;pc=t;goto out;}
L5f24cd:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6235343u);
r1=r0;
r0=LD(u32,4,(24u+r2),6235349u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(80u+r4),6235359u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6235368u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6235374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235381u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235387u,6235382u);r4=p;pc=t;goto out;}
L5f24fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235394u,6235389u);r4=p;pc=t;goto out;}
L5f2502:steps+=9;
r1=LD(u32,4,(148u+r4),6235394u);
r2=LD(u32,4,(180u+r4),6235401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235409u);r4=p;}
ST(u32,4,(260u+r4),r0,6235410u);
r0=LD(u32,4,(184u+r4),6235417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235425u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235431u,6235426u);r4=p;pc=t;goto out;}
L5f2527:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235438u,6235433u);r4=p;pc=t;goto out;}
L5f252e:steps+=20;
r3=r2;
r2=LD(u32,4,(76u+r4),6235440u);
r1=r0;
r0=LD(u32,4,(28u+r2),6235446u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6235456u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6235465u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6235471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235478u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235484u,6235479u);r4=p;pc=t;goto out;}
L5f255c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235491u,6235486u);r4=p;pc=t;goto out;}
L5f2563:steps+=11;
r1=LD(u32,4,(172u+r4),6235491u);
ST(u32,4,(256u+r4),r0,6235498u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6235507u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6235515u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(136u+r4),6235521u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r2,6235530u);
ST(u32,4,(64u+r4),r0,6235537u);
if(zf)goto L5f325c;
L5f259b:steps+=12;
r0=LD(u32,4,(24u+r4),6235547u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6235551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6235555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235562u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235564u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6235567u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6235574u);r4=p;}
ST(u32,4,(48u+r4),r0,6235576u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6235585u,6235580u);r4=p;pc=t;goto out;}
L5f25c1:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235586u);r4=p;}
r0=LD(u32,4,(40u+r4),6235587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235592u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235598u,6235593u);r4=p;pc=t;goto out;}
L5f25ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235605u,6235600u);r4=p;pc=t;goto out;}
L5f25d5:steps+=9;
r1=LD(u32,4,(100u+r4),6235605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235609u);r4=p;}
r1=LD(u32,4,(100u+r4),6235610u);
ST(u32,4,(36u+r4),r0,6235614u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235621u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235627u,6235622u);r4=p;pc=t;goto out;}
L5f25eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235634u,6235629u);r4=p;pc=t;goto out;}
L5f25f2:steps+=7;
r2=LD(u32,4,(76u+r4),6235634u);
r1=r0;
r0=LD(u32,4,(0u+r2),6235640u);
r2=LD(u32,4,(140u+r4),6235642u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6235649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f2c46;
L5f260d:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6235661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f325c;
L5f2618:steps+=29;
r0=LD(u32,4,(248u+r4),6235672u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6235680u);
r0=LD(u32,4,(236u+r4),6235687u);
ST(u32,4,(188u+r4),r2,6235694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6235702u);
r0=LD(u32,4,(216u+r4),6235709u);
ST(u32,4,(196u+r4),r2,6235716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6235724u);
r0=LD(u32,4,(240u+r4),6235731u);
ST(u32,4,(212u+r4),r2,6235738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6235746u);
r0=LD(u32,4,(252u+r4),6235753u);
ST(u32,4,(148u+r4),r2,6235760u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6235768u);
r0=LD(u32,4,(256u+r4),6235772u);
ST(u32,4,(100u+r4),r2,6235779u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6235784u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,6235800u);
ST(u32,4,(56u+r4),r1,6235804u);
ST(u32,4,(60u+r4),r0,6235808u);
goto L5f26b0;
L5f26b0:steps+=15;
r0=LD(u32,4,(60u+r4),6235824u);
r1=LD(u32,4,(188u+r4),6235828u);
{u32 x=LD(u32,4,(64u+r4),6235835u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6235835u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6235845u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(184u+r4),6235854u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235861u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235865u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235866u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235872u,6235867u);r4=p;pc=t;goto out;}
L5f26e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235879u,6235874u);r4=p;pc=t;goto out;}
L5f26e7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6235879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6235883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235890u);r4=p;}
ST(u32,4,(88u+r4),r0,6235891u);
r0=LD(u32,4,(200u+r4),6235895u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235904u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235910u,6235905u);r4=p;pc=t;goto out;}
L5f2706:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235917u,6235912u);r4=p;pc=t;goto out;}
L5f270d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6235917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),6235921u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235929u);r4=p;}
ST(u32,4,(88u+r4),r0,6235930u);
r0=LD(u32,4,(216u+r4),6235934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235942u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235948u,6235943u);r4=p;pc=t;goto out;}
L5f272c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235955u,6235950u);r4=p;pc=t;goto out;}
L5f2733:steps+=9;
r1=LD(u32,4,(148u+r4),6235955u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6235962u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6235966u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6235975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6235976u);r4=p;}
ST(u32,4,(64u+r4),r0,6235977u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6235986u,6235981u);r4=p;pc=t;goto out;}
L5f2752:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6235993u,6235988u);r4=p;pc=t;goto out;}
L5f2759:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6235993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6235997u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236001u);r4=p;}
ST(u32,4,(56u+r4),r0,6236002u);
r0=LD(u32,4,(104u+r4),6236006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6236011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6236012u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6236018u,6236013u);r4=p;pc=t;goto out;}
L5f2772:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6236025u,6236020u);r4=p;pc=t;goto out;}
L5f2779:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6236025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6236029u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236034u);r4=p;}
ST(u32,4,(232u+r4),r0,6236035u);
r0=LD(u32,4,(48u+r4),6236042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6236046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6236047u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6236053u,6236048u);r4=p;pc=t;goto out;}
L5f2795:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6236060u,6236055u);r4=p;pc=t;goto out;}
L5f279c:steps+=13;
r1=LD(u32,4,(20u+r4),6236060u);
r7=LD(u32,4,(128u+r4),6236064u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6236071u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(56u+r4),6236086u);
ST(u32,4,(172u+r4),r2,6236090u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f2bc5;
L5f27d4:steps+=5;
r6=LD(u32,4,(224u+r4),6236116u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6236135u);
ST(u32,4,(224u+r4),r6,6236139u);
L5f27f2:steps+=5;
r2=LD(u32,4,(112u+r4),6236146u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(160u+r4),r7,6236155u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6236167u,6236162u);r4=p;pc=t;goto out;}
L5f2807:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6236176u,6236171u);r4=p;pc=t;goto out;}
L5f2810:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),6236181u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(204u+r4),r0,6236186u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2839;
L5f282c:steps+=4;
r0=LD(u32,4,(72u+r4),6236204u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6236208u);
ST(u32,4,(16u+r4),r0,6236211u);
goto L5f2841;
L5f2839:steps+=1;
ST(u32,4,(16u+r4),0u,6236217u);
L5f2841:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2856;
L5f2848:steps+=4;
r0=LD(u32,4,(72u+r4),6236232u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6236236u);
ST(u32,4,(24u+r4),r0,6236240u);
goto L5f285e;
L5f2856:steps+=1;
ST(u32,4,(24u+r4),0u,6236246u);
L5f285e:steps+=5;
r0=LD(u32,4,(120u+r4),6236254u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r0,6236262u);
if(!cf)goto L5f2880;
L5f286f:steps+=5;
r2=LD(u32,4,(72u+r4),6236271u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6236275u);
r2=LD(u32,4,(112u+r4),6236278u);
ST(u32,4,(68u+r4),r0,6236282u);
goto L5f2888;
L5f2880:steps+=1;
ST(u32,4,(68u+r4),0u,6236288u);
L5f2888:steps+=4;
r0=LD(u32,4,(120u+r4),6236296u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f28a5;
L5f2894:steps+=4;
r2=LD(u32,4,(72u+r4),6236308u);
r0=LD(u32,4,(176u+r4),6236312u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6236319u);
goto L5f28a7;
L5f28a5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f28a7:steps+=64;
{u32 x=r1,y=(LD(u32,4,(204u+r4),6236327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6236345u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6236358u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6236381u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6236389u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6236406u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(68u+r4),6236421u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6236448u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(68u+r4),6236465u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6236480u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6236495u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(204u+r4),r3,6236511u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(68u+r4),6236520u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6236531u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6236538u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(204u+r4),6236543u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(176u+r4),r7,6236551u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6236560u);
L5f2994:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(68u+r4),6236572u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(176u+r4),6236582u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6236596u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6236603u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(204u+r4),6236620u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(176u+r4),6236649u);
r7=LD(u32,4,(24u+r5),6236656u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6236667u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6236673u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6236676u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),6236699u);
r7=LD(u32,4,(12u+r7),6236701u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6236704u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6236709u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6236751u);
r7=LD(u32,4,(8u+r7),6236754u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6236757u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(172u+r4),6236781u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f2a8c:steps+=15;
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5f2b35;
L5f2ac2:steps+=32;
r1=LD(u16,2,(0u+r3),6236866u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,6236877u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(176u+r4),6236967u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6236976u);
goto L5f2b55;
L5f2b35:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6237010u);
L5f2b55:steps+=19;
r1=LD(u32,4,(216u+r4),6237013u);
r2=LD(u32,4,(248u+r4),6237020u);
{u32 x=LD(u32,4,(48u+r4),6237027u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6237027u);}
{u32 x=LD(u32,4,(84u+r4),6237031u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6237031u);}
r6=LD(u32,4,(224u+r4),6237035u);
r1=LD(u32,4,(20u+r4),6237042u);
r0=LD(u32,4,(236u+r4),6237046u);
r2=LD(u32,4,(240u+r4),6237053u);
{u32 x=r6,y=(LD(u32,4,(252u+r4),6237060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(256u+r4),6237067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(160u+r4),6237074u);
{u32 x=LD(u32,4,(80u+r4),6237081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6237081u);}
{u32 x=LD(u32,4,(52u+r4),6237085u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6237085u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),r3,6237094u);
ST(u32,4,(224u+r4),r6,6237101u);
ST(u32,4,(20u+r4),r1,6237108u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6236146u;goto out_flags;}goto L5f27f2;}
L5f2bbe:steps+=1;
r6=LD(u32,4,(220u+r4),6237118u);
L5f2bc5:steps+=23;
r0=LD(u32,4,(264u+r4),6237125u);
{u32 x=LD(u32,4,(60u+r4),6237132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6237132u);}
r1=LD(u32,4,(280u+r4),6237136u);
r2=LD(u32,4,(272u+r4),6237143u);
{u32 x=LD(u32,4,(88u+r4),6237150u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6237150u);}
{u32 x=LD(u32,4,(92u+r4),6237154u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6237154u);}
r1=LD(u32,4,(268u+r4),6237158u);
r2=LD(u32,4,(276u+r4),6237165u);
{u32 x=LD(u32,4,(116u+r4),6237172u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6237172u);}
{u32 x=LD(u32,4,(124u+r4),6237176u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6237176u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6237182u);
{u32 x=LD(u32,4,(56u+r4),6237186u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6237186u);}
r0=LD(u32,4,(156u+r4),6237190u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6237199u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6237199u);}
r0=LD(u32,4,(260u+r4),6237206u);
{u32 x=LD(u32,4,(108u+r4),6237213u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6237213u);}
r0=LD(u32,4,(284u+r4),6237217u);
{u32 x=LD(u32,4,(132u+r4),6237224u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6237224u);}
{u32 x=LD(u32,4,(64u+r4),6237231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6237236u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6235824u;goto out_flags;}goto L5f26b0;}
L5f2c41:steps+=1;
goto L5f325c;
L5f2c46:steps+=1;
if(((sf^of)|zf))goto L5f325c;
L5f2c4c:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6237260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f325c;
L5f2c57:steps+=29;
r0=LD(u32,4,(248u+r4),6237271u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6237279u);
r0=LD(u32,4,(236u+r4),6237286u);
ST(u32,4,(188u+r4),r2,6237293u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6237301u);
r0=LD(u32,4,(216u+r4),6237308u);
ST(u32,4,(196u+r4),r2,6237315u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6237323u);
r0=LD(u32,4,(240u+r4),6237330u);
ST(u32,4,(212u+r4),r2,6237337u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6237345u);
r0=LD(u32,4,(252u+r4),6237352u);
ST(u32,4,(148u+r4),r2,6237359u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6237367u);
r0=LD(u32,4,(256u+r4),6237371u);
ST(u32,4,(100u+r4),r2,6237378u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6237383u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,6237399u);
ST(u32,4,(84u+r4),r2,6237403u);
ST(u32,4,(172u+r4),r1,6237407u);
goto L5f2cf0;
L5f2cf0:steps+=15;
r0=LD(u32,4,(172u+r4),6237424u);
r1=LD(u32,4,(184u+r4),6237431u);
{u32 x=LD(u32,4,(64u+r4),6237438u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6237438u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,6237448u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237460u);r4=p;}
r7=r0;
r0=LD(u32,4,(192u+r4),6237463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6237471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237472u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237478u,6237473u);r4=p;pc=t;goto out;}
L5f2d26:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237485u,6237480u);r4=p;pc=t;goto out;}
L5f2d2d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6237485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6237489u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237497u);r4=p;}
ST(u32,4,(68u+r4),r0,6237498u);
r0=LD(u32,4,(200u+r4),6237502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6237509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6237510u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237516u,6237511u);r4=p;pc=t;goto out;}
L5f2d4c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237523u,6237518u);r4=p;pc=t;goto out;}
L5f2d53:steps+=9;
r1=LD(u32,4,(212u+r4),6237523u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6237530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),6237534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237543u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6237544u);r4=p;}
ST(u32,4,(68u+r4),r0,6237545u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237554u,6237549u);r4=p;pc=t;goto out;}
L5f2d72:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237561u,6237556u);r4=p;pc=t;goto out;}
L5f2d79:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6237561u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6237565u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237572u);r4=p;}
ST(u32,4,(52u+r4),r0,6237573u);
r0=LD(u32,4,(152u+r4),6237577u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6237585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237586u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237592u,6237587u);r4=p;pc=t;goto out;}
L5f2d98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237599u,6237594u);r4=p;pc=t;goto out;}
L5f2d9f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6237599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6237603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237608u);r4=p;}
ST(u32,4,(88u+r4),r0,6237609u);
r0=LD(u32,4,(104u+r4),6237613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6237617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6237618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237624u,6237619u);r4=p;pc=t;goto out;}
L5f2db8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237631u,6237626u);r4=p;pc=t;goto out;}
L5f2dbf:steps+=9;
r1=LD(u32,4,(44u+r4),6237631u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6237635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6237639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6237646u);r4=p;}
ST(u32,4,(36u+r4),r0,6237647u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6237656u,6237651u);r4=p;pc=t;goto out;}
L5f2dd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6237663u,6237658u);r4=p;pc=t;goto out;}
L5f2ddf:steps+=13;
r1=LD(u32,4,(160u+r4),6237663u);
r7=LD(u32,4,(128u+r4),6237670u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6237677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(56u+r4),r2,6237692u);
r2=LD(u32,4,(84u+r4),6237696u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f31dd;
L5f2e17:steps+=5;
r7=LD(u32,4,(20u+r4),6237719u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(176u+r4),r1,6237735u);
ST(u32,4,(224u+r4),r7,6237742u);
L5f2e35:steps+=5;
r3=LD(u32,4,(112u+r4),6237749u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(204u+r4),r2,6237758u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6237770u,6237765u);r4=p;pc=t;goto out;}
L5f2e4a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6237779u,6237774u);r4=p;pc=t;goto out;}
L5f2e53:steps+=8;
ST(u32,4,(160u+r4),r0,6237779u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),6237789u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2e7a;
L5f2e6d:steps+=4;
r6=LD(u32,4,(72u+r4),6237805u);
r6=LD(u32,4,(0u+r6+(r0<<2)),6237809u);
ST(u32,4,(16u+r4),r6,6237812u);
goto L5f2e82;
L5f2e7a:steps+=1;
ST(u32,4,(16u+r4),0u,6237818u);
L5f2e82:steps+=3;
r6=(1u+r0);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2e97;
L5f2e89:steps+=4;
r6=LD(u32,4,(72u+r4),6237833u);
r6=LD(u32,4,(4u+r6+(r0<<2)),6237837u);
ST(u32,4,(68u+r4),r6,6237841u);
goto L5f2e9f;
L5f2e97:steps+=1;
ST(u32,4,(68u+r4),0u,6237847u);
L5f2e9f:steps+=4;
r6=LD(u32,4,(120u+r4),6237855u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2eb6;
L5f2ea9:steps+=4;
r3=LD(u32,4,(72u+r4),6237865u);
r3=LD(u32,4,(0u+r3+(r6<<2)),6237869u);
ST(u32,4,(24u+r4),r3,6237872u);
goto L5f2ebe;
L5f2eb6:steps+=1;
ST(u32,4,(24u+r4),0u,6237878u);
L5f2ebe:steps+=4;
r3=LD(u32,4,(120u+r4),6237886u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(112u+r4),6237894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f2eda;
L5f2ecc:steps+=4;
r0=LD(u32,4,(72u+r4),6237900u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6237904u);
ST(u32,4,(28u+r4),r0,6237908u);
goto L5f2ee2;
L5f2eda:steps+=1;
ST(u32,4,(28u+r4),0u,6237914u);
L5f2ee2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(160u+r4),6237922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6237929u);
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
r7=LD(u32,4,(68u+r4),6237987u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(24u+r4),6238008u);
r0=LD(u32,4,(28u+r4),6238012u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),6238036u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(68u+r4),6238065u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6238083u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6238101u);
ST(u32,4,(20u+r4),r1,6238105u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),6238118u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(68u+r4),6238133u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5f2fc2:steps+=64;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6238148u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6238163u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6238168u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),6238186u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(68u+r4),6238196u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),6238206u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6238224u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6238230u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r7),6238237u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6238242u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),6238258u);
r7=LD(u32,4,(12u+r7),6238261u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6238264u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6238269u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6238311u);
r7=LD(u32,4,(8u+r7),6238314u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6238317u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(56u+r4),6238341u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
L5f30a7:steps+=13;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5f314a;
L5f30d7:steps+=32;
r1=LD(u16,2,(0u+r3),6238423u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,6238434u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),6238524u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6238533u);
goto L5f316a;
L5f314a:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6238567u);
L5f316a:steps+=19;
r2=LD(u32,4,(248u+r4),6238570u);
{u32 x=LD(u32,4,(60u+r4),6238577u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6238577u);}
r1=LD(u32,4,(216u+r4),6238581u);
{u32 x=LD(u32,4,(48u+r4),6238588u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6238588u);}
r2=LD(u32,4,(240u+r4),6238592u);
r7=LD(u32,4,(224u+r4),6238599u);
r1=LD(u32,4,(176u+r4),6238606u);
{u32 x=LD(u32,4,(80u+r4),6238613u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6238613u);}
r0=LD(u32,4,(236u+r4),6238617u);
{u32 x=r7,y=(LD(u32,4,(252u+r4),6238624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(256u+r4),6238631u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(204u+r4),6238638u);
{u32 x=LD(u32,4,(52u+r4),6238645u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6238645u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,6238654u);
ST(u32,4,(224u+r4),r7,6238658u);
ST(u32,4,(176u+r4),r1,6238665u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6237749u;goto out_flags;}goto L5f2e35;}
L5f31d6:steps+=1;
r6=LD(u32,4,(220u+r4),6238678u);
L5f31dd:steps+=23;
r0=LD(u32,4,(264u+r4),6238685u);
{u32 x=LD(u32,4,(84u+r4),6238692u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6238692u);}
r1=LD(u32,4,(280u+r4),6238696u);
r2=LD(u32,4,(272u+r4),6238703u);
{u32 x=LD(u32,4,(88u+r4),6238710u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6238710u);}
{u32 x=LD(u32,4,(92u+r4),6238714u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6238714u);}
r1=LD(u32,4,(268u+r4),6238718u);
r2=LD(u32,4,(276u+r4),6238725u);
{u32 x=LD(u32,4,(116u+r4),6238732u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6238732u);}
{u32 x=LD(u32,4,(124u+r4),6238736u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6238736u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6238742u);
{u32 x=LD(u32,4,(172u+r4),6238746u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r4),z,6238746u);}
r0=LD(u32,4,(156u+r4),6238753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6238762u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6238762u);}
r0=LD(u32,4,(260u+r4),6238769u);
{u32 x=LD(u32,4,(108u+r4),6238776u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6238776u);}
r0=LD(u32,4,(284u+r4),6238780u);
{u32 x=LD(u32,4,(132u+r4),6238787u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6238787u);}
{u32 x=LD(u32,4,(64u+r4),6238794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6238799u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6237424u;goto out_flags;}goto L5f2cf0;}
L5f325c:steps+=4;
r0=LD(u32,4,(36u+r4),6238812u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6238816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6238823u);
if(zf)goto L5f3f7b;
L5f3271:steps+=13;
r0=LD(u32,4,(76u+r4),6238833u);
r1=LD(u32,4,(4u+r0),6238837u);
r7=LD(u32,4,(0u+r0),6238840u);
r3=LD(u32,4,(244u+r4),6238842u);
r0=LD(u32,4,(4u+r3),6238849u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6238855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238856u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6238857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6238862u);r4=p;}
ST(u32,4,(176u+r4),r1,6238864u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6238876u,6238871u);r4=p;pc=t;goto out;}
L5f329c:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(36u+r4),r0,6238880u);
r0=LD(u32,4,(0u+r3),6238884u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6238889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238890u);r4=p;}
r0=LD(u32,4,(44u+r4),6238891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6238896u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6238902u,6238897u);r4=p;pc=t;goto out;}
L5f32b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6238909u,6238904u);r4=p;pc=t;goto out;}
L5f32bd:steps+=8;
r1=r0;
r0=LD(u32,4,(136u+r4),6238911u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(160u+r4),6238921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r4),r1,6238928u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6238935u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6238935u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6238944u,6238939u);r4=p;pc=t;goto out;}
L5f32e0:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),6238946u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f392b;
L5f32f3:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6238963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3f7b;
L5f32fe:steps+=31;
r0=LD(u32,4,(248u+r4),6238974u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6238982u);
r0=LD(u32,4,(236u+r4),6238989u);
ST(u32,4,(188u+r4),r2,6238996u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6239004u);
r0=LD(u32,4,(216u+r4),6239011u);
ST(u32,4,(196u+r4),r2,6239018u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6239026u);
r0=LD(u32,4,(240u+r4),6239033u);
ST(u32,4,(212u+r4),r2,6239040u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6239048u);
r0=LD(u32,4,(252u+r4),6239055u);
ST(u32,4,(148u+r4),r2,6239062u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6239070u);
r0=LD(u32,4,(256u+r4),6239074u);
ST(u32,4,(100u+r4),r2,6239081u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6239092u);
r2=LD(u32,4,(156u+r4),6239096u);
ST(u32,4,(40u+r4),r0,6239103u);
ST(u32,4,(48u+r4),r1,6239107u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(80u+r4),r0,6239120u);
ST(u32,4,(52u+r4),r1,6239124u);
L5f3398:steps+=15;
r0=LD(u32,4,(52u+r4),6239128u);
{u32 x=LD(u32,4,(64u+r4),6239132u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6239132u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6239142u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(188u+r4),6239151u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239158u);r4=p;}
r7=r0;
r0=LD(u32,4,(188u+r4),6239161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239170u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239176u,6239171u);r4=p;pc=t;goto out;}
L5f33c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239183u,6239178u);r4=p;pc=t;goto out;}
L5f33cf:steps+=9;
r1=LD(u32,4,(196u+r4),6239183u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6239190u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6239194u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239202u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239204u);r4=p;}
ST(u32,4,(152u+r4),r0,6239205u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239217u,6239212u);r4=p;pc=t;goto out;}
L5f33f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239224u,6239219u);r4=p;pc=t;goto out;}
L5f33f8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6239224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),6239228u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239235u);r4=p;}
ST(u32,4,(60u+r4),r0,6239236u);
r0=LD(u32,4,(216u+r4),6239240u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239249u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239255u,6239250u);r4=p;pc=t;goto out;}
L5f3417:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239262u,6239257u);r4=p;pc=t;goto out;}
L5f341e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6239262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6239266u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239274u);r4=p;}
ST(u32,4,(28u+r4),r0,6239275u);
r0=LD(u32,4,(152u+r4),6239279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239287u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239293u,6239288u);r4=p;pc=t;goto out;}
L5f343d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239300u,6239295u);r4=p;pc=t;goto out;}
L5f3444:steps+=9;
r1=LD(u32,4,(100u+r4),6239300u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6239304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(96u+r4),6239308u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239315u);r4=p;}
ST(u32,4,(76u+r4),r0,6239316u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239325u,6239320u);r4=p;pc=t;goto out;}
L5f345d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239332u,6239327u);r4=p;pc=t;goto out;}
L5f3464:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6239332u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6239336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239340u);r4=p;}
ST(u32,4,(164u+r4),r0,6239341u);
r0=LD(u32,4,(48u+r4),6239348u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239354u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6239360u,6239355u);r4=p;pc=t;goto out;}
L5f3480:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6239367u,6239362u);r4=p;pc=t;goto out;}
L5f3487:steps+=13;
r1=LD(u32,4,(36u+r4),6239367u);
r7=LD(u32,4,(128u+r4),6239371u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6239378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(48u+r4),6239393u);
ST(u32,4,(68u+r4),r2,6239397u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f38aa;
L5f34bc:steps+=6;
r3=LD(u32,4,(160u+r4),6239420u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(176u+r4),r1,6239439u);
ST(u32,4,(224u+r4),r3,6239446u);
r1=(0u+r1);
L5f34e0:steps+=5;
r2=LD(u32,4,(112u+r4),6239456u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(84u+r4),r7,6239465u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6239474u,6239469u);r4=p;pc=t;goto out;}
L5f34f2:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6239483u,6239478u);r4=p;pc=t;goto out;}
L5f34fb:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),6239488u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(36u+r4),r0,6239493u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f3521;
L5f3514:steps+=4;
r0=LD(u32,4,(72u+r4),6239508u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6239512u);
ST(u32,4,(28u+r4),r0,6239515u);
goto L5f3529;
L5f3521:steps+=1;
ST(u32,4,(28u+r4),0u,6239521u);
L5f3529:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f353e;
L5f3530:steps+=4;
r0=LD(u32,4,(72u+r4),6239536u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6239540u);
ST(u32,4,(24u+r4),r0,6239544u);
goto L5f3546;
L5f353e:steps+=1;
ST(u32,4,(24u+r4),0u,6239550u);
L5f3546:steps+=4;
r0=LD(u32,4,(120u+r4),6239558u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f355d;
L5f3550:steps+=4;
r2=LD(u32,4,(72u+r4),6239568u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6239572u);
ST(u32,4,(16u+r4),r2,6239575u);
goto L5f3565;
L5f355d:steps+=1;
ST(u32,4,(16u+r4),0u,6239581u);
L5f3565:steps+=4;
r2=LD(u32,4,(120u+r4),6239589u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6239597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f357d;
L5f3573:steps+=3;
r2=LD(u32,4,(72u+r4),6239603u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6239607u);
goto L5f357f;
L5f357d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f357f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(36u+r4),6239615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6239630u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(160u+r4),r3,6239643u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,6239657u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6239676u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6239684u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6239701u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6239711u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6239738u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6239758u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6239773u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6239791u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(244u+r4),r3,6239807u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6239816u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6239827u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6239837u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6239842u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6239850u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6239856u);
L5f3674:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6239868u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6239878u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6239889u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6239899u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(244u+r4),6239916u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6239945u);
r7=LD(u32,4,(24u+r5),6239949u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6239960u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6239969u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6239972u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),6239995u);
r7=LD(u32,4,(12u+r7),6239997u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6240000u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6240008u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(20u+r4),6240036u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6240054u);
r7=LD(u32,4,(8u+r7),6240057u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f376a:steps+=15;
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5f3815;
L5f37a0:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6240168u);
r0=LD(u32,4,(68u+r4),6240172u);
r1=LD(u16,2,(0u+r0),6240176u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),6240262u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(68u+r4),6240266u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6240272u);
goto L5f3839;
L5f3815:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(68u+r4),6240306u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6240310u);
L5f3839:steps+=18;
{u32 x=r3,y=(LD(u32,4,(216u+r4),6240313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(248u+r4),6240320u);
{u32 x=LD(u32,4,(136u+r4),6240327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6240327u);}
r1=LD(u32,4,(176u+r4),6240334u);
r2=LD(u32,4,(236u+r4),6240341u);
r0=LD(u32,4,(240u+r4),6240348u);
{u32 x=r1,y=(LD(u32,4,(256u+r4),6240355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(84u+r4),6240362u);
{u32 x=LD(u32,4,(68u+r4),6240366u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6240366u);}
{u32 x=LD(u32,4,(56u+r4),6240371u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6240371u);}
{u32 x=LD(u32,4,(60u+r4),6240375u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6240375u);}
ST(u32,4,(20u+r4),r3,6240379u);
r3=LD(u32,4,(224u+r4),6240383u);
{u32 x=r3,y=(LD(u32,4,(252u+r4),6240390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r3,6240399u);
ST(u32,4,(176u+r4),r1,6240406u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6239456u;goto out_flags;}goto L5f34e0;}
L5f38a3:steps+=1;
r6=LD(u32,4,(220u+r4),6240419u);
L5f38aa:steps+=22;
r0=LD(u32,4,(264u+r4),6240426u);
r1=LD(u32,4,(204u+r4),6240433u);
r2=LD(u32,4,(80u+r4),6240440u);
{u32 x=LD(u32,4,(52u+r4),6240444u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6240444u);}
{u32 x=LD(u32,4,(48u+r4),6240448u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6240448u);}
{u32 x=LD(u32,4,(128u+r4),6240452u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6240452u);}
r1=LD(u32,4,(272u+r4),6240459u);
r2=LD(u32,4,(260u+r4),6240466u);
{u32 x=LD(u32,4,(92u+r4),6240473u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6240473u);}
{u32 x=LD(u32,4,(108u+r4),6240477u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6240477u);}
r1=LD(u32,4,(276u+r4),6240481u);
r2=LD(u32,4,(284u+r4),6240488u);
{u32 x=LD(u32,4,(124u+r4),6240495u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6240495u);}
{u32 x=LD(u32,4,(132u+r4),6240499u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6240499u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(280u+r4),6240508u);
{u32 x=LD(u32,4,(88u+r4),6240515u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6240515u);}
r0=LD(u32,4,(268u+r4),6240519u);
{u32 x=LD(u32,4,(116u+r4),6240526u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6240526u);}
{u32 x=LD(u32,4,(64u+r4),6240530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6240535u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6239128u;goto out_flags;}goto L5f3398;}
L5f3924:steps+=6;
{u32 x=LD(u32,4,r4,6240548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6240549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6240550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6240553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6240554u);r4+=4;goto out;}
L5f392b:steps+=1;
if(((sf^of)|zf))goto L5f3f7b;
L5f3931:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6240561u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3f7b;
L5f393c:steps+=32;
r0=LD(u32,4,(248u+r4),6240572u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6240580u);
r0=LD(u32,4,(236u+r4),6240587u);
ST(u32,4,(188u+r4),r2,6240594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6240602u);
r0=LD(u32,4,(216u+r4),6240609u);
ST(u32,4,(196u+r4),r2,6240616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6240624u);
r0=LD(u32,4,(240u+r4),6240631u);
ST(u32,4,(212u+r4),r2,6240638u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6240646u);
r0=LD(u32,4,(252u+r4),6240653u);
ST(u32,4,(148u+r4),r2,6240660u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6240668u);
r0=LD(u32,4,(256u+r4),6240672u);
ST(u32,4,(100u+r4),r2,6240679u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6240684u);
r0=LD(u32,4,(156u+r4),6240688u);
ST(u32,4,(44u+r4),r2,6240695u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r2,6240714u);
ST(u32,4,(52u+r4),r0,6240718u);
ST(u32,4,(48u+r4),r1,6240722u);
goto L5f39e0;
L5f39e0:steps+=15;
r0=LD(u32,4,(48u+r4),6240736u);
r1=LD(u32,4,(188u+r4),6240740u);
{u32 x=LD(u32,4,(64u+r4),6240747u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6240747u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6240757u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(184u+r4),6240766u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240773u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6240777u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240784u,6240779u);r4=p;pc=t;goto out;}
L5f3a10:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240791u,6240786u);r4=p;pc=t;goto out;}
L5f3a17:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6240791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6240795u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240802u);r4=p;}
ST(u32,4,(140u+r4),r0,6240803u);
r0=LD(u32,4,(200u+r4),6240810u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6240819u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240825u,6240820u);r4=p;pc=t;goto out;}
L5f3a39:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240832u,6240827u);r4=p;pc=t;goto out;}
L5f3a40:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6240832u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),6240836u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240844u);r4=p;}
ST(u32,4,(64u+r4),r0,6240845u);
r0=LD(u32,4,(216u+r4),6240849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240857u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240863u,6240858u);r4=p;pc=t;goto out;}
L5f3a5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240870u,6240865u);r4=p;pc=t;goto out;}
L5f3a66:steps+=9;
r1=LD(u32,4,(148u+r4),6240870u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6240877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6240881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6240890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240891u);r4=p;}
ST(u32,4,(36u+r4),r0,6240892u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240901u,6240896u);r4=p;pc=t;goto out;}
L5f3a85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240908u,6240903u);r4=p;pc=t;goto out;}
L5f3a8c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6240908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6240912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240916u);r4=p;}
ST(u32,4,(64u+r4),r0,6240917u);
r0=LD(u32,4,(104u+r4),6240921u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6240927u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240933u,6240928u);r4=p;pc=t;goto out;}
L5f3aa5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240940u,6240935u);r4=p;pc=t;goto out;}
L5f3aac:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6240940u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6240944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240949u);r4=p;}
ST(u32,4,(168u+r4),r0,6240950u);
r0=LD(u32,4,(48u+r4),6240957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240962u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6240968u,6240963u);r4=p;pc=t;goto out;}
L5f3ac8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6240975u,6240970u);r4=p;pc=t;goto out;}
L5f3acf:steps+=13;
r1=LD(u32,4,(36u+r4),6240975u);
r7=LD(u32,4,(128u+r4),6240979u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6240986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,6241001u);
r2=LD(u32,4,(52u+r4),6241005u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3f01;
L5f3b04:steps+=5;
r3=LD(u32,4,(160u+r4),6241028u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(176u+r4),r1,6241047u);
ST(u32,4,(224u+r4),r3,6241054u);
L5f3b25:steps+=5;
r7=LD(u32,4,(112u+r4),6241061u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(84u+r4),r2,6241070u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6241079u,6241074u);r4=p;pc=t;goto out;}
L5f3b37:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6241088u,6241083u);r4=p;pc=t;goto out;}
L5f3b40:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(120u+r4),6241093u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(36u+r4),r0,6241098u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f3b66;
L5f3b59:steps+=4;
r0=LD(u32,4,(72u+r4),6241113u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6241117u);
ST(u32,4,(28u+r4),r0,6241120u);
goto L5f3b6e;
L5f3b66:steps+=1;
ST(u32,4,(28u+r4),0u,6241126u);
L5f3b6e:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f3b83;
L5f3b75:steps+=4;
r0=LD(u32,4,(72u+r4),6241141u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6241145u);
ST(u32,4,(16u+r4),r0,6241149u);
goto L5f3b8b;
L5f3b83:steps+=1;
ST(u32,4,(16u+r4),0u,6241155u);
L5f3b8b:steps+=4;
r0=LD(u32,4,(120u+r4),6241163u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f3ba5;
L5f3b95:steps+=4;
r7=LD(u32,4,(72u+r4),6241173u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6241177u);
ST(u32,4,(156u+r4),r7,6241180u);
goto L5f3bb0;
L5f3ba5:steps+=1;
ST(u32,4,(156u+r4),0u,6241189u);
L5f3bb0:steps+=4;
r7=LD(u32,4,(120u+r4),6241200u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6241208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f3bc8;
L5f3bbe:steps+=3;
r2=LD(u32,4,(72u+r4),6241214u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6241218u);
goto L5f3bca;
L5f3bc8:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f3bca:steps+=64;
{u32 x=r1,y=(LD(u32,4,(36u+r4),6241226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6241241u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(160u+r4),r3,6241254u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,6241268u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6241287u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6241295u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6241312u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),6241322u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6241352u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6241372u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6241390u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6241408u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(244u+r4),r3,6241424u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6241433u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6241447u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6241457u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(244u+r4),6241462u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6241470u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6241476u);
L5f3cc8:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6241488u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6241501u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6241512u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6241522u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(244u+r4),6241539u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6241568u);
r7=LD(u32,4,(24u+r5),6241572u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6241583u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6241592u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6241595u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),6241618u);
r7=LD(u32,4,(12u+r7),6241620u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6241623u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6241631u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(20u+r4),6241659u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6241677u);
r7=LD(u32,4,(8u+r7),6241680u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f3dc1:steps+=15;
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5f3e6c;
L5f3df7:steps+=34;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6241791u);
r0=LD(u32,4,(24u+r4),6241795u);
r1=LD(u16,2,(0u+r0),6241799u);
r0=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r0,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),6241885u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6241889u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6241895u);
goto L5f3e90;
L5f3e6c:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6241929u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6241933u);
L5f3e90:steps+=18;
{u32 x=r3,y=(LD(u32,4,(216u+r4),6241936u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(248u+r4),6241943u);
{u32 x=LD(u32,4,(136u+r4),6241950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6241950u);}
r2=LD(u32,4,(236u+r4),6241957u);
r1=LD(u32,4,(176u+r4),6241964u);
{u32 x=LD(u32,4,(56u+r4),6241971u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6241971u);}
r0=LD(u32,4,(240u+r4),6241975u);
{u32 x=r1,y=(LD(u32,4,(256u+r4),6241982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(84u+r4),6241989u);
{u32 x=LD(u32,4,(24u+r4),6241993u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6241993u);}
{u32 x=LD(u32,4,(60u+r4),6241998u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6241998u);}
ST(u32,4,(20u+r4),r3,6242002u);
r3=LD(u32,4,(224u+r4),6242006u);
{u32 x=r3,y=(LD(u32,4,(252u+r4),6242013u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r3,6242022u);
ST(u32,4,(176u+r4),r1,6242029u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6241061u;goto out_flags;}goto L5f3b25;}
L5f3efa:steps+=1;
r6=LD(u32,4,(220u+r4),6242042u);
L5f3f01:steps+=22;
r0=LD(u32,4,(264u+r4),6242049u);
r1=LD(u32,4,(204u+r4),6242056u);
r2=LD(u32,4,(80u+r4),6242063u);
{u32 x=LD(u32,4,(52u+r4),6242067u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6242067u);}
{u32 x=LD(u32,4,(48u+r4),6242071u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6242071u);}
{u32 x=LD(u32,4,(128u+r4),6242075u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6242075u);}
r1=LD(u32,4,(272u+r4),6242082u);
r2=LD(u32,4,(260u+r4),6242089u);
{u32 x=LD(u32,4,(92u+r4),6242096u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6242096u);}
{u32 x=LD(u32,4,(108u+r4),6242100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6242100u);}
r1=LD(u32,4,(276u+r4),6242104u);
r2=LD(u32,4,(284u+r4),6242111u);
{u32 x=LD(u32,4,(124u+r4),6242118u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6242118u);}
{u32 x=LD(u32,4,(132u+r4),6242122u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6242122u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(280u+r4),6242131u);
{u32 x=LD(u32,4,(88u+r4),6242138u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6242138u);}
r0=LD(u32,4,(268u+r4),6242142u);
{u32 x=LD(u32,4,(116u+r4),6242149u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6242149u);}
{u32 x=LD(u32,4,(64u+r4),6242153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6242158u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6240736u;goto out_flags;}goto L5f39e0;}
L5f3f7b:steps+=6;
{u32 x=LD(u32,4,r4,6242171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6242172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6242173u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6242176u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6242177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
