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
u32 a1_f5f85e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6260192u:goto L5f85e0;
case 6260278u:goto L5f8636;
case 6260286u:goto L5f863e;
case 6260294u:goto L5f8646;
case 6260311u:goto L5f8657;
case 6260319u:goto L5f865f;
case 6260329u:goto L5f8669;
case 6260372u:goto L5f8694;
case 6260408u:goto L5f86b8;
case 6260439u:goto L5f86d7;
case 6260446u:goto L5f86de;
case 6260476u:goto L5f86fc;
case 6260483u:goto L5f8703;
case 6260513u:goto L5f8721;
case 6260520u:goto L5f8728;
case 6260550u:goto L5f8746;
case 6260557u:goto L5f874d;
case 6260587u:goto L5f876b;
case 6260594u:goto L5f8772;
case 6260624u:goto L5f8790;
case 6260631u:goto L5f8797;
case 6260661u:goto L5f87b5;
case 6260668u:goto L5f87bc;
case 6260729u:goto L5f87f9;
case 6260736u:goto L5f8800;
case 6260756u:goto L5f8814;
case 6260795u:goto L5f883b;
case 6260802u:goto L5f8842;
case 6260848u:goto L5f8870;
case 6260855u:goto L5f8877;
case 6260901u:goto L5f88a5;
case 6260908u:goto L5f88ac;
case 6260954u:goto L5f88da;
case 6260961u:goto L5f88e1;
case 6261007u:goto L5f890f;
case 6261014u:goto L5f8916;
case 6261060u:goto L5f8944;
case 6261067u:goto L5f894b;
case 6261116u:goto L5f897c;
case 6261123u:goto L5f8983;
case 6261161u:goto L5f89a9;
case 6261198u:goto L5f89ce;
case 6261205u:goto L5f89d5;
case 6261247u:goto L5f89ff;
case 6261254u:goto L5f8a06;
case 6261292u:goto L5f8a2c;
case 6261299u:goto L5f8a33;
case 6261341u:goto L5f8a5d;
case 6261348u:goto L5f8a64;
case 6261386u:goto L5f8a8a;
case 6261393u:goto L5f8a91;
case 6261435u:goto L5f8abb;
case 6261442u:goto L5f8ac2;
case 6261480u:goto L5f8ae8;
case 6261487u:goto L5f8aef;
case 6261529u:goto L5f8b19;
case 6261536u:goto L5f8b20;
case 6261574u:goto L5f8b46;
case 6261581u:goto L5f8b4d;
case 6261623u:goto L5f8b77;
case 6261630u:goto L5f8b7e;
case 6261668u:goto L5f8ba4;
case 6261675u:goto L5f8bab;
case 6261720u:goto L5f8bd8;
case 6261727u:goto L5f8bdf;
case 6261771u:goto L5f8c0b;
case 6261809u:goto L5f8c31;
case 6261818u:goto L5f8c3a;
case 6261825u:goto L5f8c41;
case 6261846u:goto L5f8c56;
case 6261853u:goto L5f8c5d;
case 6261877u:goto L5f8c75;
case 6261888u:goto L5f8c80;
case 6262048u:goto L5f8d20;
case 6262097u:goto L5f8d51;
case 6262104u:goto L5f8d58;
case 6262138u:goto L5f8d7a;
case 6262145u:goto L5f8d81;
case 6262179u:goto L5f8da3;
case 6262186u:goto L5f8daa;
case 6262217u:goto L5f8dc9;
case 6262224u:goto L5f8dd0;
case 6262255u:goto L5f8def;
case 6262262u:goto L5f8df6;
case 6262287u:goto L5f8e0f;
case 6262294u:goto L5f8e16;
case 6262342u:goto L5f8e46;
case 6262376u:goto L5f8e68;
case 6262388u:goto L5f8e74;
case 6262390u:goto L5f8e76;
case 6262404u:goto L5f8e84;
case 6262509u:goto L5f8eed;
case 6262654u:goto L5f8f7e;
case 6262691u:goto L5f8fa3;
case 6262695u:goto L5f8fa7;
case 6262780u:goto L5f8ffc;
case 6262888u:goto L5f9068;
case 6262893u:goto L5f906d;
case 6262899u:goto L5f9073;
case 6262910u:goto L5f907e;
case 6263077u:goto L5f9125;
case 6263129u:goto L5f9159;
case 6263136u:goto L5f9160;
case 6263167u:goto L5f917f;
case 6263174u:goto L5f9186;
case 6263205u:goto L5f91a5;
case 6263212u:goto L5f91ac;
case 6263243u:goto L5f91cb;
case 6263250u:goto L5f91d2;
case 6263281u:goto L5f91f1;
case 6263288u:goto L5f91f8;
case 6263313u:goto L5f9211;
case 6263320u:goto L5f9218;
case 6263371u:goto L5f924b;
case 6263376u:goto L5f9250;
case 6263410u:goto L5f9272;
case 6263422u:goto L5f927e;
case 6263424u:goto L5f9280;
case 6263438u:goto L5f928e;
case 6263537u:goto L5f92f1;
case 6263682u:goto L5f9382;
case 6263719u:goto L5f93a7;
case 6263723u:goto L5f93ab;
case 6263802u:goto L5f93fa;
case 6263916u:goto L5f946c;
case 6263937u:goto L5f9481;
case 6263973u:goto L5f94a5;
case 6264005u:goto L5f94c5;
case 6264012u:goto L5f94cc;
case 6264036u:goto L5f94e4;
case 6264052u:goto L5f94f4;
case 6264063u:goto L5f94ff;
case 6264224u:goto L5f95a0;
case 6264273u:goto L5f95d1;
case 6264280u:goto L5f95d8;
case 6264314u:goto L5f95fa;
case 6264321u:goto L5f9601;
case 6264352u:goto L5f9620;
case 6264359u:goto L5f9627;
case 6264390u:goto L5f9646;
case 6264397u:goto L5f964d;
case 6264428u:goto L5f966c;
case 6264435u:goto L5f9673;
case 6264460u:goto L5f968c;
case 6264467u:goto L5f9693;
case 6264515u:goto L5f96c3;
case 6264549u:goto L5f96e5;
case 6264561u:goto L5f96f1;
case 6264563u:goto L5f96f3;
case 6264577u:goto L5f9701;
case 6264676u:goto L5f9764;
case 6264821u:goto L5f97f5;
case 6264858u:goto L5f981a;
case 6264862u:goto L5f981e;
case 6264941u:goto L5f986d;
case 6265049u:goto L5f98d9;
case 6265056u:goto L5f98e0;
case 6265062u:goto L5f98e6;
case 6265073u:goto L5f98f1;
case 6265234u:goto L5f9992;
case 6265283u:goto L5f99c3;
case 6265290u:goto L5f99ca;
case 6265324u:goto L5f99ec;
case 6265331u:goto L5f99f3;
case 6265362u:goto L5f9a12;
case 6265369u:goto L5f9a19;
case 6265400u:goto L5f9a38;
case 6265407u:goto L5f9a3f;
case 6265438u:goto L5f9a5e;
case 6265445u:goto L5f9a65;
case 6265470u:goto L5f9a7e;
case 6265477u:goto L5f9a85;
case 6265525u:goto L5f9ab5;
case 6265559u:goto L5f9ad7;
case 6265571u:goto L5f9ae3;
case 6265573u:goto L5f9ae5;
case 6265587u:goto L5f9af3;
case 6265686u:goto L5f9b56;
case 6265831u:goto L5f9be7;
case 6265868u:goto L5f9c0c;
case 6265872u:goto L5f9c10;
case 6265951u:goto L5f9c5f;
case 6266059u:goto L5f9ccb;
default:goto out_flags;}
L5f85e0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6260192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6260204u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(92u+r4),r0,6260209u);
r0=LD(u32,4,(20u+r5),6260213u);
r1=LD(u32,4,(16u+r0),6260216u);
r2=LD(u32,4,(20u+r0),6260219u);
r0=LD(u32,4,(0u+r0),6260222u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6260225u);r4=p;}
ST(u32,4,(252u+r4),r0,6260226u);
r0=LD(u32,4,(8u+r5),6260233u);
ST(u32,4,(244u+r4),r1,6260236u);
ST(u32,4,(248u+r4),r2,6260243u);
r2=LD(u32,4,(4u+r0),6260250u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6260253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260259u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(52u+r4),r1,6260265u);
ST(u32,4,(128u+r4),r7,6260269u);
if(((sf^of)|zf))goto L5f863e;
L5f8636:steps+=3;
r6=r1;
ST(u32,4,(52u+r4),r0,6260280u);
r1=r0;
L5f863e:steps+=3;
r0=LD(u32,4,(4u+r1),6260286u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6260289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8657;
L5f8646:steps+=4;
ST(u32,4,(52u+r4),r7,6260294u);
ST(u32,4,(128u+r4),r1,6260298u);
r7=r1;
r1=LD(u32,4,(52u+r4),6260307u);
L5f8657:steps+=3;
r2=LD(u32,4,(4u+r6),6260311u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6260314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8669;
L5f865f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(52u+r4),r0,6260323u);
r1=r0;
L5f8669:steps+=10;
r0=LD(u32,4,(4u+r6),6260329u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6260338u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6260355u);
ST(u32,4,(260u+r4),r7,6260359u);
if(zf)goto L5f9ccb;
L5f8694:steps+=12;
r1=LD(u32,4,(4u+r1),6260372u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(108u+r4),r1,6260384u);
r1=LD(u32,4,(4u+r6),6260388u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260395u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6260396u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6260401u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6260408u,6260403u);r4=p;pc=t;goto out;}
L5f86b8:steps+=13;
r1=LD(u32,4,(0u+r6),6260408u);
r7=r0;
r0=LD(u32,4,(128u+r4),6260412u);
r0=LD(u32,4,(0u+r0),6260419u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260423u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260429u);r4=p;}
ST(u32,4,(32u+r4),r1,6260430u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260439u,6260434u);r4=p;pc=t;goto out;}
L5f86d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260446u,6260441u);r4=p;pc=t;goto out;}
L5f86de:steps+=10;
r1=LD(u32,4,(128u+r4),6260446u);
ST(u32,4,(240u+r4),r0,6260453u);
r0=LD(u32,4,(8u+r1),6260460u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6260463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260466u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260470u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260476u,6260471u);r4=p;pc=t;goto out;}
L5f86fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260483u,6260478u);r4=p;pc=t;goto out;}
L5f8703:steps+=10;
r2=LD(u32,4,(128u+r4),6260483u);
ST(u32,4,(228u+r4),r0,6260490u);
r0=LD(u32,4,(12u+r2),6260497u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6260500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260503u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260505u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260507u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260513u,6260508u);r4=p;pc=t;goto out;}
L5f8721:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260520u,6260515u);r4=p;pc=t;goto out;}
L5f8728:steps+=10;
ST(u32,4,(244u+r4),r0,6260520u);
r0=LD(u32,4,(128u+r4),6260527u);
r0=LD(u32,4,(16u+r0),6260534u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6260537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260540u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260544u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260550u,6260545u);r4=p;pc=t;goto out;}
L5f8746:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260557u,6260552u);r4=p;pc=t;goto out;}
L5f874d:steps+=10;
r1=LD(u32,4,(128u+r4),6260557u);
ST(u32,4,(236u+r4),r0,6260564u);
r0=LD(u32,4,(20u+r1),6260571u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6260574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260577u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260581u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260587u,6260582u);r4=p;pc=t;goto out;}
L5f876b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260594u,6260589u);r4=p;pc=t;goto out;}
L5f8772:steps+=10;
r2=LD(u32,4,(128u+r4),6260594u);
ST(u32,4,(220u+r4),r0,6260601u);
r0=LD(u32,4,(24u+r2),6260608u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6260611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260614u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260624u,6260619u);r4=p;pc=t;goto out;}
L5f8790:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260631u,6260626u);r4=p;pc=t;goto out;}
L5f8797:steps+=10;
ST(u32,4,(224u+r4),r0,6260631u);
r0=LD(u32,4,(128u+r4),6260638u);
r0=LD(u32,4,(28u+r0),6260645u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6260648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260651u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260655u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260661u,6260656u);r4=p;pc=t;goto out;}
L5f87b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260668u,6260663u);r4=p;pc=t;goto out;}
L5f87bc:steps+=18;
r1=LD(u32,4,(52u+r4),6260668u);
ST(u32,4,(232u+r4),r0,6260672u);
r0=LD(u32,4,(4u+r1),6260679u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6260682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(240u+r4),6260688u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6260699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260701u);r4=p;}
ST(u32,4,(128u+r4),r1,6260702u);
ST(u32,4,(132u+r4),r7,6260709u);
ST(u32,4,(80u+r4),r0,6260716u);
ST(u32,4,(84u+r4),r2,6260720u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260729u,6260724u);r4=p;pc=t;goto out;}
L5f87f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260736u,6260731u);r4=p;pc=t;goto out;}
L5f8800:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6260736u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6260740u);
{u32 x=LD(u32,4,(0u+r2),6260744u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,6260746u);
if(zf)goto L5f9ccb;
L5f8814:steps+=14;
r0=LD(u32,4,(28u+r4),6260756u);
r1=LD(u32,4,(64u+r4),6260760u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6260767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260773u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r4),6260776u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6260782u);r4=p;}
ST(u32,4,(284u+r4),r3,6260783u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260795u,6260790u);r4=p;pc=t;goto out;}
L5f883b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260802u,6260797u);r4=p;pc=t;goto out;}
L5f8842:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6260802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6260806u);
ST(u32,4,(60u+r4),r0,6260809u);
r0=LD(u32,4,(228u+r4),6260813u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260824u);r4=p;}
ST(u32,4,(184u+r4),r0,6260825u);
ST(u32,4,(188u+r4),r2,6260832u);
ST(u32,4,(60u+r4),r1,6260839u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260848u,6260843u);r4=p;pc=t;goto out;}
L5f8870:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260855u,6260850u);r4=p;pc=t;goto out;}
L5f8877:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6260855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6260859u);
ST(u32,4,(92u+r4),r0,6260862u);
r0=LD(u32,4,(244u+r4),6260866u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260875u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260877u);r4=p;}
ST(u32,4,(192u+r4),r0,6260878u);
ST(u32,4,(196u+r4),r2,6260885u);
ST(u32,4,(64u+r4),r1,6260892u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260901u,6260896u);r4=p;pc=t;goto out;}
L5f88a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260908u,6260903u);r4=p;pc=t;goto out;}
L5f88ac:steps+=13;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6260908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6260912u);
ST(u32,4,(100u+r4),r0,6260915u);
r0=LD(u32,4,(236u+r4),6260919u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260930u);r4=p;}
ST(u32,4,(176u+r4),r0,6260931u);
ST(u32,4,(180u+r4),r2,6260938u);
ST(u32,4,(56u+r4),r1,6260945u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6260954u,6260949u);r4=p;pc=t;goto out;}
L5f88da:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6260961u,6260956u);r4=p;pc=t;goto out;}
L5f88e1:steps+=13;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6260961u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),6260965u);
ST(u32,4,(80u+r4),r0,6260968u);
r0=LD(u32,4,(220u+r4),6260972u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6260980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6260981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6260982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6260983u);r4=p;}
ST(u32,4,(160u+r4),r0,6260984u);
ST(u32,4,(164u+r4),r2,6260991u);
ST(u32,4,(52u+r4),r1,6260998u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261007u,6261002u);r4=p;pc=t;goto out;}
L5f890f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261014u,6261009u);r4=p;pc=t;goto out;}
L5f8916:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6261014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6261018u);
r0=LD(u32,4,(224u+r4),6261022u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6261030u);
r1=LD(u32,4,(24u+r6),6261037u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261043u);r4=p;}
ST(u32,4,(156u+r4),r2,6261044u);
ST(u32,4,(48u+r4),r1,6261051u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261060u,6261055u);r4=p;pc=t;goto out;}
L5f8944:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261067u,6261062u);r4=p;pc=t;goto out;}
L5f894b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6261067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),6261071u);
ST(u32,4,(88u+r4),r0,6261074u);
r0=LD(u32,4,(232u+r4),6261078u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261089u);r4=p;}
ST(u32,4,(224u+r4),r0,6261090u);
ST(u32,4,(228u+r4),r2,6261097u);
ST(u32,4,(172u+r4),r6,6261104u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261116u,6261111u);r4=p;pc=t;goto out;}
L5f897c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261123u,6261118u);r4=p;pc=t;goto out;}
L5f8983:steps+=12;
r2=LD(u32,4,(52u+r4),6261123u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6261129u);
r0=LD(u32,4,(0u+r2),6261133u);
ST(u32,4,(132u+r4),r0,6261135u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6261142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261148u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6261149u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6261154u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6261161u,6261156u);r4=p;pc=t;goto out;}
L5f89a9:steps+=11;
r1=LD(u32,4,(112u+r4),6261161u);
r6=r0;
r0=LD(u32,4,(116u+r4),6261167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261171u);r4=p;}
r0=LD(u32,4,(172u+r4),6261172u);
ST(u32,4,(72u+r4),r2,6261179u);
r2=LD(u32,4,(176u+r4),6261183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261192u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261198u,6261193u);r4=p;pc=t;goto out;}
L5f89ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261205u,6261200u);r4=p;pc=t;goto out;}
L5f89d5:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261207u);
r1=r0;
r0=LD(u32,4,(8u+r2),6261213u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6261223u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261241u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261247u,6261242u);r4=p;pc=t;goto out;}
L5f89ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261254u,6261249u);r4=p;pc=t;goto out;}
L5f8a06:steps+=10;
r1=LD(u32,4,(112u+r4),6261254u);
r2=LD(u32,4,(180u+r4),6261258u);
ST(u32,4,(188u+r4),r0,6261265u);
r0=LD(u32,4,(116u+r4),6261272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261276u);r4=p;}
r0=LD(u32,4,(180u+r4),6261277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261286u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261292u,6261287u);r4=p;pc=t;goto out;}
L5f8a2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261299u,6261294u);r4=p;pc=t;goto out;}
L5f8a33:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261301u);
r1=r0;
r0=LD(u32,4,(12u+r2),6261307u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6261317u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261335u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261341u,6261336u);r4=p;pc=t;goto out;}
L5f8a5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261348u,6261343u);r4=p;pc=t;goto out;}
L5f8a64:steps+=10;
r1=LD(u32,4,(112u+r4),6261348u);
r2=LD(u32,4,(164u+r4),6261352u);
ST(u32,4,(200u+r4),r0,6261359u);
r0=LD(u32,4,(116u+r4),6261366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261370u);r4=p;}
r0=LD(u32,4,(164u+r4),6261371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261380u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261386u,6261381u);r4=p;pc=t;goto out;}
L5f8a8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261393u,6261388u);r4=p;pc=t;goto out;}
L5f8a91:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261395u);
r1=r0;
r0=LD(u32,4,(16u+r2),6261401u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6261411u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261429u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261435u,6261430u);r4=p;pc=t;goto out;}
L5f8abb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261442u,6261437u);r4=p;pc=t;goto out;}
L5f8ac2:steps+=10;
r1=LD(u32,4,(112u+r4),6261442u);
r2=LD(u32,4,(148u+r4),6261446u);
ST(u32,4,(204u+r4),r0,6261453u);
r0=LD(u32,4,(116u+r4),6261460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261464u);r4=p;}
r0=LD(u32,4,(148u+r4),6261465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261474u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261480u,6261475u);r4=p;pc=t;goto out;}
L5f8ae8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261487u,6261482u);r4=p;pc=t;goto out;}
L5f8aef:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261489u);
r1=r0;
r0=LD(u32,4,(20u+r2),6261495u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6261505u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261521u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261523u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261529u,6261524u);r4=p;pc=t;goto out;}
L5f8b19:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261536u,6261531u);r4=p;pc=t;goto out;}
L5f8b20:steps+=10;
r1=LD(u32,4,(112u+r4),6261536u);
r2=LD(u32,4,(140u+r4),6261540u);
ST(u32,4,(196u+r4),r0,6261547u);
r0=LD(u32,4,(116u+r4),6261554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261558u);r4=p;}
r0=LD(u32,4,(140u+r4),6261559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261568u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261574u,6261569u);r4=p;pc=t;goto out;}
L5f8b46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261581u,6261576u);r4=p;pc=t;goto out;}
L5f8b4d:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261583u);
r1=r0;
r0=LD(u32,4,(24u+r2),6261589u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6261599u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261615u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261617u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261623u,6261618u);r4=p;pc=t;goto out;}
L5f8b77:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261630u,6261625u);r4=p;pc=t;goto out;}
L5f8b7e:steps+=10;
r1=LD(u32,4,(112u+r4),6261630u);
r2=LD(u32,4,(212u+r4),6261634u);
ST(u32,4,(192u+r4),r0,6261641u);
r0=LD(u32,4,(116u+r4),6261648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261652u);r4=p;}
r0=LD(u32,4,(212u+r4),6261653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261662u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261668u,6261663u);r4=p;pc=t;goto out;}
L5f8ba4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261675u,6261670u);r4=p;pc=t;goto out;}
L5f8bab:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),6261677u);
r1=r0;
r0=LD(u32,4,(28u+r2),6261683u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(156u+r4),6261693u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),6261707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261713u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261714u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261720u,6261715u);r4=p;pc=t;goto out;}
L5f8bd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261727u,6261722u);r4=p;pc=t;goto out;}
L5f8bdf:steps+=11;
r1=LD(u32,4,(28u+r4),6261727u);
r2=LD(u32,4,(12u+r5),6261731u);
ST(u32,4,(208u+r4),r0,6261734u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),6261743u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(84u+r4),r0,6261751u);
r0=LD(u32,4,(108u+r4),6261755u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6261761u);
if(zf)goto L5f946c;
L5f8c0b:steps+=12;
r0=LD(u32,4,(132u+r4),6261771u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6261778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6261782u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261787u);r4=p;}
r3=r2;
r2=LD(u32,4,(116u+r4),6261790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261794u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6261795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6261800u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6261809u,6261804u);r4=p;pc=t;goto out;}
L5f8c31:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261810u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6261811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6261812u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261818u,6261813u);r4=p;pc=t;goto out;}
L5f8c3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261825u,6261820u);r4=p;pc=t;goto out;}
L5f8c41:steps+=8;
r1=LD(u32,4,(268u+r4),6261825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6261832u);r4=p;}
ST(u32,4,(28u+r4),r0,6261833u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6261838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6261839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6261840u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6261846u,6261841u);r4=p;pc=t;goto out;}
L5f8c56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6261853u,6261848u);r4=p;pc=t;goto out;}
L5f8c5d:steps+=7;
r2=LD(u32,4,(52u+r4),6261853u);
r1=r0;
r0=LD(u32,4,(0u+r2),6261859u);
r2=LD(u32,4,(124u+r4),6261861u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6261865u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f906d;
L5f8c75:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6261877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f946c;
L5f8c80:steps+=32;
r0=LD(u32,4,(188u+r4),6261888u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6261896u);
r0=LD(u32,4,(200u+r4),6261903u);
ST(u32,4,(140u+r4),r2,6261910u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6261918u);
r0=LD(u32,4,(204u+r4),6261925u);
ST(u32,4,(148u+r4),r2,6261932u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6261940u);
r0=LD(u32,4,(196u+r4),6261947u);
ST(u32,4,(164u+r4),r2,6261954u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6261962u);
r0=LD(u32,4,(192u+r4),6261969u);
ST(u32,4,(180u+r4),r2,6261976u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6261984u);
r0=LD(u32,4,(208u+r4),6261991u);
ST(u32,4,(172u+r4),r2,6261998u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(64u+r4),r0,6262006u);
r0=LD(u32,4,(104u+r4),6262010u);
ST(u32,4,(68u+r4),r2,6262014u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(60u+r4),6262021u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r2,6262036u);
ST(u32,4,(44u+r4),r1,6262040u);
ST(u32,4,(48u+r4),r0,6262044u);
L5f8d20:steps+=15;
r3=LD(u32,4,(48u+r4),6262048u);
r1=LD(u32,4,(140u+r4),6262052u);
{u32 x=LD(u32,4,(56u+r4),6262059u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6262059u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6262072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(136u+r4),6262079u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262086u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6262090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262091u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262097u,6262092u);r4=p;pc=t;goto out;}
L5f8d51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262104u,6262099u);r4=p;pc=t;goto out;}
L5f8d58:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6262104u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6262108u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262115u);r4=p;}
ST(u32,4,(136u+r4),r0,6262116u);
r0=LD(u32,4,(152u+r4),6262123u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6262132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262138u,6262133u);r4=p;pc=t;goto out;}
L5f8d7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262145u,6262140u);r4=p;pc=t;goto out;}
L5f8d81:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6262145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6262149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262157u);r4=p;}
ST(u32,4,(164u+r4),r0,6262158u);
r0=LD(u32,4,(168u+r4),6262165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262173u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262179u,6262174u);r4=p;pc=t;goto out;}
L5f8da3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262186u,6262181u);r4=p;pc=t;goto out;}
L5f8daa:steps+=9;
r1=LD(u32,4,(180u+r4),6262186u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6262193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6262197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6262206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262207u);r4=p;}
ST(u32,4,(44u+r4),r0,6262208u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262217u,6262212u);r4=p;pc=t;goto out;}
L5f8dc9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262224u,6262219u);r4=p;pc=t;goto out;}
L5f8dd0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6262224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6262228u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262235u);r4=p;}
ST(u32,4,(36u+r4),r0,6262236u);
r0=LD(u32,4,(176u+r4),6262240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6262249u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262255u,6262250u);r4=p;pc=t;goto out;}
L5f8def:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262262u,6262257u);r4=p;pc=t;goto out;}
L5f8df6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6262262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6262266u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6262270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6262271u);r4=p;}
ST(u32,4,(44u+r4),r0,6262272u);
r0=LD(u32,4,(72u+r4),6262276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6262280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6262281u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6262287u,6262282u);r4=p;pc=t;goto out;}
L5f8e0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6262294u,6262289u);r4=p;pc=t;goto out;}
L5f8e16:steps+=14;
r2=LD(u32,4,(84u+r4),6262294u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6262300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6262312u);
r0=LD(u32,4,(44u+r4),6262316u);
ST(u32,4,(40u+r4),r6,6262320u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f8ffc;
L5f8e46:steps+=9;
r2=LD(u32,4,(36u+r4),6262342u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6262351u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6262367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f8e74;
L5f8e68:steps+=3;
r2=LD(u32,4,(256u+r4),6262376u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6262383u);
goto L5f8e76;
L5f8e74:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f8e76:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f8fa7;
L5f8e84:steps+=26;
r7=LD(u32,4,(132u+r4),6262404u);
r6=LD(u32,4,(156u+r4),6262411u);
r3=LD(u32,4,(32u+r4),6262418u);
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
r6=LD(u32,4,(28u+r4),6262465u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f8f7e;
L5f8eed:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6262529u);
r6=LD(u16,2,(0u+r1),6262533u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6262555u);
r7=r6;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6262578u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6262592u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6262630u);
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6262649u);
goto L5f8fa3;
L5f8f7e:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6262684u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6262688u);
L5f8fa3:steps+=1;
r6=LD(u32,4,(40u+r4),6262691u);
L5f8fa7:steps+=15;
r2=LD(u32,4,(188u+r4),6262695u);
{u32 x=LD(u32,4,(132u+r4),6262702u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6262702u);}
r1=LD(u32,4,(200u+r4),6262709u);
r2=LD(u32,4,(204u+r4),6262716u);
{u32 x=LD(u32,4,(156u+r4),6262723u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6262723u);}
{u32 x=LD(u32,4,(28u+r4),6262730u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6262730u);}
r1=LD(u32,4,(196u+r4),6262734u);
r2=LD(u32,4,(192u+r4),6262741u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6262748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6262755u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6262755u);}
{u32 x=LD(u32,4,(32u+r4),6262760u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6262760u);}
{u32 x=LD(u32,4,(36u+r4),6262764u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6262764u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6262770u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6262342u;goto out_flags;}goto L5f8e46;}
L5f8ffc:steps+=21;
r0=LD(u32,4,(240u+r4),6262780u);
{u32 x=LD(u32,4,(60u+r4),6262787u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6262787u);}
{u32 x=LD(u32,4,(48u+r4),6262791u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6262791u);}
r0=LD(u32,4,(24u+r4),6262795u);
r1=LD(u32,4,(112u+r4),6262799u);
{u32 x=LD(u32,4,(44u+r4),6262803u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6262803u);}
{u32 x=LD(u32,4,(84u+r4),6262807u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6262807u);}
r2=LD(u32,4,(228u+r4),6262811u);
r0=LD(u32,4,(244u+r4),6262818u);
r1=LD(u32,4,(236u+r4),6262825u);
{u32 x=LD(u32,4,(92u+r4),6262832u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6262832u);}
{u32 x=LD(u32,4,(100u+r4),6262836u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6262836u);}
{u32 x=LD(u32,4,(80u+r4),6262840u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6262840u);}
r2=LD(u32,4,(220u+r4),6262844u);
r0=LD(u32,4,(224u+r4),6262851u);
r1=LD(u32,4,(232u+r4),6262858u);
{u32 x=LD(u32,4,(96u+r4),6262865u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6262865u);}
{u32 x=LD(u32,4,(88u+r4),6262869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6262869u);}
{u32 x=LD(u32,4,(76u+r4),6262873u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6262873u);}
{u32 x=LD(u32,4,(56u+r4),6262877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6262048u;goto out_flags;}goto L5f8d20;}
L5f9068:steps+=1;
goto L5f946c;
L5f906d:steps+=1;
if(((sf^of)|zf))goto L5f946c;
L5f9073:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6262899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f946c;
L5f907e:steps+=32;
r0=LD(u32,4,(188u+r4),6262910u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6262918u);
r0=LD(u32,4,(200u+r4),6262925u);
ST(u32,4,(140u+r4),r2,6262932u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6262940u);
r0=LD(u32,4,(204u+r4),6262947u);
ST(u32,4,(148u+r4),r2,6262954u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6262962u);
r0=LD(u32,4,(196u+r4),6262969u);
ST(u32,4,(164u+r4),r2,6262976u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6262984u);
r0=LD(u32,4,(192u+r4),6262991u);
ST(u32,4,(180u+r4),r2,6262998u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6263006u);
r0=LD(u32,4,(208u+r4),6263013u);
ST(u32,4,(172u+r4),r2,6263020u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6263028u);
r2=LD(u32,4,(104u+r4),6263032u);
ST(u32,4,(64u+r4),r0,6263036u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(60u+r4),6263043u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6263059u);
ST(u32,4,(156u+r4),r2,6263063u);
ST(u32,4,(132u+r4),r1,6263070u);
L5f9125:steps+=15;
r3=LD(u32,4,(132u+r4),6263077u);
r1=LD(u32,4,(136u+r4),6263084u);
{u32 x=LD(u32,4,(56u+r4),6263091u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6263091u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6263104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263111u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),6263114u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263123u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263129u,6263124u);r4=p;pc=t;goto out;}
L5f9159:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263136u,6263131u);r4=p;pc=t;goto out;}
L5f9160:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6263136u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6263140u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263148u);r4=p;}
ST(u32,4,(52u+r4),r0,6263149u);
r0=LD(u32,4,(152u+r4),6263153u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263161u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263167u,6263162u);r4=p;pc=t;goto out;}
L5f917f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263174u,6263169u);r4=p;pc=t;goto out;}
L5f9186:steps+=9;
r1=LD(u32,4,(164u+r4),6263174u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6263181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6263185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263195u);r4=p;}
ST(u32,4,(64u+r4),r0,6263196u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263205u,6263200u);r4=p;pc=t;goto out;}
L5f91a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263212u,6263207u);r4=p;pc=t;goto out;}
L5f91ac:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6263212u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6263216u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263223u);r4=p;}
ST(u32,4,(44u+r4),r0,6263224u);
r0=LD(u32,4,(184u+r4),6263228u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263237u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263243u,6263238u);r4=p;pc=t;goto out;}
L5f91cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263250u,6263245u);r4=p;pc=t;goto out;}
L5f91d2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6263250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6263254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263262u);r4=p;}
ST(u32,4,(44u+r4),r0,6263263u);
r0=LD(u32,4,(176u+r4),6263267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263275u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263281u,6263276u);r4=p;pc=t;goto out;}
L5f91f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263288u,6263283u);r4=p;pc=t;goto out;}
L5f91f8:steps+=9;
r1=LD(u32,4,(68u+r4),6263288u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6263292u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6263296u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6263300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6263301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263302u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263303u);r4=p;}
ST(u32,4,(48u+r4),r0,6263304u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6263313u,6263308u);r4=p;pc=t;goto out;}
L5f9211:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6263320u,6263315u);r4=p;pc=t;goto out;}
L5f9218:steps+=14;
r1=LD(u32,4,(84u+r4),6263320u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6263326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(156u+r4),6263338u);
ST(u32,4,(28u+r4),r6,6263345u);
ST(u32,4,(16u+r4),r2,6263349u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f93fa;
L5f924b:steps+=1;
goto L5f9250;
L5f9250:steps+=9;
r2=LD(u32,4,(32u+r4),6263376u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6263385u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6263401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f927e;
L5f9272:steps+=3;
r2=LD(u32,4,(256u+r4),6263410u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6263417u);
goto L5f9280;
L5f927e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f9280:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f93ab;
L5f928e:steps+=26;
r7=LD(u32,4,(44u+r4),6263438u);
r6=LD(u32,4,(48u+r4),6263442u);
r3=LD(u32,4,(36u+r4),6263446u);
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
r6=LD(u32,4,(40u+r4),6263493u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f9382;
L5f92f1:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6263557u);
r6=LD(u16,2,(0u+r1),6263561u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6263583u);
r7=r6;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6263606u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6263620u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6263658u);
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6263677u);
goto L5f93a7;
L5f9382:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6263712u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6263716u);
L5f93a7:steps+=1;
r6=LD(u32,4,(28u+r4),6263719u);
L5f93ab:steps+=15;
r2=LD(u32,4,(188u+r4),6263723u);
{u32 x=LD(u32,4,(44u+r4),6263730u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6263730u);}
r1=LD(u32,4,(200u+r4),6263734u);
r2=LD(u32,4,(204u+r4),6263741u);
{u32 x=LD(u32,4,(48u+r4),6263748u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6263748u);}
{u32 x=LD(u32,4,(40u+r4),6263752u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6263752u);}
r1=LD(u32,4,(196u+r4),6263756u);
r2=LD(u32,4,(192u+r4),6263763u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6263770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6263777u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6263777u);}
{u32 x=LD(u32,4,(36u+r4),6263782u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6263782u);}
{u32 x=LD(u32,4,(32u+r4),6263786u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6263786u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6263792u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6263376u;goto out_flags;}goto L5f9250;}
L5f93fa:steps+=21;
r0=LD(u32,4,(240u+r4),6263802u);
{u32 x=LD(u32,4,(60u+r4),6263809u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6263809u);}
{u32 x=LD(u32,4,(156u+r4),6263813u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6263813u);}
r0=LD(u32,4,(24u+r4),6263820u);
r1=LD(u32,4,(112u+r4),6263824u);
{u32 x=LD(u32,4,(132u+r4),6263828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6263828u);}
{u32 x=LD(u32,4,(84u+r4),6263835u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6263835u);}
r2=LD(u32,4,(228u+r4),6263839u);
r0=LD(u32,4,(244u+r4),6263846u);
r1=LD(u32,4,(236u+r4),6263853u);
{u32 x=LD(u32,4,(92u+r4),6263860u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6263860u);}
{u32 x=LD(u32,4,(100u+r4),6263864u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6263864u);}
{u32 x=LD(u32,4,(80u+r4),6263868u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6263868u);}
r2=LD(u32,4,(220u+r4),6263872u);
r0=LD(u32,4,(224u+r4),6263879u);
r1=LD(u32,4,(232u+r4),6263886u);
{u32 x=LD(u32,4,(96u+r4),6263893u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6263893u);}
{u32 x=LD(u32,4,(88u+r4),6263897u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6263897u);}
{u32 x=LD(u32,4,(76u+r4),6263901u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6263901u);}
{u32 x=LD(u32,4,(56u+r4),6263905u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6263077u;goto out_flags;}goto L5f9125;}
L5f946c:steps+=4;
r0=LD(u32,4,(260u+r4),6263916u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6263923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6263927u);
if(zf)goto L5f9ccb;
L5f9481:steps+=12;
r0=LD(u32,4,(52u+r4),6263937u);
r7=LD(u32,4,(4u+r0),6263941u);
r6=LD(u32,4,(0u+r0),6263944u);
r3=LD(u32,4,(128u+r4),6263946u);
r0=LD(u32,4,(4u+r3),6263953u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263960u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6263961u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6263966u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6263973u,6263968u);r4=p;pc=t;goto out;}
L5f94a5:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(260u+r4),r0,6263977u);
r0=LD(u32,4,(0u+r3),6263984u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6263989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263990u);r4=p;}
r0=LD(u32,4,(268u+r4),6263991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6263998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6263999u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264005u,6264000u);r4=p;pc=t;goto out;}
L5f94c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264012u,6264007u);r4=p;pc=t;goto out;}
L5f94cc:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r4),6264014u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6264023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6264023u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6264025u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264036u,6264031u);r4=p;pc=t;goto out;}
L5f94e4:steps+=5;
r1=r0;
r0=LD(u32,4,(124u+r4),6264038u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f98e0;
L5f94f4:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6264052u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9ccb;
L5f94ff:steps+=32;
r0=LD(u32,4,(188u+r4),6264063u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6264071u);
r0=LD(u32,4,(200u+r4),6264078u);
ST(u32,4,(140u+r4),r2,6264085u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6264093u);
r0=LD(u32,4,(204u+r4),6264100u);
ST(u32,4,(148u+r4),r2,6264107u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6264115u);
r0=LD(u32,4,(196u+r4),6264122u);
ST(u32,4,(164u+r4),r2,6264129u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6264137u);
r0=LD(u32,4,(192u+r4),6264144u);
ST(u32,4,(180u+r4),r2,6264151u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6264159u);
r0=LD(u32,4,(208u+r4),6264166u);
ST(u32,4,(172u+r4),r2,6264173u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6264187u);
r1=LD(u32,4,(60u+r4),6264191u);
ST(u32,4,(68u+r4),r2,6264195u);
r2=LD(u32,4,(104u+r4),6264199u);
ST(u32,4,(64u+r4),r0,6264203u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6264216u);
ST(u32,4,(32u+r4),r1,6264220u);
L5f95a0:steps+=15;
r3=LD(u32,4,(32u+r4),6264224u);
{u32 x=LD(u32,4,(56u+r4),6264228u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6264228u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6264241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(140u+r4),6264248u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264255u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),6264258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264265u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264267u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264273u,6264268u);r4=p;pc=t;goto out;}
L5f95d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264280u,6264275u);r4=p;pc=t;goto out;}
L5f95d8:steps+=9;
r1=LD(u32,4,(148u+r4),6264280u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6264287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6264291u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264301u);r4=p;}
ST(u32,4,(140u+r4),r0,6264302u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264314u,6264309u);r4=p;pc=t;goto out;}
L5f95fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264321u,6264316u);r4=p;pc=t;goto out;}
L5f9601:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6264321u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6264325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264332u);r4=p;}
ST(u32,4,(112u+r4),r0,6264333u);
r0=LD(u32,4,(168u+r4),6264337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264345u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264346u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264352u,6264347u);r4=p;pc=t;goto out;}
L5f9620:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264359u,6264354u);r4=p;pc=t;goto out;}
L5f9627:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6264359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6264363u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264371u);r4=p;}
ST(u32,4,(52u+r4),r0,6264372u);
r0=LD(u32,4,(184u+r4),6264376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264384u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264390u,6264385u);r4=p;pc=t;goto out;}
L5f9646:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264397u,6264392u);r4=p;pc=t;goto out;}
L5f964d:steps+=9;
r1=LD(u32,4,(172u+r4),6264397u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6264404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6264408u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6264418u);r4=p;}
ST(u32,4,(64u+r4),r0,6264419u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264428u,6264423u);r4=p;pc=t;goto out;}
L5f966c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264435u,6264430u);r4=p;pc=t;goto out;}
L5f9673:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6264435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6264439u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6264443u);r4=p;}
ST(u32,4,(44u+r4),r0,6264444u);
r0=LD(u32,4,(72u+r4),6264448u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6264452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6264453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6264454u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6264460u,6264455u);r4=p;pc=t;goto out;}
L5f968c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6264467u,6264462u);r4=p;pc=t;goto out;}
L5f9693:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6264469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6264473u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(28u+r4),6264485u);
ST(u32,4,(36u+r4),r6,6264489u);
ST(u32,4,(16u+r4),r1,6264493u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f986d;
L5f96c3:steps+=9;
r2=LD(u32,4,(40u+r4),6264515u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6264524u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6264540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f96f1;
L5f96e5:steps+=3;
r2=LD(u32,4,(256u+r4),6264549u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6264556u);
goto L5f96f3;
L5f96f1:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f96f3:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f981e;
L5f9701:steps+=26;
r7=LD(u32,4,(124u+r4),6264577u);
r6=LD(u32,4,(108u+r4),6264581u);
r3=LD(u32,4,(48u+r4),6264585u);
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
r6=LD(u32,4,(44u+r4),6264632u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f97f5;
L5f9764:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6264696u);
r6=LD(u16,2,(0u+r1),6264700u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6264722u);
r7=r6;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6264745u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),6264759u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6264797u);
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6264816u);
goto L5f981a;
L5f97f5:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6264851u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6264855u);
L5f981a:steps+=1;
r6=LD(u32,4,(36u+r4),6264858u);
L5f981e:steps+=15;
r2=LD(u32,4,(188u+r4),6264862u);
{u32 x=LD(u32,4,(124u+r4),6264869u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6264869u);}
r1=LD(u32,4,(200u+r4),6264873u);
r2=LD(u32,4,(204u+r4),6264880u);
{u32 x=LD(u32,4,(108u+r4),6264887u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6264887u);}
{u32 x=LD(u32,4,(44u+r4),6264891u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6264891u);}
r1=LD(u32,4,(196u+r4),6264895u);
r2=LD(u32,4,(192u+r4),6264902u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6264909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6264916u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6264916u);}
{u32 x=LD(u32,4,(48u+r4),6264921u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6264921u);}
{u32 x=LD(u32,4,(40u+r4),6264925u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6264925u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6264931u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6264515u;goto out_flags;}goto L5f96c3;}
L5f986d:steps+=21;
r0=LD(u32,4,(240u+r4),6264941u);
{u32 x=LD(u32,4,(60u+r4),6264948u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6264948u);}
{u32 x=LD(u32,4,(32u+r4),6264952u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6264952u);}
r0=LD(u32,4,(20u+r4),6264956u);
r1=LD(u32,4,(112u+r4),6264960u);
{u32 x=LD(u32,4,(28u+r4),6264964u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6264964u);}
{u32 x=LD(u32,4,(84u+r4),6264968u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6264968u);}
r2=LD(u32,4,(228u+r4),6264972u);
r0=LD(u32,4,(244u+r4),6264979u);
r1=LD(u32,4,(236u+r4),6264986u);
{u32 x=LD(u32,4,(92u+r4),6264993u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6264993u);}
{u32 x=LD(u32,4,(100u+r4),6264997u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6264997u);}
{u32 x=LD(u32,4,(80u+r4),6265001u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6265001u);}
r2=LD(u32,4,(220u+r4),6265005u);
r0=LD(u32,4,(224u+r4),6265012u);
r1=LD(u32,4,(232u+r4),6265019u);
{u32 x=LD(u32,4,(96u+r4),6265026u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6265026u);}
{u32 x=LD(u32,4,(88u+r4),6265030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6265030u);}
{u32 x=LD(u32,4,(76u+r4),6265034u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6265034u);}
{u32 x=LD(u32,4,(56u+r4),6265038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6264224u;goto out_flags;}goto L5f95a0;}
L5f98d9:steps+=6;
{u32 x=LD(u32,4,r4,6265049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6265050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6265051u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6265054u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6265055u);r4+=4;goto out;}
L5f98e0:steps+=1;
if(((sf^of)|zf))goto L5f9ccb;
L5f98e6:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6265062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9ccb;
L5f98f1:steps+=32;
r0=LD(u32,4,(188u+r4),6265073u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6265081u);
r0=LD(u32,4,(200u+r4),6265088u);
ST(u32,4,(140u+r4),r2,6265095u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6265103u);
r0=LD(u32,4,(204u+r4),6265110u);
ST(u32,4,(148u+r4),r2,6265117u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6265125u);
r0=LD(u32,4,(196u+r4),6265132u);
ST(u32,4,(164u+r4),r2,6265139u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6265147u);
r0=LD(u32,4,(192u+r4),6265154u);
ST(u32,4,(180u+r4),r2,6265161u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6265169u);
r0=LD(u32,4,(208u+r4),6265176u);
ST(u32,4,(172u+r4),r2,6265183u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6265191u);
r2=LD(u32,4,(104u+r4),6265195u);
ST(u32,4,(64u+r4),r0,6265199u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(60u+r4),6265206u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6265222u);
ST(u32,4,(32u+r4),r2,6265226u);
ST(u32,4,(28u+r4),r1,6265230u);
L5f9992:steps+=15;
r3=LD(u32,4,(28u+r4),6265234u);
r1=LD(u32,4,(136u+r4),6265238u);
{u32 x=LD(u32,4,(56u+r4),6265245u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6265245u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6265258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265265u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),6265268u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6265276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6265277u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265283u,6265278u);r4=p;pc=t;goto out;}
L5f99c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265290u,6265285u);r4=p;pc=t;goto out;}
L5f99ca:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6265290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6265294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265302u);r4=p;}
ST(u32,4,(132u+r4),r0,6265303u);
r0=LD(u32,4,(152u+r4),6265310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6265317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6265318u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265324u,6265319u);r4=p;pc=t;goto out;}
L5f99ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265331u,6265326u);r4=p;pc=t;goto out;}
L5f99f3:steps+=9;
r1=LD(u32,4,(164u+r4),6265331u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6265338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6265342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265350u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6265351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6265352u);r4=p;}
ST(u32,4,(124u+r4),r0,6265353u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265362u,6265357u);r4=p;pc=t;goto out;}
L5f9a12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265369u,6265364u);r4=p;pc=t;goto out;}
L5f9a19:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6265369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6265373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265380u);r4=p;}
ST(u32,4,(48u+r4),r0,6265381u);
r0=LD(u32,4,(184u+r4),6265385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6265393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6265394u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265400u,6265395u);r4=p;pc=t;goto out;}
L5f9a38:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265407u,6265402u);r4=p;pc=t;goto out;}
L5f9a3f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6265407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6265411u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265419u);r4=p;}
ST(u32,4,(56u+r4),r0,6265420u);
r0=LD(u32,4,(176u+r4),6265424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6265431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6265432u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265438u,6265433u);r4=p;pc=t;goto out;}
L5f9a5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265445u,6265440u);r4=p;pc=t;goto out;}
L5f9a65:steps+=9;
r1=LD(u32,4,(68u+r4),6265445u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6265449u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6265453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6265457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6265458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6265459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6265460u);r4=p;}
ST(u32,4,(56u+r4),r0,6265461u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6265470u,6265465u);r4=p;pc=t;goto out;}
L5f9a7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6265477u,6265472u);r4=p;pc=t;goto out;}
L5f9a85:steps+=14;
r1=LD(u32,4,(84u+r4),6265477u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6265483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(32u+r4),6265495u);
ST(u32,4,(36u+r4),r6,6265499u);
ST(u32,4,(104u+r4),r2,6265503u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9c5f;
L5f9ab5:steps+=9;
r2=LD(u32,4,(40u+r4),6265525u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6265534u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6265550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f9ae3;
L5f9ad7:steps+=3;
r2=LD(u32,4,(256u+r4),6265559u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6265566u);
goto L5f9ae5;
L5f9ae3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f9ae5:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f9c10;
L5f9af3:steps+=26;
r7=LD(u32,4,(124u+r4),6265587u);
r6=LD(u32,4,(108u+r4),6265591u);
r3=LD(u32,4,(48u+r4),6265595u);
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
r6=LD(u32,4,(44u+r4),6265642u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5f9be7;
L5f9b56:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(104u+r4),6265706u);
r6=LD(u16,2,(0u+r1),6265710u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6265732u);
r7=r6;
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6265755u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),6265769u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(104u+r4),6265807u);
{u32 x=r7,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r2),((r7>>0)&65535u),6265826u);
goto L5f9c0c;
L5f9be7:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(104u+r4),6265861u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6265865u);
L5f9c0c:steps+=1;
r6=LD(u32,4,(36u+r4),6265868u);
L5f9c10:steps+=15;
r2=LD(u32,4,(188u+r4),6265872u);
{u32 x=LD(u32,4,(124u+r4),6265879u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6265879u);}
r1=LD(u32,4,(200u+r4),6265883u);
r2=LD(u32,4,(204u+r4),6265890u);
{u32 x=LD(u32,4,(108u+r4),6265897u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6265897u);}
{u32 x=LD(u32,4,(44u+r4),6265901u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6265901u);}
r1=LD(u32,4,(196u+r4),6265905u);
r2=LD(u32,4,(192u+r4),6265912u);
{u32 x=r6,y=(LD(u32,4,(208u+r4),6265919u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(104u+r4),6265926u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6265926u);}
{u32 x=LD(u32,4,(48u+r4),6265931u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6265931u);}
{u32 x=LD(u32,4,(40u+r4),6265935u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6265935u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6265941u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6265525u;goto out_flags;}goto L5f9ab5;}
L5f9c5f:steps+=21;
r0=LD(u32,4,(240u+r4),6265951u);
{u32 x=LD(u32,4,(60u+r4),6265958u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6265958u);}
{u32 x=LD(u32,4,(32u+r4),6265962u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6265962u);}
r0=LD(u32,4,(20u+r4),6265966u);
r1=LD(u32,4,(112u+r4),6265970u);
{u32 x=LD(u32,4,(28u+r4),6265974u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6265974u);}
{u32 x=LD(u32,4,(84u+r4),6265978u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6265978u);}
r2=LD(u32,4,(228u+r4),6265982u);
r0=LD(u32,4,(244u+r4),6265989u);
r1=LD(u32,4,(236u+r4),6265996u);
{u32 x=LD(u32,4,(92u+r4),6266003u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6266003u);}
{u32 x=LD(u32,4,(100u+r4),6266007u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6266007u);}
{u32 x=LD(u32,4,(80u+r4),6266011u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6266011u);}
r2=LD(u32,4,(220u+r4),6266015u);
r0=LD(u32,4,(224u+r4),6266022u);
r1=LD(u32,4,(232u+r4),6266029u);
{u32 x=LD(u32,4,(96u+r4),6266036u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6266036u);}
{u32 x=LD(u32,4,(88u+r4),6266040u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6266040u);}
{u32 x=LD(u32,4,(76u+r4),6266044u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6266044u);}
{u32 x=LD(u32,4,(56u+r4),6266048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6265234u;goto out_flags;}goto L5f9992;}
L5f9ccb:steps+=6;
{u32 x=LD(u32,4,r4,6266059u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6266060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6266061u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6266064u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6266065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5f9ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6266080u:goto L5f9ce0;
case 6266163u:goto L5f9d33;
case 6266171u:goto L5f9d3b;
case 6266179u:goto L5f9d43;
case 6266196u:goto L5f9d54;
case 6266204u:goto L5f9d5c;
case 6266212u:goto L5f9d64;
case 6266252u:goto L5f9d8c;
case 6266295u:goto L5f9db7;
case 6266326u:goto L5f9dd6;
case 6266333u:goto L5f9ddd;
case 6266363u:goto L5f9dfb;
case 6266370u:goto L5f9e02;
case 6266400u:goto L5f9e20;
case 6266407u:goto L5f9e27;
case 6266437u:goto L5f9e45;
case 6266444u:goto L5f9e4c;
case 6266474u:goto L5f9e6a;
case 6266481u:goto L5f9e71;
case 6266511u:goto L5f9e8f;
case 6266518u:goto L5f9e96;
case 6266548u:goto L5f9eb4;
case 6266555u:goto L5f9ebb;
case 6266611u:goto L5f9ef3;
case 6266618u:goto L5f9efa;
case 6266647u:goto L5f9f17;
case 6266684u:goto L5f9f3c;
case 6266691u:goto L5f9f43;
case 6266746u:goto L5f9f7a;
case 6266753u:goto L5f9f81;
case 6266803u:goto L5f9fb3;
case 6266810u:goto L5f9fba;
case 6266863u:goto L5f9fef;
case 6266870u:goto L5f9ff6;
case 6266923u:goto L5fa02b;
case 6266930u:goto L5fa032;
case 6266980u:goto L5fa064;
case 6266987u:goto L5fa06b;
case 6267037u:goto L5fa09d;
case 6267044u:goto L5fa0a4;
case 6267079u:goto L5fa0c7;
case 6267119u:goto L5fa0ef;
case 6267126u:goto L5fa0f6;
case 6267171u:goto L5fa123;
case 6267178u:goto L5fa12a;
case 6267216u:goto L5fa150;
case 6267223u:goto L5fa157;
case 6267268u:goto L5fa184;
case 6267275u:goto L5fa18b;
case 6267313u:goto L5fa1b1;
case 6267320u:goto L5fa1b8;
case 6267365u:goto L5fa1e5;
case 6267372u:goto L5fa1ec;
case 6267410u:goto L5fa212;
case 6267417u:goto L5fa219;
case 6267462u:goto L5fa246;
case 6267469u:goto L5fa24d;
case 6267507u:goto L5fa273;
case 6267514u:goto L5fa27a;
case 6267559u:goto L5fa2a7;
case 6267566u:goto L5fa2ae;
case 6267604u:goto L5fa2d4;
case 6267611u:goto L5fa2db;
case 6267656u:goto L5fa308;
case 6267663u:goto L5fa30f;
case 6267713u:goto L5fa341;
case 6267748u:goto L5fa364;
case 6267757u:goto L5fa36d;
case 6267764u:goto L5fa374;
case 6267786u:goto L5fa38a;
case 6267793u:goto L5fa391;
case 6267820u:goto L5fa3ac;
case 6267831u:goto L5fa3b7;
case 6267984u:goto L5fa450;
case 6268032u:goto L5fa480;
case 6268039u:goto L5fa487;
case 6268070u:goto L5fa4a6;
case 6268077u:goto L5fa4ad;
case 6268111u:goto L5fa4cf;
case 6268118u:goto L5fa4d6;
case 6268152u:goto L5fa4f8;
case 6268159u:goto L5fa4ff;
case 6268190u:goto L5fa51e;
case 6268197u:goto L5fa525;
case 6268225u:goto L5fa541;
case 6268232u:goto L5fa548;
case 6268282u:goto L5fa57a;
case 6268320u:goto L5fa5a0;
case 6268341u:goto L5fa5b5;
case 6268350u:goto L5fa5be;
case 6268378u:goto L5fa5da;
case 6268391u:goto L5fa5e7;
case 6268399u:goto L5fa5ef;
case 6268406u:goto L5fa5f6;
case 6268420u:goto L5fa604;
case 6268428u:goto L5fa60c;
case 6268441u:goto L5fa619;
case 6268454u:goto L5fa626;
case 6268462u:goto L5fa62e;
case 6268479u:goto L5fa63f;
case 6268489u:goto L5fa649;
case 6268491u:goto L5fa64b;
case 6268725u:goto L5fa735;
case 6268863u:goto L5fa7bf;
case 6269009u:goto L5fa851;
case 6269122u:goto L5fa8c2;
case 6269158u:goto L5fa8e6;
case 6269258u:goto L5fa94a;
case 6269265u:goto L5fa951;
case 6269392u:goto L5fa9d0;
case 6269397u:goto L5fa9d5;
case 6269403u:goto L5fa9db;
case 6269414u:goto L5fa9e6;
case 6269568u:goto L5faa80;
case 6269619u:goto L5faab3;
case 6269626u:goto L5faaba;
case 6269657u:goto L5faad9;
case 6269664u:goto L5faae0;
case 6269698u:goto L5fab02;
case 6269705u:goto L5fab09;
case 6269739u:goto L5fab2b;
case 6269746u:goto L5fab32;
case 6269777u:goto L5fab51;
case 6269784u:goto L5fab58;
case 6269809u:goto L5fab71;
case 6269816u:goto L5fab78;
case 6269869u:goto L5fabad;
case 6269904u:goto L5fabd0;
case 6269922u:goto L5fabe2;
case 6269931u:goto L5fabeb;
case 6269962u:goto L5fac0a;
case 6269975u:goto L5fac17;
case 6269983u:goto L5fac1f;
case 6269990u:goto L5fac26;
case 6270004u:goto L5fac34;
case 6270012u:goto L5fac3c;
case 6270025u:goto L5fac49;
case 6270038u:goto L5fac56;
case 6270046u:goto L5fac5e;
case 6270063u:goto L5fac6f;
case 6270073u:goto L5fac79;
case 6270075u:goto L5fac7b;
case 6270312u:goto L5fad68;
case 6270450u:goto L5fadf2;
case 6270596u:goto L5fae84;
case 6270709u:goto L5faef5;
case 6270745u:goto L5faf19;
case 6270842u:goto L5faf7a;
case 6270849u:goto L5faf81;
case 6270976u:goto L5fb000;
case 6270997u:goto L5fb015;
case 6271037u:goto L5fb03d;
case 6271063u:goto L5fb057;
case 6271070u:goto L5fb05e;
case 6271102u:goto L5fb07e;
case 6271121u:goto L5fb091;
case 6271132u:goto L5fb09c;
case 6271292u:goto L5fb13c;
case 6271340u:goto L5fb16c;
case 6271347u:goto L5fb173;
case 6271381u:goto L5fb195;
case 6271388u:goto L5fb19c;
case 6271422u:goto L5fb1be;
case 6271429u:goto L5fb1c5;
case 6271463u:goto L5fb1e7;
case 6271470u:goto L5fb1ee;
case 6271501u:goto L5fb20d;
case 6271508u:goto L5fb214;
case 6271533u:goto L5fb22d;
case 6271540u:goto L5fb234;
case 6271590u:goto L5fb266;
case 6271617u:goto L5fb281;
case 6271638u:goto L5fb296;
case 6271647u:goto L5fb29f;
case 6271675u:goto L5fb2bb;
case 6271688u:goto L5fb2c8;
case 6271696u:goto L5fb2d0;
case 6271703u:goto L5fb2d7;
case 6271717u:goto L5fb2e5;
case 6271725u:goto L5fb2ed;
case 6271738u:goto L5fb2fa;
case 6271751u:goto L5fb307;
case 6271759u:goto L5fb30f;
case 6271776u:goto L5fb320;
case 6271786u:goto L5fb32a;
case 6271788u:goto L5fb32c;
case 6272021u:goto L5fb415;
case 6272156u:goto L5fb49c;
case 6272305u:goto L5fb531;
case 6272418u:goto L5fb5a2;
case 6272454u:goto L5fb5c6;
case 6272557u:goto L5fb62d;
case 6272564u:goto L5fb634;
case 6272689u:goto L5fb6b1;
case 6272696u:goto L5fb6b8;
case 6272702u:goto L5fb6be;
case 6272713u:goto L5fb6c9;
case 6272880u:goto L5fb770;
case 6272928u:goto L5fb7a0;
case 6272935u:goto L5fb7a7;
case 6272969u:goto L5fb7c9;
case 6272976u:goto L5fb7d0;
case 6273013u:goto L5fb7f5;
case 6273020u:goto L5fb7fc;
case 6273054u:goto L5fb81e;
case 6273061u:goto L5fb825;
case 6273092u:goto L5fb844;
case 6273099u:goto L5fb84b;
case 6273124u:goto L5fb864;
case 6273131u:goto L5fb86b;
case 6273181u:goto L5fb89d;
case 6273205u:goto L5fb8b5;
case 6273226u:goto L5fb8ca;
case 6273235u:goto L5fb8d3;
case 6273261u:goto L5fb8ed;
case 6273274u:goto L5fb8fa;
case 6273282u:goto L5fb902;
case 6273289u:goto L5fb909;
case 6273303u:goto L5fb917;
case 6273311u:goto L5fb91f;
case 6273328u:goto L5fb930;
case 6273348u:goto L5fb944;
case 6273359u:goto L5fb94f;
case 6273374u:goto L5fb95e;
case 6273392u:goto L5fb970;
case 6273400u:goto L5fb978;
case 6273630u:goto L5fba5e;
case 6273749u:goto L5fbad5;
case 6273901u:goto L5fbb6d;
case 6274014u:goto L5fbbde;
case 6274050u:goto L5fbc02;
case 6274150u:goto L5fbc66;
case 6274157u:goto L5fbc6d;
case 6274282u:goto L5fbcea;
default:goto out_flags;}
L5f9ce0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6266080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6266092u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,6266097u);
r0=LD(u32,4,(20u+r5),6266104u);
r1=LD(u32,4,(16u+r0),6266107u);
r2=LD(u32,4,(20u+r0),6266110u);
r0=LD(u32,4,(0u+r0),6266113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266115u);r4=p;}
ST(u32,4,(52u+r4),r0,6266116u);
r0=LD(u32,4,(8u+r5),6266120u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266123u);r4=p;}
r6=LD(u32,4,(4u+r0),6266124u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6266127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r1,6266130u);
r1=(32u+r0);
ST(u32,4,(116u+r4),r2,6266140u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6266147u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r1,6266150u);
ST(u32,4,(164u+r4),r2,6266154u);
if(((sf^of)|zf))goto L5f9d3b;
L5f9d33:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(76u+r4),r0,6266167u);
L5f9d3b:steps+=3;
r0=LD(u32,4,(4u+r1),6266171u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6266174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9d54;
L5f9d43:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(76u+r4),r1,6266183u);
r2=r0;
ST(u32,4,(164u+r4),r0,6266189u);
L5f9d54:steps+=3;
r0=LD(u32,4,(4u+r7),6266196u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6266199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f9d64;
L5f9d5c:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(76u+r4),r0,6266208u);
L5f9d64:steps+=10;
r0=LD(u32,4,(4u+r7),6266212u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6266221u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,6266238u);
ST(u32,4,(84u+r4),r2,6266242u);
if(zf)goto L5fbcea;
L5f9d8c:steps+=13;
r1=LD(u32,4,(76u+r4),6266252u);
r1=LD(u32,4,(4u+r1),6266256u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6266268u);
r1=LD(u32,4,(4u+r7),6266275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266282u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6266283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6266288u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6266295u,6266290u);r4=p;pc=t;goto out;}
L5f9db7:steps+=13;
r1=LD(u32,4,(0u+r7),6266295u);
r3=r2;
r2=LD(u32,4,(164u+r4),6266299u);
r6=r0;
r0=LD(u32,4,(0u+r2),6266308u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266310u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266316u);r4=p;}
ST(u32,4,(32u+r4),r1,6266317u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266326u,6266321u);r4=p;pc=t;goto out;}
L5f9dd6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266333u,6266328u);r4=p;pc=t;goto out;}
L5f9ddd:steps+=10;
ST(u32,4,(260u+r4),r0,6266333u);
r0=LD(u32,4,(164u+r4),6266340u);
r0=LD(u32,4,(8u+r0),6266347u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6266350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266353u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266357u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266363u,6266358u);r4=p;pc=t;goto out;}
L5f9dfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266370u,6266365u);r4=p;pc=t;goto out;}
L5f9e02:steps+=10;
r1=LD(u32,4,(164u+r4),6266370u);
ST(u32,4,(264u+r4),r0,6266377u);
r0=LD(u32,4,(12u+r1),6266384u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6266387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266390u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266392u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266394u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266400u,6266395u);r4=p;pc=t;goto out;}
L5f9e20:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266407u,6266402u);r4=p;pc=t;goto out;}
L5f9e27:steps+=10;
r2=LD(u32,4,(164u+r4),6266407u);
ST(u32,4,(252u+r4),r0,6266414u);
r0=LD(u32,4,(16u+r2),6266421u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6266424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266427u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266431u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266437u,6266432u);r4=p;pc=t;goto out;}
L5f9e45:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266444u,6266439u);r4=p;pc=t;goto out;}
L5f9e4c:steps+=10;
ST(u32,4,(248u+r4),r0,6266444u);
r0=LD(u32,4,(164u+r4),6266451u);
r0=LD(u32,4,(20u+r0),6266458u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6266461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266464u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266468u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266474u,6266469u);r4=p;pc=t;goto out;}
L5f9e6a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266481u,6266476u);r4=p;pc=t;goto out;}
L5f9e71:steps+=10;
r1=LD(u32,4,(164u+r4),6266481u);
ST(u32,4,(268u+r4),r0,6266488u);
r0=LD(u32,4,(24u+r1),6266495u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6266498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266503u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266505u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266511u,6266506u);r4=p;pc=t;goto out;}
L5f9e8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266518u,6266513u);r4=p;pc=t;goto out;}
L5f9e96:steps+=10;
r2=LD(u32,4,(164u+r4),6266518u);
ST(u32,4,(256u+r4),r0,6266525u);
r0=LD(u32,4,(28u+r2),6266532u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6266535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266538u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266542u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266548u,6266543u);r4=p;pc=t;goto out;}
L5f9eb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266555u,6266550u);r4=p;pc=t;goto out;}
L5f9ebb:steps+=18;
ST(u32,4,(272u+r4),r0,6266555u);
r0=LD(u32,4,(76u+r4),6266562u);
r0=LD(u32,4,(4u+r0),6266566u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6266569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(260u+r4),6266575u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266584u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266586u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266590u);r4=p;}
ST(u32,4,(104u+r4),r1,6266591u);
ST(u32,4,(108u+r4),r3,6266595u);
ST(u32,4,(164u+r4),r2,6266599u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266611u,6266606u);r4=p;pc=t;goto out;}
L5f9ef3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266618u,6266613u);r4=p;pc=t;goto out;}
L5f9efa:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6266618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6266622u);
r1=LD(u32,4,(0u+r1),6266626u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r0,6266630u);
ST(u32,4,(80u+r4),r1,6266637u);
if(zf)goto L5fbcea;
L5f9f17:steps+=13;
r0=LD(u32,4,(68u+r4),6266647u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6266654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266658u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,6266661u);
r2=LD(u32,4,(152u+r4),6266665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6266674u);r4=p;}
ST(u32,4,(112u+r4),r3,6266675u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266684u,6266679u);r4=p;pc=t;goto out;}
L5f9f3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266691u,6266686u);r4=p;pc=t;goto out;}
L5f9f43:steps+=15;
r1=LD(u32,4,(8u+r7),6266691u);
r6=r0;
r0=LD(u32,4,(264u+r4),6266696u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6266703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r1,6266707u);
r1=LD(u32,4,(100u+r4),6266711u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266719u);r4=p;}
ST(u32,4,(216u+r4),r6,6266720u);
ST(u32,4,(200u+r4),r0,6266727u);
ST(u32,4,(204u+r4),r2,6266734u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266746u,6266741u);r4=p;pc=t;goto out;}
L5f9f7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266753u,6266748u);r4=p;pc=t;goto out;}
L5f9f81:steps+=14;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6266753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6266757u);
ST(u32,4,(124u+r4),r0,6266760u);
r0=LD(u32,4,(252u+r4),6266764u);
ST(u32,4,(40u+r4),r1,6266771u);
r1=LD(u32,4,(100u+r4),6266775u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266781u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266783u);r4=p;}
ST(u32,4,(208u+r4),r0,6266784u);
ST(u32,4,(212u+r4),r2,6266791u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266803u,6266798u);r4=p;pc=t;goto out;}
L5f9fb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266810u,6266805u);r4=p;pc=t;goto out;}
L5f9fba:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6266810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6266814u);
ST(u32,4,(132u+r4),r0,6266817u);
r0=LD(u32,4,(248u+r4),6266824u);
ST(u32,4,(44u+r4),r1,6266831u);
r1=LD(u32,4,(100u+r4),6266835u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266841u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266843u);r4=p;}
ST(u32,4,(192u+r4),r0,6266844u);
ST(u32,4,(196u+r4),r2,6266851u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266863u,6266858u);r4=p;pc=t;goto out;}
L5f9fef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266870u,6266865u);r4=p;pc=t;goto out;}
L5f9ff6:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6266870u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6266874u);
ST(u32,4,(140u+r4),r0,6266877u);
r0=LD(u32,4,(268u+r4),6266884u);
ST(u32,4,(48u+r4),r1,6266891u);
r1=LD(u32,4,(100u+r4),6266895u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266903u);r4=p;}
ST(u32,4,(184u+r4),r0,6266904u);
ST(u32,4,(188u+r4),r2,6266911u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266923u,6266918u);r4=p;pc=t;goto out;}
L5fa02b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266930u,6266925u);r4=p;pc=t;goto out;}
L5fa032:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6266930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6266934u);
ST(u32,4,(112u+r4),r0,6266937u);
r0=LD(u32,4,(256u+r4),6266941u);
ST(u32,4,(72u+r4),r1,6266948u);
r1=LD(u32,4,(100u+r4),6266952u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6266957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6266958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6266959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6266960u);r4=p;}
ST(u32,4,(256u+r4),r0,6266961u);
ST(u32,4,(260u+r4),r2,6266968u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6266980u,6266975u);r4=p;pc=t;goto out;}
L5fa064:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6266987u,6266982u);r4=p;pc=t;goto out;}
L5fa06b:steps+=14;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6266987u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6266991u);
r7=LD(u32,4,(28u+r7),6266995u);
ST(u32,4,(108u+r4),r0,6266998u);
r0=LD(u32,4,(272u+r4),6267002u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267013u);r4=p;}
ST(u32,4,(248u+r4),r0,6267014u);
ST(u32,4,(252u+r4),r2,6267021u);
ST(u32,4,(80u+r4),r7,6267028u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267037u,6267032u);r4=p;pc=t;goto out;}
L5fa09d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267044u,6267039u);r4=p;pc=t;goto out;}
L5fa0a4:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6267046u);
r0=LD(u32,4,(80u+r4),6267053u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),6267057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267066u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6267067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6267072u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6267079u,6267074u);r4=p;pc=t;goto out;}
L5fa0c7:steps+=11;
r1=LD(u32,4,(188u+r4),6267079u);
ST(u32,4,(148u+r4),r2,6267086u);
r2=LD(u32,4,(92u+r4),6267093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267097u);r4=p;}
r2=LD(u32,4,(188u+r4),6267098u);
r7=r0;
r0=LD(u32,4,(92u+r4),6267107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267113u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267119u,6267114u);r4=p;pc=t;goto out;}
L5fa0ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267126u,6267121u);r4=p;pc=t;goto out;}
L5fa0f6:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267128u);
r1=r0;
r0=LD(u32,4,(8u+r2),6267134u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6267144u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267165u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267171u,6267166u);r4=p;pc=t;goto out;}
L5fa123:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267178u,6267173u);r4=p;pc=t;goto out;}
L5fa12a:steps+=10;
r1=LD(u32,4,(88u+r4),6267178u);
ST(u32,4,(224u+r4),r0,6267182u);
r0=LD(u32,4,(92u+r4),6267189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267193u);r4=p;}
r2=LD(u32,4,(200u+r4),6267194u);
r0=LD(u32,4,(196u+r4),6267201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267210u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267216u,6267211u);r4=p;pc=t;goto out;}
L5fa150:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267223u,6267218u);r4=p;pc=t;goto out;}
L5fa157:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267225u);
r1=r0;
r0=LD(u32,4,(12u+r2),6267231u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6267241u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267262u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267268u,6267263u);r4=p;pc=t;goto out;}
L5fa184:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267275u,6267270u);r4=p;pc=t;goto out;}
L5fa18b:steps+=10;
r1=LD(u32,4,(88u+r4),6267275u);
r2=LD(u32,4,(180u+r4),6267279u);
ST(u32,4,(216u+r4),r0,6267286u);
r0=LD(u32,4,(92u+r4),6267293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267297u);r4=p;}
r0=LD(u32,4,(180u+r4),6267298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267305u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267307u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267313u,6267308u);r4=p;pc=t;goto out;}
L5fa1b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267320u,6267315u);r4=p;pc=t;goto out;}
L5fa1b8:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267322u);
r1=r0;
r0=LD(u32,4,(16u+r2),6267328u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6267338u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267357u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267359u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267365u,6267360u);r4=p;pc=t;goto out;}
L5fa1e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267372u,6267367u);r4=p;pc=t;goto out;}
L5fa1ec:steps+=10;
r1=LD(u32,4,(88u+r4),6267372u);
r2=LD(u32,4,(172u+r4),6267376u);
ST(u32,4,(208u+r4),r0,6267383u);
r0=LD(u32,4,(92u+r4),6267390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267394u);r4=p;}
r0=LD(u32,4,(172u+r4),6267395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267404u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267410u,6267405u);r4=p;pc=t;goto out;}
L5fa212:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267417u,6267412u);r4=p;pc=t;goto out;}
L5fa219:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267419u);
r1=r0;
r0=LD(u32,4,(20u+r2),6267425u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6267435u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267456u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267462u,6267457u);r4=p;pc=t;goto out;}
L5fa246:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267469u,6267464u);r4=p;pc=t;goto out;}
L5fa24d:steps+=10;
r1=LD(u32,4,(88u+r4),6267469u);
r2=LD(u32,4,(244u+r4),6267473u);
ST(u32,4,(212u+r4),r0,6267480u);
r0=LD(u32,4,(92u+r4),6267487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267491u);r4=p;}
r0=LD(u32,4,(244u+r4),6267492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267501u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267507u,6267502u);r4=p;pc=t;goto out;}
L5fa273:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267514u,6267509u);r4=p;pc=t;goto out;}
L5fa27a:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267516u);
r1=r0;
r0=LD(u32,4,(24u+r2),6267522u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(72u+r4),6267532u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267553u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267559u,6267554u);r4=p;pc=t;goto out;}
L5fa2a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267566u,6267561u);r4=p;pc=t;goto out;}
L5fa2ae:steps+=10;
r1=LD(u32,4,(88u+r4),6267566u);
r2=LD(u32,4,(236u+r4),6267570u);
ST(u32,4,(220u+r4),r0,6267577u);
r0=LD(u32,4,(92u+r4),6267584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267588u);r4=p;}
r0=LD(u32,4,(236u+r4),6267589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267598u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267604u,6267599u);r4=p;pc=t;goto out;}
L5fa2d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267611u,6267606u);r4=p;pc=t;goto out;}
L5fa2db:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6267613u);
r1=r0;
r0=LD(u32,4,(28u+r2),6267619u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6267629u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6267640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267650u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267656u,6267651u);r4=p;pc=t;goto out;}
L5fa308:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267663u,6267658u);r4=p;pc=t;goto out;}
L5fa30f:steps+=11;
r1=LD(u32,4,(68u+r4),6267663u);
r2=LD(u32,4,(12u+r5),6267667u);
ST(u32,4,(228u+r4),r0,6267670u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(152u+r4),6267679u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(116u+r4),r0,6267690u);
r0=LD(u32,4,(160u+r4),6267694u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6267703u);
if(zf)goto L5fb000;
L5fa341:steps+=12;
r0=LD(u32,4,(80u+r4),6267713u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6267717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6267721u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267726u);r4=p;}
r3=r2;
r2=LD(u32,4,(92u+r4),6267729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267733u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6267734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6267739u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6267748u,6267743u);r4=p;pc=t;goto out;}
L5fa364:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267749u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6267750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6267751u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267757u,6267752u);r4=p;pc=t;goto out;}
L5fa36d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267764u,6267759u);r4=p;pc=t;goto out;}
L5fa374:steps+=9;
r1=LD(u32,4,(100u+r4),6267764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267768u);r4=p;}
r1=LD(u32,4,(100u+r4),6267769u);
ST(u32,4,(36u+r4),r0,6267773u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6267778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6267779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6267780u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6267786u,6267781u);r4=p;pc=t;goto out;}
L5fa38a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6267793u,6267788u);r4=p;pc=t;goto out;}
L5fa391:steps+=7;
r2=LD(u32,4,(76u+r4),6267793u);
r1=r0;
r0=LD(u32,4,(0u+r2),6267799u);
r2=LD(u32,4,(156u+r4),6267801u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6267808u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fa9d5;
L5fa3ac:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6267820u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb000;
L5fa3b7:steps+=29;
r0=LD(u32,4,(224u+r4),6267831u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6267839u);
r0=LD(u32,4,(216u+r4),6267846u);
ST(u32,4,(172u+r4),r2,6267853u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6267861u);
r0=LD(u32,4,(208u+r4),6267868u);
ST(u32,4,(180u+r4),r2,6267875u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6267883u);
r0=LD(u32,4,(212u+r4),6267890u);
ST(u32,4,(196u+r4),r2,6267897u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6267905u);
r0=LD(u32,4,(220u+r4),6267912u);
ST(u32,4,(188u+r4),r2,6267919u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6267927u);
r0=LD(u32,4,(228u+r4),6267934u);
ST(u32,4,(148u+r4),r2,6267941u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6267949u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(100u+r4),r2,6267965u);
ST(u32,4,(52u+r4),r1,6267969u);
ST(u32,4,(40u+r4),r0,6267973u);
r4=(0u+r4);
L5fa450:steps+=15;
r0=LD(u32,4,(40u+r4),6267984u);
r1=LD(u32,4,(172u+r4),6267988u);
{u32 x=LD(u32,4,(56u+r4),6267995u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6267995u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6268005u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6268014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268021u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6268025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268026u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268032u,6268027u);r4=p;pc=t;goto out;}
L5fa480:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268039u,6268034u);r4=p;pc=t;goto out;}
L5fa487:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6268039u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6268043u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268050u);r4=p;}
ST(u32,4,(72u+r4),r0,6268051u);
r0=LD(u32,4,(184u+r4),6268055u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6268064u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268070u,6268065u);r4=p;pc=t;goto out;}
L5fa4a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268077u,6268072u);r4=p;pc=t;goto out;}
L5fa4ad:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6268077u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6268084u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268092u);r4=p;}
ST(u32,4,(80u+r4),r0,6268093u);
r0=LD(u32,4,(200u+r4),6268097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268105u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268111u,6268106u);r4=p;pc=t;goto out;}
L5fa4cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268118u,6268113u);r4=p;pc=t;goto out;}
L5fa4d6:steps+=9;
r1=LD(u32,4,(188u+r4),6268118u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6268125u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6268132u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6268141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268142u);r4=p;}
ST(u32,4,(64u+r4),r0,6268143u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268152u,6268147u);r4=p;pc=t;goto out;}
L5fa4f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268159u,6268154u);r4=p;pc=t;goto out;}
L5fa4ff:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6268159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6268163u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268170u);r4=p;}
ST(u32,4,(48u+r4),r0,6268171u);
r0=LD(u32,4,(152u+r4),6268175u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6268184u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268190u,6268185u);r4=p;pc=t;goto out;}
L5fa51e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268197u,6268192u);r4=p;pc=t;goto out;}
L5fa525:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6268197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6268201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268206u);r4=p;}
ST(u32,4,(240u+r4),r0,6268207u);
r0=LD(u32,4,(104u+r4),6268214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268219u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6268225u,6268220u);r4=p;pc=t;goto out;}
L5fa541:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6268232u,6268227u);r4=p;pc=t;goto out;}
L5fa548:steps+=13;
r1=LD(u32,4,(20u+r4),6268232u);
r7=LD(u32,4,(116u+r4),6268236u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6268240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(52u+r4),6268255u);
ST(u32,4,(16u+r4),r2,6268259u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fa951;
L5fa57a:steps+=6;
r6=LD(u32,4,(232u+r4),6268282u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r1,6268301u);
ST(u32,4,(232u+r4),r6,6268305u);
goto L5fa5a0;
L5fa5a0:steps+=5;
r2=LD(u32,4,(120u+r4),6268320u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(240u+r4),r7,6268329u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6268341u,6268336u);r4=p;pc=t;goto out;}
L5fa5b5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6268350u,6268345u);r4=p;pc=t;goto out;}
L5fa5be:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),6268355u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6268363u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa5e7;
L5fa5da:steps+=4;
r0=LD(u32,4,(60u+r4),6268378u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6268382u);
ST(u32,4,(36u+r4),r0,6268385u);
goto L5fa5ef;
L5fa5e7:steps+=1;
ST(u32,4,(36u+r4),0u,6268391u);
L5fa5ef:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa604;
L5fa5f6:steps+=4;
r0=LD(u32,4,(60u+r4),6268406u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6268410u);
ST(u32,4,(28u+r4),r0,6268414u);
goto L5fa60c;
L5fa604:steps+=1;
ST(u32,4,(28u+r4),0u,6268420u);
L5fa60c:steps+=4;
r0=LD(u32,4,(136u+r4),6268428u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa626;
L5fa619:steps+=4;
r2=LD(u32,4,(60u+r4),6268441u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6268445u);
ST(u32,4,(24u+r4),r2,6268448u);
goto L5fa62e;
L5fa626:steps+=1;
ST(u32,4,(24u+r4),0u,6268454u);
L5fa62e:steps+=4;
r2=LD(u32,4,(136u+r4),6268462u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(120u+r4),6268473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa649;
L5fa63f:steps+=3;
r2=LD(u32,4,(60u+r4),6268479u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6268483u);
goto L5fa64b;
L5fa649:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fa64b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6268491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),6268506u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6268519u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6268542u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),6268550u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(28u+r4),6268567u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(24u+r4),6268582u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,6268609u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(24u+r4),6268626u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6268641u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6268656u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(276u+r4),r3,6268672u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(24u+r4),6268681u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),6268692u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6268699u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(276u+r4),6268704u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(204u+r4),r7,6268712u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6268721u);
L5fa735:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),6268733u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(204u+r4),6268743u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6268757u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6268764u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(276u+r4),6268781u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(204u+r4),6268810u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6268825u);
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
if((cf|zf))goto L5fa8e6;
L5fa7bf:steps+=41;
r2=LD(u32,4,(68u+r4),6268863u);
r7=LD(u32,4,(72u+r4),6268867u);
r3=LD(u32,4,(44u+r4),6268871u);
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
r7=LD(u32,4,(48u+r4),6268920u);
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
if(!cf)goto L5fa8c2;
L5fa851:steps+=33;
r1=LD(u32,4,(16u+r4),6269009u);
r1=LD(u16,2,(0u+r1),6269013u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6269104u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6269117u);
goto L5fa8e6;
L5fa8c2:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6269151u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6269155u);
L5fa8e6:steps+=18;
r1=LD(u32,4,(224u+r4),6269158u);
{u32 x=LD(u32,4,(68u+r4),6269165u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6269165u);}
r1=LD(u32,4,(212u+r4),6269169u);
{u32 x=LD(u32,4,(44u+r4),6269176u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6269176u);}
r6=LD(u32,4,(232u+r4),6269180u);
r1=LD(u32,4,(64u+r4),6269187u);
r2=LD(u32,4,(216u+r4),6269191u);
r0=LD(u32,4,(208u+r4),6269198u);
{u32 x=r6,y=(LD(u32,4,(220u+r4),6269205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6269212u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(240u+r4),6269219u);
{u32 x=LD(u32,4,(16u+r4),6269226u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6269226u);}
{u32 x=LD(u32,4,(72u+r4),6269231u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6269231u);}
{u32 x=LD(u32,4,(48u+r4),6269235u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6269235u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6269241u);
ST(u32,4,(64u+r4),r1,6269248u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6268320u;goto out_flags;}goto L5fa5a0;}
L5fa94a:steps+=1;
r6=LD(u32,4,(200u+r4),6269258u);
L5fa951:steps+=23;
r0=LD(u32,4,(260u+r4),6269265u);
{u32 x=LD(u32,4,(40u+r4),6269272u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6269272u);}
r2=LD(u32,4,(32u+r4),6269276u);
{u32 x=LD(u32,4,(52u+r4),6269280u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6269280u);}
r1=LD(u32,4,(252u+r4),6269284u);
r2=LD(u32,4,(248u+r4),6269291u);
{u32 x=LD(u32,4,(132u+r4),6269298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6269298u);}
{u32 x=LD(u32,4,(140u+r4),6269305u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6269305u);}
r1=LD(u32,4,(256u+r4),6269312u);
r2=LD(u32,4,(272u+r4),6269319u);
{u32 x=LD(u32,4,(108u+r4),6269326u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6269326u);}
{u32 x=LD(u32,4,(128u+r4),6269330u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6269330u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),6269339u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),6269348u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6269348u);}
r0=LD(u32,4,(264u+r4),6269352u);
{u32 x=LD(u32,4,(124u+r4),6269359u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6269359u);}
r0=LD(u32,4,(268u+r4),6269363u);
{u32 x=LD(u32,4,(112u+r4),6269370u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6269370u);}
{u32 x=LD(u32,4,(56u+r4),6269374u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6269379u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6267984u;goto out_flags;}goto L5fa450;}
L5fa9d0:steps+=1;
goto L5fb000;
L5fa9d5:steps+=1;
if(((sf^of)|zf))goto L5fb000;
L5fa9db:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6269403u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb000;
L5fa9e6:steps+=29;
r0=LD(u32,4,(224u+r4),6269414u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6269422u);
r0=LD(u32,4,(216u+r4),6269429u);
ST(u32,4,(172u+r4),r2,6269436u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6269444u);
r0=LD(u32,4,(208u+r4),6269451u);
ST(u32,4,(180u+r4),r2,6269458u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6269466u);
r0=LD(u32,4,(212u+r4),6269473u);
ST(u32,4,(196u+r4),r2,6269480u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6269488u);
r0=LD(u32,4,(220u+r4),6269495u);
ST(u32,4,(188u+r4),r2,6269502u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6269510u);
r0=LD(u32,4,(228u+r4),6269517u);
ST(u32,4,(148u+r4),r2,6269524u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6269532u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6269548u);
ST(u32,4,(68u+r4),r0,6269552u);
ST(u32,4,(80u+r4),r1,6269556u);
goto L5faa80;
L5faa80:steps+=15;
r0=LD(u32,4,(80u+r4),6269568u);
r1=LD(u32,4,(172u+r4),6269572u);
{u32 x=LD(u32,4,(56u+r4),6269579u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6269579u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r0,6269589u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6269601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269608u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6269612u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6269613u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269619u,6269614u);r4=p;pc=t;goto out;}
L5faab3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269626u,6269621u);r4=p;pc=t;goto out;}
L5faaba:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6269626u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6269630u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269637u);r4=p;}
ST(u32,4,(44u+r4),r0,6269638u);
r0=LD(u32,4,(184u+r4),6269642u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6269651u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269657u,6269652u);r4=p;pc=t;goto out;}
L5faad9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269664u,6269659u);r4=p;pc=t;goto out;}
L5faae0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6269664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6269671u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269678u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269679u);r4=p;}
ST(u32,4,(52u+r4),r0,6269680u);
r0=LD(u32,4,(200u+r4),6269684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6269691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269692u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269698u,6269693u);r4=p;pc=t;goto out;}
L5fab02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269705u,6269700u);r4=p;pc=t;goto out;}
L5fab09:steps+=9;
r1=LD(u32,4,(188u+r4),6269705u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6269712u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6269719u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6269728u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6269729u);r4=p;}
ST(u32,4,(64u+r4),r0,6269730u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269739u,6269734u);r4=p;pc=t;goto out;}
L5fab2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269746u,6269741u);r4=p;pc=t;goto out;}
L5fab32:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6269746u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6269750u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269757u);r4=p;}
ST(u32,4,(76u+r4),r0,6269758u);
r0=LD(u32,4,(152u+r4),6269762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6269771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269777u,6269772u);r4=p;pc=t;goto out;}
L5fab51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269784u,6269779u);r4=p;pc=t;goto out;}
L5fab58:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6269784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6269788u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6269793u);r4=p;}
ST(u32,4,(72u+r4),r0,6269794u);
r0=LD(u32,4,(104u+r4),6269798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6269802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269803u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6269809u,6269804u);r4=p;pc=t;goto out;}
L5fab71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6269816u,6269811u);r4=p;pc=t;goto out;}
L5fab78:steps+=13;
r1=LD(u32,4,(240u+r4),6269816u);
r7=LD(u32,4,(116u+r4),6269823u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6269827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(68u+r4),6269842u);
ST(u32,4,(24u+r4),r2,6269846u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faf81;
L5fabad:steps+=6;
r6=LD(u32,4,(64u+r4),6269869u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6269885u);
ST(u32,4,(276u+r4),r6,6269889u);
goto L5fabd0;
L5fabd0:steps+=5;
r2=LD(u32,4,(120u+r4),6269904u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(88u+r4),r7,6269913u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6269922u,6269917u);r4=p;pc=t;goto out;}
L5fabe2:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6269931u,6269926u);r4=p;pc=t;goto out;}
L5fabeb:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),6269936u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(240u+r4),r0,6269944u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fac17;
L5fac0a:steps+=4;
r0=LD(u32,4,(60u+r4),6269962u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6269966u);
ST(u32,4,(36u+r4),r0,6269969u);
goto L5fac1f;
L5fac17:steps+=1;
ST(u32,4,(36u+r4),0u,6269975u);
L5fac1f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fac34;
L5fac26:steps+=4;
r0=LD(u32,4,(60u+r4),6269990u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6269994u);
ST(u32,4,(28u+r4),r0,6269998u);
goto L5fac3c;
L5fac34:steps+=1;
ST(u32,4,(28u+r4),0u,6270004u);
L5fac3c:steps+=4;
r0=LD(u32,4,(136u+r4),6270012u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fac56;
L5fac49:steps+=4;
r2=LD(u32,4,(60u+r4),6270025u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6270029u);
ST(u32,4,(16u+r4),r2,6270032u);
goto L5fac5e;
L5fac56:steps+=1;
ST(u32,4,(16u+r4),0u,6270038u);
L5fac5e:steps+=4;
r2=LD(u32,4,(136u+r4),6270046u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(120u+r4),6270057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fac79;
L5fac6f:steps+=3;
r2=LD(u32,4,(60u+r4),6270063u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6270067u);
goto L5fac7b;
L5fac79:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fac7b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(240u+r4),6270075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(36u+r4),6270093u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,6270106u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6270129u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),6270137u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(28u+r4),6270154u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6270169u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r1,6270196u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6270213u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6270228u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6270243u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(232u+r4),r3,6270259u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6270268u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),6270279u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6270286u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(232u+r4),6270291u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(204u+r4),r7,6270299u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6270308u);
L5fad68:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6270320u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(204u+r4),6270330u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6270344u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6270351u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(232u+r4),6270368u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(204u+r4),6270397u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6270412u);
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
if((cf|zf))goto L5faf19;
L5fadf2:steps+=41;
r2=LD(u32,4,(40u+r4),6270450u);
r7=LD(u32,4,(44u+r4),6270454u);
r3=LD(u32,4,(72u+r4),6270458u);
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
r7=LD(u32,4,(48u+r4),6270507u);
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
if(!cf)goto L5faef5;
L5fae84:steps+=33;
r1=LD(u32,4,(24u+r4),6270596u);
r1=LD(u16,2,(0u+r1),6270600u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6270691u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6270704u);
goto L5faf19;
L5faef5:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6270738u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6270742u);
L5faf19:steps+=18;
r1=LD(u32,4,(224u+r4),6270745u);
{u32 x=LD(u32,4,(40u+r4),6270752u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6270752u);}
r1=LD(u32,4,(212u+r4),6270756u);
{u32 x=LD(u32,4,(72u+r4),6270763u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6270763u);}
r6=LD(u32,4,(276u+r4),6270767u);
r1=LD(u32,4,(20u+r4),6270774u);
r2=LD(u32,4,(216u+r4),6270778u);
r0=LD(u32,4,(208u+r4),6270785u);
{u32 x=r6,y=(LD(u32,4,(220u+r4),6270792u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6270799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(88u+r4),6270806u);
{u32 x=LD(u32,4,(24u+r4),6270810u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6270810u);}
{u32 x=LD(u32,4,(44u+r4),6270815u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6270815u);}
{u32 x=LD(u32,4,(48u+r4),6270819u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6270819u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r4),r6,6270825u);
ST(u32,4,(20u+r4),r1,6270832u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6269904u;goto out_flags;}goto L5fabd0;}
L5faf7a:steps+=1;
r6=LD(u32,4,(200u+r4),6270842u);
L5faf81:steps+=23;
r0=LD(u32,4,(260u+r4),6270849u);
{u32 x=LD(u32,4,(68u+r4),6270856u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6270856u);}
r2=LD(u32,4,(32u+r4),6270860u);
{u32 x=LD(u32,4,(80u+r4),6270864u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6270864u);}
r1=LD(u32,4,(252u+r4),6270868u);
r2=LD(u32,4,(248u+r4),6270875u);
{u32 x=LD(u32,4,(132u+r4),6270882u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6270882u);}
{u32 x=LD(u32,4,(140u+r4),6270889u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6270889u);}
r1=LD(u32,4,(256u+r4),6270896u);
r2=LD(u32,4,(272u+r4),6270903u);
{u32 x=LD(u32,4,(108u+r4),6270910u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6270910u);}
{u32 x=LD(u32,4,(128u+r4),6270914u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6270914u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),6270923u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),6270932u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6270932u);}
r0=LD(u32,4,(264u+r4),6270936u);
{u32 x=LD(u32,4,(124u+r4),6270943u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6270943u);}
r0=LD(u32,4,(268u+r4),6270947u);
{u32 x=LD(u32,4,(112u+r4),6270954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6270954u);}
{u32 x=LD(u32,4,(56u+r4),6270958u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6270963u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6269568u;goto out_flags;}goto L5faa80;}
L5fb000:steps+=4;
r0=LD(u32,4,(84u+r4),6270976u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6270980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6270987u);
if(zf)goto L5fbcea;
L5fb015:steps+=13;
r0=LD(u32,4,(76u+r4),6270997u);
r1=LD(u32,4,(4u+r0),6271001u);
r7=LD(u32,4,(0u+r0),6271004u);
r3=LD(u32,4,(164u+r4),6271006u);
r0=LD(u32,4,(4u+r3),6271013u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271020u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6271021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6271026u);r4=p;}
ST(u32,4,(104u+r4),r1,6271028u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6271037u,6271032u);r4=p;pc=t;goto out;}
L5fb03d:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(84u+r4),r0,6271041u);
r0=LD(u32,4,(0u+r3),6271045u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271051u);r4=p;}
r0=LD(u32,4,(92u+r4),6271052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271057u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271063u,6271058u);r4=p;pc=t;goto out;}
L5fb057:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271070u,6271065u);r4=p;pc=t;goto out;}
L5fb05e:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),6271072u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),6271082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r4),r1,6271086u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6271093u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6271093u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271102u,6271097u);r4=p;pc=t;goto out;}
L5fb07e:steps+=5;
r1=r0;
r0=LD(u32,4,(156u+r4),6271104u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb6b8;
L5fb091:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6271121u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbcea;
L5fb09c:steps+=31;
r0=LD(u32,4,(224u+r4),6271132u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6271140u);
r0=LD(u32,4,(216u+r4),6271147u);
ST(u32,4,(172u+r4),r2,6271154u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6271162u);
r0=LD(u32,4,(208u+r4),6271169u);
ST(u32,4,(180u+r4),r2,6271176u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6271184u);
r0=LD(u32,4,(212u+r4),6271191u);
ST(u32,4,(196u+r4),r2,6271198u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6271206u);
r0=LD(u32,4,(220u+r4),6271213u);
ST(u32,4,(188u+r4),r2,6271220u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6271228u);
r0=LD(u32,4,(228u+r4),6271235u);
ST(u32,4,(148u+r4),r2,6271242u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6271256u);
r2=LD(u32,4,(152u+r4),6271260u);
ST(u32,4,(96u+r4),r0,6271267u);
ST(u32,4,(72u+r4),r1,6271271u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(68u+r4),r0,6271284u);
ST(u32,4,(48u+r4),r1,6271288u);
L5fb13c:steps+=15;
r0=LD(u32,4,(48u+r4),6271292u);
{u32 x=LD(u32,4,(56u+r4),6271296u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6271296u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6271306u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6271315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271322u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6271325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271334u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271340u,6271335u);r4=p;pc=t;goto out;}
L5fb16c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271347u,6271342u);r4=p;pc=t;goto out;}
L5fb173:steps+=9;
r1=LD(u32,4,(180u+r4),6271347u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6271354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6271358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271368u);r4=p;}
ST(u32,4,(176u+r4),r0,6271369u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271381u,6271376u);r4=p;pc=t;goto out;}
L5fb195:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271388u,6271383u);r4=p;pc=t;goto out;}
L5fb19c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6271388u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6271395u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271402u);r4=p;}
ST(u32,4,(56u+r4),r0,6271403u);
r0=LD(u32,4,(200u+r4),6271407u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271416u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271422u,6271417u);r4=p;pc=t;goto out;}
L5fb1be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271429u,6271424u);r4=p;pc=t;goto out;}
L5fb1c5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6271429u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6271436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271444u);r4=p;}
ST(u32,4,(48u+r4),r0,6271445u);
r0=LD(u32,4,(192u+r4),6271449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271457u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271463u,6271458u);r4=p;pc=t;goto out;}
L5fb1e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271470u,6271465u);r4=p;pc=t;goto out;}
L5fb1ee:steps+=9;
r1=LD(u32,4,(148u+r4),6271470u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6271477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6271481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6271491u);r4=p;}
ST(u32,4,(60u+r4),r0,6271492u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271501u,6271496u);r4=p;pc=t;goto out;}
L5fb20d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271508u,6271503u);r4=p;pc=t;goto out;}
L5fb214:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6271508u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6271512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271516u);r4=p;}
ST(u32,4,(92u+r4),r0,6271517u);
r0=LD(u32,4,(104u+r4),6271521u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6271526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271527u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6271533u,6271528u);r4=p;pc=t;goto out;}
L5fb22d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6271540u,6271535u);r4=p;pc=t;goto out;}
L5fb234:steps+=13;
r1=LD(u32,4,(84u+r4),6271540u);
r7=LD(u32,4,(116u+r4),6271544u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6271548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(72u+r4),6271563u);
ST(u32,4,(24u+r4),r2,6271567u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb634;
L5fb266:steps+=5;
r3=LD(u32,4,(88u+r4),6271590u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6271606u);
ST(u32,4,(64u+r4),r3,6271613u);
L5fb281:steps+=5;
r2=LD(u32,4,(120u+r4),6271617u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(240u+r4),r7,6271626u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6271638u,6271633u);r4=p;pc=t;goto out;}
L5fb296:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6271647u,6271642u);r4=p;pc=t;goto out;}
L5fb29f:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(136u+r4),6271652u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(84u+r4),r0,6271660u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb2c8;
L5fb2bb:steps+=4;
r0=LD(u32,4,(60u+r4),6271675u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6271679u);
ST(u32,4,(36u+r4),r0,6271682u);
goto L5fb2d0;
L5fb2c8:steps+=1;
ST(u32,4,(36u+r4),0u,6271688u);
L5fb2d0:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb2e5;
L5fb2d7:steps+=4;
r0=LD(u32,4,(60u+r4),6271703u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6271707u);
ST(u32,4,(28u+r4),r0,6271711u);
goto L5fb2ed;
L5fb2e5:steps+=1;
ST(u32,4,(28u+r4),0u,6271717u);
L5fb2ed:steps+=4;
r0=LD(u32,4,(136u+r4),6271725u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb307;
L5fb2fa:steps+=4;
r2=LD(u32,4,(60u+r4),6271738u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6271742u);
ST(u32,4,(16u+r4),r2,6271745u);
goto L5fb30f;
L5fb307:steps+=1;
ST(u32,4,(16u+r4),0u,6271751u);
L5fb30f:steps+=4;
r2=LD(u32,4,(136u+r4),6271759u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(120u+r4),6271770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb32a;
L5fb320:steps+=3;
r2=LD(u32,4,(60u+r4),6271776u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6271780u);
goto L5fb32c;
L5fb32a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fb32c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(84u+r4),6271788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),6271803u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,6271816u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(84u+r4),r6,6271827u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6271846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(84u+r4),6271851u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),6271868u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6271878u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,6271905u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6271925u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6271940u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6271958u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,6271974u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6271980u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(156u+r4),6271991u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6272001u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6272006u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6272011u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6272017u);
L5fb415:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6272029u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6272039u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6272050u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6272060u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6272077u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6272103u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6272115u);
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
if((cf|zf))goto L5fb5c6;
L5fb49c:steps+=41;
r2=LD(u32,4,(160u+r4),6272156u);
r7=LD(u32,4,(52u+r4),6272163u);
r3=LD(u32,4,(44u+r4),6272167u);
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
r7=LD(u32,4,(40u+r4),6272216u);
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
if(!cf)goto L5fb5a2;
L5fb531:steps+=33;
r1=LD(u32,4,(24u+r4),6272305u);
r1=LD(u16,2,(0u+r1),6272309u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6272400u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6272413u);
goto L5fb5c6;
L5fb5a2:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6272447u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6272451u);
L5fb5c6:steps+=18;
r1=LD(u32,4,(224u+r4),6272454u);
{u32 x=LD(u32,4,(160u+r4),6272461u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6272461u);}
r1=LD(u32,4,(212u+r4),6272468u);
{u32 x=LD(u32,4,(44u+r4),6272475u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6272475u);}
r3=LD(u32,4,(64u+r4),6272479u);
r1=LD(u32,4,(232u+r4),6272483u);
r2=LD(u32,4,(216u+r4),6272490u);
r0=LD(u32,4,(208u+r4),6272497u);
{u32 x=r3,y=(LD(u32,4,(220u+r4),6272504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6272511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(240u+r4),6272518u);
{u32 x=LD(u32,4,(24u+r4),6272525u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6272525u);}
{u32 x=LD(u32,4,(52u+r4),6272530u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6272530u);}
{u32 x=LD(u32,4,(40u+r4),6272534u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6272534u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6272540u);
ST(u32,4,(232u+r4),r1,6272544u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6271617u;goto out_flags;}goto L5fb281;}
L5fb62d:steps+=1;
r6=LD(u32,4,(200u+r4),6272557u);
L5fb634:steps+=22;
r0=LD(u32,4,(260u+r4),6272564u);
{u32 x=LD(u32,4,(48u+r4),6272571u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6272571u);}
r2=LD(u32,4,(204u+r4),6272575u);
{u32 x=LD(u32,4,(72u+r4),6272582u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6272582u);}
r1=LD(u32,4,(264u+r4),6272586u);
r2=LD(u32,4,(252u+r4),6272593u);
{u32 x=LD(u32,4,(124u+r4),6272600u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6272600u);}
{u32 x=LD(u32,4,(132u+r4),6272604u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6272604u);}
r1=LD(u32,4,(268u+r4),6272611u);
r2=LD(u32,4,(256u+r4),6272618u);
{u32 x=LD(u32,4,(112u+r4),6272625u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6272625u);}
{u32 x=LD(u32,4,(108u+r4),6272629u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6272629u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(68u+r4),6272635u);
{u32 x=LD(u32,4,(116u+r4),6272639u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6272639u);}
r0=LD(u32,4,(248u+r4),6272643u);
{u32 x=LD(u32,4,(140u+r4),6272650u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6272650u);}
r0=LD(u32,4,(272u+r4),6272657u);
{u32 x=LD(u32,4,(128u+r4),6272664u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6272664u);}
{u32 x=LD(u32,4,(56u+r4),6272671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6272676u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6271292u;goto out_flags;}goto L5fb13c;}
L5fb6b1:steps+=6;
{u32 x=LD(u32,4,r4,6272689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6272690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6272691u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6272694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6272695u);r4+=4;goto out;}
L5fb6b8:steps+=1;
if(((sf^of)|zf))goto L5fbcea;
L5fb6be:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6272702u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbcea;
L5fb6c9:steps+=32;
r0=LD(u32,4,(224u+r4),6272713u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6272721u);
r0=LD(u32,4,(216u+r4),6272728u);
ST(u32,4,(172u+r4),r2,6272735u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6272743u);
r0=LD(u32,4,(208u+r4),6272750u);
ST(u32,4,(180u+r4),r2,6272757u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6272765u);
r0=LD(u32,4,(212u+r4),6272772u);
ST(u32,4,(196u+r4),r2,6272779u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6272787u);
r0=LD(u32,4,(220u+r4),6272794u);
ST(u32,4,(188u+r4),r2,6272801u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6272809u);
r0=LD(u32,4,(228u+r4),6272816u);
ST(u32,4,(148u+r4),r2,6272823u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(100u+r4),r2,6272831u);
r2=LD(u32,4,(152u+r4),6272835u);
ST(u32,4,(96u+r4),r0,6272842u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r0,6272861u);
ST(u32,4,(44u+r4),r2,6272865u);
ST(u32,4,(48u+r4),r1,6272869u);
r4=(0u+r4);
L5fb770:steps+=15;
r0=LD(u32,4,(48u+r4),6272880u);
r1=LD(u32,4,(168u+r4),6272884u);
{u32 x=LD(u32,4,(56u+r4),6272891u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6272891u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6272901u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272910u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6272913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6272921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6272922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6272928u,6272923u);r4=p;pc=t;goto out;}
L5fb7a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6272935u,6272930u);r4=p;pc=t;goto out;}
L5fb7a7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6272935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6272939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272947u);r4=p;}
ST(u32,4,(164u+r4),r0,6272948u);
r0=LD(u32,4,(184u+r4),6272955u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6272962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6272963u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6272969u,6272964u);r4=p;pc=t;goto out;}
L5fb7c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6272976u,6272971u);r4=p;pc=t;goto out;}
L5fb7d0:steps+=9;
r1=LD(u32,4,(196u+r4),6272976u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6272983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6272990u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6272999u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273000u);r4=p;}
ST(u32,4,(176u+r4),r0,6273001u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6273013u,6273008u);r4=p;pc=t;goto out;}
L5fb7f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6273020u,6273015u);r4=p;pc=t;goto out;}
L5fb7fc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6273020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6273027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273034u);r4=p;}
ST(u32,4,(56u+r4),r0,6273035u);
r0=LD(u32,4,(192u+r4),6273039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6273047u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6273048u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6273054u,6273049u);r4=p;pc=t;goto out;}
L5fb81e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6273061u,6273056u);r4=p;pc=t;goto out;}
L5fb825:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6273061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6273065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273073u);r4=p;}
ST(u32,4,(48u+r4),r0,6273074u);
r0=LD(u32,4,(152u+r4),6273078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6273086u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6273092u,6273087u);r4=p;pc=t;goto out;}
L5fb844:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6273099u,6273094u);r4=p;pc=t;goto out;}
L5fb84b:steps+=9;
r1=LD(u32,4,(100u+r4),6273099u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6273103u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(96u+r4),6273107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6273113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273114u);r4=p;}
ST(u32,4,(104u+r4),r0,6273115u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6273124u,6273119u);r4=p;pc=t;goto out;}
L5fb864:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6273131u,6273126u);r4=p;pc=t;goto out;}
L5fb86b:steps+=13;
r1=LD(u32,4,(84u+r4),6273131u);
r7=LD(u32,4,(116u+r4),6273135u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6273139u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,6273154u);
r2=LD(u32,4,(44u+r4),6273158u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbc6d;
L5fb89d:steps+=5;
r7=LD(u32,4,(88u+r4),6273181u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r1,6273197u);
ST(u32,4,(20u+r4),r7,6273201u);
L5fb8b5:steps+=5;
r6=LD(u32,4,(120u+r4),6273205u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(240u+r4),r2,6273214u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6273226u,6273221u);r4=p;pc=t;goto out;}
L5fb8ca:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6273235u,6273230u);r4=p;pc=t;goto out;}
L5fb8d3:steps+=8;
ST(u32,4,(88u+r4),r0,6273235u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(136u+r4),6273242u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb8fa;
L5fb8ed:steps+=4;
r3=LD(u32,4,(60u+r4),6273261u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6273265u);
ST(u32,4,(28u+r4),r3,6273268u);
goto L5fb902;
L5fb8fa:steps+=1;
ST(u32,4,(28u+r4),0u,6273274u);
L5fb902:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb917;
L5fb909:steps+=4;
r3=LD(u32,4,(60u+r4),6273289u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6273293u);
ST(u32,4,(16u+r4),r3,6273297u);
goto L5fb91f;
L5fb917:steps+=1;
ST(u32,4,(16u+r4),0u,6273303u);
L5fb91f:steps+=5;
r3=LD(u32,4,(136u+r4),6273311u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6273322u);
if(!cf)goto L5fb944;
L5fb930:steps+=5;
r6=LD(u32,4,(60u+r4),6273328u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6273332u);
ST(u32,4,(152u+r4),r6,6273335u);
r6=LD(u32,4,(120u+r4),6273342u);
goto L5fb94f;
L5fb944:steps+=1;
ST(u32,4,(152u+r4),0u,6273348u);
L5fb94f:steps+=4;
r3=LD(u32,4,(136u+r4),6273359u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fb970;
L5fb95e:steps+=5;
r0=LD(u32,4,(60u+r4),6273374u);
r6=LD(u32,4,(84u+r4),6273378u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6273382u);
ST(u32,4,(36u+r4),r0,6273386u);
goto L5fb978;
L5fb970:steps+=1;
ST(u32,4,(36u+r4),0u,6273392u);
L5fb978:steps+=64;
{u32 x=r1,y=(LD(u32,4,(88u+r4),6273400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),6273404u);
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
r7=LD(u32,4,(16u+r4),6273462u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(152u+r4),6273483u);
r0=LD(u32,4,(36u+r4),6273490u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(152u+r4),6273514u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6273546u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6273564u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6273582u);
ST(u32,4,(32u+r4),r1,6273586u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(152u+r4),6273599u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6273617u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5fba5e:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6273632u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6273647u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6273652u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(152u+r4),6273670u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),6273683u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(28u+r4),6273693u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6273711u);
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
if((cf|zf))goto L5fbc02;
L5fbad5:steps+=41;
r2=LD(u32,4,(156u+r4),6273749u);
r7=LD(u32,4,(160u+r4),6273756u);
r3=LD(u32,4,(40u+r4),6273763u);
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
r7=LD(u32,4,(52u+r4),6273812u);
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
if(!cf)goto L5fbbde;
L5fbb6d:steps+=33;
r1=LD(u32,4,(24u+r4),6273901u);
r1=LD(u16,2,(0u+r1),6273905u);
r3=r1;
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r6,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6273996u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6274009u);
goto L5fbc02;
L5fbbde:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6274043u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),6274047u);
L5fbc02:steps+=18;
r1=LD(u32,4,(224u+r4),6274050u);
{u32 x=LD(u32,4,(156u+r4),6274057u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6274057u);}
r1=LD(u32,4,(212u+r4),6274064u);
{u32 x=LD(u32,4,(40u+r4),6274071u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6274071u);}
r2=LD(u32,4,(216u+r4),6274075u);
r7=LD(u32,4,(20u+r4),6274082u);
r1=LD(u32,4,(64u+r4),6274086u);
{u32 x=LD(u32,4,(160u+r4),6274090u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6274090u);}
r0=LD(u32,4,(208u+r4),6274097u);
{u32 x=r7,y=(LD(u32,4,(220u+r4),6274104u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6274111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),6274118u);
{u32 x=LD(u32,4,(24u+r4),6274125u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6274125u);}
{u32 x=LD(u32,4,(52u+r4),6274130u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6274130u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6274136u);
ST(u32,4,(64u+r4),r1,6274140u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6273205u;goto out_flags;}goto L5fb8b5;}
L5fbc66:steps+=1;
r6=LD(u32,4,(200u+r4),6274150u);
L5fbc6d:steps+=22;
r0=LD(u32,4,(260u+r4),6274157u);
{u32 x=LD(u32,4,(44u+r4),6274164u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6274164u);}
r2=LD(u32,4,(204u+r4),6274168u);
{u32 x=LD(u32,4,(48u+r4),6274175u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6274175u);}
r1=LD(u32,4,(264u+r4),6274179u);
r2=LD(u32,4,(252u+r4),6274186u);
{u32 x=LD(u32,4,(124u+r4),6274193u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6274193u);}
{u32 x=LD(u32,4,(132u+r4),6274197u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6274197u);}
r1=LD(u32,4,(268u+r4),6274204u);
r2=LD(u32,4,(256u+r4),6274211u);
{u32 x=LD(u32,4,(112u+r4),6274218u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6274218u);}
{u32 x=LD(u32,4,(108u+r4),6274222u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6274222u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(68u+r4),6274228u);
{u32 x=LD(u32,4,(116u+r4),6274232u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6274232u);}
r0=LD(u32,4,(248u+r4),6274236u);
{u32 x=LD(u32,4,(140u+r4),6274243u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6274243u);}
r0=LD(u32,4,(272u+r4),6274250u);
{u32 x=LD(u32,4,(128u+r4),6274257u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6274257u);}
{u32 x=LD(u32,4,(56u+r4),6274264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6274269u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6272880u;goto out_flags;}goto L5fb770;}
L5fbcea:steps+=6;
{u32 x=LD(u32,4,r4,6274282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6274283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6274284u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6274287u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6274288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5fbd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6274304u:goto L5fbd00;
case 6274390u:goto L5fbd56;
case 6274398u:goto L5fbd5e;
case 6274406u:goto L5fbd66;
case 6274423u:goto L5fbd77;
case 6274431u:goto L5fbd7f;
case 6274441u:goto L5fbd89;
case 6274648u:goto L5fbe58;
case 6274681u:goto L5fbe79;
case 6274712u:goto L5fbe98;
case 6274719u:goto L5fbe9f;
case 6274755u:goto L5fbec3;
case 6274762u:goto L5fbeca;
case 6274798u:goto L5fbeee;
case 6274805u:goto L5fbef5;
case 6274841u:goto L5fbf19;
case 6274848u:goto L5fbf20;
case 6274867u:goto L5fbf33;
case 6274878u:goto L5fbf3e;
case 6274885u:goto L5fbf45;
case 6274921u:goto L5fbf69;
case 6274928u:goto L5fbf70;
case 6274964u:goto L5fbf94;
case 6274971u:goto L5fbf9b;
case 6275028u:goto L5fbfd4;
case 6275035u:goto L5fbfdb;
case 6275061u:goto L5fbff5;
case 6275099u:goto L5fc01b;
case 6275106u:goto L5fc022;
case 6275145u:goto L5fc049;
case 6275152u:goto L5fc050;
case 6275191u:goto L5fc077;
case 6275198u:goto L5fc07e;
case 6275237u:goto L5fc0a5;
case 6275244u:goto L5fc0ac;
case 6275283u:goto L5fc0d3;
case 6275290u:goto L5fc0da;
case 6275329u:goto L5fc101;
case 6275336u:goto L5fc108;
case 6275375u:goto L5fc12f;
case 6275382u:goto L5fc136;
case 6275413u:goto L5fc155;
case 6275448u:goto L5fc178;
case 6275455u:goto L5fc17f;
case 6275501u:goto L5fc1ad;
case 6275508u:goto L5fc1b4;
case 6275542u:goto L5fc1d6;
case 6275549u:goto L5fc1dd;
case 6275595u:goto L5fc20b;
case 6275602u:goto L5fc212;
case 6275636u:goto L5fc234;
case 6275643u:goto L5fc23b;
case 6275689u:goto L5fc269;
case 6275696u:goto L5fc270;
case 6275730u:goto L5fc292;
case 6275737u:goto L5fc299;
case 6275783u:goto L5fc2c7;
case 6275790u:goto L5fc2ce;
case 6275824u:goto L5fc2f0;
case 6275831u:goto L5fc2f7;
case 6275877u:goto L5fc325;
case 6275884u:goto L5fc32c;
case 6275918u:goto L5fc34e;
case 6275925u:goto L5fc355;
case 6275971u:goto L5fc383;
case 6275978u:goto L5fc38a;
case 6276022u:goto L5fc3b6;
case 6276057u:goto L5fc3d9;
case 6276070u:goto L5fc3e6;
case 6276077u:goto L5fc3ed;
case 6276098u:goto L5fc402;
case 6276105u:goto L5fc409;
case 6276129u:goto L5fc421;
case 6276140u:goto L5fc42c;
case 6276297u:goto L5fc4c9;
case 6276346u:goto L5fc4fa;
case 6276353u:goto L5fc501;
case 6276384u:goto L5fc520;
case 6276391u:goto L5fc527;
case 6276425u:goto L5fc549;
case 6276432u:goto L5fc550;
case 6276463u:goto L5fc56f;
case 6276470u:goto L5fc576;
case 6276495u:goto L5fc58f;
case 6276502u:goto L5fc596;
case 6276527u:goto L5fc5af;
case 6276534u:goto L5fc5b6;
case 6276582u:goto L5fc5e6;
case 6276616u:goto L5fc608;
case 6276628u:goto L5fc614;
case 6276630u:goto L5fc616;
case 6276644u:goto L5fc624;
case 6276764u:goto L5fc69c;
case 6276909u:goto L5fc72d;
case 6276946u:goto L5fc752;
case 6276950u:goto L5fc756;
case 6277029u:goto L5fc7a5;
case 6277140u:goto L5fc814;
case 6277145u:goto L5fc819;
case 6277151u:goto L5fc81f;
case 6277162u:goto L5fc82a;
case 6277320u:goto L5fc8c8;
case 6277369u:goto L5fc8f9;
case 6277376u:goto L5fc900;
case 6277407u:goto L5fc91f;
case 6277414u:goto L5fc926;
case 6277445u:goto L5fc945;
case 6277452u:goto L5fc94c;
case 6277483u:goto L5fc96b;
case 6277490u:goto L5fc972;
case 6277515u:goto L5fc98b;
case 6277522u:goto L5fc992;
case 6277547u:goto L5fc9ab;
case 6277554u:goto L5fc9b2;
case 6277602u:goto L5fc9e2;
case 6277636u:goto L5fca04;
case 6277648u:goto L5fca10;
case 6277650u:goto L5fca12;
case 6277664u:goto L5fca20;
case 6277784u:goto L5fca98;
case 6277927u:goto L5fcb27;
case 6277964u:goto L5fcb4c;
case 6277968u:goto L5fcb50;
case 6278047u:goto L5fcb9f;
case 6278158u:goto L5fcc0e;
case 6278179u:goto L5fcc23;
case 6278215u:goto L5fcc47;
case 6278247u:goto L5fcc67;
case 6278254u:goto L5fcc6e;
case 6278278u:goto L5fcc86;
case 6278294u:goto L5fcc96;
case 6278305u:goto L5fcca1;
case 6278463u:goto L5fcd3f;
case 6278512u:goto L5fcd70;
case 6278519u:goto L5fcd77;
case 6278550u:goto L5fcd96;
case 6278557u:goto L5fcd9d;
case 6278588u:goto L5fcdbc;
case 6278595u:goto L5fcdc3;
case 6278626u:goto L5fcde2;
case 6278633u:goto L5fcde9;
case 6278658u:goto L5fce02;
case 6278665u:goto L5fce09;
case 6278690u:goto L5fce22;
case 6278697u:goto L5fce29;
case 6278745u:goto L5fce59;
case 6278752u:goto L5fce60;
case 6278786u:goto L5fce82;
case 6278798u:goto L5fce8e;
case 6278800u:goto L5fce90;
case 6278814u:goto L5fce9e;
case 6278934u:goto L5fcf16;
case 6279079u:goto L5fcfa7;
case 6279116u:goto L5fcfcc;
case 6279120u:goto L5fcfd0;
case 6279199u:goto L5fd01f;
case 6279310u:goto L5fd08e;
case 6279317u:goto L5fd095;
case 6279323u:goto L5fd09b;
case 6279334u:goto L5fd0a6;
case 6279492u:goto L5fd144;
case 6279541u:goto L5fd175;
case 6279548u:goto L5fd17c;
case 6279579u:goto L5fd19b;
case 6279586u:goto L5fd1a2;
case 6279617u:goto L5fd1c1;
case 6279624u:goto L5fd1c8;
case 6279655u:goto L5fd1e7;
case 6279662u:goto L5fd1ee;
case 6279687u:goto L5fd207;
case 6279694u:goto L5fd20e;
case 6279719u:goto L5fd227;
case 6279726u:goto L5fd22e;
case 6279774u:goto L5fd25e;
case 6279776u:goto L5fd260;
case 6279810u:goto L5fd282;
case 6279822u:goto L5fd28e;
case 6279824u:goto L5fd290;
case 6279838u:goto L5fd29e;
case 6279958u:goto L5fd316;
case 6280103u:goto L5fd3a7;
case 6280140u:goto L5fd3cc;
case 6280144u:goto L5fd3d0;
case 6280223u:goto L5fd41f;
case 6280334u:goto L5fd48e;
default:goto out_flags;}
L5fbd00:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6274304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6274316u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,6274321u);
r0=LD(u32,4,(20u+r5),6274325u);
r1=LD(u32,4,(16u+r0),6274328u);
r2=LD(u32,4,(20u+r0),6274331u);
r0=LD(u32,4,(0u+r0),6274334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6274337u);r4=p;}
ST(u32,4,(236u+r4),r0,6274338u);
r0=LD(u32,4,(8u+r5),6274345u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274348u);r4=p;}
r7=LD(u32,4,(4u+r0),6274349u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6274352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r1,6274355u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,6274365u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,6274377u);
ST(u32,4,(156u+r4),r2,6274381u);
if(((sf^of)|zf))goto L5fbd5e;
L5fbd56:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,6274392u);
r1=r0;
L5fbd5e:steps+=3;
r0=LD(u32,4,(4u+r1),6274398u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6274401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbd77;
L5fbd66:steps+=4;
ST(u32,4,(68u+r4),r2,6274406u);
ST(u32,4,(156u+r4),r1,6274410u);
r2=r1;
r1=LD(u32,4,(68u+r4),6274419u);
L5fbd77:steps+=3;
r0=LD(u32,4,(4u+r6),6274423u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6274426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbd89;
L5fbd7f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,6274435u);
r1=r0;
L5fbd89:steps+=61;
r0=LD(u32,4,(24u+r5),6274441u);
r7=LD(u32,4,(8u+r6),6274444u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6274447u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6274453u);
r7=LD(u32,4,(4u+r0),6274456u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6274459u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6274466u);
r7=LD(u32,4,(8u+r0),6274469u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6274472u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6274479u);
r7=LD(u32,4,(12u+r0),6274482u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6274485u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6274492u);
r7=LD(u32,4,(8u+r1),6274495u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6274498u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6274504u);
r7=LD(u32,4,(12u+r1),6274507u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6274510u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6274517u);
r7=LD(u32,4,(16u+r1),6274520u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6274523u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6274530u);
r7=LD(u32,4,(12u+r0),6274533u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6274536u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6274543u);
r7=LD(u32,4,(8u+r2),6274546u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6274549u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6274555u);
r7=LD(u32,4,(12u+r2),6274558u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6274561u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6274568u);
r7=LD(u32,4,(16u+r2),6274571u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6274574u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6274581u);
r0=LD(u32,4,(12u+r0),6274584u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6274587u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6274594u);
r7=LD(u32,4,(4u+r6),6274597u);
ST(u32,4,(16u+r4),r0,6274600u);
r0=LD(u32,4,(4u+r2),6274604u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6274627u);
ST(u32,4,(124u+r4),r3,6274631u);
ST(u32,4,(252u+r4),r2,6274635u);
if(zf)goto L5fd48e;
L5fbe58:steps+=11;
r1=LD(u32,4,(4u+r1),6274648u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274655u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6274662u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6274670u);r4=p;}
ST(u32,4,(120u+r4),r1,6274672u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6274681u,6274676u);r4=p;pc=t;goto out;}
L5fbe79:steps+=13;
r1=LD(u32,4,(0u+r6),6274681u);
r7=r2;
r2=LD(u32,4,(156u+r4),6274685u);
r3=r0;
r0=LD(u32,4,(0u+r2),6274694u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274696u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274700u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274702u);r4=p;}
ST(u32,4,(40u+r4),r1,6274703u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274712u,6274707u);r4=p;pc=t;goto out;}
L5fbe98:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274719u,6274714u);r4=p;pc=t;goto out;}
L5fbe9f:steps+=12;
r1=LD(u32,4,(8u+r6),6274719u);
ST(u32,4,(216u+r4),r0,6274722u);
r0=LD(u32,4,(156u+r4),6274729u);
r0=LD(u32,4,(8u+r0),6274736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274739u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274743u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274745u);r4=p;}
ST(u32,4,(52u+r4),r1,6274746u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274755u,6274750u);r4=p;pc=t;goto out;}
L5fbec3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274762u,6274757u);r4=p;pc=t;goto out;}
L5fbeca:steps+=12;
r2=LD(u32,4,(156u+r4),6274762u);
r1=LD(u32,4,(12u+r6),6274769u);
ST(u32,4,(232u+r4),r0,6274772u);
r0=LD(u32,4,(12u+r2),6274779u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274782u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274788u);r4=p;}
ST(u32,4,(64u+r4),r1,6274789u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274798u,6274793u);r4=p;pc=t;goto out;}
L5fbeee:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274805u,6274800u);r4=p;pc=t;goto out;}
L5fbef5:steps+=12;
r1=LD(u32,4,(16u+r6),6274805u);
ST(u32,4,(208u+r4),r0,6274808u);
r0=LD(u32,4,(156u+r4),6274815u);
r0=LD(u32,4,(16u+r0),6274822u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274825u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274831u);r4=p;}
ST(u32,4,(56u+r4),r1,6274832u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274841u,6274836u);r4=p;pc=t;goto out;}
L5fbf19:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274848u,6274843u);r4=p;pc=t;goto out;}
L5fbf20:steps+=7;
r1=LD(u32,4,(20u+r6),6274848u);
ST(u32,4,(212u+r4),r0,6274851u);
r0=LD(u32,4,(16u+r4),6274858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274862u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274866u);r4=p;}
L5fbf33:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274868u);r4=p;}
ST(u32,4,(48u+r4),r1,6274869u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274878u,6274873u);r4=p;pc=t;goto out;}
L5fbf3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274885u,6274880u);r4=p;pc=t;goto out;}
L5fbf45:steps+=12;
r2=LD(u32,4,(156u+r4),6274885u);
r1=LD(u32,4,(24u+r6),6274892u);
ST(u32,4,(204u+r4),r0,6274895u);
r0=LD(u32,4,(24u+r2),6274902u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274905u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274909u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274911u);r4=p;}
ST(u32,4,(60u+r4),r1,6274912u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274921u,6274916u);r4=p;pc=t;goto out;}
L5fbf69:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274928u,6274923u);r4=p;pc=t;goto out;}
L5fbf70:steps+=12;
r6=LD(u32,4,(28u+r6),6274928u);
ST(u32,4,(236u+r4),r0,6274931u);
r0=LD(u32,4,(156u+r4),6274938u);
r0=LD(u32,4,(28u+r0),6274945u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274948u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274954u);r4=p;}
ST(u32,4,(44u+r4),r6,6274955u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6274964u,6274959u);r4=p;pc=t;goto out;}
L5fbf94:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6274971u,6274966u);r4=p;pc=t;goto out;}
L5fbf9b:steps+=18;
r1=LD(u32,4,(68u+r4),6274971u);
r6=LD(u32,4,(20u+r4),6274975u);
ST(u32,4,(220u+r4),r0,6274979u);
r0=LD(u32,4,(4u+r1),6274986u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(216u+r4),6274994u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275007u);r4=p;}
ST(u32,4,(132u+r4),r1,6275008u);
ST(u32,4,(72u+r4),r0,6275015u);
ST(u32,4,(76u+r4),r2,6275019u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275028u,6275023u);r4=p;pc=t;goto out;}
L5fbfd4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275035u,6275030u);r4=p;pc=t;goto out;}
L5fbfdb:steps+=7;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6275035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6275039u);
r1=LD(u32,4,(0u+r2),6275043u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6275047u);
ST(u32,4,(120u+r4),r1,6275051u);
if(zf)goto L5fd48e;
L5fbff5:steps+=14;
r0=LD(u32,4,(124u+r4),6275061u);
r1=LD(u32,4,(56u+r4),6275065u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275077u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),6275080u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275086u);r4=p;}
ST(u32,4,(276u+r4),r7,6275087u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275099u,6275094u);r4=p;pc=t;goto out;}
L5fc01b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275106u,6275101u);r4=p;pc=t;goto out;}
L5fc022:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6275106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275110u);r4=p;}
ST(u32,4,(68u+r4),r0,6275111u);
r0=LD(u32,4,(236u+r4),6275115u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275123u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275125u);r4=p;}
ST(u32,4,(176u+r4),r0,6275126u);
ST(u32,4,(180u+r4),r2,6275133u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275145u,6275140u);r4=p;pc=t;goto out;}
L5fc049:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275152u,6275147u);r4=p;pc=t;goto out;}
L5fc050:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6275152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275156u);r4=p;}
ST(u32,4,(80u+r4),r0,6275157u);
r0=LD(u32,4,(212u+r4),6275161u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275169u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275171u);r4=p;}
ST(u32,4,(160u+r4),r0,6275172u);
ST(u32,4,(164u+r4),r2,6275179u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275191u,6275186u);r4=p;pc=t;goto out;}
L5fc077:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275198u,6275193u);r4=p;pc=t;goto out;}
L5fc07e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6275198u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275202u);r4=p;}
ST(u32,4,(84u+r4),r0,6275203u);
r0=LD(u32,4,(216u+r4),6275207u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275217u);r4=p;}
ST(u32,4,(152u+r4),r0,6275218u);
ST(u32,4,(156u+r4),r2,6275225u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275237u,6275232u);r4=p;pc=t;goto out;}
L5fc0a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275244u,6275239u);r4=p;pc=t;goto out;}
L5fc0ac:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6275244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275248u);r4=p;}
ST(u32,4,(92u+r4),r0,6275249u);
r0=LD(u32,4,(208u+r4),6275253u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275263u);r4=p;}
ST(u32,4,(144u+r4),r0,6275264u);
ST(u32,4,(148u+r4),r2,6275271u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275283u,6275278u);r4=p;pc=t;goto out;}
L5fc0d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275290u,6275285u);r4=p;pc=t;goto out;}
L5fc0da:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6275290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275294u);r4=p;}
ST(u32,4,(100u+r4),r0,6275295u);
r0=LD(u32,4,(240u+r4),6275299u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275309u);r4=p;}
ST(u32,4,(240u+r4),r0,6275310u);
ST(u32,4,(244u+r4),r2,6275317u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275329u,6275324u);r4=p;pc=t;goto out;}
L5fc101:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275336u,6275331u);r4=p;pc=t;goto out;}
L5fc108:steps+=11;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6275336u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275340u);r4=p;}
ST(u32,4,(96u+r4),r0,6275341u);
r0=LD(u32,4,(224u+r4),6275345u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275355u);r4=p;}
ST(u32,4,(208u+r4),r0,6275356u);
ST(u32,4,(212u+r4),r2,6275363u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275375u,6275370u);r4=p;pc=t;goto out;}
L5fc12f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275382u,6275377u);r4=p;pc=t;goto out;}
L5fc136:steps+=10;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6275382u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6275386u);
r0=LD(u32,4,(120u+r4),6275390u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6275394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275400u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6275401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6275406u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6275413u,6275408u);r4=p;pc=t;goto out;}
L5fc155:steps+=10;
r1=LD(u32,4,(160u+r4),6275413u);
ST(u32,4,(60u+r4),r2,6275420u);
r2=LD(u32,4,(116u+r4),6275424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275428u);r4=p;}
ST(u32,4,(60u+r4),r0,6275429u);
r0=LD(u32,4,(168u+r4),6275433u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275442u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275448u,6275443u);r4=p;pc=t;goto out;}
L5fc178:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275455u,6275450u);r4=p;pc=t;goto out;}
L5fc17f:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275457u);
r1=r0;
r0=LD(u32,4,(8u+r2),6275463u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6275473u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275482u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275495u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275501u,6275496u);r4=p;pc=t;goto out;}
L5fc1ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275508u,6275503u);r4=p;pc=t;goto out;}
L5fc1b4:steps+=9;
r1=LD(u32,4,(116u+r4),6275508u);
r2=LD(u32,4,(148u+r4),6275512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275519u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275520u);r4=p;}
ST(u32,4,(188u+r4),r0,6275521u);
r0=LD(u32,4,(152u+r4),6275528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275536u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275542u,6275537u);r4=p;pc=t;goto out;}
L5fc1d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275549u,6275544u);r4=p;pc=t;goto out;}
L5fc1dd:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275551u);
r1=r0;
r0=LD(u32,4,(12u+r2),6275557u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6275567u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275576u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275589u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275595u,6275590u);r4=p;pc=t;goto out;}
L5fc20b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275602u,6275597u);r4=p;pc=t;goto out;}
L5fc212:steps+=9;
r1=LD(u32,4,(116u+r4),6275602u);
r2=LD(u32,4,(140u+r4),6275606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275614u);r4=p;}
ST(u32,4,(192u+r4),r0,6275615u);
r0=LD(u32,4,(144u+r4),6275622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275630u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275636u,6275631u);r4=p;pc=t;goto out;}
L5fc234:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275643u,6275638u);r4=p;pc=t;goto out;}
L5fc23b:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275645u);
r1=r0;
r0=LD(u32,4,(16u+r2),6275651u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6275661u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275670u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275676u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275682u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275683u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275689u,6275684u);r4=p;pc=t;goto out;}
L5fc269:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275696u,6275691u);r4=p;pc=t;goto out;}
L5fc270:steps+=9;
r1=LD(u32,4,(116u+r4),6275696u);
r2=LD(u32,4,(132u+r4),6275700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275708u);r4=p;}
ST(u32,4,(180u+r4),r0,6275709u);
r0=LD(u32,4,(136u+r4),6275716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275724u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275730u,6275725u);r4=p;pc=t;goto out;}
L5fc292:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275737u,6275732u);r4=p;pc=t;goto out;}
L5fc299:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275739u);
r1=r0;
r0=LD(u32,4,(20u+r2),6275745u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6275755u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275764u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275777u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275783u,6275778u);r4=p;pc=t;goto out;}
L5fc2c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275790u,6275785u);r4=p;pc=t;goto out;}
L5fc2ce:steps+=9;
r1=LD(u32,4,(116u+r4),6275790u);
r2=LD(u32,4,(228u+r4),6275794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275802u);r4=p;}
ST(u32,4,(184u+r4),r0,6275803u);
r0=LD(u32,4,(232u+r4),6275810u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275818u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275824u,6275819u);r4=p;pc=t;goto out;}
L5fc2f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275831u,6275826u);r4=p;pc=t;goto out;}
L5fc2f7:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275833u);
r1=r0;
r0=LD(u32,4,(24u+r2),6275839u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6275849u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275858u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275871u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275877u,6275872u);r4=p;pc=t;goto out;}
L5fc325:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275884u,6275879u);r4=p;pc=t;goto out;}
L5fc32c:steps+=9;
r1=LD(u32,4,(116u+r4),6275884u);
r2=LD(u32,4,(196u+r4),6275888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275896u);r4=p;}
ST(u32,4,(196u+r4),r0,6275897u);
r0=LD(u32,4,(200u+r4),6275904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275912u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275918u,6275913u);r4=p;pc=t;goto out;}
L5fc34e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275925u,6275920u);r4=p;pc=t;goto out;}
L5fc355:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),6275927u);
r1=r0;
r0=LD(u32,4,(28u+r2),6275933u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6275943u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6275952u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6275958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275965u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6275971u,6275966u);r4=p;pc=t;goto out;}
L5fc383:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6275978u,6275973u);r4=p;pc=t;goto out;}
L5fc38a:steps+=11;
r1=LD(u32,4,(124u+r4),6275978u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),6275984u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,6275989u);
r0=LD(u32,4,(12u+r5),6275996u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(104u+r4),6276002u);
ST(u32,4,(84u+r4),r2,6276006u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6276012u);
if(zf)goto L5fcc0e;
L5fc3b6:steps+=12;
r0=LD(u32,4,(120u+r4),6276022u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6276026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6276030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276034u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6276036u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6276039u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6276046u);r4=p;}
ST(u32,4,(32u+r4),r0,6276048u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6276057u,6276052u);r4=p;pc=t;goto out;}
L5fc3d9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276058u);r4=p;}
r0=LD(u32,4,(24u+r4),6276059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276064u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276070u,6276065u);r4=p;pc=t;goto out;}
L5fc3e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276077u,6276072u);r4=p;pc=t;goto out;}
L5fc3ed:steps+=8;
r1=LD(u32,4,(260u+r4),6276077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276084u);r4=p;}
ST(u32,4,(20u+r4),r0,6276085u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276092u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276098u,6276093u);r4=p;pc=t;goto out;}
L5fc402:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276105u,6276100u);r4=p;pc=t;goto out;}
L5fc409:steps+=7;
r2=LD(u32,4,(68u+r4),6276105u);
r1=r0;
r0=LD(u32,4,(0u+r2),6276111u);
r2=LD(u32,4,(108u+r4),6276113u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),6276117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fc819;
L5fc421:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6276129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fcc0e;
L5fc42c:steps+=32;
r0=LD(u32,4,(180u+r4),6276140u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6276148u);
r0=LD(u32,4,(184u+r4),6276155u);
ST(u32,4,(132u+r4),r2,6276162u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6276170u);
r0=LD(u32,4,(172u+r4),6276177u);
ST(u32,4,(140u+r4),r2,6276184u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6276192u);
r0=LD(u32,4,(176u+r4),6276199u);
ST(u32,4,(148u+r4),r2,6276206u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6276214u);
r0=LD(u32,4,(188u+r4),6276221u);
ST(u32,4,(164u+r4),r2,6276228u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6276236u);
r0=LD(u32,4,(192u+r4),6276240u);
ST(u32,4,(116u+r4),r2,6276247u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6276252u);
r0=LD(u32,4,(100u+r4),6276256u);
ST(u32,4,(60u+r4),r2,6276260u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(64u+r4),6276267u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r2,6276282u);
ST(u32,4,(36u+r4),r1,6276289u);
ST(u32,4,(48u+r4),r0,6276293u);
L5fc4c9:steps+=15;
r3=LD(u32,4,(48u+r4),6276297u);
r1=LD(u32,4,(132u+r4),6276301u);
{u32 x=LD(u32,4,(52u+r4),6276308u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6276308u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6276321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),6276328u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276335u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276340u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276346u,6276341u);r4=p;pc=t;goto out;}
L5fc4fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276353u,6276348u);r4=p;pc=t;goto out;}
L5fc501:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6276353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6276357u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276364u);r4=p;}
ST(u32,4,(124u+r4),r0,6276365u);
r0=LD(u32,4,(144u+r4),6276369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276378u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276384u,6276379u);r4=p;pc=t;goto out;}
L5fc520:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276391u,6276386u);r4=p;pc=t;goto out;}
L5fc527:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6276391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6276395u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276403u);r4=p;}
ST(u32,4,(132u+r4),r0,6276404u);
r0=LD(u32,4,(152u+r4),6276411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276419u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276425u,6276420u);r4=p;pc=t;goto out;}
L5fc549:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276432u,6276427u);r4=p;pc=t;goto out;}
L5fc550:steps+=9;
r1=LD(u32,4,(164u+r4),6276432u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6276439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6276443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276453u);r4=p;}
ST(u32,4,(44u+r4),r0,6276454u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276463u,6276458u);r4=p;pc=t;goto out;}
L5fc56f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276470u,6276465u);r4=p;pc=t;goto out;}
L5fc576:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6276470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6276474u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276478u);r4=p;}
ST(u32,4,(48u+r4),r0,6276479u);
r0=LD(u32,4,(120u+r4),6276483u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276489u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276495u,6276490u);r4=p;pc=t;goto out;}
L5fc58f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276502u,6276497u);r4=p;pc=t;goto out;}
L5fc596:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6276502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6276506u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276511u);r4=p;}
ST(u32,4,(40u+r4),r0,6276512u);
r0=LD(u32,4,(64u+r4),6276516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6276520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6276521u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6276527u,6276522u);r4=p;pc=t;goto out;}
L5fc5af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6276534u,6276529u);r4=p;pc=t;goto out;}
L5fc5b6:steps+=14;
r2=LD(u32,4,(84u+r4),6276534u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6276540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(24u+r4),r0,6276552u);
r0=LD(u32,4,(36u+r4),6276556u);
ST(u32,4,(40u+r4),r6,6276560u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc7a5;
L5fc5e6:steps+=9;
r2=LD(u32,4,(32u+r4),6276582u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6276591u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6276607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fc614;
L5fc608:steps+=3;
r2=LD(u32,4,(240u+r4),6276616u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6276623u);
goto L5fc616;
L5fc614:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fc616:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fc756;
L5fc624:steps+=32;
r7=LD(u32,4,(24u+r5),6276644u);
r6=LD(u32,4,(0u+r7),6276647u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),6276649u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6276660u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),6276663u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6276668u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),6276671u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6276713u);
r7=LD(u32,4,(8u+r7),6276716u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6276719u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5fc72d;
L5fc69c:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),6276784u);
r7=LD(u16,2,(0u+r1),6276788u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6276810u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6276833u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6276847u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(24u+r4),6276885u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6276904u);
goto L5fc752;
L5fc72d:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6276939u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6276943u);
L5fc752:steps+=1;
r6=LD(u32,4,(40u+r4),6276946u);
L5fc756:steps+=15;
r2=LD(u32,4,(180u+r4),6276950u);
{u32 x=LD(u32,4,(120u+r4),6276957u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6276957u);}
r1=LD(u32,4,(184u+r4),6276961u);
r2=LD(u32,4,(172u+r4),6276968u);
{u32 x=LD(u32,4,(124u+r4),6276975u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6276975u);}
{u32 x=LD(u32,4,(28u+r4),6276979u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6276979u);}
r1=LD(u32,4,(176u+r4),6276983u);
r2=LD(u32,4,(188u+r4),6276990u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),6276997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6277004u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6277004u);}
{u32 x=LD(u32,4,(44u+r4),6277009u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6277009u);}
{u32 x=LD(u32,4,(32u+r4),6277013u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6277013u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6277019u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6276582u;goto out_flags;}goto L5fc5e6;}
L5fc7a5:steps+=21;
r0=LD(u32,4,(216u+r4),6277029u);
{u32 x=LD(u32,4,(64u+r4),6277036u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6277036u);}
{u32 x=LD(u32,4,(48u+r4),6277040u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6277040u);}
r0=LD(u32,4,(16u+r4),6277044u);
r1=LD(u32,4,(224u+r4),6277048u);
{u32 x=LD(u32,4,(36u+r4),6277055u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6277055u);}
{u32 x=LD(u32,4,(84u+r4),6277059u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6277059u);}
r2=LD(u32,4,(232u+r4),6277063u);
r0=LD(u32,4,(208u+r4),6277070u);
r1=LD(u32,4,(212u+r4),6277077u);
{u32 x=LD(u32,4,(76u+r4),6277084u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6277084u);}
{u32 x=LD(u32,4,(80u+r4),6277088u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6277088u);}
{u32 x=LD(u32,4,(88u+r4),6277092u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6277092u);}
r2=LD(u32,4,(204u+r4),6277096u);
r0=LD(u32,4,(236u+r4),6277103u);
r1=LD(u32,4,(220u+r4),6277110u);
{u32 x=LD(u32,4,(96u+r4),6277117u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6277117u);}
{u32 x=LD(u32,4,(92u+r4),6277121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6277121u);}
{u32 x=LD(u32,4,(72u+r4),6277125u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6277125u);}
{u32 x=LD(u32,4,(52u+r4),6277129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6276297u;goto out_flags;}goto L5fc4c9;}
L5fc814:steps+=1;
goto L5fcc0e;
L5fc819:steps+=1;
if(((sf^of)|zf))goto L5fcc0e;
L5fc81f:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6277151u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fcc0e;
L5fc82a:steps+=32;
r0=LD(u32,4,(180u+r4),6277162u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6277170u);
r0=LD(u32,4,(184u+r4),6277177u);
ST(u32,4,(132u+r4),r2,6277184u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6277192u);
r0=LD(u32,4,(172u+r4),6277199u);
ST(u32,4,(140u+r4),r2,6277206u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6277214u);
r0=LD(u32,4,(176u+r4),6277221u);
ST(u32,4,(148u+r4),r2,6277228u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6277236u);
r0=LD(u32,4,(188u+r4),6277243u);
ST(u32,4,(164u+r4),r2,6277250u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6277258u);
r0=LD(u32,4,(192u+r4),6277262u);
ST(u32,4,(116u+r4),r2,6277269u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6277274u);
r2=LD(u32,4,(100u+r4),6277278u);
ST(u32,4,(56u+r4),r0,6277282u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),6277289u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6277305u);
ST(u32,4,(124u+r4),r2,6277312u);
ST(u32,4,(120u+r4),r1,6277316u);
L5fc8c8:steps+=15;
r3=LD(u32,4,(120u+r4),6277320u);
r1=LD(u32,4,(128u+r4),6277324u);
{u32 x=LD(u32,4,(52u+r4),6277331u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6277331u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6277344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277351u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6277354u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277363u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277369u,6277364u);r4=p;pc=t;goto out;}
L5fc8f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277376u,6277371u);r4=p;pc=t;goto out;}
L5fc900:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6277376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6277380u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277388u);r4=p;}
ST(u32,4,(44u+r4),r0,6277389u);
r0=LD(u32,4,(144u+r4),6277393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6277400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277401u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277407u,6277402u);r4=p;pc=t;goto out;}
L5fc91f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277414u,6277409u);r4=p;pc=t;goto out;}
L5fc926:steps+=9;
r1=LD(u32,4,(148u+r4),6277414u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6277421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6277425u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6277435u);r4=p;}
ST(u32,4,(64u+r4),r0,6277436u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277445u,6277440u);r4=p;pc=t;goto out;}
L5fc945:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277452u,6277447u);r4=p;pc=t;goto out;}
L5fc94c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6277452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6277456u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277463u);r4=p;}
ST(u32,4,(44u+r4),r0,6277464u);
r0=LD(u32,4,(168u+r4),6277468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277477u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277483u,6277478u);r4=p;pc=t;goto out;}
L5fc96b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277490u,6277485u);r4=p;pc=t;goto out;}
L5fc972:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6277490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6277494u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277499u);r4=p;}
ST(u32,4,(40u+r4),r0,6277500u);
r0=LD(u32,4,(120u+r4),6277504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6277508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277509u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277515u,6277510u);r4=p;pc=t;goto out;}
L5fc98b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277522u,6277517u);r4=p;pc=t;goto out;}
L5fc992:steps+=9;
r1=LD(u32,4,(60u+r4),6277522u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6277526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6277530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6277537u);r4=p;}
ST(u32,4,(60u+r4),r0,6277538u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6277547u,6277542u);r4=p;pc=t;goto out;}
L5fc9ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6277554u,6277549u);r4=p;pc=t;goto out;}
L5fc9b2:steps+=14;
r1=LD(u32,4,(84u+r4),6277554u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6277560u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(124u+r4),6277572u);
ST(u32,4,(28u+r4),r6,6277576u);
ST(u32,4,(24u+r4),r2,6277580u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fcb9f;
L5fc9e2:steps+=9;
r2=LD(u32,4,(44u+r4),6277602u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6277611u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6277627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fca10;
L5fca04:steps+=3;
r2=LD(u32,4,(240u+r4),6277636u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6277643u);
goto L5fca12;
L5fca10:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fca12:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fcb50;
L5fca20:steps+=32;
r7=LD(u32,4,(24u+r5),6277664u);
r6=LD(u32,4,(0u+r7),6277667u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6277669u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6277680u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6277683u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6277688u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6277691u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6277733u);
r7=LD(u32,4,(8u+r7),6277736u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6277739u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5fcb27;
L5fca98:steps+=39;
r7=LD(u32,4,(24u+r4),6277784u);
r7=LD(u16,2,(0u+r7),6277788u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(20u+r4),r3,6277830u);
r3=r7;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6277842u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6277853u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(24u+r4),6277916u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r1),((r6>>0)&65535u),6277922u);
goto L5fcb4c;
L5fcb27:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6277957u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6277961u);
L5fcb4c:steps+=1;
r6=LD(u32,4,(28u+r4),6277964u);
L5fcb50:steps+=15;
r2=LD(u32,4,(180u+r4),6277968u);
{u32 x=LD(u32,4,(36u+r4),6277975u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6277975u);}
r1=LD(u32,4,(184u+r4),6277979u);
r2=LD(u32,4,(172u+r4),6277986u);
{u32 x=LD(u32,4,(48u+r4),6277993u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6277993u);}
{u32 x=LD(u32,4,(40u+r4),6277997u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6277997u);}
r1=LD(u32,4,(176u+r4),6278001u);
r2=LD(u32,4,(188u+r4),6278008u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),6278015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6278022u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6278022u);}
{u32 x=LD(u32,4,(32u+r4),6278027u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6278027u);}
{u32 x=LD(u32,4,(44u+r4),6278031u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6278031u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6278037u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6277602u;goto out_flags;}goto L5fc9e2;}
L5fcb9f:steps+=21;
r0=LD(u32,4,(216u+r4),6278047u);
{u32 x=LD(u32,4,(64u+r4),6278054u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6278054u);}
{u32 x=LD(u32,4,(124u+r4),6278058u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6278058u);}
r0=LD(u32,4,(16u+r4),6278062u);
r1=LD(u32,4,(224u+r4),6278066u);
{u32 x=LD(u32,4,(120u+r4),6278073u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6278073u);}
{u32 x=LD(u32,4,(84u+r4),6278077u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6278077u);}
r2=LD(u32,4,(232u+r4),6278081u);
r0=LD(u32,4,(208u+r4),6278088u);
r1=LD(u32,4,(212u+r4),6278095u);
{u32 x=LD(u32,4,(76u+r4),6278102u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6278102u);}
{u32 x=LD(u32,4,(80u+r4),6278106u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6278106u);}
{u32 x=LD(u32,4,(88u+r4),6278110u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6278110u);}
r2=LD(u32,4,(204u+r4),6278114u);
r0=LD(u32,4,(236u+r4),6278121u);
r1=LD(u32,4,(220u+r4),6278128u);
{u32 x=LD(u32,4,(96u+r4),6278135u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6278135u);}
{u32 x=LD(u32,4,(92u+r4),6278139u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6278139u);}
{u32 x=LD(u32,4,(72u+r4),6278143u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6278143u);}
{u32 x=LD(u32,4,(52u+r4),6278147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6277320u;goto out_flags;}goto L5fc8c8;}
L5fcc0e:steps+=4;
r0=LD(u32,4,(252u+r4),6278158u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6278165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6278169u);
if(zf)goto L5fd48e;
L5fcc23:steps+=12;
r0=LD(u32,4,(68u+r4),6278179u);
r7=LD(u32,4,(4u+r0),6278183u);
r6=LD(u32,4,(0u+r0),6278186u);
r3=LD(u32,4,(156u+r4),6278188u);
r0=LD(u32,4,(4u+r3),6278195u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278202u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6278203u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6278208u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6278215u,6278210u);r4=p;pc=t;goto out;}
L5fcc47:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,6278219u);
r0=LD(u32,4,(0u+r3),6278226u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278232u);r4=p;}
r0=LD(u32,4,(260u+r4),6278233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278241u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278247u,6278242u);r4=p;pc=t;goto out;}
L5fcc67:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278254u,6278249u);r4=p;pc=t;goto out;}
L5fcc6e:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),6278256u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6278265u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6278265u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6278267u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278278u,6278273u);r4=p;pc=t;goto out;}
L5fcc86:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),6278280u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fd095;
L5fcc96:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6278294u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd48e;
L5fcca1:steps+=32;
r0=LD(u32,4,(180u+r4),6278305u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6278313u);
r0=LD(u32,4,(184u+r4),6278320u);
ST(u32,4,(132u+r4),r2,6278327u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6278335u);
r0=LD(u32,4,(172u+r4),6278342u);
ST(u32,4,(140u+r4),r2,6278349u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6278357u);
r0=LD(u32,4,(176u+r4),6278364u);
ST(u32,4,(148u+r4),r2,6278371u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6278379u);
r0=LD(u32,4,(188u+r4),6278386u);
ST(u32,4,(164u+r4),r2,6278393u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6278401u);
r0=LD(u32,4,(192u+r4),6278405u);
ST(u32,4,(116u+r4),r2,6278412u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6278423u);
r1=LD(u32,4,(64u+r4),6278427u);
ST(u32,4,(60u+r4),r2,6278431u);
r2=LD(u32,4,(100u+r4),6278435u);
ST(u32,4,(56u+r4),r0,6278439u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6278452u);
ST(u32,4,(44u+r4),r1,6278459u);
L5fcd3f:steps+=15;
r3=LD(u32,4,(44u+r4),6278463u);
{u32 x=LD(u32,4,(52u+r4),6278467u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6278467u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6278480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),6278487u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278494u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6278497u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278506u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278512u,6278507u);r4=p;pc=t;goto out;}
L5fcd70:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278519u,6278514u);r4=p;pc=t;goto out;}
L5fcd77:steps+=9;
r1=LD(u32,4,(140u+r4),6278519u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6278526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6278530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278538u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278540u);r4=p;}
ST(u32,4,(124u+r4),r0,6278541u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278550u,6278545u);r4=p;pc=t;goto out;}
L5fcd96:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278557u,6278552u);r4=p;pc=t;goto out;}
L5fcd9d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6278557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6278561u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278568u);r4=p;}
ST(u32,4,(108u+r4),r0,6278569u);
r0=LD(u32,4,(152u+r4),6278573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278581u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278582u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278588u,6278583u);r4=p;pc=t;goto out;}
L5fcdbc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278595u,6278590u);r4=p;pc=t;goto out;}
L5fcdc3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6278595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6278599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278607u);r4=p;}
ST(u32,4,(44u+r4),r0,6278608u);
r0=LD(u32,4,(168u+r4),6278612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278620u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278626u,6278621u);r4=p;pc=t;goto out;}
L5fcde2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278633u,6278628u);r4=p;pc=t;goto out;}
L5fcde9:steps+=9;
r1=LD(u32,4,(116u+r4),6278633u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6278637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6278641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278646u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278647u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278648u);r4=p;}
ST(u32,4,(64u+r4),r0,6278649u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278658u,6278653u);r4=p;pc=t;goto out;}
L5fce02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278665u,6278660u);r4=p;pc=t;goto out;}
L5fce09:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6278665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6278669u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278673u);r4=p;}
ST(u32,4,(44u+r4),r0,6278674u);
r0=LD(u32,4,(64u+r4),6278678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278684u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6278690u,6278685u);r4=p;pc=t;goto out;}
L5fce22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6278697u,6278692u);r4=p;pc=t;goto out;}
L5fce29:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6278699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6278703u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(28u+r4),6278715u);
ST(u32,4,(32u+r4),r6,6278719u);
ST(u32,4,(24u+r4),r1,6278723u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd01f;
L5fce59:steps+=1;
r4=(0u+r4);
L5fce60:steps+=9;
r2=LD(u32,4,(40u+r4),6278752u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6278761u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6278777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fce8e;
L5fce82:steps+=3;
r2=LD(u32,4,(240u+r4),6278786u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6278793u);
goto L5fce90;
L5fce8e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fce90:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fcfd0;
L5fce9e:steps+=32;
r7=LD(u32,4,(24u+r5),6278814u);
r6=LD(u32,4,(0u+r7),6278817u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6278819u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6278830u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6278833u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6278838u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6278841u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6278883u);
r7=LD(u32,4,(8u+r7),6278886u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6278889u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5fcfa7;
L5fcf16:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),6278954u);
r7=LD(u16,2,(0u+r1),6278958u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,6278980u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6279003u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6279017u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(24u+r4),6279055u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6279074u);
goto L5fcfcc;
L5fcfa7:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6279109u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6279113u);
L5fcfcc:steps+=1;
r6=LD(u32,4,(32u+r4),6279116u);
L5fcfd0:steps+=15;
r2=LD(u32,4,(180u+r4),6279120u);
{u32 x=LD(u32,4,(108u+r4),6279127u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6279127u);}
r1=LD(u32,4,(184u+r4),6279131u);
r2=LD(u32,4,(172u+r4),6279138u);
{u32 x=LD(u32,4,(104u+r4),6279145u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6279145u);}
{u32 x=LD(u32,4,(36u+r4),6279149u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6279149u);}
r1=LD(u32,4,(176u+r4),6279153u);
r2=LD(u32,4,(188u+r4),6279160u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),6279167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6279174u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6279174u);}
{u32 x=LD(u32,4,(48u+r4),6279179u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6279179u);}
{u32 x=LD(u32,4,(40u+r4),6279183u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6279183u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6279189u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6278752u;goto out_flags;}goto L5fce60;}
L5fd01f:steps+=21;
r0=LD(u32,4,(216u+r4),6279199u);
{u32 x=LD(u32,4,(64u+r4),6279206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6279206u);}
{u32 x=LD(u32,4,(44u+r4),6279210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6279210u);}
r0=LD(u32,4,(20u+r4),6279214u);
r1=LD(u32,4,(224u+r4),6279218u);
{u32 x=LD(u32,4,(28u+r4),6279225u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6279225u);}
{u32 x=LD(u32,4,(84u+r4),6279229u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6279229u);}
r2=LD(u32,4,(232u+r4),6279233u);
r0=LD(u32,4,(208u+r4),6279240u);
r1=LD(u32,4,(212u+r4),6279247u);
{u32 x=LD(u32,4,(76u+r4),6279254u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6279254u);}
{u32 x=LD(u32,4,(80u+r4),6279258u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6279258u);}
{u32 x=LD(u32,4,(88u+r4),6279262u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6279262u);}
r2=LD(u32,4,(204u+r4),6279266u);
r0=LD(u32,4,(236u+r4),6279273u);
r1=LD(u32,4,(220u+r4),6279280u);
{u32 x=LD(u32,4,(96u+r4),6279287u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6279287u);}
{u32 x=LD(u32,4,(92u+r4),6279291u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6279291u);}
{u32 x=LD(u32,4,(72u+r4),6279295u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6279295u);}
{u32 x=LD(u32,4,(52u+r4),6279299u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6278463u;goto out_flags;}goto L5fcd3f;}
L5fd08e:steps+=6;
{u32 x=LD(u32,4,r4,6279310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6279311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6279312u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6279315u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6279316u);r4+=4;goto out;}
L5fd095:steps+=1;
if(((sf^of)|zf))goto L5fd48e;
L5fd09b:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6279323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd48e;
L5fd0a6:steps+=32;
r0=LD(u32,4,(180u+r4),6279334u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6279342u);
r0=LD(u32,4,(184u+r4),6279349u);
ST(u32,4,(132u+r4),r2,6279356u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6279364u);
r0=LD(u32,4,(172u+r4),6279371u);
ST(u32,4,(140u+r4),r2,6279378u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6279386u);
r0=LD(u32,4,(176u+r4),6279393u);
ST(u32,4,(148u+r4),r2,6279400u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6279408u);
r0=LD(u32,4,(188u+r4),6279415u);
ST(u32,4,(164u+r4),r2,6279422u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6279430u);
r0=LD(u32,4,(192u+r4),6279434u);
ST(u32,4,(116u+r4),r2,6279441u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6279446u);
r2=LD(u32,4,(100u+r4),6279450u);
ST(u32,4,(56u+r4),r0,6279454u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),6279461u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,6279477u);
ST(u32,4,(44u+r4),r2,6279484u);
ST(u32,4,(28u+r4),r1,6279488u);
L5fd144:steps+=15;
r3=LD(u32,4,(28u+r4),6279492u);
r1=LD(u32,4,(128u+r4),6279496u);
{u32 x=LD(u32,4,(52u+r4),6279503u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6279503u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6279516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279523u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6279526u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279535u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279541u,6279536u);r4=p;pc=t;goto out;}
L5fd175:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279548u,6279543u);r4=p;pc=t;goto out;}
L5fd17c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6279548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6279552u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279560u);r4=p;}
ST(u32,4,(116u+r4),r0,6279561u);
r0=LD(u32,4,(144u+r4),6279565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279573u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279579u,6279574u);r4=p;pc=t;goto out;}
L5fd19b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279586u,6279581u);r4=p;pc=t;goto out;}
L5fd1a2:steps+=9;
r1=LD(u32,4,(148u+r4),6279586u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6279593u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6279597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279606u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279607u);r4=p;}
ST(u32,4,(120u+r4),r0,6279608u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279617u,6279612u);r4=p;pc=t;goto out;}
L5fd1c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279624u,6279619u);r4=p;pc=t;goto out;}
L5fd1c8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6279624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6279628u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279635u);r4=p;}
ST(u32,4,(40u+r4),r0,6279636u);
r0=LD(u32,4,(168u+r4),6279640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279648u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279649u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279655u,6279650u);r4=p;pc=t;goto out;}
L5fd1e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279662u,6279657u);r4=p;pc=t;goto out;}
L5fd1ee:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6279662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6279666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279671u);r4=p;}
ST(u32,4,(56u+r4),r0,6279672u);
r0=LD(u32,4,(120u+r4),6279676u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279681u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279687u,6279682u);r4=p;pc=t;goto out;}
L5fd207:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279694u,6279689u);r4=p;pc=t;goto out;}
L5fd20e:steps+=9;
r1=LD(u32,4,(60u+r4),6279694u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6279698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6279702u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279709u);r4=p;}
ST(u32,4,(56u+r4),r0,6279710u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6279719u,6279714u);r4=p;pc=t;goto out;}
L5fd227:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6279726u,6279721u);r4=p;pc=t;goto out;}
L5fd22e:steps+=14;
r1=LD(u32,4,(84u+r4),6279726u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),6279732u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(44u+r4),6279744u);
ST(u32,4,(32u+r4),r6,6279748u);
ST(u32,4,(100u+r4),r2,6279752u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd41f;
L5fd25e:steps+=1;
r7=r7;
L5fd260:steps+=9;
r2=LD(u32,4,(40u+r4),6279776u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),6279785u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6279801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fd28e;
L5fd282:steps+=3;
r2=LD(u32,4,(240u+r4),6279810u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6279817u);
goto L5fd290;
L5fd28e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fd290:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fd3d0;
L5fd29e:steps+=32;
r7=LD(u32,4,(24u+r5),6279838u);
r6=LD(u32,4,(0u+r7),6279841u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6279843u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6279854u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6279857u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6279862u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6279865u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6279907u);
r7=LD(u32,4,(8u+r7),6279910u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6279913u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5fd3a7;
L5fd316:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(100u+r4),6279978u);
r7=LD(u16,2,(0u+r1),6279982u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,6280004u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6280027u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6280041u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(100u+r4),6280079u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6280098u);
goto L5fd3cc;
L5fd3a7:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),6280133u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6280137u);
L5fd3cc:steps+=1;
r6=LD(u32,4,(32u+r4),6280140u);
L5fd3d0:steps+=15;
r2=LD(u32,4,(180u+r4),6280144u);
{u32 x=LD(u32,4,(108u+r4),6280151u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6280151u);}
r1=LD(u32,4,(184u+r4),6280155u);
r2=LD(u32,4,(172u+r4),6280162u);
{u32 x=LD(u32,4,(104u+r4),6280169u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6280169u);}
{u32 x=LD(u32,4,(36u+r4),6280173u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6280173u);}
r1=LD(u32,4,(176u+r4),6280177u);
r2=LD(u32,4,(188u+r4),6280184u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),6280191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(100u+r4),6280198u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6280198u);}
{u32 x=LD(u32,4,(48u+r4),6280203u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6280203u);}
{u32 x=LD(u32,4,(40u+r4),6280207u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6280207u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6280213u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6279776u;goto out_flags;}goto L5fd260;}
L5fd41f:steps+=21;
r0=LD(u32,4,(216u+r4),6280223u);
{u32 x=LD(u32,4,(64u+r4),6280230u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6280230u);}
{u32 x=LD(u32,4,(44u+r4),6280234u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6280234u);}
r0=LD(u32,4,(20u+r4),6280238u);
r1=LD(u32,4,(224u+r4),6280242u);
{u32 x=LD(u32,4,(28u+r4),6280249u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6280249u);}
{u32 x=LD(u32,4,(84u+r4),6280253u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6280253u);}
r2=LD(u32,4,(232u+r4),6280257u);
r0=LD(u32,4,(208u+r4),6280264u);
r1=LD(u32,4,(212u+r4),6280271u);
{u32 x=LD(u32,4,(76u+r4),6280278u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6280278u);}
{u32 x=LD(u32,4,(80u+r4),6280282u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6280282u);}
{u32 x=LD(u32,4,(88u+r4),6280286u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6280286u);}
r2=LD(u32,4,(204u+r4),6280290u);
r0=LD(u32,4,(236u+r4),6280297u);
r1=LD(u32,4,(220u+r4),6280304u);
{u32 x=LD(u32,4,(96u+r4),6280311u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6280311u);}
{u32 x=LD(u32,4,(92u+r4),6280315u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6280315u);}
{u32 x=LD(u32,4,(72u+r4),6280319u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6280319u);}
{u32 x=LD(u32,4,(52u+r4),6280323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6279492u;goto out_flags;}goto L5fd144;}
L5fd48e:steps+=6;
{u32 x=LD(u32,4,r4,6280334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6280335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6280336u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6280339u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6280340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
