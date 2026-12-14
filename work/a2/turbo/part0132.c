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
u32 a2_f644030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570032u:goto L644030;
case 6570040u:goto L644038;
case 6570053u:goto L644045;
case 6570062u:goto L64404e;
case 6570065u:goto L644051;
case 6570096u:goto L644070;
case 6570104u:goto L644078;
case 6570117u:goto L644085;
case 6570126u:goto L64408e;
case 6570129u:goto L644091;
default:goto out_flags;}
L644030:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570032u);r4=p;}
r0=LD(u32,4,(4u+r6),6570033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644051;
L644038:steps+=5;
r1=LD(u32,4,(0u+r4),6570040u);
r2=LD(u32,4,(8u+r6),6570043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570047u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6570053u,6570048u);r4=p;pc=t;goto out;}
L644045:steps+=3;
r0=LD(u32,4,(4u+r6),6570053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570056u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6570062u,6570057u);r4=p;pc=t;goto out;}
L64404e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644051:steps+=5;
ST(u32,4,(4u+r6),0u,6570065u);
ST(u32,4,(8u+r6),0u,6570072u);
ST(u32,4,(12u+r6),0u,6570079u);
{u32 x=LD(u32,4,r4,6570086u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6570087u);r4+=4;goto out;}
L644070:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570096u);r4=p;}
r0=LD(u32,4,(8u+r6),6570097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644091;
L644078:steps+=5;
r1=LD(u32,4,(0u+r4),6570104u);
r2=LD(u32,4,(12u+r6),6570107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570111u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6570117u,6570112u);r4=p;pc=t;goto out;}
L644085:steps+=3;
r0=LD(u32,4,(8u+r6),6570117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570120u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6570126u,6570121u);r4=p;pc=t;goto out;}
L64408e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644091:steps+=5;
ST(u32,4,(8u+r6),0u,6570129u);
ST(u32,4,(12u+r6),0u,6570136u);
ST(u32,4,(16u+r6),0u,6570143u);
{u32 x=LD(u32,4,r4,6570150u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6570151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6440b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570160u:goto L6440b0;
case 6570212u:goto L6440e4;
case 6570287u:goto L64412f;
case 6570320u:goto L644150;
case 6570334u:goto L64415e;
case 6570344u:goto L644168;
case 6570347u:goto L64416b;
case 6570374u:goto L644186;
case 6570417u:goto L6441b1;
case 6570429u:goto L6441bd;
case 6570441u:goto L6441c9;
case 6570451u:goto L6441d3;
case 6570480u:goto L6441f0;
case 6570491u:goto L6441fb;
case 6570495u:goto L6441ff;
case 6570500u:goto L644204;
case 6570510u:goto L64420e;
case 6570514u:goto L644212;
case 6570519u:goto L644217;
case 6570524u:goto L64421c;
case 6570529u:goto L644221;
case 6570572u:goto L64424c;
case 6570598u:goto L644266;
case 6570602u:goto L64426a;
case 6570610u:goto L644272;
case 6570614u:goto L644276;
case 6570626u:goto L644282;
case 6570641u:goto L644291;
case 6570648u:goto L644298;
case 6570653u:goto L64429d;
case 6570672u:goto L6442b0;
case 6570684u:goto L6442bc;
case 6570692u:goto L6442c4;
case 6570700u:goto L6442cc;
case 6570708u:goto L6442d4;
case 6570715u:goto L6442db;
case 6570719u:goto L6442df;
case 6570743u:goto L6442f7;
case 6570754u:goto L644302;
case 6570766u:goto L64430e;
case 6570778u:goto L64431a;
case 6570788u:goto L644324;
case 6570801u:goto L644331;
case 6570805u:goto L644335;
case 6570816u:goto L644340;
case 6570820u:goto L644344;
case 6570827u:goto L64434b;
case 6570857u:goto L644369;
case 6570862u:goto L64436e;
case 6570881u:goto L644381;
case 6570888u:goto L644388;
case 6570913u:goto L6443a1;
case 6570917u:goto L6443a5;
case 6570926u:goto L6443ae;
case 6570946u:goto L6443c2;
case 6570985u:goto L6443e9;
case 6570995u:goto L6443f3;
default:goto out_flags;}
L6440b0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6570166u);r4=p;}
{u32 x=7176512u,p=r4-4;ST(u32,4,p,x,6570168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6570173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570179u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570185u);r4=p;}
r0=LD(u32,4,(7721152u),6570186u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570193u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6570201u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,6570212u,6570207u);r4=p;pc=t;goto out;}
L6440e4:steps+=18;
ST(u32,4,(76u+r4),r0,6570212u);
ST(u8,1,(17u+r0),1u,6570216u);
r0=LD(u32,4,(76u+r4),6570220u);
ST(u32,4,(4u+r0),r0,6570224u);
r0=LD(u32,4,(76u+r4),6570227u);
ST(u32,4,(0u+r0),r0,6570231u);
r0=LD(u32,4,(76u+r4),6570233u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,6570239u);
ST(u32,4,(80u+r4),r3,6570242u);
ST(u32,4,(136u+r4),r3,6570246u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570253u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6570254u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,6570263u);
ST(u32,4,(124u+r4),r3,6570274u);
ST(u8,1,(108u+r4),((r3>>0)&255u),6570278u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6570287u,6570282u);r4=p;pc=t;goto out;}
L64412f:steps+=9;
r6=LD(u32,4,(8u+r5),6570287u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570294u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570299u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,6570300u);r4=p;}
r1=r6;
ST(u8,1,(148u+r4),1u,6570307u);
{u32 t=6568448u,p=r4-4;ST(u32,4,p,6570320u,6570315u);r4=p;pc=t;goto out;}
L644150:steps+=3;
ST(u8,1,(136u+r4),((r3>>0)&255u),6570320u);
{u32 x=LD(u32,4,(120u+r4),6570327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64416b;
L64415e:steps+=3;
r2=LD(u32,4,(100u+r4),6570334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570338u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6570344u,6570339u);r4=p;pc=t;goto out;}
L644168:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64416b:steps+=7;
r0=LD(u32,4,(688u+r6),6570347u);
r1=LD(u32,4,(4u+r0),6570353u);
r7=(684u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570362u);r4=p;}
r1=r7;
ST(u32,4,(36u+r4),r7,6570365u);
{u32 t=5248384u,p=r4-4;ST(u32,4,p,6570374u,6570369u);r4=p;pc=t;goto out;}
L644186:steps+=13;
r0=LD(u32,4,(4u+r7),6570374u);
ST(u32,4,(4u+r0),r0,6570377u);
r0=LD(u32,4,(4u+r7),6570380u);
ST(u32,4,(8u+r7),r3,6570383u);
ST(u32,4,(0u+r0),r0,6570386u);
r7=LD(u32,4,(4u+r7),6570388u);
ST(u32,4,(8u+r7),r7,6570391u);
r7=LD(u32,4,(664u+r6),6570394u);
r3=(728u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570407u);r4=p;}
ST(u32,4,(24u+r4),r3,6570408u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570417u,6570412u);r4=p;pc=t;goto out;}
L6441b1:steps+=5;
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570423u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570429u,6570424u);r4=p;pc=t;goto out;}
L6441bd:steps+=5;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570435u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570441u,6570436u);r4=p;pc=t;goto out;}
L6441c9:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570445u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570451u,6570446u);r4=p;pc=t;goto out;}
L6441d3:steps+=8;
r1=LD(u32,4,(660u+r6),6570451u);
r7=LD(u32,4,(0u+r1),6570457u);
r0=(656u+r6);
r3=r0;
ST(u32,4,(36u+r4),r0,6570467u);
ST(u32,4,(44u+r4),r7,6570471u);
ST(u32,4,(40u+r4),r3,6570475u);

L6441f0:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r0),6570482u);
ST(u32,4,(60u+r4),r1,6570485u);
if(zf)goto L6441ff;
L6441fb:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644204;
L6441ff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6570500u,6570495u);r4=p;pc=t;goto out;}
L644204:steps+=2;
{u32 x=r7,y=(LD(u32,4,(60u+r4),6570500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6443c2;
L64420e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644217;
L644212:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6570519u,6570514u);r4=p;pc=t;goto out;}
L644217:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6570519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644221;
L64421c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6570529u,6570524u);r4=p;pc=t;goto out;}
L644221:steps+=12;
r2=LD(u32,4,(32u+r7),6570529u);
r0=LD(u32,4,(692u+r6),6570532u);
r3=LD(u32,4,(32u+r4),6570538u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(48u+r4);
ST(u32,4,(48u+r4),r2,6570549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570553u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570558u);r4=p;}
ST(u32,4,(36u+r4),r7,6570559u);
ST(u32,4,(60u+r4),r0,6570563u);
{u32 t=5620160u,p=r4-4;ST(u32,4,p,6570572u,6570567u);r4=p;pc=t;goto out;}
L64424c:steps+=6;
r0=LD(u32,4,(672u+r6),6570572u);
r3=(756u+r6);
{u32 x=r6,y=(668u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,6570592u);
if(!zf)goto L64426a;
L644266:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L644272;
L64426a:steps+=3;
r2=LD(u32,4,(8u+r6),6570602u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L644272:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644291;
L644276:steps+=5;
r1=LD(u32,4,(12u+r6),6570614u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L644291;
L644282:steps+=6;
r0=LD(u32,4,(8u+r6),6570626u);
r1=LD(u32,4,(0u+r3),6570629u);
ST(u32,4,(0u+r0),r1,6570631u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6570636u);
goto L6442b0;
L644291:steps+=3;
r3=LD(u32,4,(8u+r6),6570641u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64429d;
L644298:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6570653u,6570648u);r4=p;pc=t;goto out;}
L64429d:steps+=8;
r2=LD(u32,4,(24u+r4),6570653u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570659u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570664u);r4=p;}
r0=r6;
{u32 t=4304704u,p=r4-4;ST(u32,4,p,6570672u,6570667u);r4=p;pc=t;goto out;}
L6442b0:steps+=4;
r6=LD(u32,4,(16u+r4),6570672u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570678u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570684u,6570679u);r4=p;pc=t;goto out;}
L6442bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570686u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570692u,6570687u);r4=p;pc=t;goto out;}
L6442c4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570694u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570700u,6570695u);r4=p;pc=t;goto out;}
L6442cc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570702u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570708u,6570703u);r4=p;pc=t;goto out;}
L6442d4:steps+=3;
r0=LD(u32,4,(4u+r7),6570708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6442df;
L6442db:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6442f7;
L6442df:steps+=9;
r1=LD(u32,4,(8u+r7),6570719u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6570729u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6570729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6442f7:steps+=4;
r3=LD(u32,4,(16u+r4),6570743u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570748u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570754u,6570749u);r4=p;pc=t;goto out;}
L644302:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570760u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570766u,6570761u);r4=p;pc=t;goto out;}
L64430e:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570772u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570778u,6570773u);r4=p;pc=t;goto out;}
L64431a:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570782u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6570788u,6570783u);r4=p;pc=t;goto out;}
L644324:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(20u+r4),r6,6570792u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,6570801u,6570796u);r4=p;pc=t;goto out;}
L644331:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6443a5;
L644335:steps+=2;
ST(u32,4,(24u+r4),r6,6570805u);
goto L644344;
L644340:steps+=1;
r7=LD(u32,4,(28u+r4),6570816u);
L644344:steps+=3;
r0=LD(u32,4,(4u+r7),6570820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644369;
L64434b:steps+=11;
r1=LD(u32,4,(8u+r7),6570827u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6570837u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6570837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6570851u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64436e;
L644369:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6570862u,6570857u);r4=p;pc=t;goto out;}
L64436e:steps+=5;
r6=LD(u32,4,(4u+r7),6570862u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6570865u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(16u+r4),6570869u);
r7=(28u+r6);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6570881u,6570876u);r4=p;pc=t;goto out;}
L644381:steps+=2;
r7=r6;
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6570888u,6570883u);r4=p;pc=t;goto out;}
L644388:steps+=6;
r6=LD(u32,4,(20u+r4),6570888u);
r1=LD(u32,4,(28u+r4),6570892u);
{u32 x=LD(u32,4,(24u+r4),6570896u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6570896u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6570904u);
{u32 t=4398432u,p=r4-4;ST(u32,4,p,6570913u,6570908u);r4=p;pc=t;goto out;}
L6443a1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6570816u;goto out_flags;}goto L644340;}
L6443a5:steps+=2;
r6=(40u+r4);
{u32 t=6638848u,p=r4-4;ST(u32,4,p,6570926u,6570921u);r4=p;pc=t;goto out;}
L6443ae:steps+=5;
r7=LD(u32,4,(44u+r4),6570926u);
r3=LD(u32,4,(40u+r4),6570930u);
r6=LD(u32,4,(8u+r5),6570934u);
r0=LD(u32,4,(36u+r4),6570937u);
{if(steps>=X->end){pc=6570480u;goto out_flags;}goto L6441f0;}
L6443c2:steps+=13;
ST(u32,4,(136u+r4),4294967295u,6570946u);
r0=LD(u32,4,(76u+r4),6570957u);
r2=LD(u32,4,(0u+r0),6570961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570963u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570969u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570972u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570977u);r4=p;}
r7=r1;
{u32 t=6638960u,p=r4-4;ST(u32,4,p,6570985u,6570980u);r4=p;pc=t;goto out;}
L6443e9:steps+=3;
r1=LD(u32,4,(76u+r4),6570985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6570995u,6570990u);r4=p;pc=t;goto out;}
L6443f3:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(128u+r4),6570998u);
ST(u32,4,(0u+X->fs),r1,6571005u);
{u32 x=LD(u32,4,r4,6571012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571015u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f644410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571024u:goto L644410;
case 6571055u:goto L64442f;
case 6571064u:goto L644438;
default:goto out_flags;}
L644410:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571033u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6571036u);
r1=LD(u32,4,(0u+r0),6571039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571044u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571049u);r4=p;}
{u32 t=6638960u,p=r4-4;ST(u32,4,p,6571055u,6571050u);r4=p;pc=t;goto out;}
L64442f:steps+=3;
r1=LD(u32,4,(4u+r7),6571055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571058u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6571064u,6571059u);r4=p;pc=t;goto out;}
L644438:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6571069u);
ST(u32,4,(8u+r7),r0,6571072u);
{u32 x=LD(u32,4,r4,6571075u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571078u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f644450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571088u:goto L644450;
case 6571167u:goto L64449f;
case 6571174u:goto L6444a6;
case 6571181u:goto L6444ad;
case 6571190u:goto L6444b6;
case 6571202u:goto L6444c2;
case 6571210u:goto L6444ca;
case 6571234u:goto L6444e2;
case 6571244u:goto L6444ec;
case 6571268u:goto L644504;
case 6571282u:goto L644512;
case 6571308u:goto L64452c;
case 6571332u:goto L644544;
case 6571336u:goto L644548;
case 6571341u:goto L64454d;
case 6571355u:goto L64455b;
case 6571390u:goto L64457e;
case 6571402u:goto L64458a;
case 6571416u:goto L644598;
case 6571423u:goto L64459f;
case 6571442u:goto L6445b2;
case 6571469u:goto L6445cd;
case 6571476u:goto L6445d4;
case 6571500u:goto L6445ec;
case 6571543u:goto L644617;
case 6571554u:goto L644622;
case 6571563u:goto L64462b;
case 6571570u:goto L644632;
case 6571600u:goto L644650;
case 6571608u:goto L644658;
case 6571616u:goto L644660;
case 6571652u:goto L644684;
case 6571669u:goto L644695;
case 6571697u:goto L6446b1;
case 6571730u:goto L6446d2;
case 6571742u:goto L6446de;
case 6571754u:goto L6446ea;
case 6571778u:goto L644702;
case 6571802u:goto L64471a;
case 6571820u:goto L64472c;
case 6571833u:goto L644739;
case 6571857u:goto L644751;
case 6571875u:goto L644763;
case 6571884u:goto L64476c;
case 6571897u:goto L644779;
case 6571932u:goto L64479c;
case 6571950u:goto L6447ae;
case 6571974u:goto L6447c6;
case 6571982u:goto L6447ce;
case 6571989u:goto L6447d5;
case 6572003u:goto L6447e3;
case 6572012u:goto L6447ec;
case 6572030u:goto L6447fe;
case 6572044u:goto L64480c;
case 6572055u:goto L644817;
case 6572072u:goto L644828;
case 6572099u:goto L644843;
case 6572125u:goto L64485d;
case 6572154u:goto L64487a;
case 6572183u:goto L644897;
case 6572190u:goto L64489e;
case 6572202u:goto L6448aa;
case 6572214u:goto L6448b6;
case 6572237u:goto L6448cd;
case 6572251u:goto L6448db;
case 6572275u:goto L6448f3;
case 6572289u:goto L644901;
case 6572320u:goto L644920;
case 6572346u:goto L64493a;
case 6572375u:goto L644957;
case 6572402u:goto L644972;
case 6572403u:goto L644973;
case 6572415u:goto L64497f;
case 6572427u:goto L64498b;
case 6572439u:goto L644997;
case 6572446u:goto L64499e;
case 6572470u:goto L6449b6;
case 6572474u:goto L6449ba;
case 6572479u:goto L6449bf;
case 6572488u:goto L6449c8;
case 6572493u:goto L6449cd;
case 6572508u:goto L6449dc;
case 6572518u:goto L6449e6;
case 6572533u:goto L6449f5;
case 6572538u:goto L6449fa;
case 6572568u:goto L644a18;
case 6572580u:goto L644a24;
case 6572585u:goto L644a29;
case 6572596u:goto L644a34;
case 6572608u:goto L644a40;
case 6572615u:goto L644a47;
case 6572627u:goto L644a53;
case 6572639u:goto L644a5f;
case 6572644u:goto L644a64;
case 6572649u:goto L644a69;
default:goto out_flags;}
L644450:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6571094u);r4=p;}
{u32 x=7175043u,p=r4-4;ST(u32,4,p,x,6571096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6571101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571107u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571116u);r4=p;}
r0=LD(u32,4,(7721152u),6571117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571124u);r4=p;}
r0=(424u+r4);
ST(u32,4,(0u+X->fs),r0,6571132u);
r7=r1;
ST(u32,4,(32u+r4),r7,6571140u);
r6=LD(u32,4,(8u+r5),6571144u);
r0=LD(u8,1,(0u+r6),6571147u);
r3=(728u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571157u);r4=p;}
ST(u32,4,(24u+r4),r3,6571158u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571167u,6571162u);r4=p;pc=t;goto out;}
L64449f:steps+=3;
r0=LD(u32,4,(0u+r6),6571167u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L644512;
L6444a6:steps+=1;
{pc=LD(u32,4,(6572676u+(r0<<2)),6571174u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6444ad:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6571181u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6571181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6571186u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6571186u;}LOAD_REGS;LOAD_FLAGS;
L6444b6:steps+=4;
r1=LD(u8,1,(36u+r4+(r6<<0)),6571190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571196u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571202u,6571197u);r4=p;pc=t;goto out;}
L6444c2:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6571190u;goto out_flags;}goto L6444b6;}
L6444ca:steps+=9;
r1=LD(u32,4,(424u+r4),6571210u);
ST(u32,4,(0u+X->fs),r1,6571217u);
{u32 x=LD(u32,4,r4,6571224u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571227u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571230u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571231u);r4+=8;goto out;}
L6444e2:steps+=3;
r0=LD(u32,4,(8u+r6),6571234u);
r7=r3;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6571244u,6571239u);r4=p;pc=t;goto out;}
L6444ec:steps+=9;
r1=LD(u32,4,(424u+r4),6571244u);
ST(u32,4,(0u+X->fs),r1,6571251u);
{u32 x=LD(u32,4,r4,6571258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571265u);r4+=8;goto out;}
L644504:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6571268u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571275u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571276u);r4=p;}
goto L644a64;
L644512:steps+=6;
r0=LD(u32,4,(8u+r6),6571282u);
ST(u32,4,(28u+r4),r0,6571285u);
r6=(684u+r7);
r3=(28u+r4);
r0=(20u+r4);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6571308u,6571303u);r4=p;pc=t;goto out;}
L64452c:steps+=6;
r6=LD(u32,4,(20u+r4),6571308u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(688u+r7),6571314u);
r3=(684u+r7);
ST(u32,4,(40u+r4),r1,6571326u);
if(zf)goto L644548;
L644544:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64454d;
L644548:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6571341u,6571336u);r4=p;pc=t;goto out;}
L64454d:steps+=3;
r2=LD(u32,4,(24u+r4),6571341u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),6571345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6449b6;
L64455b:steps+=10;
r0=LD(u32,4,(692u+r7),6571355u);
r6=LD(u32,4,(8u+r5),6571361u);
r1=LD(u32,4,(8u+r6),6571364u);
r2=(20u+r4);
ST(u32,4,(24u+r4),r0,6571371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571375u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571380u);r4=p;}
ST(u32,4,(28u+r4),r1,6571381u);
{u32 t=5620160u,p=r4-4;ST(u32,4,p,6571390u,6571385u);r4=p;pc=t;goto out;}
L64457e:steps+=4;
r3=LD(u32,4,(16u+r4),6571390u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6571394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571396u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571402u,6571397u);r4=p;pc=t;goto out;}
L64458a:steps+=4;
r0=LD(u32,4,(0u+r6),6571402u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L644a69;
L644598:steps+=1;
{pc=LD(u32,4,(6572696u+(r0<<2)),6571416u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64459f:steps+=5;
r1=LD(u32,4,(8u+r6),6571423u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571429u);r4=p;}
r1=(200u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6571442u,6571437u);r4=p;pc=t;goto out;}
L6445b2:steps+=4;
r3=LD(u32,4,(16u+r4),6571442u);
r7=(196u+r4);
ST(u32,4,(432u+r4),0u,6571453u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6571469u,6571464u);r4=p;pc=t;goto out;}
L6445cd:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6571476u,6571471u);r4=p;pc=t;goto out;}
L6445d4:steps+=9;
r1=LD(u32,4,(424u+r4),6571476u);
ST(u32,4,(0u+X->fs),r1,6571483u);
{u32 x=LD(u32,4,r4,6571490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571493u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571497u);r4+=8;goto out;}
L6445ec:steps+=15;
r2=LD(u32,4,(120u+r7),6571500u);
r0=LD(u32,4,(8u+r2),6571503u);
r1=LD(u32,4,(0u+r6),6571506u);
ST(u32,4,(0u+r0),r1,6571508u);
r2=LD(u32,4,(4u+r6),6571510u);
ST(u32,4,(4u+r0),r2,6571513u);
r1=LD(u32,4,(8u+r6),6571516u);
ST(u32,4,(8u+r0),r1,6571519u);
r2=LD(u32,4,(12u+r6),6571522u);
ST(u32,4,(12u+r0),r2,6571525u);
r0=LD(u32,4,(120u+r7),6571528u);
{u32 x=LD(u32,4,(8u+r0),6571531u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6571531u);}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6571535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571537u);r4=p;}
{u32 t=6572720u,p=r4-4;ST(u32,4,p,6571543u,6571538u);r4=p;pc=t;goto out;}
L644617:steps+=3;
r6=LD(u32,4,(120u+r7),6571543u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6651040u,p=r4-4;ST(u32,4,p,6571554u,6571549u);r4=p;pc=t;goto out;}
L644622:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=4294967280u;
if(!zf)goto L644650;
L64462b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571563u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571564u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571570u,6571565u);r4=p;pc=t;goto out;}
L644632:steps+=11;
r7=LD(u32,4,(120u+r7),6571570u);
{u32 x=LD(u32,4,(8u+r7),6571573u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6571573u);}
r1=LD(u32,4,(424u+r4),6571576u);
ST(u32,4,(0u+X->fs),r1,6571583u);
{u32 x=LD(u32,4,r4,6571590u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571593u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571597u);r4+=8;goto out;}
L644650:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6571600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571602u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571608u,6571603u);r4=p;pc=t;goto out;}
L644658:steps+=3;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6571608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571610u);r4=p;}
{u32 t=6572720u,p=r4-4;ST(u32,4,p,6571616u,6571611u);r4=p;pc=t;goto out;}
L644660:steps+=13;
r0=LD(u32,4,(120u+r7),6571616u);
{u32 x=LD(u32,4,(8u+r0),6571619u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6571619u);}
r7=LD(u32,4,(120u+r7),6571622u);
{u32 x=LD(u32,4,(8u+r7),6571625u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6571625u);}
r1=LD(u32,4,(424u+r4),6571628u);
ST(u32,4,(0u+X->fs),r1,6571635u);
{u32 x=LD(u32,4,r4,6571642u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571643u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571645u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571648u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571649u);r4+=8;goto out;}
L644684:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6571652u);r4=p;}
r1=(144u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6571669u,6571664u);r4=p;pc=t;goto out;}
L644695:steps+=4;
{u32 x=7419300u,p=r4-4;ST(u32,4,p,x,6571669u);r4=p;}
r1=(228u+r4);
ST(u32,4,(436u+r4),1u,6571681u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6571697u,6571692u);r4=p;pc=t;goto out;}
L6446b1:steps+=9;
ST(u8,1,(432u+r4),2u,6571697u);
r0=LD(u32,4,(0u+r7),6571705u);
r0=LD(u32,4,(8u+r0),6571707u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571717u);r4=p;}
r2=(228u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571725u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,6571730u,6571728u);r4=p;pc=t;goto out;}
L6446d2:steps+=2;
r1=(224u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6571742u,6571737u);r4=p;pc=t;goto out;}
L6446de:steps+=2;
r1=(140u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6571754u,6571749u);r4=p;pc=t;goto out;}
L6446ea:steps+=9;
r1=LD(u32,4,(424u+r4),6571754u);
ST(u32,4,(0u+X->fs),r1,6571761u);
{u32 x=LD(u32,4,r4,6571768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6571769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571771u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6571774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6571775u);r4+=8;goto out;}
L644702:steps+=8;
r6=LD(u32,4,(8u+r6),6571778u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8u+r6),6571784u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6571788u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571796u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571802u,6571797u);r4=p;pc=t;goto out;}
L64471a:steps+=7;
{u32 x=LD(u32,4,(0u+r6),6571802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571813u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571814u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6571820u,6571815u);r4=p;pc=t;goto out;}
L64472c:steps+=4;
r0=LD(u32,4,(12u+r6),6571820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571823u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6571833u,6571828u);r4=p;pc=t;goto out;}
L644739:steps+=4;
r3=LD(u32,4,(16u+r4),6571833u);
r7=(56u+r4);
ST(u32,4,(432u+r4),3u,6571841u);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6571857u,6571852u);r4=p;pc=t;goto out;}
L644751:steps+=3;
r1=r7;
ST(u32,4,(432u+r4),4294967295u,6571859u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6571875u,6571870u);r4=p;pc=t;goto out;}
L644763:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6571875u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644a69;
L64476c:steps+=4;
r1=LD(u32,4,(12u+r6),6571884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571887u);r4=p;}
r1=(116u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6571897u,6571892u);r4=p;pc=t;goto out;}
L644779:steps+=7;
r7=LD(u32,4,(32u+r4),6571897u);
r2=(36u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571911u);r4=p;}
r3=(116u+r4);
ST(u32,4,(436u+r4),4u,6571916u);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6571932u,6571927u);r4=p;pc=t;goto out;}
L64479c:steps+=3;
r1=r3;
ST(u32,4,(432u+r4),4294967295u,6571934u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6571950u,6571945u);r4=p;pc=t;goto out;}
L6447ae:steps+=6;
r0=LD(u32,4,(4u+r7),6571950u);
ST(u32,4,(20u+r4),r7,6571953u);
r6=(20u+r4);
r7=(36u+r4);
ST(u32,4,(24u+r4),r0,6571965u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6571974u,6571969u);r4=p;pc=t;goto out;}
L6447c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6448f3;
L6447ce:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6571989u,6571984u);r4=p;pc=t;goto out;}
L6447d5:steps+=5;
r3=LD(u32,4,(32u+r4),6571989u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(16u+r0),6571996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6447fe;
L6447e3:steps+=2;
{u32 x=LD(u8,1,(90u+r3),6572003u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6448cd;
L6447ec:steps+=4;
r1=6554304u;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=6554304u;
if(zf)goto L6448cd;
L6447fe:steps+=6;
r2=LD(u32,4,(16u+r4),6572030u);
r6=LD(u32,4,(28u+r4),6572034u);
r1=LD(u32,4,(0u+r6),6572038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572041u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6572044u,6572042u);r4=p;pc=t;goto out;}
L64480c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6448cd;
L644817:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6572055u);r4=p;}
r1=(172u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6572072u,6572067u);r4=p;pc=t;goto out;}
L644828:steps+=5;
ST(u32,4,(432u+r4),5u,6572072u);
r2=LD(u32,4,(12u+r6),6572083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572086u);r4=p;}
r1=(368u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6572099u,6572094u);r4=p;pc=t;goto out;}
L644843:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572099u);r4=p;}
r7=7419344u;
r6=(312u+r4);
ST(u8,1,(436u+r4),6u,6572112u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6572125u,6572120u);r4=p;pc=t;goto out;}
L64485d:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572128u);r4=p;}
r7=7370784u;
r6=(256u+r4);
ST(u8,1,(436u+r4),7u,6572141u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6572154u,6572149u);r4=p;pc=t;goto out;}
L64487a:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(432u+r4),8u,6572157u);
r2=LD(u32,4,(0u+r3),6572165u);
r2=LD(u32,4,(8u+r2),6572167u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572178u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6572183u,6572181u);r4=p;pc=t;goto out;}
L644897:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572190u,6572185u);r4=p;pc=t;goto out;}
L64489e:steps+=2;
r1=(308u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572202u,6572197u);r4=p;pc=t;goto out;}
L6448aa:steps+=2;
r1=(364u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572214u,6572209u);r4=p;pc=t;goto out;}
L6448b6:steps+=3;
r1=(168u+r4);
ST(u32,4,(432u+r4),4294967295u,6572221u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572237u,6572232u);r4=p;pc=t;goto out;}
L6448cd:steps+=3;
r7=LD(u32,4,(16u+r4),6572237u);
r0=2440343552u;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,6572251u,6572246u);r4=p;pc=t;goto out;}
L6448db:steps+=9;
r1=LD(u32,4,(424u+r4),6572251u);
ST(u32,4,(0u+X->fs),r1,6572258u);
{u32 x=LD(u32,4,r4,6572265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6572266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572268u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6572271u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6572272u);r4+=8;goto out;}
L6448f3:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6572275u);r4=p;}
r1=(88u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6572289u,6572284u);r4=p;pc=t;goto out;}
L644901:steps+=6;
ST(u32,4,(432u+r4),9u,6572289u);
r0=LD(u32,4,(28u+r4),6572300u);
r1=LD(u32,4,(12u+r0),6572304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572307u);r4=p;}
r1=(396u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6572320u,6572315u);r4=p;pc=t;goto out;}
L644920:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572320u);r4=p;}
r7=7419404u;
r6=(340u+r4);
ST(u8,1,(436u+r4),10u,6572333u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6572346u,6572341u);r4=p;pc=t;goto out;}
L64493a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572349u);r4=p;}
r7=7370784u;
r6=(284u+r4);
ST(u8,1,(436u+r4),11u,6572362u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6572375u,6572370u);r4=p;pc=t;goto out;}
L644957:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(32u+r4),6572378u);
ST(u8,1,(432u+r4),12u,6572382u);
r2=LD(u32,4,(0u+r1),6572390u);
r6=(84u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572397u);r4=p;}
r0=LD(u32,4,(8u+r2),6572398u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6572403u,6572401u);r4=p;pc=t;goto out;}
L644972:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6572402u;if(X->exec(X->cpu,33,67370875364492ull,17179869185ull,0ull)){X->fault=3;*X->steps=steps;return 6572402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),6572408u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6572408u);}
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572415u,6572410u);r4=p;pc=t;goto out;}
L644973:steps+=2;
r1=(280u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572415u,6572410u);r4=p;pc=t;goto out;}
L64497f:steps+=2;
r1=(336u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572427u,6572422u);r4=p;pc=t;goto out;}
L64498b:steps+=2;
r1=(392u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572439u,6572434u);r4=p;pc=t;goto out;}
L644997:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6572446u,6572441u);r4=p;pc=t;goto out;}
L64499e:steps+=9;
r1=LD(u32,4,(424u+r4),6572446u);
ST(u32,4,(0u+X->fs),r1,6572453u);
{u32 x=LD(u32,4,r4,6572460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6572461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572463u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6572466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6572467u);r4+=8;goto out;}
L6449b6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6449bf;
L6449ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6572479u,6572474u);r4=p;pc=t;goto out;}
L6449bf:steps+=3;
r1=LD(u32,4,(24u+r4),6572479u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6572483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6449cd;
L6449c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6572493u,6572488u);r4=p;pc=t;goto out;}
L6449cd:steps+=5;
r0=LD(u32,4,(8u+r5),6572493u);
{u32 x=LD(u32,4,(0u+r0),6572496u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),6572499u);
r6=LD(u32,4,(16u+r2),6572503u);
if(!zf)goto L644a34;
L6449dc:steps+=3;
r1=LD(u32,4,(672u+r7),6572508u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6449f5;
L6449e6:steps+=5;
r0=LD(u32,4,(676u+r7),6572518u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6449fa;
L6449f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6572538u,6572533u);r4=p;pc=t;goto out;}
L6449fa:steps+=10;
r1=LD(u32,4,(672u+r7),6572538u);
r0=LD(u32,4,(0u+r1+(r6<<2)),6572544u);
r1=LD(u32,4,(736u+r7),6572547u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644a24;
L644a18:steps+=4;
r0=LD(u32,4,(740u+r7),6572568u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L644a29;
L644a24:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6572585u,6572580u);r4=p;pc=t;goto out;}
L644a29:steps+=3;
r2=LD(u32,4,(736u+r7),6572585u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r3),6572593u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6572593u);}
L644a34:steps+=4;
r7=LD(u32,4,(16u+r4),6572596u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6572600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572602u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572608u,6572603u);r4=p;pc=t;goto out;}
L644a40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572609u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572615u,6572610u);r4=p;pc=t;goto out;}
L644a47:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572621u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572627u,6572622u);r4=p;pc=t;goto out;}
L644a53:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572633u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572639u,6572634u);r4=p;pc=t;goto out;}
L644a5f:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572643u);r4=p;}
L644a64:steps+=1;
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572649u,6572644u);r4=p;pc=t;goto out;}
L644a69:steps+=9;
r1=LD(u32,4,(424u+r4),6572649u);
ST(u32,4,(0u+X->fs),r1,6572656u);
{u32 x=LD(u32,4,r4,6572663u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6572664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572666u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6572669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6572670u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f644ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572720u:goto L644ab0;
case 6572765u:goto L644add;
case 6572786u:goto L644af2;
case 6572793u:goto L644af9;
case 6572813u:goto L644b0d;
case 6572821u:goto L644b15;
case 6572828u:goto L644b1c;
case 6572840u:goto L644b28;
case 6572848u:goto L644b30;
case 6572858u:goto L644b3a;
case 6572866u:goto L644b42;
case 6572874u:goto L644b4a;
case 6572898u:goto L644b62;
case 6572905u:goto L644b69;
case 6572909u:goto L644b6d;
case 6572917u:goto L644b75;
case 6572920u:goto L644b78;
case 6572941u:goto L644b8d;
case 6572952u:goto L644b98;
case 6572983u:goto L644bb7;
case 6572993u:goto L644bc1;
case 6573008u:goto L644bd0;
case 6573012u:goto L644bd4;
case 6573044u:goto L644bf4;
case 6573053u:goto L644bfd;
case 6573066u:goto L644c0a;
case 6573079u:goto L644c17;
case 6573083u:goto L644c1b;
case 6573088u:goto L644c20;
case 6573094u:goto L644c26;
case 6573098u:goto L644c2a;
case 6573106u:goto L644c32;
case 6573116u:goto L644c3c;
case 6573120u:goto L644c40;
case 6573125u:goto L644c45;
case 6573135u:goto L644c4f;
case 6573145u:goto L644c59;
case 6573148u:goto L644c5c;
case 6573152u:goto L644c60;
case 6573157u:goto L644c65;
case 6573172u:goto L644c74;
case 6573183u:goto L644c7f;
case 6573200u:goto L644c90;
case 6573217u:goto L644ca1;
case 6573225u:goto L644ca9;
case 6573241u:goto L644cb9;
case 6573262u:goto L644cce;
default:goto out_flags;}
L644ab0:steps+=15;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572723u);r4=p;}
r3=LD(u32,4,(52u+r4),6572724u);
{u32 x=LD(u32,4,(760u+r3),6572728u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,6572728u);}
r0=LD(u32,4,(120u+r3),6572735u);
r1=LD(u32,4,(8u+r0),6572738u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6572741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572742u);r4=p;}
r6=LD(u32,4,(64u+r4),6572743u);
ST(u32,4,(0u+r1),0u,6572747u);
{u32 x=LD(u32,4,(8u+r0),6572753u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6572753u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r3),6572759u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572762u);r4=p;}
if(((sf^of)|zf))goto L644af2;
L644add:steps+=8;
r0=LD(u32,4,(12u+r1),6572765u);
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967280u+r0+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(8u+r1),6572777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644af9;
L644af2:steps+=2;
r0=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6572793u,6572788u);r4=p;pc=t;goto out;}
L644af9:steps+=6;
r2=LD(u32,4,(8u+r0),6572793u);
r0=LD(u8,1,(7u+r2),6572796u);
r1=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572807u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6572813u,6572808u);r4=p;pc=t;goto out;}
L644b0d:steps+=1;
ST(u32,4,(24u+r4),0u,6572813u);
L644b15:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(120u+r3),6572823u);
if(((sf^of)|zf))goto L644b28;
L644b1c:steps+=4;
r1=LD(u32,4,(12u+r7),6572828u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4294967280u+r1+(r6<<0));
goto L644b78;
L644b28:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644b3a;
L644b30:steps+=4;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6572853u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644b78;
L644b3a:steps+=2;
{u32 x=r6,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644b75;
L644b42:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644b6d;
L644b4a:steps+=8;
r1=LD(u32,4,(12u+r7),6572874u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6572880u);
r2=LD(u8,1,(7u+r1),6572883u);
r0=4294957294u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L644b69;
L644b62:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644b78;
L644b69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644b78;
L644b6d:steps+=3;
r0=LD(u32,4,(16u+r7),6572909u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644b78;
L644b75:steps+=1;
r0=(64u+r7);
L644b78:steps+=7;
r6=LD(u32,4,(8u+r7),6572920u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572927u);r4=p;}
r1=LD(u32,4,(8u+r0),6572928u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6759184u,p=r4-4;ST(u32,4,p,6572941u,6572936u);r4=p;pc=t;goto out;}
L644b8d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644cb9;
L644b98:steps+=7;
{u32 x=LD(u32,4,(8u+r7),6572952u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6572952u);}
r0=LD(u32,4,(120u+r3),6572956u);
r5=LD(u32,4,(8u+r0),6572959u);
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(760u+r3),6572965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6572972u);
if(!zf)goto L644c7f;
L644bb7:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6572983u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644c7f;
L644bc1:steps+=5;
r3=LD(u32,4,(8u+r5),6572993u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6572999u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L644bd4;
L644bd0:steps+=1;
r3=LD(u32,4,(28u+r4),6573008u);
L644bd4:steps+=6;
r1=LD(u32,4,(7725656u+r7),6573012u);
r0=r1;
ST(u32,4,(56u+r4),15u,6573020u);
ST(u32,4,(52u+r4),0u,6573028u);
ST(u8,1,(36u+r4),0u,6573036u);
r6=(1u+r0);
L644bf4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6573044u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6573044u;goto out_flags;}goto L644bf4;}
L644bfd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6573056u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6573066u,6573061u);r4=p;pc=t;goto out;}
L644c0a:steps+=4;
r6=LD(u32,4,(56u+r4),6573066u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r4),6573073u);
if(!cf)goto L644c1b;
L644c17:steps+=1;
r1=(36u+r4);
L644c1b:steps+=2;
r0=r3;
r1=(0u+r1);
L644c20:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6573088u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6573090u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644c40;
L644c26:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644c3c;
L644c2a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6573098u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6573101u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644c40;
L644c32:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6573088u;goto out_flags;}goto L644c20;}
L644c3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L644c45;
L644c40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L644c45:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L644c5c;
L644c4f:steps+=3;
r2=LD(u32,4,(36u+r4),6573135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6573139u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6573145u,6573140u);r4=p;pc=t;goto out;}
L644c59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644c5c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644c65;
L644c60:steps+=1;
ST(u8,1,(23u+r4),1u,6573152u);
L644c65:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6573008u;goto out_flags;}goto L644bd0;}
L644c74:steps+=3;
{u32 x=LD(u8,1,(23u+r4),6573172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r4),6573177u);
if(!zf)goto L644ca9;
L644c7f:steps+=6;
r0=LD(u32,4,(120u+r3),6573183u);
r6=LD(u32,4,(8u+r0),6573186u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6573189u);r4=p;}
r1=r3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6571088u,p=r4-4;ST(u32,4,p,6573200u,6573195u);r4=p;pc=t;goto out;}
L644c90:steps+=5;
r0=LD(u32,4,(24u+r4),6573200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573204u);r4=p;}
r0=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573211u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6573217u,6573212u);r4=p;pc=t;goto out;}
L644ca1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573217u);r4=p;}
r1=r3;
{u32 t=6571088u,p=r4-4;ST(u32,4,p,6573225u,6573220u);r4=p;pc=t;goto out;}
L644ca9:steps+=4;
r0=LD(u32,4,(120u+r3),6573225u);
{u32 x=LD(u32,4,(8u+r0),6573228u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6573228u);}
r6=LD(u32,4,(68u+r4),6573232u);
{if(steps>=X->end){pc=6572821u;goto out_flags;}goto L644b15;}
L644cb9:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6573241u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6573241u);}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6573245u);r4=p;}
r0=(728u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573256u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6573262u,6573257u);r4=p;pc=t;goto out;}
L644cce:steps+=7;
{u32 x=LD(u32,4,(760u+r3),6573262u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,6573262u);}
{u32 x=LD(u32,4,r4,6573269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6573270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6573271u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6573272u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6573276u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f644ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573280u:goto L644ce0;
case 6573363u:goto L644d33;
case 6573382u:goto L644d46;
case 6573387u:goto L644d4b;
case 6573395u:goto L644d53;
case 6573406u:goto L644d5e;
case 6573418u:goto L644d6a;
case 6573427u:goto L644d73;
case 6573447u:goto L644d87;
case 6573450u:goto L644d8a;
case 6573474u:goto L644da2;
case 6573479u:goto L644da7;
case 6573486u:goto L644dae;
case 6573497u:goto L644db9;
case 6573508u:goto L644dc4;
case 6573511u:goto L644dc7;
case 6573531u:goto L644ddb;
case 6573536u:goto L644de0;
case 6573541u:goto L644de5;
case 6573555u:goto L644df3;
case 6573569u:goto L644e01;
case 6573572u:goto L644e04;
case 6573599u:goto L644e1f;
case 6573607u:goto L644e27;
case 6573612u:goto L644e2c;
case 6573625u:goto L644e39;
case 6573634u:goto L644e42;
case 6573645u:goto L644e4d;
case 6573656u:goto L644e58;
case 6573659u:goto L644e5b;
case 6573666u:goto L644e62;
case 6573688u:goto L644e78;
case 6573693u:goto L644e7d;
case 6573711u:goto L644e8f;
case 6573731u:goto L644ea3;
case 6573748u:goto L644eb4;
case 6573755u:goto L644ebb;
case 6573766u:goto L644ec6;
case 6573769u:goto L644ec9;
case 6573786u:goto L644eda;
case 6573793u:goto L644ee1;
case 6573802u:goto L644eea;
case 6573810u:goto L644ef2;
case 6573819u:goto L644efb;
case 6573827u:goto L644f03;
case 6573856u:goto L644f20;
case 6573871u:goto L644f2f;
case 6573881u:goto L644f39;
case 6573884u:goto L644f3c;
case 6573939u:goto L644f73;
case 6573959u:goto L644f87;
case 6573981u:goto L644f9d;
case 6573989u:goto L644fa5;
case 6574003u:goto L644fb3;
case 6574014u:goto L644fbe;
case 6574019u:goto L644fc3;
case 6574034u:goto L644fd2;
case 6574058u:goto L644fea;
case 6574073u:goto L644ff9;
case 6574101u:goto L645015;
case 6574108u:goto L64501c;
case 6574125u:goto L64502d;
case 6574127u:goto L64502f;
case 6574144u:goto L645040;
case 6574155u:goto L64504b;
case 6574173u:goto L64505d;
case 6574214u:goto L645086;
case 6574261u:goto L6450b5;
case 6574270u:goto L6450be;
case 6574283u:goto L6450cb;
case 6574299u:goto L6450db;
case 6574320u:goto L6450f0;
case 6574340u:goto L645104;
case 6574362u:goto L64511a;
case 6574370u:goto L645122;
case 6574381u:goto L64512d;
case 6574394u:goto L64513a;
case 6574403u:goto L645143;
case 6574413u:goto L64514d;
case 6574416u:goto L645150;
case 6574424u:goto L645158;
case 6574438u:goto L645166;
case 6574496u:goto L6451a0;
case 6574516u:goto L6451b4;
case 6574538u:goto L6451ca;
case 6574546u:goto L6451d2;
case 6574557u:goto L6451dd;
case 6574574u:goto L6451ee;
case 6574594u:goto L645202;
case 6574611u:goto L645213;
case 6574625u:goto L645221;
case 6574642u:goto L645232;
case 6574662u:goto L645246;
case 6574684u:goto L64525c;
case 6574692u:goto L645264;
case 6574705u:goto L645271;
case 6574714u:goto L64527a;
case 6574724u:goto L645284;
case 6574727u:goto L645287;
case 6574747u:goto L64529b;
case 6574760u:goto L6452a8;
case 6574770u:goto L6452b2;
case 6574778u:goto L6452ba;
case 6574787u:goto L6452c3;
case 6574798u:goto L6452ce;
case 6574812u:goto L6452dc;
case 6574833u:goto L6452f1;
case 6574867u:goto L645313;
case 6574891u:goto L64532b;
case 6574899u:goto L645333;
case 6574906u:goto L64533a;
case 6574920u:goto L645348;
case 6574927u:goto L64534f;
case 6574936u:goto L645358;
case 6574954u:goto L64536a;
case 6574963u:goto L645373;
case 6574976u:goto L645380;
case 6574993u:goto L645391;
case 6575018u:goto L6453aa;
case 6575041u:goto L6453c1;
case 6575067u:goto L6453db;
case 6575097u:goto L6453f9;
case 6575104u:goto L645400;
case 6575113u:goto L645409;
case 6575122u:goto L645412;
case 6575142u:goto L645426;
case 6575153u:goto L645431;
case 6575164u:goto L64543c;
case 6575181u:goto L64544d;
case 6575206u:goto L645466;
case 6575229u:goto L64547d;
case 6575255u:goto L645497;
case 6575285u:goto L6454b5;
case 6575292u:goto L6454bc;
case 6575301u:goto L6454c5;
case 6575310u:goto L6454ce;
case 6575330u:goto L6454e2;
case 6575350u:goto L6454f6;
case 6575355u:goto L6454fb;
case 6575372u:goto L64550c;
case 6575397u:goto L645525;
case 6575420u:goto L64553c;
case 6575446u:goto L645556;
case 6575476u:goto L645574;
case 6575483u:goto L64557b;
case 6575492u:goto L645584;
case 6575501u:goto L64558d;
case 6575521u:goto L6455a1;
case 6575523u:goto L6455a3;
case 6575543u:goto L6455b7;
case 6575548u:goto L6455bc;
case 6575565u:goto L6455cd;
case 6575590u:goto L6455e6;
case 6575613u:goto L6455fd;
case 6575639u:goto L645617;
case 6575669u:goto L645635;
case 6575676u:goto L64563c;
case 6575685u:goto L645645;
case 6575694u:goto L64564e;
case 6575706u:goto L64565a;
case 6575722u:goto L64566a;
case 6575734u:goto L645676;
case 6575748u:goto L645684;
case 6575763u:goto L645693;
case 6575777u:goto L6456a1;
case 6575786u:goto L6456aa;
case 6575797u:goto L6456b5;
case 6575800u:goto L6456b8;
case 6575807u:goto L6456bf;
case 6575814u:goto L6456c6;
case 6575825u:goto L6456d1;
case 6575836u:goto L6456dc;
case 6575839u:goto L6456df;
case 6575849u:goto L6456e9;
case 6575864u:goto L6456f8;
case 6575869u:goto L6456fd;
case 6575889u:goto L645711;
case 6575899u:goto L64571b;
case 6575917u:goto L64572d;
case 6575941u:goto L645745;
case 6575945u:goto L645749;
case 6575972u:goto L645764;
case 6575980u:goto L64576c;
case 6576006u:goto L645786;
case 6576018u:goto L645792;
case 6576022u:goto L645796;
case 6576024u:goto L645798;
case 6576057u:goto L6457b9;
default:goto out_flags;}
L644ce0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6573280u);r4=p;}
{u32 x=7160924u,p=r4-4;ST(u32,4,p,x,6573282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6573287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573293u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6573300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,6573307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6573314u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6573315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573317u);r4=p;}
r0=LD(u32,4,(7721152u),6573318u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573325u);r4=p;}
r0=(212u+r4);
ST(u32,4,(0u+X->fs),r0,6573333u);
r0=LD(u32,4,(228u+r4),6573339u);
r5=r1;
r6=(728u+r5);
ST(u32,4,(28u+r4),r0,6573354u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6573363u,6573358u);r4=p;pc=t;goto out;}
L644d33:steps+=4;
r7=((r0>>0)&255u);
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,6573372u);
if(zf)goto L6456b8;
L644d46:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644da2;
L644d4b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6573387u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6573391u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573391u;}LOAD_REGS;LOAD_FLAGS;
L644d53:steps+=2;
r6=(728u+r5);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6573406u,6573401u);r4=p;pc=t;goto out;}
L644d5e:steps+=4;
ST(u8,1,(36u+r4+(r3<<0)),((r0>>0)&255u),6573406u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6573395u;goto out_flags;}goto L644d53;}
L644d6a:steps+=2;
{u32 x=LD(u8,1,(7893386u),6573418u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644d8a;
L644d73:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6573427u;if(X->exec(X->cpu,3,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573427u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6573434u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573434u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7419456u,p=r4-4;ST(u32,4,p,x,6573437u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573447u,6573442u);r4=p;pc=t;goto out;}
L644d87:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644d8a:steps+=6;
r5=LD(u32,4,(120u+r5),6573450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6573453u;if(X->exec(X->cpu,3,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573453u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6573457u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6573460u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6573460u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6573463u);
goto L645792;
L644da2:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644ddb;
L644da7:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6573486u,6573481u);r4=p;pc=t;goto out;}
L644dae:steps+=3;
{u32 x=LD(u8,1,(7893386u),6573486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L644dc7;
L644db9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573497u);r4=p;}
{u32 x=7419472u,p=r4-4;ST(u32,4,p,x,6573498u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573508u,6573503u);r4=p;pc=t;goto out;}
L644dc4:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644dc7:steps+=5;
r5=LD(u32,4,(120u+r5),6573511u);
r0=LD(u32,4,(8u+r5),6573514u);
ST(u32,4,(0u+r0),4u,6573517u);
ST(u32,4,(8u+r0),r6,6573523u);
goto L645792;
L644ddb:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644e1f;
L644de0:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6573541u,6573536u);r4=p;pc=t;goto out;}
L644de5:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u8,1,(7893386u),6573546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644e04;
L644df3:steps+=4;
r1=((r3>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6573558u);r4=p;}
{u32 x=7419484u,p=r4-4;ST(u32,4,p,x,6573559u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573569u,6573564u);r4=p;pc=t;goto out;}
L644e01:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644e04:steps+=8;
r5=LD(u32,4,(120u+r5),6573572u);
r0=LD(u32,4,(8u+r5),6573575u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6573585u);
ST(u32,4,(8u+r0),r2,6573591u);
goto L645792;
L644e1f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645786;
L644e27:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6573612u,6573607u);r4=p;pc=t;goto out;}
L644e2c:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456bf;
L644e39:steps+=2;
{u32 x=LD(u8,1,(7893386u),6573625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644e5b;
L644e42:steps+=2;
r0=(696u+r5);
{u32 t=4303968u,p=r4-4;ST(u32,4,p,6573645u,6573640u);r4=p;pc=t;goto out;}
L644e4d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573645u);r4=p;}
{u32 x=7419500u,p=r4-4;ST(u32,4,p,x,6573646u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573656u,6573651u);r4=p;pc=t;goto out;}
L644e58:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644e5b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6573659u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6573666u,6573661u);r4=p;pc=t;goto out;}
L644e62:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(696u+r5);
r3=(48u+r4);
ST(u32,4,(48u+r4),r0,6573679u);
{u32 t=6622224u,p=r4-4;ST(u32,4,p,6573688u,6573683u);r4=p;pc=t;goto out;}
L644e78:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644ef2;
L644e7d:steps+=3;
r7=(148u+r4);
r1=(728u+r5);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6573711u,6573706u);r4=p;pc=t;goto out;}
L644e8f:steps+=3;
ST(u32,4,(220u+r4),0u,6573711u);
{u32 x=LD(u8,1,(7893386u),6573722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644ec9;
L644ea3:steps+=3;
{u32 x=LD(u32,4,(172u+r4),6573731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(152u+r4),6573739u);
if(!cf)goto L644ebb;
L644eb4:steps+=1;
r0=(152u+r4);
L644ebb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573755u);r4=p;}
{u32 x=7419508u,p=r4-4;ST(u32,4,p,x,6573756u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573766u,6573761u);r4=p;pc=t;goto out;}
L644ec6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644ec9:steps+=3;
{u32 x=LD(u32,4,(172u+r4),6573769u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(152u+r4),6573777u);
if(!cf)goto L644ee1;
L644eda:steps+=1;
r0=(152u+r4);
L644ee1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573793u);r4=p;}
r0=LD(u32,4,(120u+r5),6573794u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6573802u,6573797u);r4=p;pc=t;goto out;}
L644eea:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64566a;
L644ef2:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6452ba;
L644efb:steps+=2;
r0=LD(u32,4,(120u+r5),6573819u);
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6573827u,6573822u);r4=p;pc=t;goto out;}
L644f03:steps+=8;
r0=LD(u32,4,(120u+r5),6573827u);
r3=LD(u32,4,(8u+r0),6573830u);
r1=LD(u32,4,(4294967288u+r3),6573833u);
r2=LD(u32,4,(48u+r4),6573836u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(728u+r5);
ST(u32,4,(0u+r2),r1,6573849u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6573856u,6573851u);r4=p;pc=t;goto out;}
L644f20:steps+=4;
{u32 x=LD(u8,1,(7893386u),6573856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r3),6573863u);
ST(u8,1,(7u+r1),((r0>>0)&255u),6573866u);
if(zf)goto L644f3c;
L644f2f:steps+=2;
{u32 x=7419524u,p=r4-4;ST(u32,4,p,x,6573871u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6573881u,6573876u);r4=p;pc=t;goto out;}
L644f39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644f3c:steps+=7;
ST(u32,4,(172u+r4),15u,6573884u);
ST(u32,4,(168u+r4),0u,6573895u);
ST(u8,1,(152u+r4),0u,6573906u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6573914u);r4=p;}
r1=(60u+r4);
ST(u32,4,(224u+r4),1u,6573923u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6573939u,6573934u);r4=p;pc=t;goto out;}
L644f73:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6573943u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),2u,6573946u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6573959u,6573954u);r4=p;pc=t;goto out;}
L644f87:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(56u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),1u,6573968u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6573981u,6573976u);r4=p;pc=t;goto out;}
L644f9d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645122;
L644fa5:steps+=3;
r1=LD(u32,4,(28u+r4),6573989u);
{u32 x=LD(u32,4,(20u+r1),6573993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L645040;
L644fb3:steps+=4;
r0=LD(u32,4,(120u+r5),6574003u);
r0=LD(u32,4,(8u+r0),6574006u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64502f;
L644fbe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6574014u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64502f;
L644fc3:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574019u);r4=p;}
r7=7378756u;
r6=(60u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6574034u,6574029u);r4=p;pc=t;goto out;}
L644fd2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(220u+r4),3u,6574039u);
r1=LD(u32,4,(120u+r5),6574047u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6574058u,6574053u);r4=p;pc=t;goto out;}
L644fea:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574058u);r4=p;}
r7=r0;
r6=(180u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6574073u,6574068u);r4=p;pc=t;goto out;}
L644ff9:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6574076u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6574078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574080u);r4=p;}
r1=(160u+r4);
ST(u8,1,(232u+r4),4u,6574088u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6574101u,6574096u);r4=p;pc=t;goto out;}
L645015:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574108u,6574103u);r4=p;pc=t;goto out;}
L64501c:steps+=3;
r1=(56u+r4);
ST(u8,1,(220u+r4),1u,6574112u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574125u,6574120u);r4=p;pc=t;goto out;}
L64502d:steps+=1;
goto L645040;
L64502f:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574127u);r4=p;}
r1=(152u+r4);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6574144u,6574139u);r4=p;pc=t;goto out;}
L645040:steps+=2;
r6=(728u+r5);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574155u,6574150u);r4=p;pc=t;goto out;}
L64504b:steps+=5;
r6=((r0>>0)&255u);
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574165u);r4=p;}
r1=r5;
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6574173u,6574168u);r4=p;pc=t;goto out;}
L64505d:steps+=13;
r0=LD(u32,4,(120u+r5),6574173u);
r1=LD(u32,4,(120u+r5),6574176u);
r0=LD(u32,4,(8u+r0),6574179u);
r7=LD(u32,4,(8u+r1),6574182u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r6,6574188u);
r6=LD(u32,4,(8u+r0),6574192u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6574195u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574200u);r4=p;}
r3=(92u+r4);
ST(u32,4,(44u+r4),r0,6574205u);
{u32 t=6762480u,p=r4-4;ST(u32,4,p,6574214u,6574209u);r4=p;pc=t;goto out;}
L645086:steps+=16;
r1=LD(u32,4,(120u+r5),6574214u);
r1=LD(u32,4,(8u+r1),6574217u);
r2=LD(u32,4,(4294967280u+r1),6574220u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r2,6574226u);
r2=LD(u32,4,(4u+r1),6574228u);
ST(u32,4,(4u+r0),r2,6574231u);
r2=LD(u32,4,(8u+r1),6574234u);
ST(u32,4,(8u+r0),r2,6574237u);
r1=LD(u32,4,(12u+r1),6574240u);
ST(u32,4,(12u+r0),r1,6574243u);
r1=LD(u32,4,(120u+r5),6574246u);
r0=LD(u32,4,(8u+r1),6574249u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6574255u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6450db;
L6450b5:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6574261u);
{u32 x=LD(u8,1,(5u+r2),6574264u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6450db;
L6450be:steps+=4;
r0=LD(u32,4,(36u+r4),6574270u);
r0=LD(u32,4,(8u+r0),6574274u);
{u32 x=LD(u8,1,(5u+r0),6574277u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6450db;
L6450cb:steps+=5;
r1=LD(u32,4,(16u+r1),6574283u);
{u32 x=LD(u8,1,(5u+r0),6574286u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6574286u);}
r2=LD(u32,4,(36u+r1),6574290u);
ST(u32,4,(28u+r0),r2,6574293u);
ST(u32,4,(36u+r1),r0,6574296u);
L6450db:steps+=5;
r0=LD(u32,4,(120u+r5),6574299u);
{u32 x=LD(u32,4,(8u+r0),6574302u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6574302u);}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574306u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6574320u,6574315u);r4=p;pc=t;goto out;}
L6450f0:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574324u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),2u,6574327u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6574340u,6574335u);r4=p;pc=t;goto out;}
L645104:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(56u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),1u,6574349u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574362u,6574357u);r4=p;pc=t;goto out;}
L64511a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6573989u;goto out_flags;}goto L644fa5;}
L645122:steps+=2;
r6=(728u+r5);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574381u,6574376u);r4=p;pc=t;goto out;}
L64512d:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64529b;
L64513a:steps+=2;
{u32 x=LD(u8,1,(7893386u),6574394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645150;
L645143:steps+=2;
{u32 x=7419536u,p=r4-4;ST(u32,4,p,x,6574403u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6574413u,6574408u);r4=p;pc=t;goto out;}
L64514d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645150:steps+=2;
r0=LD(u32,4,(120u+r5),6574416u);
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6574424u,6574419u);r4=p;pc=t;goto out;}
L645158:steps+=4;
r0=LD(u32,4,(120u+r5),6574424u);
r7=LD(u32,4,(8u+r0),6574427u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574438u,6574433u);r4=p;pc=t;goto out;}
L645166:steps+=9;
r1=LD(u32,4,(8u+r7),6574438u);
ST(u8,1,(7u+r1),((r0>>0)&255u),6574441u);
ST(u32,4,(200u+r4),15u,6574444u);
ST(u32,4,(196u+r4),0u,6574455u);
ST(u8,1,(180u+r4),0u,6574466u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574474u);r4=p;}
r1=(60u+r4);
ST(u8,1,(224u+r4),5u,6574483u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6574496u,6574491u);r4=p;pc=t;goto out;}
L6451a0:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6574500u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),6u,6574503u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6574516u,6574511u);r4=p;pc=t;goto out;}
L6451b4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(56u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),5u,6574525u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574538u,6574533u);r4=p;pc=t;goto out;}
L6451ca:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645264;
L6451d2:steps+=2;
r6=(728u+r5);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574557u,6574552u);r4=p;pc=t;goto out;}
L6451dd:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574557u);r4=p;}
r1=(60u+r4);
r6=((r0>>0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6574574u,6574569u);r4=p;pc=t;goto out;}
L6451ee:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574578u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),7u,6574581u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6574594u,6574589u);r4=p;pc=t;goto out;}
L645202:steps+=3;
r1=(56u+r4);
ST(u8,1,(220u+r4),5u,6574598u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574611u,6574606u);r4=p;pc=t;goto out;}
L645213:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574611u);r4=p;}
r6=LD(u32,4,(120u+r5),6574612u);
r0=4294967293u;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6574625u,6574620u);r4=p;pc=t;goto out;}
L645221:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574628u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6574642u,6574637u);r4=p;pc=t;goto out;}
L645232:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574646u);r4=p;}
r1=r5;
ST(u8,1,(224u+r4),6u,6574649u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6574662u,6574657u);r4=p;pc=t;goto out;}
L645246:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(56u+r4);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(220u+r4),5u,6574671u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574684u,6574679u);r4=p;pc=t;goto out;}
L64525c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574546u;goto out_flags;}goto L6451d2;}
L645264:steps+=3;
r6=LD(u32,4,(120u+r5),6574692u);
r0=4294967294u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6574705u,6574700u);r4=p;pc=t;goto out;}
L645271:steps+=2;
{u32 x=LD(u8,1,(7893386u),6574705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645287;
L64527a:steps+=2;
{u32 x=7419552u,p=r4-4;ST(u32,4,p,x,6574714u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6574724u,6574719u);r4=p;pc=t;goto out;}
L645284:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645287:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),1u,6574734u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6574747u,6574742u);r4=p;pc=t;goto out;}
L64529b:steps+=2;
{u32 x=LD(u8,1,(7893386u),6574747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64566a;
L6452a8:steps+=2;
{u32 x=7419568u,p=r4-4;ST(u32,4,p,x,6574760u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6574770u,6574765u);r4=p;pc=t;goto out;}
L6452b2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64566a;
L6452ba:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6456a1;
L6452c3:steps+=2;
r6=(728u+r5);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574798u,6574793u);r4=p;pc=t;goto out;}
L6452ce:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(36u+r4),((r2>>0)&255u),6574803u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6574812u,6574807u);r4=p;pc=t;goto out;}
L6452dc:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(148u+r4);
r1=r6;
ST(u8,1,(27u+r4),!zf,6574823u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6574833u,6574828u);r4=p;pc=t;goto out;}
L6452f1:steps+=6;
r0=(28u+r4);
r7=(468u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574843u);r4=p;}
r3=(152u+r4);
ST(u32,4,(224u+r4),8u,6574851u);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6574867u,6574862u);r4=p;pc=t;goto out;}
L645313:steps+=6;
r1=LD(u32,4,(4u+r7),6574867u);
ST(u32,4,(84u+r4),r7,6574870u);
r6=(84u+r4);
r7=(28u+r4);
ST(u32,4,(88u+r4),r1,6574882u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6574891u,6574886u);r4=p;pc=t;goto out;}
L64532b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6455bc;
L645333:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,6574906u,6574901u);r4=p;pc=t;goto out;}
L64533a:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(27u+r4),6574909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6455a1;
L645348:steps+=3;
r0=LD(u32,4,(20u+r0),6574920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64536a;
L64534f:steps+=2;
{u32 x=LD(u8,1,(90u+r5),6574927u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6454fb;
L645358:steps+=4;
r2=6554416u;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=6554416u;
if(zf)goto L6454fb;
L64536a:steps+=3;
r1=(728u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574960u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6574963u,6574961u);r4=p;pc=t;goto out;}
L645373:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645426;
L645380:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6574976u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6574993u,6574988u);r4=p;pc=t;goto out;}
L645391:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575000u);r4=p;}
r1=(124u+r4);
ST(u8,1,(224u+r4),9u,6575005u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6575018u,6575013u);r4=p;pc=t;goto out;}
L6453aa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575018u);r4=p;}
r7=7419580u;
r6=(96u+r4);
ST(u8,1,(224u+r4),10u,6575028u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6575041u,6575036u);r4=p;pc=t;goto out;}
L6453c1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575044u);r4=p;}
r7=7370784u;
r6=(60u+r4);
ST(u8,1,(224u+r4),11u,6575054u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6575067u,6575062u);r4=p;pc=t;goto out;}
L6453db:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),12u,6575070u);
r2=LD(u32,4,(0u+r5),6575078u);
r2=LD(u32,4,(8u+r2),6575081u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575092u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6575097u,6575095u);r4=p;pc=t;goto out;}
L6453f9:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575104u,6575099u);r4=p;pc=t;goto out;}
L645400:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575113u,6575108u);r4=p;pc=t;goto out;}
L645409:steps+=2;
r1=(120u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575122u,6575117u);r4=p;pc=t;goto out;}
L645412:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,6575129u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575142u,6575137u);r4=p;pc=t;goto out;}
L645426:steps+=2;
r0=(728u+r5);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6575153u,6575148u);r4=p;pc=t;goto out;}
L645431:steps+=2;
{u32 x=r0,y=(2440343552u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6455a3;
L64543c:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6575164u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6575181u,6575176u);r4=p;pc=t;goto out;}
L64544d:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575188u);r4=p;}
r1=(60u+r4);
ST(u8,1,(224u+r4),13u,6575193u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6575206u,6575201u);r4=p;pc=t;goto out;}
L645466:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575206u);r4=p;}
r7=7419632u;
r6=(96u+r4);
ST(u8,1,(224u+r4),14u,6575216u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6575229u,6575224u);r4=p;pc=t;goto out;}
L64547d:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575232u);r4=p;}
r7=7370784u;
r6=(124u+r4);
ST(u8,1,(224u+r4),15u,6575242u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6575255u,6575250u);r4=p;pc=t;goto out;}
L645497:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),16u,6575258u);
r2=LD(u32,4,(0u+r5),6575266u);
r2=LD(u32,4,(8u+r2),6575269u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575280u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6575285u,6575283u);r4=p;pc=t;goto out;}
L6454b5:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575292u,6575287u);r4=p;pc=t;goto out;}
L6454bc:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575301u,6575296u);r4=p;pc=t;goto out;}
L6454c5:steps+=2;
r1=(56u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575310u,6575305u);r4=p;pc=t;goto out;}
L6454ce:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,6575317u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575330u,6575325u);r4=p;pc=t;goto out;}
L6454e2:steps+=7;
r0=LD(u32,4,(36u+r4),6575330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6575335u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575343u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6575344u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6575350u,6575345u);r4=p;pc=t;goto out;}
L6454f6:steps+=1;
goto L64566a;
L6454fb:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6575355u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6575372u,6575367u);r4=p;pc=t;goto out;}
L64550c:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575379u);r4=p;}
r1=(60u+r4);
ST(u8,1,(224u+r4),17u,6575384u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6575397u,6575392u);r4=p;pc=t;goto out;}
L645525:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575397u);r4=p;}
r7=7419700u;
r6=(96u+r4);
ST(u8,1,(224u+r4),18u,6575407u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6575420u,6575415u);r4=p;pc=t;goto out;}
L64553c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575423u);r4=p;}
r7=7370784u;
r6=(124u+r4);
ST(u8,1,(224u+r4),19u,6575433u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6575446u,6575441u);r4=p;pc=t;goto out;}
L645556:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),20u,6575449u);
r2=LD(u32,4,(0u+r5),6575457u);
r2=LD(u32,4,(8u+r2),6575460u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575471u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6575476u,6575474u);r4=p;pc=t;goto out;}
L645574:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575483u,6575478u);r4=p;pc=t;goto out;}
L64557b:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575492u,6575487u);r4=p;pc=t;goto out;}
L645584:steps+=2;
r1=(56u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575501u,6575496u);r4=p;pc=t;goto out;}
L64558d:steps+=3;
r1=(176u+r4);
ST(u8,1,(220u+r4),8u,6575508u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575521u,6575516u);r4=p;pc=t;goto out;}
L6455a1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6455a3:steps+=7;
r0=LD(u32,4,(36u+r4),6575523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6575528u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575536u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6575537u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6575543u,6575538u);r4=p;pc=t;goto out;}
L6455b7:steps+=1;
goto L64566a;
L6455bc:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6575548u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6575565u,6575560u);r4=p;pc=t;goto out;}
L6455cd:steps+=5;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6575572u);r4=p;}
r1=(60u+r4);
ST(u8,1,(224u+r4),21u,6575577u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6575590u,6575585u);r4=p;pc=t;goto out;}
L6455e6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575590u);r4=p;}
r7=7419740u;
r6=(96u+r4);
ST(u8,1,(224u+r4),22u,6575600u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6575613u,6575608u);r4=p;pc=t;goto out;}
L6455fd:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575616u);r4=p;}
r7=7370784u;
r6=(124u+r4);
ST(u8,1,(224u+r4),23u,6575626u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6575639u,6575634u);r4=p;pc=t;goto out;}
L645617:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(220u+r4),24u,6575642u);
r2=LD(u32,4,(0u+r5),6575650u);
r2=LD(u32,4,(8u+r2),6575653u);
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575664u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,6575669u,6575667u);r4=p;pc=t;goto out;}
L645635:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575676u,6575671u);r4=p;pc=t;goto out;}
L64563c:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575685u,6575680u);r4=p;pc=t;goto out;}
L645645:steps+=2;
r1=(56u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575694u,6575689u);r4=p;pc=t;goto out;}
L64564e:steps+=2;
r1=(176u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575706u,6575701u);r4=p;pc=t;goto out;}
L64565a:steps+=4;
r0=LD(u32,4,(120u+r5),6575706u);
r1=LD(u32,4,(8u+r0),6575709u);
ST(u32,4,(0u+r1),0u,6575712u);
{u32 x=LD(u32,4,(8u+r0),6575718u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6575718u);}
L64566a:steps+=2;
r1=(148u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6575734u,6575729u);r4=p;pc=t;goto out;}
L645676:steps+=5;
r5=LD(u32,4,(120u+r5),6575734u);
r0=LD(u32,4,(8u+r5),6575737u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6575743u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645693;
L645684:steps+=3;
r2=LD(u32,4,(48u+r4),6575748u);
ST(u32,4,(0u+r2),0u,6575752u);
goto L645796;
L645693:steps+=4;
r0=LD(u32,4,(8u+r0),6575763u);
r1=LD(u32,4,(48u+r4),6575766u);
ST(u32,4,(0u+r1),r0,6575770u);
goto L645796;
L6456a1:steps+=2;
{u32 x=LD(u8,1,(7893386u),6575777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456b8;
L6456aa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6575786u);r4=p;}
{u32 x=7419784u,p=r4-4;ST(u32,4,p,x,6575787u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6575797u,6575792u);r4=p;pc=t;goto out;}
L6456b5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6456b8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L645798;
L6456bf:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,6575814u,6575809u);r4=p;pc=t;goto out;}
L6456c6:steps+=3;
{u32 x=LD(u8,1,(7893386u),6575814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6456df;
L6456d1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6575825u);r4=p;}
{u32 x=7419796u,p=r4-4;ST(u32,4,p,x,6575826u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6575836u,6575831u);r4=p;pc=t;goto out;}
L6456dc:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6456df:steps+=3;
r1=LD(u32,4,(700u+r5),6575839u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456f8;
L6456e9:steps+=5;
r0=LD(u32,4,(704u+r5),6575849u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6456fd;
L6456f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6575869u,6575864u);r4=p;pc=t;goto out;}
L6456fd:steps+=6;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(700u+r5),6575872u);
r0=LD(u32,4,(0u+r2+(r6<<2)),6575878u);
r1=LD(u32,4,(0u+r0),6575881u);
ST(u32,4,(36u+r4),r1,6575883u);
if(!zf)goto L645764;
L645711:steps+=3;
r2=LD(u32,4,(28u+r4),6575889u);
{u32 x=LD(u32,4,(20u+r2),6575893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L645764;
L64571b:steps+=5;
r0=(28u+r4);
r7=(644u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575909u);r4=p;}
r3=r2;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,6575917u,6575912u);r4=p;pc=t;goto out;}
L64572d:steps+=6;
r1=LD(u32,4,(4u+r7),6575917u);
ST(u32,4,(48u+r4),r7,6575920u);
r6=(48u+r4);
r7=(28u+r4);
ST(u32,4,(52u+r4),r1,6575932u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,6575941u,6575936u);r4=p;pc=t;goto out;}
L645745:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645764;
L645749:steps+=9;
r2=LD(u32,4,(32u+r4),6575945u);
r0=LD(u32,4,(28u+r4),6575949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6575953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575954u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6575959u);r4=p;}
r0=(644u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6575966u);r4=p;}
{u32 t=6621104u,p=r4-4;ST(u32,4,p,6575972u,6575967u);r4=p;pc=t;goto out;}
L645764:steps+=3;
r0=LD(u32,4,(36u+r4),6575972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645786;
L64576c:steps+=9;
r2=LD(u32,4,(120u+r5),6575980u);
r1=LD(u32,4,(8u+r2),6575983u);
r2=LD(u32,4,(84u+r4),6575986u);
ST(u32,4,(0u+r1),r2,6575990u);
r1=LD(u32,4,(120u+r5),6575992u);
r2=LD(u32,4,(8u+r1),6575995u);
ST(u32,4,(8u+r2),r0,6575998u);
r5=LD(u32,4,(120u+r5),6576001u);
goto L645792;
L645786:steps+=3;
r5=LD(u32,4,(120u+r5),6576006u);
r0=LD(u32,4,(8u+r5),6576009u);
ST(u32,4,(0u+r0),0u,6576012u);
L645792:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6576018u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6576018u);}
L645796:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L645798:steps+=10;
r1=LD(u32,4,(212u+r4),6576024u);
ST(u32,4,(0u+X->fs),r1,6576031u);
{u32 x=LD(u32,4,r4,6576038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6576039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6576040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6576041u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6576042u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),6576043u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6576057u,6576052u);r4=p;pc=t;goto out;}
L6457b9:steps+=2;
{u32 x=r4,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576063u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6457d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576080u:goto L6457d0;
case 6576208u:goto L645850;
case 6576222u:goto L64585e;
case 6576234u:goto L64586a;
case 6576242u:goto L645872;
case 6576252u:goto L64587c;
case 6576260u:goto L645884;
case 6576268u:goto L64588c;
case 6576292u:goto L6458a4;
case 6576299u:goto L6458ab;
case 6576303u:goto L6458af;
case 6576311u:goto L6458b7;
case 6576314u:goto L6458ba;
case 6576335u:goto L6458cf;
case 6576346u:goto L6458da;
case 6576377u:goto L6458f9;
case 6576387u:goto L645903;
case 6576401u:goto L645911;
case 6576405u:goto L645915;
case 6576448u:goto L645940;
case 6576457u:goto L645949;
case 6576473u:goto L645959;
case 6576492u:goto L64596c;
case 6576499u:goto L645973;
case 6576501u:goto L645975;
case 6576507u:goto L64597b;
case 6576511u:goto L64597f;
case 6576519u:goto L645987;
case 6576529u:goto L645991;
case 6576533u:goto L645995;
case 6576538u:goto L64599a;
case 6576548u:goto L6459a4;
case 6576561u:goto L6459b1;
case 6576564u:goto L6459b4;
case 6576568u:goto L6459b8;
case 6576573u:goto L6459bd;
case 6576588u:goto L6459cc;
case 6576599u:goto L6459d7;
case 6576603u:goto L6459db;
case 6576626u:goto L6459f2;
case 6576641u:goto L645a01;
case 6576669u:goto L645a1d;
case 6576693u:goto L645a35;
case 6576702u:goto L645a3e;
case 6576713u:goto L645a49;
case 6576718u:goto L645a4e;
case 6576768u:goto L645a80;
case 6576773u:goto L645a85;
case 6576787u:goto L645a93;
case 6576812u:goto L645aac;
case 6576841u:goto L645ac9;
case 6576847u:goto L645acf;
case 6576857u:goto L645ad9;
case 6576860u:goto L645adc;
case 6576900u:goto L645b04;
case 6576910u:goto L645b0e;
case 6576913u:goto L645b11;
case 6576937u:goto L645b29;
case 6576980u:goto L645b54;
case 6576995u:goto L645b63;
case 6577023u:goto L645b7f;
case 6577038u:goto L645b8e;
case 6577048u:goto L645b98;
case 6577051u:goto L645b9b;
case 6577055u:goto L645b9f;
case 6577072u:goto L645bb0;
case 6577081u:goto L645bb9;
case 6577097u:goto L645bc9;
case 6577102u:goto L645bce;
case 6577115u:goto L645bdb;
case 6577157u:goto L645c05;
case 6577197u:goto L645c2d;
case 6577208u:goto L645c38;
case 6577218u:goto L645c42;
case 6577226u:goto L645c4a;
case 6577258u:goto L645c6a;
case 6577266u:goto L645c72;
case 6577270u:goto L645c76;
case 6577275u:goto L645c7b;
case 6577280u:goto L645c80;
case 6577300u:goto L645c94;
case 6577325u:goto L645cad;
case 6577343u:goto L645cbf;
case 6577364u:goto L645cd4;
case 6577368u:goto L645cd8;
case 6577389u:goto L645ced;
case 6577402u:goto L645cfa;
case 6577405u:goto L645cfd;
case 6577412u:goto L645d04;
case 6577430u:goto L645d16;
case 6577474u:goto L645d42;
default:goto out_flags;}
L6457d0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6576080u);r4=p;}
{u32 x=7174865u,p=r4-4;ST(u32,4,p,x,6576082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6576087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576093u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6576100u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,6576107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6576114u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6576115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6576117u);r4=p;}
r0=LD(u32,4,(7721152u),6576118u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576125u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,6576133u);
r0=LD(u32,4,(236u+r4),6576139u);
r2=LD(u32,4,(244u+r4),6576146u);
r3=r1;
r1=LD(u32,4,(240u+r4),6576155u);
{u32 x=LD(u32,4,(760u+r3),6576162u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,6576162u);}
ST(u32,4,(40u+r4),r0,6576169u);
r0=LD(u32,4,(120u+r3),6576173u);
ST(u32,4,(44u+r4),r1,6576176u);
r1=LD(u32,4,(8u+r0),6576180u);
ST(u32,4,(0u+r1),0u,6576183u);
{u32 x=LD(u32,4,(8u+r0),6576189u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6576189u);}
ST(u32,4,(24u+r4),r3,6576193u);
ST(u32,4,(28u+r4),r2,6576197u);
r4=(0u+r4);
L645850:steps+=4;
r2=LD(u32,4,(232u+r4),6576208u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(120u+r3),6576217u);
if(((sf^of)|zf))goto L64586a;
L64585e:steps+=4;
r0=LD(u32,4,(12u+r7),6576222u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L6458ba;
L64586a:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64587c;
L645872:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6576247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6458ba;
L64587c:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6458b7;
L645884:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6458af;
L64588c:steps+=8;
r1=LD(u32,4,(12u+r7),6576268u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6576274u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),6576284u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6458ab;
L6458a4:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6458ba;
L6458ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6458ba;
L6458af:steps+=3;
r0=LD(u32,4,(16u+r7),6576303u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6458ba;
L6458b7:steps+=1;
r0=(64u+r7);
L6458ba:steps+=7;
r6=LD(u32,4,(8u+r7),6576314u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576321u);r4=p;}
r1=LD(u32,4,(8u+r0),6576322u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6759184u,p=r4-4;ST(u32,4,p,6576335u,6576330u);r4=p;pc=t;goto out;}
L6458cf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645d16;
L6458da:steps+=7;
{u32 x=LD(u32,4,(8u+r7),6576346u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6576346u);}
r0=LD(u32,4,(120u+r3),6576350u);
r5=LD(u32,4,(8u+r0),6576353u);
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(760u+r3),6576359u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6576366u);
if(!zf)goto L6459db;
L6458f9:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6576377u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6459db;
L645903:steps+=5;
r3=LD(u32,4,(8u+r5),6576387u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6576393u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L645915;
L645911:steps+=1;
r3=LD(u32,4,(32u+r4),6576401u);
L645915:steps+=7;
r1=LD(u32,4,(7725656u+r7),6576405u);
r0=r1;
ST(u32,4,(208u+r4),15u,6576413u);
ST(u32,4,(204u+r4),0u,6576424u);
ST(u8,1,(188u+r4),0u,6576435u);
r6=(1u+r0);
r7=r7;
L645940:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6576448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6576448u;goto out_flags;}goto L645940;}
L645949:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576460u);r4=p;}
r1=(192u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6576473u,6576468u);r4=p;pc=t;goto out;}
L645959:steps+=4;
r6=LD(u32,4,(208u+r4),6576473u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(188u+r4),6576483u);
if(!cf)goto L645973;
L64596c:steps+=1;
r1=(188u+r4);
L645973:steps+=1;
r0=r3;
L645975:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6576501u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6576503u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645995;
L64597b:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645991;
L64597f:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6576511u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6576514u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645995;
L645987:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6576501u;goto out_flags;}goto L645975;}
L645991:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64599a;
L645995:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64599a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6459b4;
L6459a4:steps+=3;
r2=LD(u32,4,(188u+r4),6576548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6576555u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6576561u,6576556u);r4=p;pc=t;goto out;}
L6459b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6459b4:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6459bd;
L6459b8:steps+=1;
ST(u8,1,(23u+r4),1u,6576568u);
L6459bd:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6576401u;goto out_flags;}goto L645911;}
L6459cc:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6576588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645d04;
L6459d7:steps+=1;
r3=LD(u32,4,(24u+r4),6576599u);
L6459db:steps+=6;
r0=LD(u32,4,(120u+r3),6576603u);
r3=LD(u32,4,(8u+r0),6576606u);
r6=16u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r5),6576616u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645d04;
L6459f2:steps+=4;
r7=LD(u32,4,(28u+r4),6576626u);
r0=LD(u32,4,(128u+r7),6576630u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645a1d;
L645a01:steps+=10;
r1=LD(u32,4,(0u+r5),6576641u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6576649u);
r2=LD(u32,4,(4u+r5),6576651u);
ST(u32,4,(4u+r0),r2,6576654u);
r1=LD(u32,4,(8u+r5),6576657u);
ST(u32,4,(8u+r0),r1,6576660u);
r2=LD(u32,4,(12u+r5),6576663u);
ST(u32,4,(12u+r0),r2,6576666u);
L645a1d:steps+=5;
{u32 x=LD(u32,4,(128u+r7),6576669u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r7),z,6576669u);}
r0=LD(u32,4,(0u+r3),6576676u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(128u+r7),6576681u);
if(zf)goto L645b29;
L645a35:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645b29;
L645a3e:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6576702u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645cfd;
L645a49:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L645a85;
L645a4e:steps+=11;
r6=LD(u32,4,(24u+r4),6576718u);
ST(u32,4,(136u+r7),r0,6576722u);
r1=LD(u32,4,(4u+r3),6576728u);
ST(u32,4,(140u+r7),r1,6576731u);
r2=LD(u32,4,(8u+r3),6576737u);
ST(u32,4,(144u+r7),r2,6576740u);
r0=LD(u32,4,(12u+r3),6576746u);
ST(u32,4,(148u+r7),r0,6576749u);
{u32 x=r6,y=(712u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6622352u,p=r4-4;ST(u32,4,p,6576768u,6576763u);r4=p;pc=t;goto out;}
L645a80:steps+=1;
goto L645cfd;
L645a85:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6576773u);r4=p;}
r1=(112u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6576787u,6576782u);r4=p;pc=t;goto out;}
L645a93:steps+=4;
{u32 x=7419808u,p=r4-4;ST(u32,4,p,x,6576787u);r4=p;}
r1=(84u+r4);
ST(u32,4,(228u+r4),3u,6576796u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6576812u,6576807u);r4=p;pc=t;goto out;}
L645aac:steps+=9;
r1=LD(u32,4,(24u+r4),6576812u);
r0=(108u+r4);
ST(u8,1,(224u+r4),4u,6576820u);
r2=LD(u32,4,(0u+r1),6576828u);
r2=LD(u32,4,(8u+r2),6576830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576833u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576838u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6576841u,6576839u);r4=p;pc=t;goto out;}
L645ac9:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6576841u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645adc;
L645acf:steps+=3;
r0=LD(u32,4,(84u+r4),6576847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576851u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6576857u,6576852u);r4=p;pc=t;goto out;}
L645ad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645adc:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=15u;
ST(u32,4,(224u+r4),4294967295u,6576867u);
{u32 x=LD(u32,4,(132u+r4),6576878u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,6576885u);
ST(u32,4,(100u+r4),r5,6576889u);
ST(u8,1,(84u+r4),0u,6576893u);
if(cf)goto L645b11;
L645b04:steps+=3;
r1=LD(u32,4,(112u+r4),6576900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576904u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6576910u,6576905u);r4=p;pc=t;goto out;}
L645b0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645b11:steps+=4;
ST(u32,4,(132u+r4),r3,6576913u);
ST(u32,4,(128u+r4),r5,6576920u);
ST(u8,1,(112u+r4),0u,6576927u);
goto L645cfd;
L645b29:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(208u+r4),15u,6576939u);
ST(u32,4,(204u+r4),r1,6576950u);
ST(u8,1,(188u+r4),((r1>>0)&255u),6576957u);
r0=LD(u32,4,(40u+r4),6576964u);
ST(u32,4,(224u+r4),r1,6576968u);
{u32 x=LD(u32,4,(20u+r0),6576975u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L645b9f;
L645b54:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576980u);r4=p;}
r7=7378756u;
r6=(52u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6576995u,6576990u);r4=p;pc=t;goto out;}
L645b63:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6576998u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6577000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577002u);r4=p;}
r1=(196u+r4);
ST(u8,1,(236u+r4),1u,6577010u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6577023u,6577018u);r4=p;pc=t;goto out;}
L645b7f:steps+=3;
ST(u8,1,(224u+r4),0u,6577023u);
{u32 x=LD(u32,4,(72u+r4),6577031u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645b9b;
L645b8e:steps+=3;
r2=LD(u32,4,(52u+r4),6577038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6577048u,6577043u);r4=p;pc=t;goto out;}
L645b98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645b9b:steps+=1;
r7=LD(u32,4,(28u+r4),6577051u);
L645b9f:steps+=5;
r6=LD(u32,4,(8u+r5),6577055u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(1u+r0);
r3=(0u+r3);
L645bb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6577072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6577072u;goto out_flags;}goto L645bb0;}
L645bb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6577084u);r4=p;}
r1=(192u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6577097u,6577092u);r4=p;pc=t;goto out;}
L645bc9:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6577097u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645c4a;
L645bce:steps+=3;
r3=LD(u32,4,(8u+r3),6577102u);
{u32 x=LD(u8,1,(6u+r3),6577105u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645cd8;
L645bdb:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6577115u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6577117u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577126u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,6577131u);
ST(u32,4,(80u+r4),0u,6577139u);
ST(u8,1,(64u+r4),0u,6577147u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6577157u,6577152u);r4=p;pc=t;goto out;}
L645c05:steps+=9;
ST(u32,4,(76u+r4),r3,6577157u);
r2=LD(u32,4,(24u+r4),6577161u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577169u);r4=p;}
{u32 x=r2,y=(644u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577176u);r4=p;}
r3=(180u+r4);
ST(u8,1,(232u+r4),2u,6577184u);
{u32 t=6620752u,p=r4-4;ST(u32,4,p,6577197u,6577192u);r4=p;pc=t;goto out;}
L645c2d:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6577197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645cd8;
L645c38:steps+=3;
r0=LD(u32,4,(52u+r4),6577208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6577218u,6577213u);r4=p;pc=t;goto out;}
L645c42:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L645cd8;
L645c4a:steps+=8;
r1=LD(u32,4,(8u+r3),6577226u);
r5=LD(u32,4,(44u+r4),6577229u);
r7=LD(u32,4,(4u+r5),6577233u);
r3=(32u+r4);
r0=(136u+r4);
r6=r5;
ST(u32,4,(32u+r4),r1,6577249u);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6577258u,6577253u);r4=p;pc=t;goto out;}
L645c6a:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),6577260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645c76;
L645c72:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645c7b;
L645c76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6577275u,6577270u);r4=p;pc=t;goto out;}
L645c7b:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6577275u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645cd4;
L645c80:steps+=6;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577284u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577292u);r4=p;}
r3=r5;
{u32 t=6622896u,p=r4-4;ST(u32,4,p,6577300u,6577295u);r4=p;pc=t;goto out;}
L645c94:steps+=8;
r1=LD(u32,4,(28u+r4),6577300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577304u);r4=p;}
r1=LD(u32,4,(28u+r4),6577305u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6577309u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577317u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6577318u);r4=p;}
{u32 t=6576080u,p=r4-4;ST(u32,4,p,6577325u,6577320u);r4=p;pc=t;goto out;}
L645cad:steps+=4;
r3=(32u+r4);
r0=(144u+r4);
r6=r5;
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6577343u,6577338u);r4=p;pc=t;goto out;}
L645cbf:steps+=8;
r1=LD(u32,4,(4u+r0),6577343u);
r2=LD(u32,4,(0u+r0),6577346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577349u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577357u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6577358u);r4=p;}
{u32 t=6623120u,p=r4-4;ST(u32,4,p,6577364u,6577359u);r4=p;pc=t;goto out;}
L645cd4:steps+=1;
r7=LD(u32,4,(28u+r4),6577364u);
L645cd8:steps+=3;
ST(u32,4,(224u+r4),4294967295u,6577368u);
{u32 x=LD(u32,4,(208u+r4),6577379u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645cfd;
L645ced:steps+=3;
r1=LD(u32,4,(188u+r4),6577389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6577402u,6577397u);r4=p;pc=t;goto out;}
L645cfa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645cfd:steps+=1;
{u32 x=LD(u32,4,(128u+r7),6577405u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r7),z,6577405u);}
L645d04:steps+=5;
r2=LD(u32,4,(24u+r4),6577412u);
r0=LD(u32,4,(120u+r2),6577416u);
{u32 x=LD(u32,4,(8u+r0),6577419u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6577419u);}
r3=r2;
{if(steps>=X->end){pc=6576208u;goto out_flags;}goto L645850;}
L645d16:steps+=12;
{u32 x=LD(u32,4,(8u+r7),6577430u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6577430u);}
{u32 x=LD(u32,4,(760u+r3),6577434u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r3),z,6577434u);}
r1=LD(u32,4,(216u+r4),6577441u);
ST(u32,4,(0u+X->fs),r1,6577448u);
{u32 x=LD(u32,4,r4,6577455u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6577456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6577457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6577458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6577459u);r4+=4;r3=x;}
r1=LD(u32,4,(192u+r4),6577460u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6577474u,6577469u);r4=p;pc=t;goto out;}
L645d42:steps+=2;
{u32 x=r4,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6577480u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f645d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6577488u:goto L645d50;
case 6577563u:goto L645d9b;
case 6577619u:goto L645dd3;
case 6577627u:goto L645ddb;
case 6577638u:goto L645de6;
case 6577651u:goto L645df3;
case 6577681u:goto L645e11;
case 6577696u:goto L645e20;
case 6577790u:goto L645e7e;
case 6577831u:goto L645ea7;
case 6577846u:goto L645eb6;
case 6577856u:goto L645ec0;
case 6577859u:goto L645ec3;
case 6577903u:goto L645eef;
case 6577919u:goto L645eff;
case 6577937u:goto L645f11;
case 6577946u:goto L645f1a;
case 6577956u:goto L645f24;
case 6577959u:goto L645f27;
case 6577996u:goto L645f4c;
case 6578016u:goto L645f60;
case 6578038u:goto L645f76;
case 6578048u:goto L645f80;
case 6578051u:goto L645f83;
case 6578066u:goto L645f92;
case 6578073u:goto L645f99;
case 6578078u:goto L645f9e;
case 6578087u:goto L645fa7;
case 6578095u:goto L645faf;
case 6578100u:goto L645fb4;
case 6578109u:goto L645fbd;
case 6578128u:goto L645fd0;
case 6578135u:goto L645fd7;
case 6578196u:goto L646014;
case 6578205u:goto L64601d;
case 6578220u:goto L64602c;
case 6578223u:goto L64602f;
case 6578228u:goto L646034;
case 6578236u:goto L64603c;
case 6578247u:goto L646047;
case 6578260u:goto L646054;
case 6578277u:goto L646065;
case 6578285u:goto L64606d;
case 6578296u:goto L646078;
case 6578309u:goto L646085;
case 6578341u:goto L6460a5;
case 6578352u:goto L6460b0;
case 6578370u:goto L6460c2;
case 6578392u:goto L6460d8;
case 6578409u:goto L6460e9;
case 6578430u:goto L6460fe;
case 6578437u:goto L646105;
case 6578453u:goto L646115;
case 6578460u:goto L64611c;
case 6578472u:goto L646128;
case 6578475u:goto L64612b;
case 6578531u:goto L646163;
case 6578543u:goto L64616f;
case 6578546u:goto L646172;
case 6578579u:goto L646193;
case 6578612u:goto L6461b4;
case 6578638u:goto L6461ce;
case 6578667u:goto L6461eb;
case 6578678u:goto L6461f6;
case 6578688u:goto L646200;
case 6578691u:goto L646203;
case 6578713u:goto L646219;
case 6578726u:goto L646226;
case 6578729u:goto L646229;
case 6578768u:goto L646250;
case 6578778u:goto L64625a;
case 6578781u:goto L64625d;
case 6578809u:goto L646279;
case 6578817u:goto L646281;
case 6578825u:goto L646289;
case 6578830u:goto L64628e;
case 6578839u:goto L646297;
case 6578886u:goto L6462c6;
case 6578905u:goto L6462d9;
case 6578919u:goto L6462e7;
case 6578923u:goto L6462eb;
case 6578934u:goto L6462f6;
case 6578945u:goto L646301;
case 6578948u:goto L646304;
case 6578957u:goto L64630d;
case 6578972u:goto L64631c;
case 6578979u:goto L646323;
case 6579001u:goto L646339;
case 6579017u:goto L646349;
case 6579035u:goto L64635b;
case 6579045u:goto L646365;
case 6579048u:goto L646368;
case 6579088u:goto L646390;
case 6579113u:goto L6463a9;
case 6579131u:goto L6463bb;
case 6579141u:goto L6463c5;
case 6579144u:goto L6463c8;
case 6579157u:goto L6463d5;
case 6579182u:goto L6463ee;
case 6579186u:goto L6463f2;
case 6579203u:goto L646403;
case 6579254u:goto L646436;
case 6579280u:goto L646450;
case 6579296u:goto L646460;
case 6579297u:goto L646461;
case 6579345u:goto L646491;
case 6579352u:goto L646498;
case 6579374u:goto L6464ae;
case 6579399u:goto L6464c7;
case 6579417u:goto L6464d9;
case 6579430u:goto L6464e6;
case 6579433u:goto L6464e9;
case 6579451u:goto L6464fb;
case 6579453u:goto L6464fd;
case 6579473u:goto L646511;
case 6579478u:goto L646516;
case 6579502u:goto L64652e;
case 6579507u:goto L646533;
case 6579522u:goto L646542;
case 6579535u:goto L64654f;
case 6579543u:goto L646557;
case 6579548u:goto L64655c;
case 6579555u:goto L646563;
case 6579556u:goto L646564;
case 6579557u:goto L646565;
case 6579563u:goto L64656b;
case 6579564u:goto L64656c;
case 6579566u:goto L64656e;
case 6579568u:goto L646570;
case 6579570u:goto L646572;
case 6579571u:goto L646573;
case 6579572u:goto L646574;
case 6579573u:goto L646575;
case 6579575u:goto L646577;
case 6579576u:goto L646578;
case 6579577u:goto L646579;
case 6579582u:goto L64657e;
case 6579602u:goto L646592;
case 6579609u:goto L646599;
case 6579613u:goto L64659d;
case 6579640u:goto L6465b8;
case 6579655u:goto L6465c7;
case 6579680u:goto L6465e0;
case 6579692u:goto L6465ec;
case 6579700u:goto L6465f4;
case 6579710u:goto L6465fe;
case 6579718u:goto L646606;
case 6579726u:goto L64660e;
case 6579749u:goto L646625;
case 6579756u:goto L64662c;
case 6579760u:goto L646630;
case 6579768u:goto L646638;
case 6579771u:goto L64663b;
case 6579794u:goto L646652;
case 6579833u:goto L646679;
case 6579842u:goto L646682;
case 6579866u:goto L64669a;
case 6579879u:goto L6466a7;
case 6579887u:goto L6466af;
case 6579896u:goto L6466b8;
case 6579904u:goto L6466c0;
case 6579934u:goto L6466de;
case 6579939u:goto L6466e3;
case 6579948u:goto L6466ec;
case 6579983u:goto L64670f;
case 6580033u:goto L646741;
case 6580086u:goto L646776;
case 6580119u:goto L646797;
case 6580148u:goto L6467b4;
case 6580177u:goto L6467d1;
case 6580203u:goto L6467eb;
case 6580229u:goto L646805;
case 6580239u:goto L64680f;
case 6580252u:goto L64681c;
case 6580255u:goto L64681f;
case 6580300u:goto L64684c;
case 6580313u:goto L646859;
case 6580316u:goto L64685c;
case 6580351u:goto L64687f;
case 6580364u:goto L64688c;
case 6580367u:goto L64688f;
case 6580402u:goto L6468b2;
case 6580415u:goto L6468bf;
case 6580418u:goto L6468c2;
case 6580453u:goto L6468e5;
case 6580466u:goto L6468f2;
case 6580469u:goto L6468f5;
case 6580504u:goto L646918;
case 6580514u:goto L646922;
case 6580517u:goto L646925;
case 6580546u:goto L646942;
case 6580556u:goto L64694c;
case 6580559u:goto L64694f;
case 6580563u:goto L646953;
case 6580571u:goto L64695b;
case 6580584u:goto L646968;
case 6580592u:goto L646970;
case 6580594u:goto L646972;
case 6580615u:goto L646987;
case 6580633u:goto L646999;
case 6580652u:goto L6469ac;
case 6580664u:goto L6469b8;
case 6580677u:goto L6469c5;
case 6580688u:goto L6469d0;
case 6580710u:goto L6469e6;
case 6580720u:goto L6469f0;
case 6580728u:goto L6469f8;
case 6580735u:goto L6469ff;
case 6580737u:goto L646a01;
case 6580750u:goto L646a0e;
case 6580753u:goto L646a11;
case 6580767u:goto L646a1f;
case 6580780u:goto L646a2c;
case 6580783u:goto L646a2f;
case 6580823u:goto L646a57;
case 6580836u:goto L646a64;
case 6580839u:goto L646a67;
case 6580874u:goto L646a8a;
case 6580887u:goto L646a97;
case 6580890u:goto L646a9a;
case 6580933u:goto L646ac5;
case 6580946u:goto L646ad2;
case 6580949u:goto L646ad5;
case 6580979u:goto L646af3;
case 6580990u:goto L646afe;
case 6581003u:goto L646b0b;
case 6581016u:goto L646b18;
case 6581051u:goto L646b3b;
case 6581075u:goto L646b53;
case 6581090u:goto L646b62;
case 6581100u:goto L646b6c;
case 6581103u:goto L646b6f;
case 6581120u:goto L646b80;
case 6581132u:goto L646b8c;
case 6581136u:goto L646b90;
case 6581159u:goto L646ba7;
case 6581171u:goto L646bb3;
case 6581175u:goto L646bb7;
case 6581200u:goto L646bd0;
case 6581205u:goto L646bd5;
case 6581209u:goto L646bd9;
case 6581251u:goto L646c03;
case 6581281u:goto L646c21;
case 6581304u:goto L646c38;
case 6581314u:goto L646c42;
case 6581327u:goto L646c4f;
case 6581330u:goto L646c52;
case 6581375u:goto L646c7f;
case 6581385u:goto L646c89;
case 6581388u:goto L646c8c;
case 6581403u:goto L646c9b;
case 6581408u:goto L646ca0;
case 6581421u:goto L646cad;
case 6581455u:goto L646ccf;
case 6581481u:goto L646ce9;
case 6581496u:goto L646cf8;
case 6581506u:goto L646d02;
case 6581509u:goto L646d05;
case 6581513u:goto L646d09;
case 6581520u:goto L646d10;
case 6581548u:goto L646d2c;
case 6581558u:goto L646d36;
case 6581572u:goto L646d44;
case 6581585u:goto L646d51;
case 6581588u:goto L646d54;
case 6581617u:goto L646d71;
case 6581630u:goto L646d7e;
case 6581633u:goto L646d81;
case 6581665u:goto L646da1;
case 6581672u:goto L646da8;
case 6581682u:goto L646db2;
case 6581695u:goto L646dbf;
case 6581698u:goto L646dc2;
case 6581730u:goto L646de2;
case 6581743u:goto L646def;
case 6581746u:goto L646df2;
case 6581778u:goto L646e12;
case 6581791u:goto L646e1f;
case 6581794u:goto L646e22;
case 6581824u:goto L646e40;
case 6581829u:goto L646e45;
case 6581831u:goto L646e47;
case 6581838u:goto L646e4e;
case 6581851u:goto L646e5b;
case 6581856u:goto L646e60;
case 6581857u:goto L646e61;
case 6581867u:goto L646e6b;
case 6581877u:goto L646e75;
case 6581878u:goto L646e76;
case 6581891u:goto L646e83;
case 6581894u:goto L646e86;
case 6581966u:goto L646ece;
case 6581976u:goto L646ed8;
case 6581986u:goto L646ee2;
case 6582005u:goto L646ef5;
case 6582042u:goto L646f1a;
case 6582080u:goto L646f40;
case 6582089u:goto L646f49;
case 6582109u:goto L646f5d;
case 6582121u:goto L646f69;
case 6582125u:goto L646f6d;
case 6582138u:goto L646f7a;
case 6582152u:goto L646f88;
case 6582162u:goto L646f92;
case 6582165u:goto L646f95;
case 6582189u:goto L646fad;
case 6582199u:goto L646fb7;
case 6582202u:goto L646fba;
case 6582210u:goto L646fc2;
case 6582224u:goto L646fd0;
case 6582237u:goto L646fdd;
case 6582245u:goto L646fe5;
case 6582266u:goto L646ffa;
case 6582279u:goto L647007;
case 6582282u:goto L64700a;
case 6582345u:goto L647049;
case 6582355u:goto L647053;
case 6582365u:goto L64705d;
case 6582372u:goto L647064;
case 6582384u:goto L647070;
case 6582395u:goto L64707b;
case 6582404u:goto L647084;
case 6582413u:goto L64708d;
case 6582423u:goto L647097;
case 6582426u:goto L64709a;
case 6582441u:goto L6470a9;
case 6582483u:goto L6470d3;
case 6582534u:goto L647106;
case 6582543u:goto L64710f;
case 6582558u:goto L64711e;
case 6582574u:goto L64712e;
case 6582601u:goto L647149;
case 6582618u:goto L64715a;
case 6582640u:goto L647170;
case 6582670u:goto L64718e;
case 6582681u:goto L647199;
case 6582691u:goto L6471a3;
case 6582694u:goto L6471a6;
case 6582732u:goto L6471cc;
case 6582745u:goto L6471d9;
case 6582748u:goto L6471dc;
case 6582767u:goto L6471ef;
case 6582768u:goto L6471f0;
case 6582784u:goto L647200;
case 6582807u:goto L647217;
case 6582811u:goto L64721b;
case 6582816u:goto L647220;
case 6582829u:goto L64722d;
case 6582833u:goto L647231;
case 6582838u:goto L647236;
case 6582843u:goto L64723b;
case 6582848u:goto L647240;
case 6582860u:goto L64724c;
case 6582865u:goto L647251;
case 6582881u:goto L647261;
case 6582884u:goto L647264;
case 6582893u:goto L64726d;
case 6582895u:goto L64726f;
case 6582920u:goto L647288;
case 6582939u:goto L64729b;
case 6582958u:goto L6472ae;
case 6582964u:goto L6472b4;
case 6582981u:goto L6472c5;
case 6583006u:goto L6472de;
case 6583014u:goto L6472e6;
case 6583024u:goto L6472f0;
case 6583053u:goto L64730d;
case 6583058u:goto L647312;
case 6583110u:goto L647346;
case 6583122u:goto L647352;
case 6583182u:goto L64738e;
case 6583193u:goto L647399;
case 6583198u:goto L64739e;
case 6583207u:goto L6473a7;
case 6583209u:goto L6473a9;
case 6583217u:goto L6473b1;
case 6583258u:goto L6473da;
case 6583265u:goto L6473e1;
case 6583273u:goto L6473e9;
case 6583387u:goto L64745b;
case 6583405u:goto L64746d;
case 6583428u:goto L647484;
case 6583437u:goto L64748d;
case 6583447u:goto L647497;
case 6583450u:goto L64749a;
case 6583460u:goto L6474a4;
case 6583473u:goto L6474b1;
case 6583476u:goto L6474b4;
case 6583547u:goto L6474fb;
case 6583560u:goto L647508;
case 6583619u:goto L647543;
case 6583629u:goto L64754d;
case 6583634u:goto L647552;
case 6583666u:goto L647572;
default:goto out_flags;}
L645d50:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6577488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6577494u);r4=p;}
{u32 x=7176443u,p=r4-4;ST(u32,4,p,x,6577496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6577501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577507u);r4=p;}
{u32 x=r4,y=(944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6577514u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(936u+r4),r0,6577521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6577528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6577529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6577530u);r4=p;}
r0=LD(u32,4,(7721152u),6577531u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577538u);r4=p;}
r0=(960u+r4);
ST(u32,4,(0u+X->fs),r0,6577546u);
r3=r1;
ST(u32,4,(28u+r4),r3,6577554u);
{u32 t=4583968u,p=r4-4;ST(u32,4,p,6577563u,6577558u);r4=p;pc=t;goto out;}
L645d9b:steps+=14;
ST(u32,4,(88u+r4),r0,6577563u);
ST(u8,1,(41u+r0),1u,6577567u);
r0=LD(u32,4,(88u+r4),6577571u);
ST(u32,4,(4u+r0),r0,6577575u);
r0=LD(u32,4,(88u+r4),6577578u);
ST(u32,4,(0u+r0),r0,6577582u);
r0=LD(u32,4,(88u+r4),6577584u);
ST(u32,4,(8u+r0),r0,6577588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6577593u);
r6=(728u+r3);
ST(u32,4,(968u+r4),r0,6577603u);
ST(u32,4,(36u+r4),r6,6577610u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6577619u,6577614u);r4=p;pc=t;goto out;}
L645dd3:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6577627u,6577622u);r4=p;pc=t;goto out;}
L645ddb:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6577638u,6577633u);r4=p;pc=t;goto out;}
L645de6:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6577651u,6577646u);r4=p;pc=t;goto out;}
L645df3:steps+=7;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=0u;
ST(u32,4,(140u+r4),r0,6577664u);
ST(u32,4,(80u+r4),r7,6577671u);
if(!((sf^of)|zf))goto L645fd7;
L645e11:steps+=2;
ST(u32,4,(760u+r3),4294967295u,6577681u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,6577696u,6577691u);r4=p;pc=t;goto out;}
L645e20:steps+=18;
ST(u32,4,(160u+r4),r0,6577696u);
ST(u8,1,(17u+r0),1u,6577703u);
r0=LD(u32,4,(160u+r4),6577707u);
ST(u32,4,(4u+r0),r0,6577714u);
r0=LD(u32,4,(160u+r4),6577717u);
ST(u32,4,(0u+r0),r0,6577724u);
r0=LD(u32,4,(160u+r4),6577726u);
ST(u32,4,(8u+r0),r0,6577733u);
ST(u32,4,(164u+r4),r7,6577736u);
ST(u8,1,(968u+r4),27u,6577743u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6577751u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6577752u);r4=p;}
r1=(60u+r4);
ST(u32,4,(476u+r4),r7,6577761u);
ST(u32,4,(84u+r4),15u,6577768u);
ST(u32,4,(80u+r4),r7,6577776u);
ST(u8,1,(64u+r4),0u,6577780u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6577790u,6577785u);r4=p;pc=t;goto out;}
L645e7e:steps+=10;
r1=(340u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577797u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577805u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577810u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,6577811u);r4=p;}
r1=r3;
ST(u8,1,(984u+r4),28u,6577818u);
{u32 t=6576080u,p=r4-4;ST(u32,4,p,6577831u,6577826u);r4=p;pc=t;goto out;}
L645ea7:steps+=3;
ST(u8,1,(968u+r4),27u,6577831u);
{u32 x=LD(u32,4,(76u+r4),6577839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645ec3;
L645eb6:steps+=3;
r1=LD(u32,4,(56u+r4),6577846u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6577856u,6577851u);r4=p;pc=t;goto out;}
L645ec0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645ec3:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6577859u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6577860u);r4=p;}
r1=(672u+r4);
ST(u32,4,(696u+r4),15u,6577872u);
ST(u32,4,(692u+r4),r7,6577883u);
ST(u8,1,(676u+r4),0u,6577890u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6577903u,6577898u);r4=p;pc=t;goto out;}
L645eef:steps+=3;
ST(u8,1,(968u+r4),29u,6577903u);
r7=LD(u32,4,(120u+r3),6577911u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6577919u,6577914u);r4=p;pc=t;goto out;}
L645eff:steps+=5;
r2=LD(u32,4,(72u+r7),6577919u);
ST(u8,1,(7u+r2),((r0>>0)&255u),6577922u);
r0=LD(u32,4,(24u+r6),6577925u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6577928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L647149;
L645f11:steps+=2;
{u32 x=LD(u8,1,(7893386u),6577937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645f27;
L645f1a:steps+=2;
{u32 x=7420076u,p=r4-4;ST(u32,4,p,x,6577946u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6577956u,6577951u);r4=p;pc=t;goto out;}
L645f24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f27:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6577959u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6577961u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,6577970u);
ST(u32,4,(80u+r4),0u,6577978u);
ST(u8,1,(64u+r4),0u,6577986u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6577996u,6577991u);r4=p;pc=t;goto out;}
L645f4c:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578000u);r4=p;}
r1=r3;
ST(u8,1,(972u+r4),32u,6578003u);
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6578016u,6578011u);r4=p;pc=t;goto out;}
L645f60:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),zf,6578018u);
ST(u8,1,(968u+r4),29u,6578023u);
{u32 x=LD(u32,4,(76u+r4),6578031u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L645f83;
L645f76:steps+=3;
r2=LD(u32,4,(56u+r4),6578038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6578048u,6578043u);r4=p;pc=t;goto out;}
L645f80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f83:steps+=4;
r1=LD(u32,4,(120u+r3),6578051u);
r0=LD(u32,4,(8u+r1),6578054u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64705d;
L645f92:steps+=3;
r0=LD(u32,4,(0u+r0),6578066u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645fa7;
L645f99:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645fa7;
L645f9e:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64705d;
L645fa7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6578095u,6578090u);r4=p;pc=t;goto out;}
L645faf:steps+=2;
r1=r0;
r6=(1u+r1);
L645fb4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6578100u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6578100u;goto out_flags;}goto L645fb4;}
L645fbd:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578112u);r4=p;}
goto L647064;
L645fd0:steps+=1;
r0=LD(u32,4,(140u+r4),6578128u);
L645fd7:steps+=12;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,6578137u);
ST(u32,4,(548u+r4),15u,6578141u);
ST(u32,4,(544u+r4),r1,6578152u);
ST(u8,1,(528u+r4),((r1>>0)&255u),6578159u);
ST(u32,4,(100u+r4),r1,6578166u);
ST(u32,4,(104u+r4),r1,6578170u);
ST(u32,4,(108u+r4),r1,6578174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578178u);r4=p;}
r1=(100u+r4);
ST(u8,1,(972u+r4),2u,6578183u);
{u32 t=6618736u,p=r4-4;ST(u32,4,p,6578196u,6578191u);r4=p;pc=t;goto out;}
L646014:steps+=2;
{u32 x=LD(u8,1,(7893386u),6578196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64602f;
L64601d:steps+=4;
r0=LD(u32,4,(80u+r4),6578205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578209u);r4=p;}
{u32 x=7419844u,p=r4-4;ST(u32,4,p,x,6578210u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6578220u,6578215u);r4=p;pc=t;goto out;}
L64602c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64602f:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578228u,6578223u);r4=p;pc=t;goto out;}
L646034:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578236u,6578231u);r4=p;pc=t;goto out;}
L64603c:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578247u,6578242u);r4=p;pc=t;goto out;}
L646047:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578260u,6578255u);r4=p;pc=t;goto out;}
L646054:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6578268u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578277u,6578272u);r4=p;pc=t;goto out;}
L646065:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578285u,6578280u);r4=p;pc=t;goto out;}
L64606d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578296u,6578291u);r4=p;pc=t;goto out;}
L646078:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6578309u,6578304u);r4=p;pc=t;goto out;}
L646085:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,6578317u);
ST(u32,4,(144u+r4),0u,6578324u);
if(((sf^of)|zf))goto L646afe;
L6460a5:steps+=1;
goto L6460b0;
L6460b0:steps+=4;
r6=LD(u32,4,(36u+r4),6578352u);
r7=(580u+r4);
r1=r6;
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6578370u,6578365u);r4=p;pc=t;goto out;}
L6460c2:steps+=4;
r7=(552u+r4);
r1=r6;
ST(u8,1,(968u+r4),3u,6578379u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6578392u,6578387u);r4=p;pc=t;goto out;}
L6460d8:steps+=3;
ST(u8,1,(968u+r4),4u,6578392u);
{u32 x=LD(u8,1,(7893386u),6578400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64612b;
L6460e9:steps+=4;
r1=LD(u32,4,(556u+r4),6578409u);
r0=16u;
{u32 x=LD(u32,4,(576u+r4),6578421u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L646105;
L6460fe:steps+=1;
r1=(556u+r4);
L646105:steps+=3;
{u32 x=LD(u32,4,(604u+r4),6578437u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(584u+r4),6578444u);
if(!cf)goto L64611c;
L646115:steps+=1;
r0=(584u+r4);
L64611c:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578461u);r4=p;}
{u32 x=7419860u,p=r4-4;ST(u32,4,p,x,6578462u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6578472u,6578467u);r4=p;pc=t;goto out;}
L646128:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64612b:steps+=8;
ST(u32,4,(520u+r4),15u,6578475u);
ST(u32,4,(516u+r4),0u,6578486u);
ST(u8,1,(500u+r4),0u,6578497u);
ST(u8,1,(968u+r4),5u,6578505u);
{u32 x=LD(u32,4,(600u+r4),6578513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6578521u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6578523u);r4=p;}
if((cf|zf))goto L6464fd;
L646163:steps+=2;
r0=(588u+r4);
r3=15u;
L64616f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578543u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r3,6578548u);
ST(u32,4,(144u+r4),0u,6578555u);
ST(u8,1,(128u+r4),0u,6578566u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6578579u,6578574u);r4=p;pc=t;goto out;}
L646172:steps+=5;
{u32 x=((r0>>0)&255u),y=(124u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(148u+r4),r3,6578548u);
ST(u32,4,(144u+r4),0u,6578555u);
ST(u8,1,(128u+r4),0u,6578566u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6578579u,6578574u);r4=p;pc=t;goto out;}
L646193:steps+=6;
r1=(552u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578586u);r4=p;}
r7=7419884u;
r6=(220u+r4);
ST(u8,1,(972u+r4),6u,6578599u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6578612u,6578607u);r4=p;pc=t;goto out;}
L6461b4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578620u);r4=p;}
r6=(60u+r4);
ST(u8,1,(976u+r4),7u,6578625u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6578638u,6578633u);r4=p;pc=t;goto out;}
L6461ce:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6578641u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578646u);r4=p;}
r1=(508u+r4);
ST(u8,1,(980u+r4),8u,6578654u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6578667u,6578662u);r4=p;pc=t;goto out;}
L6461eb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),6578672u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646203;
L6461f6:steps+=3;
r0=LD(u32,4,(56u+r4),6578678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578682u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6578688u,6578683u);r4=p;pc=t;goto out;}
L646200:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646203:steps+=5;
{u32 x=LD(u32,4,(240u+r4),6578691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,6578698u);
ST(u32,4,(72u+r4),r7,6578702u);
ST(u8,1,(56u+r4),0u,6578706u);
if(cf)goto L646229;
L646219:steps+=3;
r1=LD(u32,4,(220u+r4),6578713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6578726u,6578721u);r4=p;pc=t;goto out;}
L646226:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646229:steps+=6;
ST(u8,1,(968u+r4),5u,6578729u);
{u32 x=LD(u32,4,(136u+r4),6578737u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r3,6578744u);
ST(u32,4,(236u+r4),r7,6578751u);
ST(u8,1,(220u+r4),0u,6578758u);
if(cf)goto L64625d;
L646250:steps+=3;
r2=LD(u32,4,(116u+r4),6578768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578772u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6578778u,6578773u);r4=p;pc=t;goto out;}
L64625a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64625d:steps+=6;
r6=LD(u32,4,(88u+r4),6578781u);
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578792u);r4=p;}
r3=(584u+r4);
r7=(88u+r4);
{u32 t=4563504u,p=r4-4;ST(u32,4,p,6578809u,6578804u);r4=p;pc=t;goto out;}
L646279:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r7),6578811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646289;
L646281:steps+=3;
r1=(84u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64628e;
L646289:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6578830u,6578825u);r4=p;pc=t;goto out;}
L64628e:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6578830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6463ee;
L646297:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6578841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6578843u);r4=p;}
r2=(588u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578851u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),15u,6578856u);
ST(u32,4,(144u+r4),r3,6578867u);
ST(u8,1,(128u+r4),((r3>>0)&255u),6578874u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6578886u,6578881u);r4=p;pc=t;goto out;}
L6462c6:steps+=4;
r7=LD(u32,4,(28u+r4),6578886u);
r1=r7;
ST(u8,1,(968u+r4),9u,6578892u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6578905u,6578900u);r4=p;pc=t;goto out;}
L6462d9:steps+=3;
{u32 x=LD(u32,4,(136u+r4),6578905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(116u+r4),6578913u);
if(!cf)goto L6462eb;
L6462e7:steps+=1;
r0=(116u+r4);
L6462eb:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r7),6578925u);
ST(u32,4,(24u+r4),r0,6578928u);
if(!zf)goto L646301;
L6462f6:steps+=4;
r0=LD(u32,4,(8u+r6),6578934u);
ST(u32,4,(0u+r0),r3,6578937u);
{u32 x=LD(u32,4,(8u+r6),6578939u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6578939u);}
goto L646349;
L646301:steps+=1;
r2=(1u+r0);
L646304:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6578948u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6578948u;goto out_flags;}goto L646304;}
L64630d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(16u+r6),6578961u);
r1=LD(u32,4,(60u+r0),6578964u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6578967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646323;
L64631c:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6578979u,6578974u);r4=p;pc=t;goto out;}
L646323:steps+=7;
r2=LD(u32,4,(24u+r4),6578979u);
r3=LD(u32,4,(8u+r6),6578983u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6578987u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,6578990u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6579001u,6578996u);r4=p;pc=t;goto out;}
L646339:steps+=5;
r7=LD(u32,4,(36u+r4),6579001u);
ST(u32,4,(8u+r3),r0,6579005u);
{u32 x=LD(u32,4,(8u+r6),6579008u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6579008u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L646349:steps+=3;
ST(u8,1,(968u+r4),5u,6579017u);
{u32 x=LD(u32,4,(136u+r4),6579025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646368;
L64635b:steps+=3;
r0=LD(u32,4,(116u+r4),6579035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6579045u,6579040u);r4=p;pc=t;goto out;}
L646365:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646368:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6579048u);r4=p;}
r6=15u;
{u32 x=7354688u,p=r4-4;ST(u32,4,p,x,6579055u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),r6,6579064u);
ST(u32,4,(140u+r4),r3,6579071u);
ST(u8,1,(124u+r4),0u,6579078u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6579088u,6579083u);r4=p;pc=t;goto out;}
L646390:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6579088u);r4=p;}
ST(u8,1,(972u+r4),10u,6579089u);
r2=LD(u32,4,(0u+r7),6579097u);
r2=LD(u32,4,(32u+r2),6579099u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6579102u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579108u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6579113u,6579111u);r4=p;pc=t;goto out;}
L6463a9:steps+=3;
ST(u8,1,(968u+r4),5u,6579113u);
{u32 x=LD(u32,4,(136u+r4),6579121u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6463c8;
L6463bb:steps+=3;
r0=LD(u32,4,(116u+r4),6579131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579135u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6579141u,6579136u);r4=p;pc=t;goto out;}
L6463c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6463c8:steps+=2;
{u32 x=LD(u8,1,(237u+r7),6579144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646da8;
L6463d5:steps+=6;
r1=(580u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579164u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6579169u);r4=p;}
r3=(336u+r4);
{u32 t=4563152u,p=r4-4;ST(u32,4,p,6579182u,6579177u);r4=p;pc=t;goto out;}
L6463ee:steps+=1;
r3=LD(u32,4,(28u+r4),6579182u);
L6463f2:steps+=4;
r1=(496u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579193u);r4=p;}
r6=(100u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,6579203u,6579198u);r4=p;pc=t;goto out;}
L646403:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6579205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579207u);r4=p;}
r2=(560u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6579215u);r4=p;}
r1=(648u+r4);
ST(u32,4,(672u+r4),15u,6579223u);
ST(u32,4,(668u+r4),r6,6579234u);
ST(u8,1,(652u+r4),0u,6579241u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6579254u,6579249u);r4=p;pc=t;goto out;}
L646436:steps+=4;
ST(u32,4,(32u+r4),r6,6579254u);
ST(u32,4,(176u+r4),4294957294u,6579258u);
ST(u8,1,(20u+r4),46u,6579269u);
r3=(0u+r3);
L646450:steps+=2;
ST(u8,1,(43u+r4),0u,6579280u);
ST(u32,4,(632u+r4),15u,6579285u);
L646460:steps+=10;
ST(u32,4,(628u+r4),0u,6579296u);
ST(u8,1,(612u+r4),0u,6579307u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6579315u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579321u);r4=p;}
r1=(644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579329u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(980u+r4),12u,6579332u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6579345u,6579340u);r4=p;pc=t;goto out;}
L646461:steps+=16;
{u32 x=LD(u8,1,(0u+r4+(r6<<1)),6579297u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6579300u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6579302u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6579302u);}
{u32 x=LD(u8,1,(0u+r0),6579304u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6579304u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r4),6579308u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6579311u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6579313u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6579313u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6579315u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579321u);r4=p;}
r1=(644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579329u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(980u+r4),12u,6579332u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6579345u,6579340u);r4=p;pc=t;goto out;}
L646491:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646516;
L646498:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6579352u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(184u+r4);
r2=(640u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6579374u,6579369u);r4=p;pc=t;goto out;}
L6464ae:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6579374u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6579376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579378u);r4=p;}
r1=(620u+r4);
ST(u8,1,(980u+r4),13u,6579386u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6579399u,6579394u);r4=p;pc=t;goto out;}
L6464c7:steps+=3;
ST(u8,1,(968u+r4),12u,6579399u);
{u32 x=LD(u32,4,(204u+r4),6579407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6464e9;
L6464d9:steps+=3;
r2=LD(u32,4,(184u+r4),6579417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6579424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6579430u,6579425u);r4=p;pc=t;goto out;}
L6464e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6464e9:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6579436u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6579437u);r4=p;}
r1=(644u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6579451u,6579446u);r4=p;pc=t;goto out;}
L6464fb:steps+=1;
goto L646533;
L6464fd:steps+=4;
r0=(560u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579460u);r4=p;}
r1=(508u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6579473u,6579468u);r4=p;pc=t;goto out;}
L646511:steps+=1;
{if(steps>=X->end){pc=6579186u;goto out_flags;}goto L6463f2;}
L646516:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6579478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6579480u);r4=p;}
r0=(644u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579489u);r4=p;}
r1=(620u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6579502u,6579497u);r4=p;pc=t;goto out;}
L64652e:steps+=1;
ST(u8,1,(43u+r4),1u,6579502u);
L646533:steps+=3;
{u32 x=LD(u32,4,(32u+r4),6579507u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6579507u);}
{u32 x=LD(u32,4,(632u+r4),6579512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64654f;
L646542:steps+=3;
r0=LD(u32,4,(612u+r4),6579522u);
ST(u32,4,(24u+r4),r0,6579529u);
goto L64655c;
L64654f:steps+=3;
r1=(612u+r4);
ST(u32,4,(24u+r4),r1,6579542u);
r0=r1;
goto L64655c;
L646557:steps+=3;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r1;
L64655c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),6579550u);
if(!zf)goto L646572;
L646563:steps+=2;
r2=LD(u32,4,(8u+r6),6579555u);
r7=16u;
goto L64656b;
L646564:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579556u);r4=p;}
L646565:steps+=1;
{u32 x=LD(u8,1,(16u+r7),6579557u),y=(((r3>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(16u+r7),z,6579557u);}
L64656b:steps+=2;
ST(u32,4,(0u+r2),r0,6579563u);
{u32 x=LD(u32,4,(8u+r6),6579565u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6579565u);}
goto L646570;
L64656c:steps+=1;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6579564u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L64656e:steps+=1;
if(((sf^of)|zf))goto L646578;
L646570:steps+=1;
goto L6465c7;
L646572:steps+=1;
r2=(1u+r0);
goto L646575;
L646573:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579571u);r4=p;}
L646574:steps+=3;
{u32 x=LD(u32,4,(29393672u+r2),6579572u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(29393672u+r2),z,6579572u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6579573u;goto out_flags;}goto L646575;}
goto L64657e;
L646575:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6579573u)))<<0)&255u);
L646577:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6579573u;goto out_flags;}goto L646575;}
goto L64657e;
L646578:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6579576u;if(X->exec(X->cpu,34,66271345377280ull,17179869316ull,0ull)){X->fault=3;*X->steps=steps;return 6579576u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,6579579u);r4+=4;
if(!zf){if(steps>=X->end){pc=6579573u;goto out_flags;}goto L646575;}
goto L64657e;
L646579:steps+=6;
{u32 x=LD(u32,4,(3257661301u+r1+(r1<<3)),6579577u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3257661301u+r1+(r1<<3)),z,6579577u);}
ST(u32,4,(168u+r4),r0,6579584u);
r0=LD(u32,4,(16u+r6),6579591u);
r1=LD(u32,4,(60u+r0),6579594u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6579597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64659d;
goto L646592;
L64657e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6579584u);
r0=LD(u32,4,(16u+r6),6579591u);
r1=LD(u32,4,(60u+r0),6579594u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6579597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64659d;
L646592:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6579609u,6579604u);r4=p;pc=t;goto out;}
L646599:steps+=1;
r3=LD(u32,4,(28u+r4),6579609u);
L64659d:steps+=7;
r2=LD(u32,4,(24u+r4),6579613u);
r7=LD(u32,4,(8u+r6),6579617u);
r0=LD(u32,4,(168u+r4),6579620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6579627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579628u);r4=p;}
ST(u32,4,(0u+r7),5u,6579629u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6579640u,6579635u);r4=p;pc=t;goto out;}
L6465b8:steps+=4;
ST(u32,4,(8u+r7),r0,6579640u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6579646u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6579646u);}
r7=16u;
L6465c7:steps+=5;
r2=LD(u32,4,(176u+r4),6579655u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r3),6579664u);
ST(u32,4,(168u+r4),0u,6579667u);
if(((sf^of)|zf))goto L6465ec;
L6465e0:steps+=4;
r0=LD(u32,4,(12u+r6),6579680u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L64663b;
L6465ec:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6465fe;
L6465f4:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8u+r6),6579703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L64663b;
L6465fe:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646638;
L646606:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646630;
L64660e:steps+=8;
r1=LD(u32,4,(12u+r6),6579726u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6579731u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),6579741u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64662c;
L646625:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64663b;
L64662c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64663b;
L646630:steps+=3;
r0=LD(u32,4,(16u+r6),6579760u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64663b;
L646638:steps+=1;
r0=(64u+r6);
L64663b:steps+=9;
r2=LD(u32,4,(8u+r6),6579771u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6579782u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6579786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579788u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6579794u,6579789u);r4=p;pc=t;goto out;}
L646652:steps+=14;
r2=LD(u32,4,(0u+r0),6579794u);
r1=LD(u32,4,(8u+r6),6579796u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6579801u);
r2=LD(u32,4,(8u+r0),6579803u);
ST(u32,4,(8u+r1),r2,6579806u);
r0=LD(u32,4,(12u+r0),6579809u);
ST(u32,4,(12u+r1),r0,6579812u);
r0=LD(u32,4,(120u+r3),6579815u);
r0=LD(u32,4,(8u+r0),6579818u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(43u+r4),6579826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6466af;
L646679:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6579833u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6469ac;
L646682:steps+=3;
{u32 x=LD(u32,4,(632u+r4),6579842u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),4294967294u,6579849u);
if(cf){if(steps>=X->end){pc=6579280u;goto out_flags;}goto L646450;}
L64669a:steps+=3;
r1=LD(u32,4,(612u+r4),6579866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579873u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6579879u,6579874u);r4=p;pc=t;goto out;}
L6466a7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6579280u;goto out_flags;}goto L646450;}
L6466af:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6579887u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64694f;
L6466b8:steps+=3;
r1=LD(u32,4,(48u+r4),6579896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6466e3;
L6466c0:steps+=8;
r2=LD(u32,4,(8u+r0),6579904u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6579907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579909u);r4=p;}
r0=(504u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579917u);r4=p;}
r1=(536u+r4);
ST(u32,4,(60u+r4),r2,6579925u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6579934u,6579929u);r4=p;pc=t;goto out;}
L6466de:steps+=1;
goto L64694f;
L6466e3:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6579939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64694f;
L6466ec:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6579950u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6579956u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,6579965u);
ST(u32,4,(80u+r4),r7,6579969u);
ST(u8,1,(64u+r4),0u,6579973u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6579983u,6579978u);r4=p;pc=t;goto out;}
L64670f:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6579983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6579985u);r4=p;}
r1=(504u+r4);
ST(u8,1,(976u+r4),14u,6579993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580001u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r6,6580006u);
ST(u32,4,(144u+r4),r7,6580013u);
ST(u8,1,(128u+r4),0u,6580020u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6580033u,6580028u);r4=p;pc=t;goto out;}
L646741:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6580033u);r4=p;}
ST(u8,1,(972u+r4),15u,6580035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580043u);r4=p;}
r2=(532u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580051u);r4=p;}
r1=(228u+r4);
ST(u32,4,(252u+r4),r6,6580059u);
ST(u32,4,(248u+r4),r7,6580066u);
ST(u8,1,(232u+r4),0u,6580073u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6580086u,6580081u);r4=p;pc=t;goto out;}
L646776:steps+=6;
r0=(216u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580093u);r4=p;}
r7=7419900u;
r6=(184u+r4);
ST(u8,1,(972u+r4),16u,6580106u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6580119u,6580114u);r4=p;pc=t;goto out;}
L646797:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580122u);r4=p;}
r7=7419892u;
r6=(304u+r4);
ST(u8,1,(972u+r4),17u,6580135u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6580148u,6580143u);r4=p;pc=t;goto out;}
L6467b4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580156u);r4=p;}
r6=(280u+r4);
ST(u8,1,(976u+r4),18u,6580164u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6580177u,6580172u);r4=p;pc=t;goto out;}
L6467d1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580177u);r4=p;}
r7=7419888u;
r6=(256u+r4);
ST(u8,1,(980u+r4),19u,6580190u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6580203u,6580198u);r4=p;pc=t;goto out;}
L6467eb:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(968u+r4),20u,6580206u);
r2=LD(u32,4,(0u+r3),6580214u);
r2=LD(u32,4,(8u+r2),6580216u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580224u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6580229u,6580227u);r4=p;pc=t;goto out;}
L646805:steps+=2;
{u32 x=LD(u32,4,(268u+r4),6580229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64681f;
L64680f:steps+=3;
r0=LD(u32,4,(248u+r4),6580239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580252u,6580247u);r4=p;pc=t;goto out;}
L64681c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64681f:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),6580260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(268u+r4),r7,6580272u);
ST(u32,4,(264u+r4),0u,6580279u);
ST(u8,1,(248u+r4),0u,6580290u);
if(cf)goto L64685c;
L64684c:steps+=3;
r1=LD(u32,4,(276u+r4),6580300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580307u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580313u,6580308u);r4=p;pc=t;goto out;}
L646859:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64685c:steps+=5;
{u32 x=LD(u32,4,(324u+r4),6580316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r7,6580323u);
ST(u32,4,(292u+r4),0u,6580330u);
ST(u8,1,(276u+r4),0u,6580341u);
if(cf)goto L64688f;
L64687f:steps+=3;
r2=LD(u32,4,(304u+r4),6580351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580364u,6580359u);r4=p;pc=t;goto out;}
L64688c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64688f:steps+=5;
{u32 x=LD(u32,4,(204u+r4),6580367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r7,6580374u);
ST(u32,4,(320u+r4),0u,6580381u);
ST(u8,1,(304u+r4),0u,6580392u);
if(cf)goto L6468c2;
L6468b2:steps+=3;
r0=LD(u32,4,(184u+r4),6580402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580415u,6580410u);r4=p;pc=t;goto out;}
L6468bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6468c2:steps+=5;
{u32 x=LD(u32,4,(240u+r4),6580418u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r7,6580425u);
ST(u32,4,(200u+r4),0u,6580432u);
ST(u8,1,(184u+r4),0u,6580443u);
if(cf)goto L6468f5;
L6468e5:steps+=3;
r1=LD(u32,4,(220u+r4),6580453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580466u,6580461u);r4=p;pc=t;goto out;}
L6468f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6468f5:steps+=5;
{u32 x=LD(u32,4,(136u+r4),6580469u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r7,6580476u);
ST(u32,4,(236u+r4),0u,6580483u);
ST(u8,1,(220u+r4),0u,6580494u);
if(cf)goto L646925;
L646918:steps+=3;
r2=LD(u32,4,(116u+r4),6580504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580514u,6580509u);r4=p;pc=t;goto out;}
L646922:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646925:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6580517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,6580521u);
ST(u32,4,(132u+r4),0u,6580528u);
ST(u8,1,(116u+r4),0u,6580539u);
if(cf)goto L64694f;
L646942:steps+=3;
r0=LD(u32,4,(56u+r4),6580546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580556u,6580551u);r4=p;pc=t;goto out;}
L64694c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64694f:steps+=4;
r0=LD(u32,4,(120u+r3),6580559u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),6580565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L646999;
goto L64695b;
L646953:steps+=2;
r4=r5;r5=LD(u32,4,r4,6580563u);r4+=4;
X->fpc=6580564u;X->fault=2;goto fault;
L64695b:steps+=5;
r2=LD(u32,4,(12u+r0),6580571u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),6580579u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L646987;
L646968:steps+=1;
goto L646970;
L646970:steps+=7;
r2=LD(u32,4,(8u+r0),6580592u);
ST(u32,4,(0u+r2),0u,6580595u);
{u32 x=LD(u32,4,(8u+r0),6580601u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6580601u);}
r2=LD(u32,4,(12u+r0),6580605u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),6580610u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6580592u;goto out_flags;}goto L646970;}
goto L646987;
L646972:steps+=9;
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6580596u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6580598u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6580598u);}
{u32 x=LD(u8,1,(2333083712u+r3),6580600u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333083712u+r3),z,6580600u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580606u);r4=p;}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(0u+r1),6580609u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6580609u);}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580611u);r4=p;}
{u32 x=LD(u8,1,(4294967273u+r2),6580612u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967273u+r2),z,6580612u);}
L646987:steps+=5;
r2=LD(u32,4,(12u+r0),6580615u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,6580620u);
{u32 x=LD(u32,4,(632u+r4),6580623u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6469ff;
L646999:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),6580639u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6580639u);}
{u32 x=LD(u32,4,(632u+r4),6580642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6469ff;
L6469ac:steps+=4;
r0=LD(u32,4,(120u+r3),6580652u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),6580658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L6469f0;
L6469b8:steps+=5;
r2=LD(u32,4,(12u+r0),6580664u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),6580672u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6469e6;
L6469c5:steps+=1;
goto L6469d0;
L6469d0:steps+=7;
r2=LD(u32,4,(8u+r0),6580688u);
ST(u32,4,(0u+r2),0u,6580691u);
{u32 x=LD(u32,4,(8u+r0),6580697u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6580697u);}
r2=LD(u32,4,(12u+r0),6580700u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),6580705u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6580688u;goto out_flags;}goto L6469d0;}
L6469e6:steps+=4;
r2=LD(u32,4,(12u+r0),6580710u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,6580715u);
goto L6469f8;
L6469f0:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),6580725u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6580725u);}
L6469f8:steps+=1;
{u32 x=LD(u32,4,(632u+r4),6580728u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6469ff:steps+=1;
if(cf)goto L646a11;
L646a01:steps+=3;
r0=LD(u32,4,(612u+r4),6580737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580750u,6580745u);r4=p;pc=t;goto out;}
L646a0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646a11:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(660u+r4),6580758u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646a2f;
L646a1f:steps+=3;
r1=LD(u32,4,(640u+r4),6580767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580780u,6580775u);r4=p;pc=t;goto out;}
L646a2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646a2f:steps+=6;
{u32 x=LD(u32,4,(520u+r4),6580783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(660u+r4),r7,6580795u);
ST(u32,4,(656u+r4),0u,6580802u);
ST(u8,1,(640u+r4),0u,6580813u);
if(cf)goto L646a67;
L646a57:steps+=3;
r2=LD(u32,4,(500u+r4),6580823u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580836u,6580831u);r4=p;pc=t;goto out;}
L646a64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646a67:steps+=5;
{u32 x=LD(u32,4,(576u+r4),6580839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r7,6580846u);
ST(u32,4,(516u+r4),0u,6580853u);
ST(u8,1,(500u+r4),0u,6580864u);
if(cf)goto L646a9a;
L646a8a:steps+=3;
r0=LD(u32,4,(556u+r4),6580874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580887u,6580882u);r4=p;pc=t;goto out;}
L646a97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646a9a:steps+=6;
ST(u8,1,(968u+r4),2u,6580890u);
{u32 x=LD(u32,4,(604u+r4),6580898u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r7,6580905u);
ST(u32,4,(572u+r4),0u,6580912u);
ST(u8,1,(556u+r4),0u,6580923u);
if(cf)goto L646ad5;
L646ac5:steps+=3;
r1=LD(u32,4,(584u+r4),6580933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6580946u,6580941u);r4=p;pc=t;goto out;}
L646ad2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646ad5:steps+=5;
r0=LD(u32,4,(144u+r4),6580949u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(148u+r4),6580959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r0,6580966u);
if((sf^of)){if(steps>=X->end){pc=6578352u;goto out_flags;}goto L6460b0;}
L646af3:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6580979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646d09;
L646afe:steps+=2;
{u32 x=LD(u8,1,(237u+r3),6580990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646d09;
L646b0b:steps+=2;
{u32 x=LD(u8,1,(288u+r3),6581003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646d09;
L646b18:steps+=8;
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6581016u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7419928u,p=r4-4;ST(u32,4,p,x,6581020u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,6581029u);
ST(u32,4,(80u+r4),r6,6581037u);
ST(u8,1,(64u+r4),0u,6581041u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6581051u,6581046u);r4=p;pc=t;goto out;}
L646b3b:steps+=8;
ST(u8,1,(968u+r4),21u,6581051u);
r2=LD(u32,4,(0u+r3),6581059u);
r2=LD(u32,4,(60u+r2),6581061u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6581064u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581070u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6581075u,6581073u);r4=p;pc=t;goto out;}
L646b53:steps+=3;
ST(u8,1,(968u+r4),2u,6581075u);
{u32 x=LD(u32,4,(76u+r4),6581083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646b6f;
L646b62:steps+=3;
r0=LD(u32,4,(56u+r4),6581090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581094u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581100u,6581095u);r4=p;pc=t;goto out;}
L646b6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646b6f:steps+=3;
ST(u32,4,(24u+r4),r6,6581103u);
ST(u32,4,(32u+r4),r6,6581107u);
goto L646b80;
L646b80:steps+=4;
r6=LD(u32,4,(100u+r4),6581120u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),6581126u);
if(!zf)goto L646b90;
L646b8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L646ba7;
L646b90:steps+=9;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6581145u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L646ba7:steps+=3;
r1=LD(u32,4,(24u+r4),6581159u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646c9b;
L646bb3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646bd0;
L646bb7:steps+=10;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6581182u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581182u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646bd9;
L646bd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6581205u,6581200u);r4=p;pc=t;goto out;}
L646bd5:steps+=1;
r6=LD(u32,4,(100u+r4),6581205u);
L646bd9:steps+=10;
r1=LD(u32,4,(32u+r4),6581209u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6581213u);r4=p;}
r0=(0u+r6+(r1<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6581218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581220u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,6581225u);
ST(u32,4,(84u+r4),0u,6581233u);
ST(u8,1,(68u+r4),0u,6581241u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6581251u,6581246u);r4=p;pc=t;goto out;}
L646c03:steps+=6;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581255u);r4=p;}
r7=7314436u;
r6=(184u+r4);
ST(u8,1,(972u+r4),22u,6581268u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6581281u,6581276u);r4=p;pc=t;goto out;}
L646c21:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(968u+r4),23u,6581284u);
r2=LD(u32,4,(0u+r3),6581292u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6581294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581296u);r4=p;}
r0=LD(u32,4,(60u+r2),6581297u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6581304u,6581302u);r4=p;pc=t;goto out;}
L646c38:steps+=2;
{u32 x=LD(u32,4,(204u+r4),6581304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646c52;
L646c42:steps+=3;
r1=LD(u32,4,(184u+r4),6581314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581321u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581327u,6581322u);r4=p;pc=t;goto out;}
L646c4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646c52:steps+=6;
ST(u8,1,(968u+r4),2u,6581330u);
{u32 x=LD(u32,4,(76u+r4),6581338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),15u,6581343u);
ST(u32,4,(200u+r4),0u,6581354u);
ST(u8,1,(184u+r4),0u,6581365u);
if(cf)goto L646c8c;
L646c7f:steps+=3;
r2=LD(u32,4,(56u+r4),6581375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581385u,6581380u);r4=p;pc=t;goto out;}
L646c89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646c8c:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6581388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6581388u);}
{u32 x=LD(u32,4,(32u+r4),6581393u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6581393u);}
{if(steps>=X->end){pc=6581120u;goto out_flags;}goto L646b80;}
L646c9b:steps+=1;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,6581408u,6581403u);r4=p;pc=t;goto out;}
L646ca0:steps+=3;
r0=LD(u32,4,(44u+r4),6581408u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L646ee2;
L646cad:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6581423u);r4=p;}
{u32 x=7420012u,p=r4-4;ST(u32,4,p,x,6581425u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,6581434u);
ST(u32,4,(80u+r4),r0,6581442u);
ST(u8,1,(64u+r4),((r0>>0)&255u),6581446u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6581455u,6581450u);r4=p;pc=t;goto out;}
L646ccf:steps+=8;
r1=LD(u32,4,(28u+r4),6581455u);
ST(u8,1,(968u+r4),26u,6581459u);
r0=LD(u32,4,(0u+r1),6581467u);
r0=LD(u32,4,(60u+r0),6581469u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6581472u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581478u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6581481u,6581479u);r4=p;pc=t;goto out;}
L646ce9:steps+=3;
ST(u8,1,(968u+r4),2u,6581481u);
{u32 x=LD(u32,4,(76u+r4),6581489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646d05;
L646cf8:steps+=3;
r1=LD(u32,4,(56u+r4),6581496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581500u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581506u,6581501u);r4=p;pc=t;goto out;}
L646d02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646d05:steps+=1;
r3=LD(u32,4,(28u+r4),6581509u);
L646d09:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6581513u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6581520u,6581515u);r4=p;pc=t;goto out;}
L646d10:steps+=7;
r2=LD(u32,4,(52u+r4),6581520u);
r6=(696u+r3);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(44u+r4);
ST(u32,4,(44u+r4),r0,6581537u);
ST(u32,4,(0u+r0),r2,6581541u);
{u32 t=6622224u,p=r4-4;ST(u32,4,p,6581548u,6581543u);r4=p;pc=t;goto out;}
L646d2c:steps+=4;
r0=LD(u32,4,(100u+r4),6581548u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646d54;
L646d36:steps+=4;
r1=LD(u32,4,(44u+r4),6581558u);
r7=LD(u32,4,(104u+r4),6581562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581566u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6581572u,6581567u);r4=p;pc=t;goto out;}
L646d44:steps+=4;
r2=LD(u32,4,(104u+r4),6581572u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581585u,6581580u);r4=p;pc=t;goto out;}
L646d51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646d54:steps+=6;
ST(u8,1,(968u+r4),((r3>>0)&255u),6581588u);
{u32 x=LD(u32,4,(548u+r4),6581595u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,6581603u);
ST(u32,4,(104u+r4),r3,6581607u);
ST(u32,4,(108u+r4),r3,6581611u);
if(cf)goto L646d81;
L646d71:steps+=3;
r0=LD(u32,4,(528u+r4),6581617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581624u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581630u,6581625u);r4=p;pc=t;goto out;}
L646d7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646d81:steps+=7;
r0=LD(u32,4,(80u+r4),6581633u);
r3=LD(u32,4,(28u+r4),6581637u);
r6=LD(u32,4,(36u+r4),6581641u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),6581648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,6581655u);
if((sf^of)){if(steps>=X->end){pc=6578128u;goto out_flags;}goto L645fd0;}
L646da1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6577681u;goto out_flags;}goto L645e11;}
L646da8:steps+=2;
{u32 x=LD(u32,4,(520u+r4),6581672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646dc2;
L646db2:steps+=3;
r1=LD(u32,4,(500u+r4),6581682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581695u,6581690u);r4=p;pc=t;goto out;}
L646dbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646dc2:steps+=5;
{u32 x=LD(u32,4,(576u+r4),6581698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r6,6581706u);
ST(u32,4,(516u+r4),r3,6581713u);
ST(u8,1,(500u+r4),0u,6581720u);
if(cf)goto L646df2;
L646de2:steps+=3;
r2=LD(u32,4,(556u+r4),6581730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581743u,6581738u);r4=p;pc=t;goto out;}
L646def:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646df2:steps+=5;
{u32 x=LD(u32,4,(604u+r4),6581746u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,6581754u);
ST(u32,4,(572u+r4),r3,6581761u);
ST(u8,1,(556u+r4),0u,6581768u);
if(cf)goto L646e22;
L646e12:steps+=3;
r0=LD(u32,4,(584u+r4),6581778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581785u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581791u,6581786u);r4=p;pc=t;goto out;}
L646e1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646e22:steps+=6;
r0=LD(u32,4,(100u+r4),6581794u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,6581800u);
ST(u32,4,(600u+r4),r3,6581807u);
ST(u8,1,(584u+r4),0u,6581814u);
if(zf)goto L646e60;
L646e40:steps+=4;
r1=LD(u32,4,(44u+r4),6581824u);
r7=LD(u32,4,(104u+r4),6581828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581832u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6581838u,6581833u);r4=p;pc=t;goto out;}
L646e45:steps+=1;
if((sf^of))goto L646e6b;
L646e47:steps+=2;
{u32 x=118679633u,p=r4-4;ST(u32,4,p,x,6581831u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581836u;if(X->exec(X->cpu,94,2108828942336ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6581836u;}LOAD_REGS;LOAD_FLAGS;
L646e4e:steps+=4;
r2=LD(u32,4,(104u+r4),6581838u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581851u,6581846u);r4=p;pc=t;goto out;}
L646e5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L646e60:steps+=5;
{u32 x=LD(u32,4,(548u+r4),6581856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,6581864u);
ST(u32,4,(104u+r4),r3,6581868u);
ST(u32,4,(108u+r4),r3,6581872u);
if(cf)goto L646e86;
goto L646e76;
L646e61:steps+=6;
r4=140324u;
{u32 x=LD(u8,1,(0u+r0),6581862u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6581862u);}
ST(u32,4,(100u+r4),r3,6581864u);
ST(u32,4,(104u+r4),r3,6581868u);
ST(u32,4,(108u+r4),r3,6581872u);
if(cf)goto L646e86;
goto L646e76;
L646e6b:steps+=3;
ST(u32,4,(104u+r4+X->fs),r3,6581867u);
ST(u32,4,(108u+r4),r3,6581872u);
if(cf)goto L646e86;
goto L646e76;
L646e75:steps+=4;
{u32 x=LD(u8,1,(34612356u+r3),6581877u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(34612356u+r3),z,6581877u);}
{u32 x=LD(u8,1,(0u+r0),6581883u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6581883u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581885u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581891u,6581886u);r4=p;pc=t;goto out;}
L646e76:steps+=3;
r0=LD(u32,4,(528u+r4),6581878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581885u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581891u,6581886u);r4=p;pc=t;goto out;}
L646e83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646e86:steps+=16;
ST(u32,4,(968u+r4),4294967295u,6581894u);
r0=LD(u32,4,(88u+r4),6581905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581909u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581914u);r4=p;}
ST(u32,4,(556u+r4),15u,6581915u);
ST(u32,4,(552u+r4),0u,6581926u);
ST(u8,1,(536u+r4),0u,6581937u);
r2=LD(u32,4,(0u+r0),6581945u);
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6581950u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581958u);r4=p;}
r7=r6;
{u32 t=4576736u,p=r4-4;ST(u32,4,p,6581966u,6581961u);r4=p;pc=t;goto out;}
L646ece:steps+=3;
r2=LD(u32,4,(88u+r4),6581966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6581970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6581976u,6581971u);r4=p;pc=t;goto out;}
L646ed8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L647552;
L646ee2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581986u);r4=p;}
r0=(696u+r4);
{u32 x=7419972u,p=r4-4;ST(u32,4,p,x,6581994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6581999u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6582005u,6582000u);r4=p;pc=t;goto out;}
L646ef5:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582010u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6582016u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,6582025u);
ST(u32,4,(80u+r4),r3,6582029u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6582033u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6582042u,6582037u);r4=p;pc=t;goto out;}
L646f1a:steps+=7;
ST(u8,1,(968u+r4),24u,6582042u);
r0=(692u+r4);
ST(u32,4,(136u+r4),r7,6582057u);
ST(u32,4,(132u+r4),r3,6582064u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6582071u);
r2=(1u+r0);
r7=r7;
L646f40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6582080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6582080u;goto out_flags;}goto L646f40;}
L646f49:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582091u);r4=p;}
r1=(696u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582099u);r4=p;}
r1=(120u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6582109u,6582104u);r4=p;pc=t;goto out;}
L646f5d:steps+=3;
r1=LD(u32,4,(28u+r4),6582109u);
r0=(52u+r4);
ST(u8,1,(968u+r4),25u,6582117u);
goto L646f6d;
L646f69:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r0),6582121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r1),6582123u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6582123u);}
L646f6d:steps+=6;
r2=LD(u32,4,(0u+r1),6582125u);
r2=LD(u32,4,(8u+r2),6582127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582130u);r4=p;}
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582135u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6582138u,6582136u);r4=p;pc=t;goto out;}
L646f7a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),6582143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L646f95;
L646f88:steps+=3;
r0=LD(u32,4,(116u+r4),6582152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582162u,6582157u);r4=p;pc=t;goto out;}
L646f92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646f95:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6582165u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,6582169u);
ST(u32,4,(132u+r4),r3,6582176u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6582183u);
if(cf)goto L646fba;
L646fad:steps+=3;
r1=LD(u32,4,(56u+r4),6582189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582199u,6582194u);r4=p;pc=t;goto out;}
L646fb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L646fba:steps+=3;
r0=LD(u32,4,(100u+r4),6582202u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646fe5;
L646fc2:steps+=4;
r2=LD(u32,4,(44u+r4),6582210u);
r7=LD(u32,4,(104u+r4),6582214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582218u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6582224u,6582219u);r4=p;pc=t;goto out;}
L646fd0:steps+=4;
r0=LD(u32,4,(104u+r4),6582224u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582231u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582237u,6582232u);r4=p;pc=t;goto out;}
L646fdd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=15u;
L646fe5:steps+=5;
{u32 x=LD(u32,4,(548u+r4),6582245u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r3,6582252u);
ST(u32,4,(104u+r4),r3,6582256u);
ST(u32,4,(108u+r4),r3,6582260u);
if(cf)goto L64700a;
L646ffa:steps+=3;
r1=LD(u32,4,(528u+r4),6582266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582279u,6582274u);r4=p;pc=t;goto out;}
L647007:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64700a:steps+=16;
ST(u32,4,(968u+r4),4294967295u,6582282u);
r0=LD(u32,4,(88u+r4),6582293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582297u);r4=p;}
r1=(88u+r4);
ST(u32,4,(552u+r4),r7,6582302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582309u);r4=p;}
ST(u32,4,(552u+r4),r3,6582310u);
ST(u8,1,(536u+r4),((r3>>0)&255u),6582317u);
r2=LD(u32,4,(0u+r0),6582324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582326u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6582329u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582337u);r4=p;}
r7=r1;
{u32 t=4576736u,p=r4-4;ST(u32,4,p,6582345u,6582340u);r4=p;pc=t;goto out;}
L647049:steps+=3;
r0=LD(u32,4,(88u+r4),6582345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582349u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582355u,6582350u);r4=p;pc=t;goto out;}
L647053:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L647552;
L64705d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6582365u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6582367u);r4=p;}
L647064:steps+=2;
r1=(672u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6582384u,6582379u);r4=p;pc=t;goto out;}
L647070:steps+=2;
{u32 x=LD(u8,1,(20u+r4),6582384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6471dc;
L64707b:steps+=2;
r6=LD(u32,4,(36u+r4),6582395u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6582404u,6582399u);r4=p;pc=t;goto out;}
L647084:steps+=2;
{u32 x=LD(u8,1,(7893386u),6582404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64709a;
L64708d:steps+=2;
{u32 x=7420084u,p=r4-4;ST(u32,4,p,x,6582413u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6582423u,6582418u);r4=p;pc=t;goto out;}
L647097:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64709a:steps+=4;
r0=(664u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582433u);r4=p;}
r1=r3;
{u32 t=6573280u,p=r4-4;ST(u32,4,p,6582441u,6582436u);r4=p;pc=t;goto out;}
L6470a9:steps+=11;
r3=LD(u32,4,(120u+r3),6582441u);
r7=LD(u32,4,(8u+r3),6582444u);
r6=LD(u32,4,(72u+r3),6582447u);
r0=(72u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6582453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582455u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(52u+r4);
ST(u32,4,(52u+r4),0u,6582463u);
ST(u32,4,(156u+r4),r0,6582471u);
{u32 t=6762480u,p=r4-4;ST(u32,4,p,6582483u,6582478u);r4=p;pc=t;goto out;}
L6470d3:steps+=17;
r2=LD(u32,4,(36u+r4),6582483u);
r1=LD(u32,4,(120u+r2),6582487u);
r1=LD(u32,4,(8u+r1),6582490u);
r6=LD(u32,4,(4294967280u+r1),6582493u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r6,6582499u);
r6=LD(u32,4,(4u+r1),6582501u);
ST(u32,4,(4u+r0),r6,6582504u);
r6=LD(u32,4,(8u+r1),6582507u);
ST(u32,4,(8u+r0),r6,6582510u);
r1=LD(u32,4,(12u+r1),6582513u);
ST(u32,4,(12u+r0),r1,6582516u);
r1=LD(u32,4,(120u+r2),6582519u);
r0=LD(u32,4,(8u+r1),6582522u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6582528u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64712e;
L647106:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6582534u);
{u32 x=LD(u8,1,(5u+r0),6582537u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64712e;
L64710f:steps+=4;
r0=LD(u32,4,(148u+r4),6582543u);
r0=LD(u32,4,(0u+r0),6582550u);
{u32 x=LD(u8,1,(5u+r0),6582552u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64712e;
L64711e:steps+=5;
r1=LD(u32,4,(16u+r1),6582558u);
{u32 x=LD(u8,1,(5u+r0),6582561u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6582561u);}
r6=LD(u32,4,(36u+r1),6582565u);
ST(u32,4,(28u+r0),r6,6582568u);
ST(u32,4,(36u+r1),r0,6582571u);
L64712e:steps+=7;
r2=LD(u32,4,(120u+r2),6582574u);
r0=LD(u32,4,(36u+r4),6582577u);
{u32 x=LD(u32,4,(8u+r2),6582581u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,6582581u);}
r1=LD(u32,4,(24u+r0),6582585u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),6582588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),6582591u);
if((sf^of)){if(steps>=X->end){pc=6577937u;goto out_flags;}goto L645f11;}
L647149:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6582601u);r4=p;}
r1=(184u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6582618u,6582613u);r4=p;pc=t;goto out;}
L64715a:steps+=4;
{u32 x=7420056u,p=r4-4;ST(u32,4,p,x,6582618u);r4=p;}
r1=(56u+r4);
ST(u8,1,(972u+r4),30u,6582627u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6582640u,6582635u);r4=p;pc=t;goto out;}
L647170:steps+=9;
r0=(180u+r4);
ST(u8,1,(968u+r4),31u,6582647u);
r2=LD(u32,4,(0u+r3),6582655u);
r2=LD(u32,4,(8u+r2),6582657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582660u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582665u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6582670u,6582668u);r4=p;pc=t;goto out;}
L64718e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),6582675u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6471a6;
L647199:steps+=3;
r0=LD(u32,4,(56u+r4),6582681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6582685u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582691u,6582686u);r4=p;pc=t;goto out;}
L6471a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6471a6:steps+=6;
ST(u8,1,(968u+r4),29u,6582694u);
{u32 x=LD(u32,4,(204u+r4),6582702u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,6582709u);
ST(u32,4,(72u+r4),0u,6582717u);
ST(u8,1,(56u+r4),0u,6582725u);
if(cf)goto L6471dc;
L6471cc:steps+=3;
r1=LD(u32,4,(184u+r4),6582732u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582739u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6582745u,6582740u);r4=p;pc=t;goto out;}
L6471d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6471dc:steps+=6;
r0=LD(u32,4,(648u+r3),6582748u);
r6=LD(u32,4,(0u+r0),6582754u);
r7=(644u+r3);
ST(u32,4,(152u+r4),r6,6582762u);
ST(u32,4,(148u+r4),r7,6582769u);
goto L647200;
L6471ef:steps+=3;
{u32 x=LD(u8,1,(0u+r0),6582767u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6582767u);}
ST(u32,4,(148u+r4),r7,6582769u);
goto L647200;
L6471f0:steps+=3;
{u32 x=LD(u8,1,(9708732u+r1),6582768u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(9708732u+r1),z,6582768u);}
{u32 x=LD(u8,1,(0u+r0),6582774u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6582774u);}
goto L647200;
L647200:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(648u+r3),6582786u);
r0=(644u+r3);
ST(u32,4,(172u+r4),r2,6582798u);
if(zf)goto L64721b;
L647217:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647220;
L64721b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6582816u,6582811u);r4=p;pc=t;goto out;}
L647220:steps+=2;
{u32 x=r6,y=(LD(u32,4,(172u+r4),6582816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6472ae;
L64722d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647236;
L647231:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6582838u,6582833u);r4=p;pc=t;goto out;}
L647236:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6582838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647240;
L64723b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6582848u,6582843u);r4=p;pc=t;goto out;}
L647240:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6582848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r6);
ST(u32,4,(44u+r4),r0,6582854u);
if(!zf)goto L647251;
L64724c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6582865u,6582860u);r4=p;pc=t;goto out;}
L647251:steps+=18;
r1=LD(u32,4,(120u+r3),6582865u);
r2=LD(u32,4,(8u+r1),6582868u);
r0=LD(u32,4,(40u+r6),6582871u);
ST(u32,4,(0u+r2),7u,6582874u);
r1=LD(u32,4,(120u+r3),6582880u);
r2=LD(u32,4,(8u+r1),6582883u);
ST(u32,4,(8u+r2),r0,6582886u);
r0=LD(u32,4,(120u+r3),6582889u);
{u32 x=LD(u32,4,(8u+r0),6582892u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6582892u);}
r0=LD(u32,4,(120u+r3),6582896u);
r1=LD(u32,4,(8u+r0),6582899u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6582902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),6582905u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582914u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6582920u,6582915u);r4=p;pc=t;goto out;}
L647261:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf){if(steps>=X->end){pc=6582767u;goto out_flags;}goto L6471ef;}
L647264:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582884u);r4=p;}
{u32 x=LD(u8,1,(1133185090u+r1),6582885u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1133185090u+r1),z,6582885u);}
if(sf){if(steps>=X->end){pc=6582768u;goto out_flags;}goto L6471f0;}
L64726d:steps+=11;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6582894u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6582894u);}
r0=LD(u32,4,(120u+r3),6582896u);
r1=LD(u32,4,(8u+r0),6582899u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6582902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(44u+r4),6582905u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582914u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6582920u,6582915u);r4=p;pc=t;goto out;}
L64726f:steps+=11;
{u32 x=LD(u8,1,(1217099843u+r3),6582895u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1217099843u+r3),z,6582895u);}
{u32 x=LD(u8,1,(0u+r3),6582901u),y=(((r1>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6582901u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6582906u);r4=p;}
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6582912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6582913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6582914u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6582920u,6582915u);r4=p;pc=t;goto out;}
L647288:steps+=4;
r0=LD(u32,4,(120u+r3),6582920u);
{u32 x=LD(u32,4,(8u+r0),6582923u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6582923u);}
r6=(148u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6582939u,6582934u);r4=p;pc=t;goto out;}
L64729b:steps+=3;
r6=LD(u32,4,(152u+r4),6582939u);
r7=LD(u32,4,(148u+r4),6582946u);
{if(steps>=X->end){pc=6582784u;goto out_flags;}goto L647200;}
L6472ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,6582960u);
L6472b4:steps+=4;
r0=LD(u32,4,(716u+r3),6582964u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,6582972u);
if(zf)goto L6472de;
L6472c5:steps+=8;
r1=LD(u32,4,(720u+r3),6582981u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6582994u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6582994u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6472de:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L647484;
L6472e6:steps+=3;
r0=LD(u32,4,(716u+r3),6583014u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64730d;
L6472f0:steps+=10;
r1=LD(u32,4,(720u+r3),6583024u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6583037u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6583037u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647312;
L64730d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583058u,6583053u);r4=p;pc=t;goto out;}
L647312:steps+=11;
r0=LD(u32,4,(716u+r3),6583058u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6583064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6583070u);
r0=LD(u32,4,(128u+r0),6583074u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),4294957294u,6583085u);
ST(u32,4,(48u+r4),r1,6583093u);
ST(u32,4,(140u+r4),r1,6583097u);
if(((sf^of)|zf))goto L6473e9;
L647346:steps+=2;
r7=LD(u32,4,(24u+r4),6583110u);
ST(u32,4,(80u+r4),4294967295u,6583114u);
L647352:steps+=18;
r1=LD(u32,4,(120u+r3),6583122u);
r2=LD(u32,4,(0u+r7),6583125u);
r0=1u;
{u32 x=LD(u32,4,(48u+r4),6583132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6583132u);}
{u32 x=LD(u32,4,(80u+r4),6583136u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6583136u);}
r0=LD(u32,4,(8u+r1),6583140u);
ST(u32,4,(0u+r0),r2,6583143u);
r1=LD(u32,4,(4u+r7),6583145u);
ST(u32,4,(4u+r0),r1,6583148u);
r2=LD(u32,4,(8u+r7),6583151u);
ST(u32,4,(8u+r0),r2,6583154u);
r1=LD(u32,4,(12u+r7),6583157u);
ST(u32,4,(12u+r0),r1,6583160u);
r0=LD(u32,4,(120u+r3),6583163u);
{u32 x=LD(u32,4,(8u+r0),6583166u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6583166u);}
r0=LD(u32,4,(36u+r4),6583170u);
r6=LD(u32,4,(120u+r3),6583174u);
{u32 t=6650608u,p=r4-4;ST(u32,4,p,6583182u,6583177u);r4=p;pc=t;goto out;}
L64738e:steps+=4;
r0=LD(u32,4,(120u+r3),6583182u);
r1=LD(u32,4,(8u+r0),6583185u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L64739e;
L647399:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6583193u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6473a9;
L64739e:steps+=2;
r1=LD(u32,4,(80u+r4),6583198u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6583207u,6583202u);r4=p;pc=t;goto out;}
L6473a7:steps+=1;
goto L6473b1;
L6473a9:steps+=1;
ST(u32,4,(36u+r4),4294967294u,6583209u);
L6473b1:steps+=9;
r2=LD(u32,4,(24u+r4),6583217u);
r0=LD(u32,4,(140u+r4),6583221u);
r1=LD(u32,4,(128u+r2),6583228u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6583245u);
if((sf^of)){if(steps>=X->end){pc=6583122u;goto out_flags;}goto L647352;}
L6473da:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6583258u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6473e9;
L6473e1:steps+=1;
ST(u32,4,(36u+r4),4294967293u,6583265u);
L6473e9:steps+=34;
r1=LD(u32,4,(120u+r3),6583273u);
r1=LD(u32,4,(8u+r1),6583276u);
r2=LD(u32,4,(24u+r4),6583279u);
r0=LD(u32,4,(128u+r2),6583283u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(4294967280u+r0+(r2<<0)),6583292u);
ST(u32,4,(0u+r1),r6,6583296u);
r6=LD(u32,4,(4294967284u+r0+(r2<<0)),6583298u);
ST(u32,4,(4u+r1),r6,6583302u);
r6=LD(u32,4,(4294967288u+r0+(r2<<0)),6583305u);
r0=(4294967280u+r0+(r2<<0));
ST(u32,4,(8u+r1),r6,6583313u);
r0=LD(u32,4,(12u+r0),6583316u);
ST(u32,4,(12u+r1),r0,6583319u);
r0=LD(u32,4,(120u+r3),6583322u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),6583330u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6583330u);}
r1=LD(u32,4,(120u+r3),6583333u);
r1=LD(u32,4,(8u+r1),6583336u);
r0=(136u+r2);
r2=LD(u32,4,(0u+r0),6583345u);
ST(u32,4,(0u+r1),r2,6583347u);
r2=LD(u32,4,(4u+r0),6583349u);
ST(u32,4,(4u+r1),r2,6583352u);
r2=LD(u32,4,(8u+r0),6583355u);
ST(u32,4,(8u+r1),r2,6583358u);
r0=LD(u32,4,(12u+r0),6583361u);
ST(u32,4,(12u+r1),r0,6583364u);
r0=LD(u32,4,(120u+r3),6583367u);
{u32 x=LD(u32,4,(8u+r0),6583370u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6583370u);}
r0=LD(u32,4,(36u+r4),6583373u);
r6=LD(u32,4,(120u+r3),6583377u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6583380u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6583387u,6583382u);r4=p;pc=t;goto out;}
L64745b:steps+=5;
r0=LD(u32,4,(120u+r3),6583387u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),6583393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6583405u,6583400u);r4=p;pc=t;goto out;}
L64746d:steps+=4;
r6=LD(u32,4,(144u+r4),6583405u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r4),6583415u),y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6583415u);}
{if(steps>=X->end){pc=6582964u;goto out_flags;}goto L6472b4;}
L647484:steps+=2;
{u32 x=LD(u8,1,(7893386u),6583428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64749a;
L64748d:steps+=2;
{u32 x=7420092u,p=r4-4;ST(u32,4,p,x,6583437u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6583447u,6583442u);r4=p;pc=t;goto out;}
L647497:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64749a:steps+=2;
{u32 x=LD(u32,4,(688u+r4),6583450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6474b4;
L6474a4:steps+=3;
r1=LD(u32,4,(668u+r4),6583460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583467u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6583473u,6583468u);r4=p;pc=t;goto out;}
L6474b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6474b4:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(968u+r4),((r3>>0)&255u),6583478u);
r0=LD(u32,4,(160u+r4),6583485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583492u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583500u);r4=p;}
ST(u32,4,(696u+r4),15u,6583501u);
ST(u32,4,(692u+r4),r3,6583512u);
ST(u8,1,(676u+r4),((r3>>0)&255u),6583519u);
r2=LD(u32,4,(0u+r0),6583526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583528u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583531u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583539u);r4=p;}
r7=r1;
{u32 t=6638960u,p=r4-4;ST(u32,4,p,6583547u,6583542u);r4=p;pc=t;goto out;}
L6474fb:steps+=3;
r0=LD(u32,4,(160u+r4),6583547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583554u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6583560u,6583555u);r4=p;pc=t;goto out;}
L647508:steps+=16;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(968u+r4),4294967295u,6583563u);
r0=LD(u32,4,(88u+r4),6583574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583578u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583583u);r4=p;}
ST(u32,4,(168u+r4),r3,6583584u);
ST(u32,4,(172u+r4),r3,6583591u);
r2=LD(u32,4,(0u+r0),6583598u);
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583603u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583611u);r4=p;}
r7=r6;
{u32 t=4576736u,p=r4-4;ST(u32,4,p,6583619u,6583614u);r4=p;pc=t;goto out;}
L647543:steps+=3;
r2=LD(u32,4,(88u+r4),6583619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6583629u,6583624u);r4=p;pc=t;goto out;}
L64754d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L647552:steps+=9;
r1=LD(u32,4,(960u+r4),6583634u);
ST(u32,4,(0u+X->fs),r1,6583641u);
{u32 x=LD(u32,4,r4,6583648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6583649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6583650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6583651u);r4+=4;r3=x;}
r1=LD(u32,4,(936u+r4),6583652u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6583666u,6583661u);r4=p;pc=t;goto out;}
L647572:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6583668u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6583669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6583680u:goto L647580;
case 6583717u:goto L6475a5;
case 6583761u:goto L6475d1;
case 6583766u:goto L6475d6;
case 6583778u:goto L6475e2;
case 6583783u:goto L6475e7;
case 6583787u:goto L6475eb;
case 6583801u:goto L6475f9;
case 6583835u:goto L64761b;
case 6583840u:goto L647620;
case 6583852u:goto L64762c;
case 6583857u:goto L647631;
case 6583861u:goto L647635;
case 6583875u:goto L647643;
case 6583895u:goto L647657;
case 6583900u:goto L64765c;
case 6583912u:goto L647668;
case 6583917u:goto L64766d;
case 6583921u:goto L647671;
case 6583935u:goto L64767f;
case 6583958u:goto L647696;
case 6584003u:goto L6476c3;
case 6584037u:goto L6476e5;
case 6584042u:goto L6476ea;
case 6584050u:goto L6476f2;
case 6584055u:goto L6476f7;
case 6584069u:goto L647705;
default:goto out_flags;}
L647580:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6583680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6583691u);r4=p;}
r7=r0;
r0=LD(u32,4,(648u+r7),6583694u);
r1=LD(u32,4,(4u+r0),6583700u);
r3=(644u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583709u);r4=p;}
r1=r3;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,6583717u,6583712u);r4=p;pc=t;goto out;}
L6475a5:steps+=11;
r0=LD(u32,4,(4u+r3),6583717u);
ST(u32,4,(4u+r0),r0,6583720u);
r0=LD(u32,4,(4u+r3),6583723u);
ST(u32,4,(8u+r3),0u,6583726u);
ST(u32,4,(0u+r0),r0,6583733u);
r3=LD(u32,4,(4u+r3),6583735u);
ST(u32,4,(8u+r3),r3,6583738u);
r6=LD(u32,4,(676u+r7),6583741u);
{u32 x=LD(u32,4,(672u+r7),6583747u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(668u+r7);
if((cf|zf))goto L6475d6;
L6475d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583766u,6583761u);r4=p;pc=t;goto out;}
L6475d6:steps+=4;
r0=LD(u32,4,(4u+r3),6583766u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6583769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6583772u);
if((cf|zf))goto L6475eb;
L6475e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583783u,6583778u);r4=p;pc=t;goto out;}
L6475e7:steps+=1;
r0=LD(u32,4,(16u+r4),6583783u);
L6475eb:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583790u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583795u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,6583801u,6583796u);r4=p;pc=t;goto out;}
L6475f9:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(732u+r7);
ST(u32,4,(752u+r7),r0,6583809u);
ST(u32,4,(756u+r7),r0,6583815u);
ST(u32,4,(748u+r7),r0,6583821u);
r6=LD(u32,4,(8u+r3),6583827u);
{u32 x=LD(u32,4,(4u+r3),6583830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L647620;
L64761b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583840u,6583835u);r4=p;pc=t;goto out;}
L647620:steps+=4;
r0=LD(u32,4,(4u+r3),6583840u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6583843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6583846u);
if((cf|zf))goto L647635;
L64762c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583857u,6583852u);r4=p;pc=t;goto out;}
L647631:steps+=1;
r0=LD(u32,4,(16u+r4),6583857u);
L647635:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583864u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583869u);r4=p;}
{u32 t=6668480u,p=r4-4;ST(u32,4,p,6583875u,6583870u);r4=p;pc=t;goto out;}
L647643:steps+=4;
r6=LD(u32,4,(704u+r7),6583875u);
{u32 x=LD(u32,4,(700u+r7),6583881u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(696u+r7);
if((cf|zf))goto L64765c;
L647657:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583900u,6583895u);r4=p;pc=t;goto out;}
L64765c:steps+=4;
r0=LD(u32,4,(4u+r3),6583900u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6583903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6583906u);
if((cf|zf))goto L647671;
L647668:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6583917u,6583912u);r4=p;pc=t;goto out;}
L64766d:steps+=1;
r0=LD(u32,4,(16u+r4),6583917u);
L647671:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6583921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6583924u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6583929u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,6583935u,6583930u);r4=p;pc=t;goto out;}
L64767f:steps+=6;
r2=LD(u32,4,(688u+r7),6583935u);
r0=LD(u32,4,(4u+r2),6583941u);
r6=(684u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6583950u);r4=p;}
r1=r6;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,6583958u,6583953u);r4=p;pc=t;goto out;}
L647696:steps+=14;
r0=LD(u32,4,(4u+r6),6583958u);
ST(u32,4,(4u+r0),r0,6583961u);
r0=LD(u32,4,(4u+r6),6583964u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r6),r3,6583969u);
ST(u32,4,(0u+r0),r0,6583972u);
r6=LD(u32,4,(4u+r6),6583974u);
ST(u32,4,(8u+r6),r6,6583977u);
r1=LD(u32,4,(660u+r7),6583980u);
r2=LD(u32,4,(4u+r1),6583986u);
r6=(656u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6583995u);r4=p;}
r1=r6;
{u32 t=6629264u,p=r4-4;ST(u32,4,p,6584003u,6583998u);r4=p;pc=t;goto out;}
L6476c3:steps+=11;
r0=LD(u32,4,(4u+r6),6584003u);
ST(u32,4,(4u+r0),r0,6584006u);
r0=LD(u32,4,(4u+r6),6584009u);
ST(u32,4,(8u+r6),r3,6584012u);
ST(u32,4,(0u+r0),r0,6584015u);
r6=LD(u32,4,(4u+r6),6584017u);
{u32 x=r7,y=(712u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r6,6584026u);
r6=LD(u32,4,(8u+r7),6584029u);
{u32 x=LD(u32,4,(4u+r7),6584032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6476ea;
L6476e5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6584042u,6584037u);r4=p;pc=t;goto out;}
L6476ea:steps+=3;
r3=LD(u32,4,(4u+r7),6584042u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6584045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6476f7;
L6476f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6584055u,6584050u);r4=p;pc=t;goto out;}
L6476f7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584055u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6584057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584058u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584063u);r4=p;}
{u32 t=6630256u,p=r4-4;ST(u32,4,p,6584069u,6584064u);r4=p;pc=t;goto out;}
L647705:steps+=6;
{u32 x=LD(u32,4,r4,6584069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6584070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6584071u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6584074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6584075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584080u:goto L647710;
case 6584084u:goto L647714;
case 6584095u:goto L64771f;
case 6584098u:goto L647722;
case 6584113u:goto L647731;
default:goto out_flags;}
L647710:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647722;
L647714:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584084u);r4=p;}
{u32 x=7420100u,p=r4-4;ST(u32,4,p,x,6584085u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6584095u,6584090u);r4=p;pc=t;goto out;}
L64771f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L647722:steps+=4;
r0=LD(u32,4,(4u+r4),6584098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584102u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,6584103u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6584113u,6584108u);r4=p;pc=t;goto out;}
L647731:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6584116u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584128u:goto L647740;
case 6584144u:goto L647750;
case 6584186u:goto L64777a;
case 6584191u:goto L64777f;
case 6584199u:goto L647787;
case 6584204u:goto L64778c;
case 6584208u:goto L647790;
case 6584216u:goto L647798;
case 6584218u:goto L64779a;
case 6584229u:goto L6477a5;
case 6584236u:goto L6477ac;
case 6584242u:goto L6477b2;
case 6584263u:goto L6477c7;
case 6584272u:goto L6477d0;
case 6584285u:goto L6477dd;
case 6584304u:goto L6477f0;
case 6584308u:goto L6477f4;
case 6584323u:goto L647803;
case 6584334u:goto L64780e;
case 6584343u:goto L647817;
case 6584353u:goto L647821;
case 6584356u:goto L647824;
default:goto out_flags;}
L647740:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6584128u);r4=p;}
{u32 x=7137800u,p=r4-4;ST(u32,4,p,x,6584130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6584135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584141u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6584145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6584146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584148u);r4=p;}
r0=LD(u32,4,(7721152u),6584149u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584156u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6584161u);
r5=LD(u32,4,(64u+r4),6584167u);
r7=LD(u32,4,(120u+r5),6584171u);
r6=LD(u32,4,(8u+r7),6584174u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L647824;
goto L64777a;
L647750:steps+=14;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6584146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584148u);r4=p;}
r0=LD(u32,4,(7721152u),6584149u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584156u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6584161u);
r5=LD(u32,4,(64u+r4),6584167u);
r7=LD(u32,4,(120u+r5),6584171u);
r6=LD(u32,4,(8u+r7),6584174u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L647824;
L64777a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6584186u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647787;
L64777f:steps+=3;
r6=LD(u32,4,(8u+r6),6584191u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6477ac;
L647787:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6584204u,6584199u);r4=p;pc=t;goto out;}
L64778c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647798;
L647790:steps+=3;
r6=LD(u32,4,(8u+r6),6584208u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L64779a;
L647798:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64779a:steps+=4;
r0=LD(u32,4,(16u+r7),6584218u);
r1=LD(u32,4,(60u+r0),6584221u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6584224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6477ac;
L6477a5:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6584236u,6584231u);r4=p;pc=t;goto out;}
L6477ac:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647824;
L6477b2:steps+=5;
r0=r6;
ST(u32,4,(44u+r4),15u,6584244u);
ST(u32,4,(40u+r4),r3,6584252u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6584256u);
r2=(1u+r0);
L6477c7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6584263u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6584263u;goto out_flags;}goto L6477c7;}
L6477d0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584275u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6584285u,6584280u);r4=p;pc=t;goto out;}
L6477dd:steps+=5;
ST(u32,4,(56u+r4),r3,6584285u);
r6=LD(u32,4,(24u+r4),6584289u);
r7=16u;
{u32 x=LD(u32,4,(44u+r4),6584298u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6477f4;
L6477f0:steps+=1;
r6=(24u+r4);
L6477f4:steps+=3;
{u32 x=7420108u,p=r4-4;ST(u32,4,p,x,6584308u);r4=p;}
{u32 x=7420100u,p=r4-4;ST(u32,4,p,x,6584313u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6584323u,6584318u);r4=p;pc=t;goto out;}
L647803:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584323u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,6584324u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,6584334u,6584329u);r4=p;pc=t;goto out;}
L64780e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6584337u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647824;
L647817:steps+=3;
r2=LD(u32,4,(24u+r4),6584343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6584347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6584353u,6584348u);r4=p;pc=t;goto out;}
L647821:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L647824:steps+=12;
r0=LD(u32,4,(120u+r5),6584356u);
{u32 x=LD(u32,4,(8u+r0),6584359u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6584359u);}
r0=LD(u32,4,(68u+r4),6584363u);
r1=LD(u32,4,(48u+r4),6584367u);
ST(u32,4,(0u+X->fs),r1,6584371u);
{u32 x=LD(u32,4,r4,6584378u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6584379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6584380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6584381u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6584382u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6584386u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584400u:goto L647850;
case 6584410u:goto L64785a;
case 6584420u:goto L647864;
case 6584431u:goto L64786f;
case 6584442u:goto L64787a;
case 6584456u:goto L647888;
case 6584466u:goto L647892;
case 6584476u:goto L64789c;
case 6584478u:goto L64789e;
case 6584483u:goto L6478a3;
case 6584488u:goto L6478a8;
case 6584492u:goto L6478ac;
case 6584494u:goto L6478ae;
case 6584500u:goto L6478b4;
case 6584507u:goto L6478bb;
case 6584514u:goto L6478c2;
case 6584524u:goto L6478cc;
case 6584529u:goto L6478d1;
case 6584534u:goto L6478d6;
case 6584539u:goto L6478db;
case 6584544u:goto L6478e0;
case 6584548u:goto L6478e4;
case 6584550u:goto L6478e6;
case 6584560u:goto L6478f0;
case 6584563u:goto L6478f3;
case 6584573u:goto L6478fd;
case 6584575u:goto L6478ff;
default:goto out_flags;}
L647850:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(32u+r4),6584403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647888;
L64785a:steps+=2;
{u32 x=7420116u,p=r4-4;ST(u32,4,p,x,6584410u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6584420u,6584415u);r4=p;pc=t;goto out;}
L647864:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6584423u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6584425u),p=r4-4;ST(u32,4,p,6584431u,6584425u);r4=p;pc=t;goto out;}
L64786f:steps+=4;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6584434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584435u);r4=p;}
{u32 t=LD(u32,4,(7229952u),6584436u),p=r4-4;ST(u32,4,p,6584442u,6584436u);r4=p;pc=t;goto out;}
L64787a:steps+=3;
r2=LD(u32,4,(4u+r4),6584442u);
r0=LD(u32,4,(28u+r4),6584446u);
ST(u32,4,(232u+r0),r2,6584450u);
L647888:steps+=5;
r0=LD(u32,4,(20u+r7),6584456u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584459u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6478ff;
L647892:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6584466u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6584467u);r4=p;}
r3=(4u+r7);
r5=(16u+r6);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L64789c:steps+=1;
if((cf|zf))goto L6478a3;
L64789e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6584483u,6584478u);r4=p;pc=t;goto out;}
L6478a3:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6584483u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6478ac;
L6478a8:steps+=2;
r0=LD(u32,4,(0u+r3),6584488u);
goto L6478ae;
L6478ac:steps+=1;
r0=r3;
L6478ae:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6584494u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6478d1;
L6478b4:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6584500u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6584507u,6584502u);r4=p;pc=t;goto out;}
L6478bb:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6584507u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6584514u,6584509u);r4=p;pc=t;goto out;}
L6478c2:steps+=2;
{u32 x=7420120u,p=r4-4;ST(u32,4,p,x,6584514u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6584524u,6584519u);r4=p;pc=t;goto out;}
L6478cc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6478f3;
L6478d1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),6584529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6478db;
L6478d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6584539u,6584534u);r4=p;pc=t;goto out;}
L6478db:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6584539u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6478e4;
L6478e0:steps+=2;
r0=LD(u32,4,(0u+r3),6584544u);
goto L6478e6;
L6478e4:steps+=1;
r0=r3;
L6478e6:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6584550u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6584554u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6584560u,6584555u);r4=p;pc=t;goto out;}
L6478f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6478f3:steps+=4;
r0=LD(u32,4,(20u+r7),6584563u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6584476u;goto out_flags;}goto L64789c;}
L6478fd:steps+=2;
{u32 x=LD(u32,4,r4,6584573u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6584574u);r4+=4;r3=x;}
L6478ff:steps+=3;
{u32 x=LD(u32,4,r4,6584575u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6584579u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584592u:goto L647910;
case 6584606u:goto L64791e;
case 6584617u:goto L647929;
case 6584629u:goto L647935;
case 6584657u:goto L647951;
case 6584678u:goto L647966;
case 6584688u:goto L647970;
case 6584717u:goto L64798d;
case 6584723u:goto L647993;
default:goto out_flags;}
L647910:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584595u);r4=p;}
{u32 x=7420116u,p=r4-4;ST(u32,4,p,x,6584596u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6584606u,6584601u);r4=p;pc=t;goto out;}
L64791e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6584609u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6584611u),p=r4-4;ST(u32,4,p,6584617u,6584611u);r4=p;pc=t;goto out;}
L647929:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6584621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584622u);r4=p;}
{u32 t=LD(u32,4,(7229952u),6584623u),p=r4-4;ST(u32,4,p,6584629u,6584623u);r4=p;pc=t;goto out;}
L647935:steps+=6;
r2=LD(u32,4,(12u+r4),6584629u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6584633u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6584635u);r4=p;}
r1=(176u+r6);
ST(u32,4,(232u+r6),r2,6584646u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6584657u,6584652u);r4=p;pc=t;goto out;}
L647951:steps+=4;
r7=LD(u32,4,(228u+r6),6584657u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r6),0u,6584666u);
if(!zf)goto L64798d;
L647966:steps+=3;
r0=LD(u32,4,(212u+r6),6584678u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64798d;
L647970:steps+=10;
r1=LD(u32,4,(216u+r6),6584688u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6584701u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6584701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L647993;
L64798d:steps+=1;
ST(u32,4,(224u+r6),r7,6584717u);
L647993:steps+=4;
ST(u32,4,(228u+r6),4294967295u,6584723u);
{u32 x=LD(u32,4,r4,6584733u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6584737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6479b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584752u:goto L6479b0;
case 6584765u:goto L6479bd;
case 6584783u:goto L6479cf;
case 6584803u:goto L6479e3;
case 6584816u:goto L6479f0;
case 6584824u:goto L6479f8;
case 6584829u:goto L6479fd;
case 6584838u:goto L647a06;
case 6584846u:goto L647a0e;
case 6584852u:goto L647a14;
case 6584858u:goto L647a1a;
case 6584864u:goto L647a20;
case 6584879u:goto L647a2f;
case 6584885u:goto L647a35;
case 6584888u:goto L647a38;
case 6584892u:goto L647a3c;
case 6584903u:goto L647a47;
case 6584918u:goto L647a56;
case 6584930u:goto L647a62;
default:goto out_flags;}
L6479b0:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6584755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584756u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6584757u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6584759u),p=r4-4;ST(u32,4,p,6584765u,6584759u);r4=p;pc=t;goto out;}
L6479bd:steps+=6;
r7=r0;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6584771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584772u);r4=p;}
ST(u32,4,(20u+r4),r7,6584773u);
{u32 t=LD(u32,4,(7229952u),6584777u),p=r4-4;ST(u32,4,p,6584783u,6584777u);r4=p;pc=t;goto out;}
L6479cf:steps+=5;
r1=LD(u32,4,(232u+r6),6584783u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(204u+r6),6584791u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r1,6584797u);
if(((sf^of)|zf))goto L647a56;
L6479e3:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6584803u);r4=p;}
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(14u+r4),6584804u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
r4=(0u+r4);
L6479f0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(196u+r6),6584816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6479fd;
L6479f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6584829u,6584824u);r4=p;pc=t;goto out;}
L6479fd:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6584829u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647a0e;
L647a06:steps+=2;
r0=LD(u32,4,(180u+r6),6584838u);
goto L647a14;
L647a0e:steps+=1;
r0=(180u+r6);
L647a14:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),6584852u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647a20;
L647a1a:steps+=2;
r7=(r7&4294901760u)|((((u32)(3u))<<0)&65535u);
goto L647a38;
L647a20:steps+=5;
r2=(u32)(i32)(i16)(LD(u16,2,(20u+r4),6584864u));
r0=(u32)(i32)(i16)(((r7>>0)&65535u));
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L647a35;
L647a2f:steps+=2;
{u32 x=((r7>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L647a3c;
L647a35:steps+=1;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x^y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
L647a38:steps+=1;
{u32 x=((r5>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r5=(r5&4294901760u)|((((u32)(z))<<0)&65535u);}
L647a3c:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(204u+r6),6584895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6584816u;goto out_flags;}goto L6479f0;}
L647a47:steps+=4;
ST(u16,2,(14u+r4),((r5>>0)&65535u),6584903u);
ST(u16,2,(12u+r4),((r7>>0)&65535u),6584908u);
r7=LD(u32,4,(16u+r4),6584913u);
{u32 x=LD(u32,4,r4,6584917u);r4+=4;r5=x;}
L647a56:steps+=4;
r1=LD(u32,4,(8u+r4),6584918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6584922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6584923u);r4=p;}
{u32 t=LD(u32,4,(7229932u),6584924u),p=r4-4;ST(u32,4,p,6584930u,6584924u);r4=p;pc=t;goto out;}
L647a62:steps+=4;
{u32 x=LD(u32,4,r4,6584930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6584931u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6584935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584944u:goto L647a70;
case 6584957u:goto L647a7d;
case 6584971u:goto L647a8b;
default:goto out_flags;}
L647a70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584944u);r4=p;}
r6=r0;
r0=LD(u32,4,(204u+r6),6584947u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L647a8b;
L647a7d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r6),r0,6584960u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6584971u,6584966u);r4=p;pc=t;goto out;}
L647a8b:steps+=2;
{u32 x=LD(u32,4,r4,6584971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6584972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6584976u:goto L647a90;
case 6584993u:goto L647aa1;
case 6585001u:goto L647aa9;
case 6585002u:goto L647aaa;
case 6585004u:goto L647aac;
case 6585009u:goto L647ab1;
case 6585018u:goto L647aba;
case 6585026u:goto L647ac2;
case 6585032u:goto L647ac8;
case 6585038u:goto L647ace;
case 6585045u:goto L647ad5;
case 6585056u:goto L647ae0;
case 6585063u:goto L647ae7;
case 6585074u:goto L647af2;
case 6585076u:goto L647af4;
case 6585083u:goto L647afb;
case 6585086u:goto L647afe;
case 6585097u:goto L647b09;
case 6585098u:goto L647b0a;
case 6585103u:goto L647b0f;
case 6585110u:goto L647b16;
case 6585120u:goto L647b20;
case 6585130u:goto L647b2a;
case 6585141u:goto L647b35;
default:goto out_flags;}
L647a90:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6584976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6584977u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r6),r3,6584982u);
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6584993u,6584988u);r4=p;pc=t;goto out;}
L647aa1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(196u+r6),6584993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L647b0a;
L647aa9:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585001u);r4=p;}
L647aaa:steps+=1;
if((cf|zf))goto L647ab1;
L647aac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6585009u,6585004u);r4=p;pc=t;goto out;}
L647ab1:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6585009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647ac2;
L647aba:steps+=2;
r0=LD(u32,4,(180u+r6),6585018u);
goto L647ac8;
L647ac2:steps+=1;
r0=(180u+r6);
L647ac8:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),6585032u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647af4;
L647ace:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6585038u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6585045u,6585040u);r4=p;pc=t;goto out;}
L647ad5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7420120u;
r1=(0u+r1);
L647ae0:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6585056u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6585063u,6585058u);r4=p;pc=t;goto out;}
L647ae7:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r7),6585069u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6585056u;goto out_flags;}goto L647ae0;}
L647af2:steps+=1;
goto L647afe;
L647af4:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6585076u);r4=p;}
{u32 t=6920123u,p=r4-4;ST(u32,4,p,6585083u,6585078u);r4=p;pc=t;goto out;}
L647afb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L647afe:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(196u+r6),6585089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6585002u;goto out_flags;}goto L647aaa;}
L647b09:steps+=1;
{u32 x=LD(u32,4,r4,6585097u);r4+=4;r7=x;}
L647b0a:steps+=1;
{u32 t=6584752u,p=r4-4;ST(u32,4,p,6585103u,6585098u);r4=p;pc=t;goto out;}
L647b0f:steps+=2;
{u32 x=LD(u8,1,(12u+r4),6585103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647b35;
L647b16:steps+=2;
r6=7420116u;
goto L647b20;
L647b20:steps+=2;
{u32 x=7420124u,p=r4-4;ST(u32,4,p,x,6585120u);r4=p;}
{u32 t=6920460u,p=r4-4;ST(u32,4,p,6585130u,6585125u);r4=p;pc=t;goto out;}
L647b2a:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),6585136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6585120u;goto out_flags;}goto L647b20;}
L647b35:steps+=3;
{u32 x=LD(u32,4,r4,6585141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6585142u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6585143u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585152u:goto L647b40;
case 6585161u:goto L647b49;
case 6585179u:goto L647b5b;
default:goto out_flags;}
L647b40:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585152u);r4=p;}
r0=r6;
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6585161u,6585156u);r4=p;pc=t;goto out;}
L647b49:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585161u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6585163u);r4=p;}
r1=(176u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6585179u,6585174u);r4=p;pc=t;goto out;}
L647b5b:steps+=1;
{pc=LD(u32,4,r4,6585179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585184u:goto L647b60;
case 6585202u:goto L647b72;
case 6585222u:goto L647b86;
case 6585234u:goto L647b92;
case 6585269u:goto L647bb5;
case 6585281u:goto L647bc1;
case 6585290u:goto L647bca;
case 6585300u:goto L647bd4;
case 6585321u:goto L647be9;
default:goto out_flags;}
L647b60:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585187u);r4=p;}
r5=LD(u32,4,(36u+r4),6585188u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585192u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585193u);r4=p;}
r0=r6;
{u32 t=6584976u,p=r4-4;ST(u32,4,p,6585202u,6585197u);r4=p;pc=t;goto out;}
L647b72:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585202u);r4=p;}
r7=(176u+r6);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6585210u);r4=p;}
r1=r7;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6585222u,6585217u);r4=p;pc=t;goto out;}
L647b86:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585222u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585226u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6585234u,6585229u);r4=p;pc=t;goto out;}
L647b92:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585234u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585238u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6585243u);
ST(u32,4,(40u+r4),0u,6585251u);
ST(u8,1,(24u+r4),0u,6585259u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6585269u,6585264u);r4=p;pc=t;goto out;}
L647bb5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585271u);r4=p;}
r7=(16u+r4);
{u32 t=6584400u,p=r4-4;ST(u32,4,p,6585281u,6585276u);r4=p;pc=t;goto out;}
L647bc1:steps+=4;
{u32 x=LD(u32,4,(32u+r4),6585281u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6585286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6585287u);r4+=4;r5=x;}
if(cf)goto L647be9;
L647bca:steps+=3;
r0=LD(u32,4,(4u+r4),6585290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6585294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6585300u,6585295u);r4=p;pc=t;goto out;}
L647bd4:steps+=5;
r1=LD(u32,4,(196u+r6),6585300u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(204u+r6),r1,6585309u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6585318u);r4+=8;goto out;}
L647be9:steps+=4;
r2=LD(u32,4,(196u+r6),6585321u);
ST(u32,4,(204u+r6),r2,6585327u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6585336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585344u:goto L647c00;
case 6585358u:goto L647c0e;
case 6585360u:goto L647c10;
case 6585371u:goto L647c1b;
case 6585394u:goto L647c32;
case 6585401u:goto L647c39;
case 6585409u:goto L647c41;
case 6585420u:goto L647c4c;
case 6585421u:goto L647c4d;
default:goto out_flags;}
L647c00:steps+=5;
r1=LD(u32,4,(120u+r6),6585344u);
r0=LD(u32,4,(40u+r1),6585347u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r1),6585353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L647c4d;
L647c0e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585358u);r4=p;}

L647c10:steps+=4;
r1=LD(u32,4,(0u+r0),6585360u);
r1=LD(u32,4,(4294967288u+r1),6585362u);
{u32 x=LD(u8,1,(6u+r1),6585365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647c41;
L647c1b:steps+=8;
r1=LD(u32,4,(12u+r1),6585371u);
r2=LD(u32,4,(48u+r1),6585374u);
r3=LD(u32,4,(12u+r0),6585377u);
r1=LD(u32,4,(12u+r1),6585380u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967292u+r1+(r3<<2));
if(((sf^of)|zf))goto L647c39;
L647c32:steps+=1;
ST(u32,4,(4294967292u+r1),32859u,6585394u);
L647c39:steps+=3;
r2=LD(u32,4,(20u+r0),6585401u);
ST(u32,4,(16u+r0),r1,6585404u);
ST(u32,4,(0u+r2),r1,6585407u);
L647c41:steps+=4;
r1=LD(u32,4,(120u+r6),6585409u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r1),6585415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6585360u;goto out_flags;}goto L647c10;}
L647c4c:steps+=1;
{u32 x=LD(u32,4,r4,6585420u);r4+=4;r3=x;}
L647c4d:steps+=1;
{pc=LD(u32,4,r4,6585421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585424u:goto L647c50;
case 6585438u:goto L647c5e;
case 6585456u:goto L647c70;
case 6585482u:goto L647c8a;
case 6585486u:goto L647c8e;
case 6585491u:goto L647c93;
case 6585502u:goto L647c9e;
case 6585509u:goto L647ca5;
case 6585518u:goto L647cae;
case 6585534u:goto L647cbe;
case 6585544u:goto L647cc8;
default:goto out_flags;}
L647c50:steps+=7;
r0=LD(u32,4,(4u+r4),6585424u);
{u32 x=LD(u8,1,(9u+r0),6585428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585435u);r4=p;}
if(!zf)goto L647cc8;
L647c5e:steps+=3;
r3=LD(u32,4,(7229816u),6585438u);
r6=LD(u32,4,(7229612u),6585444u);
r5=LD(u32,4,(7229964u),6585450u);
L647c70:steps+=7;
r0=LD(u32,4,(7893980u),6585456u);
r7=LD(u32,4,(4u+r0),6585461u);
{u32 x=LD(u32,4,(324u+r0),6585464u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r0),z,6585464u);}
r1=LD(u32,4,(176u+r7),6585471u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6585477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6585479u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6585482u,6585480u);r4=p;pc=t;goto out;}
L647c8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L647c93;
L647c8e:steps+=1;
{u32 t=6684192u,p=r4-4;ST(u32,4,p,6585491u,6585486u);r4=p;pc=t;goto out;}
L647c93:steps+=4;
r2=LD(u32,4,(168u+r7),6585491u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585497u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6585499u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6585502u,6585500u);r4=p;pc=t;goto out;}
L647c9e:steps+=2;
r1=r7;
{u32 t=6683776u,p=r4-4;ST(u32,4,p,6585509u,6585504u);r4=p;pc=t;goto out;}
L647ca5:steps+=3;
r0=LD(u32,4,(168u+r7),6585509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6585515u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6585518u,6585516u);r4=p;pc=t;goto out;}
L647cae:steps+=4;
r0=LD(u32,4,(7893980u),6585518u);
{u32 x=LD(u32,4,(324u+r0),6585523u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r0),z,6585523u);}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6585530u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6585534u,6585532u);r4=p;pc=t;goto out;}
L647cbe:steps+=3;
r1=LD(u32,4,(20u+r4),6585534u);
{u32 x=LD(u8,1,(9u+r1),6585538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6585456u;goto out_flags;}goto L647c70;}
L647cc8:steps+=5;
{u32 x=LD(u32,4,r4,6585544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6585545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6585546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6585547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6585548u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585552u:goto L647cd0;
case 6585598u:goto L647cfe;
case 6585604u:goto L647d04;
case 6585623u:goto L647d17;
case 6585625u:goto L647d19;
case 6585634u:goto L647d22;
case 6585638u:goto L647d26;
case 6585647u:goto L647d2f;
case 6585653u:goto L647d35;
case 6585673u:goto L647d49;
case 6585680u:goto L647d50;
case 6585688u:goto L647d58;
case 6585751u:goto L647d97;
case 6585761u:goto L647da1;
case 6585771u:goto L647dab;
case 6585781u:goto L647db5;
case 6585788u:goto L647dbc;
case 6585798u:goto L647dc6;
case 6585808u:goto L647dd0;
case 6585817u:goto L647dd9;
case 6585832u:goto L647de8;
case 6585839u:goto L647def;
case 6585843u:goto L647df3;
case 6585861u:goto L647e05;
case 6585878u:goto L647e16;
case 6585892u:goto L647e24;
case 6585902u:goto L647e2e;
case 6585905u:goto L647e31;
case 6585931u:goto L647e4b;
case 6585942u:goto L647e56;
case 6585950u:goto L647e5e;
default:goto out_flags;}
L647cd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585552u);r4=p;}
{u32 x=7217944u,p=r4-4;ST(u32,4,p,x,6585554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6585559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6585565u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585571u);r4=p;}
r0=LD(u32,4,(7721152u),6585572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6585579u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6585584u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(68u+r4),6585592u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647d19;
L647cfe:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585598u);r4=p;}
{u32 t=6585424u,p=r4-4;ST(u32,4,p,6585604u,6585599u);r4=p;pc=t;goto out;}
L647d04:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(89u+r7),((r0>>0)&255u),6585606u);
ST(u8,1,(132u+r7),((r0>>0)&255u),6585609u);
ST(u8,1,(133u+r7),((r3>>0)&255u),6585615u);
goto L647d19;
L647d17:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L647d19:steps+=4;
r0=LD(u32,4,(0u+r7),6585625u);
r2=LD(u32,4,(52u+r0),6585627u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6585634u,6585632u);r4=p;pc=t;goto out;}
L647d22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647d35;
L647d26:steps+=4;
r0=LD(u32,4,(0u+r7),6585638u);
r2=LD(u32,4,(44u+r0),6585640u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6585647u,6585645u);r4=p;pc=t;goto out;}
L647d2f:steps+=1;
ST(u8,1,(288u+r7),((r3>>0)&255u),6585647u);
L647d35:steps+=6;
r6=LD(u32,4,(120u+r7),6585653u);
ST(u8,1,(237u+r7),((r3>>0)&255u),6585656u);
r0=LD(u32,4,(16u+r6),6585662u);
r1=LD(u32,4,(60u+r0),6585665u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6585668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647d50;
L647d49:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6585680u,6585675u);r4=p;pc=t;goto out;}
L647d50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585680u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6585688u,6585683u);r4=p;pc=t;goto out;}
L647d58:steps+=16;
r2=LD(u32,4,(68u+r4),6585688u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r0),6698592u,6585695u);
r1=LD(u32,4,(8u+r6),6585702u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585705u);r4=p;}
ST(u32,4,(0u+r1),7u,6585707u);
ST(u32,4,(8u+r1),r0,6585713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585716u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(8u+r6),6585722u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6585722u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6585725u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6585730u);
ST(u32,4,(52u+r4),r3,6585738u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6585742u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6585751u,6585746u);r4=p;pc=t;goto out;}
L647d97:steps+=3;
ST(u32,4,(56u+r4),r3,6585751u);
{u32 x=LD(u32,4,(44u+r4),6585755u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647dab;
L647da1:steps+=3;
r2=LD(u32,4,(24u+r4),6585761u);
ST(u32,4,(68u+r4),r2,6585765u);
goto L647db5;
L647dab:steps+=3;
r0=(24u+r4);
ST(u32,4,(68u+r4),r0,6585775u);
r2=r0;
L647db5:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r7),6585783u);
if(!zf)goto L647dc6;
L647dbc:steps+=4;
r1=LD(u32,4,(8u+r6),6585788u);
ST(u32,4,(0u+r1),r3,6585791u);
{u32 x=LD(u32,4,(8u+r6),6585793u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6585793u);}
goto L647e16;
L647dc6:steps+=3;
r0=r2;
r3=(1u+r0);
goto L647dd0;
L647dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6585808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6585808u;goto out_flags;}goto L647dd0;}
L647dd9:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),6585821u);
r1=LD(u32,4,(60u+r0),6585824u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6585827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647df3;
L647de8:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6585839u,6585834u);r4=p;pc=t;goto out;}
L647def:steps+=1;
r2=LD(u32,4,(68u+r4),6585839u);
L647df3:steps+=6;
r3=LD(u32,4,(8u+r6),6585843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6585846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6585847u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6585850u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6585861u,6585856u);r4=p;pc=t;goto out;}
L647e05:steps+=5;
ST(u32,4,(8u+r3),r0,6585861u);
{u32 x=LD(u32,4,(8u+r6),6585864u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6585864u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=16u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L647e16:steps+=3;
ST(u32,4,(56u+r4),4294967295u,6585878u);
{u32 x=LD(u32,4,(44u+r4),6585886u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647e31;
L647e24:steps+=3;
r2=LD(u32,4,(24u+r4),6585892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6585896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6585902u,6585897u);r4=p;pc=t;goto out;}
L647e2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L647e31:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6585905u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6585906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6585908u);r4=p;}
ST(u32,4,(56u+r4),15u,6585909u);
ST(u32,4,(52u+r4),r3,6585917u);
ST(u8,1,(36u+r4),0u,6585921u);
{u32 t=6558832u,p=r4-4;ST(u32,4,p,6585931u,6585926u);r4=p;pc=t;goto out;}
L647e4b:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),6585933u);
r2=LD(u32,4,(52u+r0),6585935u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6585942u,6585940u);r4=p;pc=t;goto out;}
L647e56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6585623u;goto out_flags;}goto L647d17;}
L647e5e:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(48u+r4),6585957u);
ST(u32,4,(0u+X->fs),r1,6585961u);
{u32 x=LD(u32,4,r4,6585968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6585969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6585970u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6585971u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6585975u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f647e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6585984u:goto L647e80;
case 6586078u:goto L647ede;
case 6586100u:goto L647ef4;
case 6586113u:goto L647f01;
case 6586125u:goto L647f0d;
case 6586142u:goto L647f1e;
case 6586167u:goto L647f37;
case 6586200u:goto L647f58;
case 6586214u:goto L647f66;
case 6586227u:goto L647f73;
case 6586230u:goto L647f76;
case 6586269u:goto L647f9d;
case 6586282u:goto L647faa;
case 6586290u:goto L647fb2;
case 6586309u:goto L647fc5;
case 6586326u:goto L647fd6;
case 6586351u:goto L647fef;
case 6586384u:goto L648010;
case 6586396u:goto L64801c;
case 6586408u:goto L648028;
case 6586413u:goto L64802d;
case 6586433u:goto L648041;
case 6586446u:goto L64804e;
case 6586465u:goto L648061;
case 6586498u:goto L648082;
case 6586524u:goto L64809c;
case 6586532u:goto L6480a4;
case 6586546u:goto L6480b2;
case 6586574u:goto L6480ce;
case 6586600u:goto L6480e8;
case 6586626u:goto L648102;
case 6586652u:goto L64811c;
case 6586659u:goto L648123;
case 6586671u:goto L64812f;
case 6586678u:goto L648136;
case 6586683u:goto L64813b;
case 6586692u:goto L648144;
case 6586704u:goto L648150;
case 6586716u:goto L64815c;
case 6586721u:goto L648161;
case 6586781u:goto L64819d;
case 6586788u:goto L6481a4;
case 6586797u:goto L6481ad;
case 6586813u:goto L6481bd;
case 6586863u:goto L6481ef;
case 6586877u:goto L6481fd;
case 6586902u:goto L648216;
case 6586934u:goto L648236;
case 6586960u:goto L648250;
case 6586986u:goto L64826a;
case 6587015u:goto L648287;
case 6587041u:goto L6482a1;
case 6587067u:goto L6482bb;
case 6587074u:goto L6482c2;
case 6587086u:goto L6482ce;
case 6587095u:goto L6482d7;
case 6587107u:goto L6482e3;
case 6587119u:goto L6482ef;
case 6587128u:goto L6482f8;
case 6587138u:goto L648302;
case 6587151u:goto L64830f;
case 6587165u:goto L64831d;
case 6587190u:goto L648336;
case 6587222u:goto L648356;
case 6587248u:goto L648370;
case 6587277u:goto L64838d;
case 6587306u:goto L6483aa;
case 6587329u:goto L6483c1;
case 6587355u:goto L6483db;
case 6587362u:goto L6483e2;
case 6587374u:goto L6483ee;
case 6587386u:goto L6483fa;
case 6587398u:goto L648406;
case 6587410u:goto L648412;
case 6587419u:goto L64841b;
case 6587423u:goto L64841f;
case 6587429u:goto L648425;
case 6587476u:goto L648454;
case 6587484u:goto L64845c;
case 6587599u:goto L6484cf;
case 6587607u:goto L6484d7;
case 6587643u:goto L6484fb;
case 6587652u:goto L648504;
case 6587655u:goto L648507;
case 6587660u:goto L64850c;
case 6587671u:goto L648517;
case 6587679u:goto L64851f;
case 6587696u:goto L648530;
case 6587717u:goto L648545;
case 6587743u:goto L64855f;
case 6587769u:goto L648579;
case 6587780u:goto L648584;
case 6587798u:goto L648596;
case 6587807u:goto L64859f;
case 6587819u:goto L6485ab;
case 6587831u:goto L6485b7;
case 6587843u:goto L6485c3;
case 6587848u:goto L6485c8;
case 6587855u:goto L6485cf;
case 6587872u:goto L6485e0;
case 6587893u:goto L6485f5;
case 6587919u:goto L64860f;
case 6587945u:goto L648629;
case 6587961u:goto L648639;
case 6587971u:goto L648643;
case 6587980u:goto L64864c;
case 6587997u:goto L64865d;
case 6588018u:goto L648672;
case 6588044u:goto L64868c;
case 6588070u:goto L6486a6;
case 6588086u:goto L6486b6;
case 6588090u:goto L6486ba;
case 6588096u:goto L6486c0;
case 6588135u:goto L6486e7;
case 6588139u:goto L6486eb;
case 6588210u:goto L648732;
case 6588214u:goto L648736;
case 6588238u:goto L64874e;
case 6588253u:goto L64875d;
case 6588257u:goto L648761;
case 6588271u:goto L64876f;
case 6588280u:goto L648778;
case 6588283u:goto L64877b;
case 6588315u:goto L64879b;
default:goto out_flags;}
L647e80:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6585984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6585990u);r4=p;}
{u32 x=7160627u,p=r4-4;ST(u32,4,p,x,6585992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6585997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586003u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6586010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,6586017u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6586024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6586025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6586026u);r4=p;}
r0=LD(u32,4,(7721152u),6586027u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586034u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,6586042u);
r6=LD(u32,4,(8u+r5),6586048u);
r3=r1;
r1=(28u+r4);
r0=(440u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586063u);r4=p;}
ST(u32,4,(24u+r4),r6,6586064u);
ST(u32,4,(40u+r4),r0,6586068u);
{u32 t=LD(u32,4,(7229804u),6586072u),p=r4-4;ST(u32,4,p,6586078u,6586072u);r4=p;pc=t;goto out;}
L647ede:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(320u+r4),r7,6586080u);
{u32 x=LD(u8,1,(237u+r3),6586087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648761;
L647ef4:steps+=2;
{u32 x=LD(u8,1,(288u+r3),6586100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648761;
L647f01:steps+=2;
{u32 x=LD(u32,4,(332u+r3),6586113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L647fb2;
L647f0d:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6586125u);r4=p;}
r1=(280u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586142u,6586137u);r4=p;pc=t;goto out;}
L647f1e:steps+=4;
{u32 x=7420156u,p=r4-4;ST(u32,4,p,x,6586142u);r4=p;}
r1=(252u+r4);
ST(u8,1,(324u+r4),1u,6586154u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586167u,6586162u);r4=p;pc=t;goto out;}
L647f37:steps+=9;
r0=(276u+r4);
ST(u8,1,(320u+r4),2u,6586174u);
r2=LD(u32,4,(0u+r3),6586182u);
r2=LD(u32,4,(8u+r2),6586184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586187u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586195u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6586200u,6586198u);r4=p;pc=t;goto out;}
L647f58:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(272u+r4),6586205u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L647f76;
L647f66:steps+=3;
r0=LD(u32,4,(252u+r4),6586214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6586227u,6586222u);r4=p;pc=t;goto out;}
L647f73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L647f76:steps+=5;
{u32 x=LD(u32,4,(300u+r4),6586230u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),15u,6586237u);
ST(u32,4,(268u+r4),r7,6586248u);
ST(u8,1,(252u+r4),0u,6586255u);
if(cf)goto L64876f;
L647f9d:steps+=3;
r1=LD(u32,4,(280u+r4),6586269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6586282u,6586277u);r4=p;pc=t;goto out;}
L647faa:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64876f;
L647fb2:steps+=7;
r0=LD(u32,4,(120u+r3),6586290u);
r2=LD(u32,4,(8u+r0),6586293u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6586296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r5),6586299u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64802d;
L647fc5:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6586309u);r4=p;}
r1=(280u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586326u,6586321u);r4=p;pc=t;goto out;}
L647fd6:steps+=4;
{u32 x=7420196u,p=r4-4;ST(u32,4,p,x,6586326u);r4=p;}
r1=(252u+r4);
ST(u8,1,(324u+r4),3u,6586338u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586351u,6586346u);r4=p;pc=t;goto out;}
L647fef:steps+=9;
ST(u8,1,(320u+r4),4u,6586351u);
r0=LD(u32,4,(0u+r3),6586359u);
r0=LD(u32,4,(8u+r0),6586361u);
r1=(276u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586371u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6586379u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,6586384u,6586382u);r4=p;pc=t;goto out;}
L648010:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586396u,6586391u);r4=p;pc=t;goto out;}
L64801c:steps+=2;
r1=(276u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586408u,6586403u);r4=p;pc=t;goto out;}
L648028:steps+=1;
goto L64876f;
L64802d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6586413u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6586420u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(28u+r4),58u,6586423u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6586433u,6586428u);r4=p;pc=t;goto out;}
L648041:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6586436u);
if(zf)goto L64850c;
L64804e:steps+=5;
r2=LD(u32,4,(20u+r4),6586446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586450u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(252u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6586465u,6586460u);r4=p;pc=t;goto out;}
L648061:steps+=7;
r1=LD(u32,4,(24u+r4),6586465u);
r2=LD(u32,4,(20u+r4),6586469u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6586473u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(280u+r4);
ST(u8,1,(324u+r4),5u,6586485u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6586498u,6586493u);r4=p;pc=t;goto out;}
L648082:steps+=6;
r2=(248u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6586505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6586506u);r4=p;}
r1=(84u+r4);
ST(u8,1,(328u+r4),6u,6586511u);
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6586524u,6586519u);r4=p;pc=t;goto out;}
L64809c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L648161;
L6480a4:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6586532u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586546u,6586541u);r4=p;pc=t;goto out;}
L6480b2:steps+=5;
r0=(248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586553u);r4=p;}
r1=(224u+r4);
ST(u8,1,(324u+r4),7u,6586561u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6586574u,6586569u);r4=p;pc=t;goto out;}
L6480ce:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586574u);r4=p;}
r7=7420252u;
r6=(196u+r4);
ST(u8,1,(324u+r4),8u,6586587u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6586600u,6586595u);r4=p;pc=t;goto out;}
L6480e8:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586603u);r4=p;}
r7=7370784u;
r6=(80u+r4);
ST(u8,1,(324u+r4),9u,6586613u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6586626u,6586621u);r4=p;pc=t;goto out;}
L648102:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),10u,6586629u);
r2=LD(u32,4,(0u+r3),6586637u);
r2=LD(u32,4,(8u+r2),6586639u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586647u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6586652u,6586650u);r4=p;pc=t;goto out;}
L64811c:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586659u,6586654u);r4=p;pc=t;goto out;}
L648123:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586671u,6586666u);r4=p;pc=t;goto out;}
L64812f:steps+=1;
r1=(220u+r4);
L648136:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586683u,6586678u);r4=p;pc=t;goto out;}
L64813b:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586692u,6586687u);r4=p;pc=t;goto out;}
L648144:steps+=2;
r1=(276u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586704u,6586699u);r4=p;pc=t;goto out;}
L648150:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6586716u,6586711u);r4=p;pc=t;goto out;}
L64815c:steps+=1;
goto L64876f;
L648161:steps+=16;
r0=LD(u32,4,(120u+r3),6586721u);
r0=LD(u32,4,(8u+r0),6586724u);
r1=LD(u32,4,(76u+r4),6586727u);
r2=LD(u32,4,(80u+r4),6586731u);
ST(u32,4,(0u+r0),r1,6586735u);
r1=LD(u32,4,(84u+r4),6586737u);
ST(u32,4,(4u+r0),r2,6586741u);
r2=LD(u32,4,(88u+r4),6586744u);
ST(u32,4,(8u+r0),r1,6586748u);
ST(u32,4,(12u+r0),r2,6586751u);
r0=LD(u32,4,(120u+r3),6586754u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),6586762u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6586762u);}
{u32 x=LD(u32,4,(300u+r4),6586765u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(280u+r4),6586772u);
if(!cf)goto L6481a4;
L64819d:steps+=1;
r0=(280u+r4);
L6481a4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586788u);r4=p;}
r0=LD(u32,4,(120u+r3),6586789u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6586797u,6586792u);r4=p;pc=t;goto out;}
L6481ad:steps+=4;
r6=LD(u32,4,(120u+r3),6586797u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=6650608u,p=r4-4;ST(u32,4,p,6586813u,6586808u);r4=p;pc=t;goto out;}
L6481bd:steps+=14;
r1=LD(u32,4,(120u+r3),6586813u);
r0=LD(u32,4,(8u+r1),6586816u);
r6=LD(u32,4,(4294967284u+r0),6586819u);
r2=LD(u32,4,(4294967280u+r0),6586822u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r6,6586828u);
r6=LD(u32,4,(8u+r0),6586832u);
r0=LD(u32,4,(12u+r0),6586835u);
{u32 x=LD(u32,4,(8u+r1),6586838u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6586838u);}
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6586845u);
ST(u32,4,(52u+r4),r6,6586849u);
ST(u32,4,(56u+r4),r0,6586853u);
if(zf)goto L6482f8;
L6481ef:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6586863u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6586877u,6586872u);r4=p;pc=t;goto out;}
L6481fd:steps+=5;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586884u);r4=p;}
r1=(112u+r4);
ST(u8,1,(324u+r4),11u,6586889u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6586902u,6586897u);r4=p;pc=t;goto out;}
L648216:steps+=6;
ST(u32,4,(24u+r4),r0,6586902u);
r2=(276u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6586913u);r4=p;}
r1=(140u+r4);
ST(u8,1,(324u+r4),12u,6586921u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6586934u,6586929u);r4=p;pc=t;goto out;}
L648236:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586934u);r4=p;}
r7=7420284u;
r6=(168u+r4);
ST(u8,1,(324u+r4),13u,6586947u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6586960u,6586955u);r4=p;pc=t;goto out;}
L648250:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586963u);r4=p;}
r7=7420276u;
r6=(80u+r4);
ST(u8,1,(324u+r4),14u,6586973u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6586986u,6586981u);r4=p;pc=t;goto out;}
L64826a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),6586989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6586993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6586994u);r4=p;}
r6=(200u+r4);
ST(u8,1,(328u+r4),15u,6587002u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6587015u,6587010u);r4=p;pc=t;goto out;}
L648287:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587015u);r4=p;}
r7=7370784u;
r6=(232u+r4);
ST(u8,1,(332u+r4),16u,6587028u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6587041u,6587036u);r4=p;pc=t;goto out;}
L6482a1:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),17u,6587044u);
r2=LD(u32,4,(0u+r3),6587052u);
r2=LD(u32,4,(8u+r2),6587054u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587062u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6587067u,6587065u);r4=p;pc=t;goto out;}
L6482bb:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587074u,6587069u);r4=p;pc=t;goto out;}
L6482c2:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587086u,6587081u);r4=p;pc=t;goto out;}
L6482ce:steps+=2;
r1=(76u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587095u,6587090u);r4=p;pc=t;goto out;}
L6482d7:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587107u,6587102u);r4=p;pc=t;goto out;}
L6482e3:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587119u,6587114u);r4=p;pc=t;goto out;}
L6482ef:steps+=2;
r1=(108u+r4);
{if(steps>=X->end){pc=6586678u;goto out_flags;}goto L648136;}
L6482f8:steps+=2;
{u32 x=LD(u8,1,(6u+r6),6587128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64841b;
L648302:steps+=3;
r0=LD(u32,4,(12u+r6),6587138u);
{u32 x=LD(u32,4,(68u+r0),6587141u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64841b;
L64830f:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6587151u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6587165u,6587160u);r4=p;pc=t;goto out;}
L64831d:steps+=5;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587172u);r4=p;}
r1=(80u+r4);
ST(u8,1,(324u+r4),18u,6587177u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6587190u,6587185u);r4=p;pc=t;goto out;}
L648336:steps+=6;
ST(u32,4,(24u+r4),r0,6587190u);
r2=(276u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6587201u);r4=p;}
r1=(196u+r4);
ST(u8,1,(324u+r4),19u,6587209u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6587222u,6587217u);r4=p;pc=t;goto out;}
L648356:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587222u);r4=p;}
r7=7420308u;
r6=(224u+r4);
ST(u8,1,(324u+r4),20u,6587235u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6587248u,6587243u);r4=p;pc=t;goto out;}
L648370:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587251u);r4=p;}
r7=7420276u;
r6=(168u+r4);
ST(u8,1,(324u+r4),21u,6587264u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6587277u,6587272u);r4=p;pc=t;goto out;}
L64838d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),6587280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587285u);r4=p;}
r6=(144u+r4);
ST(u8,1,(328u+r4),22u,6587293u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6587306u,6587301u);r4=p;pc=t;goto out;}
L6483aa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587306u);r4=p;}
r7=7370784u;
r6=(120u+r4);
ST(u8,1,(332u+r4),23u,6587316u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6587329u,6587324u);r4=p;pc=t;goto out;}
L6483c1:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),24u,6587332u);
r2=LD(u32,4,(0u+r3),6587340u);
r2=LD(u32,4,(8u+r2),6587342u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587350u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6587355u,6587353u);r4=p;pc=t;goto out;}
L6483db:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587362u,6587357u);r4=p;pc=t;goto out;}
L6483e2:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587374u,6587369u);r4=p;pc=t;goto out;}
L6483ee:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587386u,6587381u);r4=p;pc=t;goto out;}
L6483fa:steps+=2;
r1=(220u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587398u,6587393u);r4=p;pc=t;goto out;}
L648406:steps+=2;
r1=(192u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587410u,6587405u);r4=p;pc=t;goto out;}
L648412:steps+=2;
r1=(76u+r4);
{if(steps>=X->end){pc=6586678u;goto out_flags;}goto L648136;}
L64841b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64845c;
L64841f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r7,6587425u);
L648425:steps+=16;
r0=LD(u32,4,(120u+r3),6587429u);
r1=LD(u32,4,(8u+r0),6587432u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(4294967280u+r1),6587437u);
r0=(4294967280u+r1);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r6,6587446u);
r6=LD(u32,4,(4u+r0),6587448u);
ST(u32,4,(4u+r1),r6,6587451u);
r6=LD(u32,4,(8u+r0),6587454u);
ST(u32,4,(8u+r1),r6,6587457u);
r0=LD(u32,4,(12u+r0),6587460u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6587466u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6587466u);}
ST(u32,4,(12u+r1),r0,6587471u);
if(!zf){if(steps>=X->end){pc=6587429u;goto out_flags;}goto L648425;}
L648454:steps+=2;
r2=LD(u32,4,(44u+r4),6587476u);
r6=LD(u32,4,(52u+r4),6587480u);
L64845c:steps+=39;
r0=LD(u32,4,(120u+r3),6587484u);
r0=LD(u32,4,(8u+r0),6587487u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6587497u);
r2=LD(u32,4,(48u+r4),6587499u);
ST(u32,4,(4u+r0),r2,6587503u);
r2=LD(u32,4,(56u+r4),6587506u);
ST(u32,4,(8u+r0),r6,6587510u);
ST(u32,4,(12u+r0),r2,6587513u);
r0=LD(u32,4,(120u+r3),6587516u);
r2=16u;
{u32 x=LD(u32,4,(8u+r0),6587524u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6587524u);}
r0=LD(u32,4,(120u+r3),6587527u);
r0=LD(u32,4,(8u+r0),6587530u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6587535u);
ST(u32,4,(0u+r0),r1,6587539u);
r1=LD(u32,4,(80u+r4),6587541u);
ST(u32,4,(4u+r0),r1,6587545u);
r1=LD(u32,4,(84u+r4),6587548u);
ST(u32,4,(8u+r0),r1,6587552u);
r1=LD(u32,4,(88u+r4),6587555u);
ST(u32,4,(12u+r0),r1,6587559u);
r0=LD(u32,4,(120u+r3),6587562u);
{u32 x=LD(u32,4,(8u+r0),6587565u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6587565u);}
r0=LD(u32,4,(120u+r3),6587568u);
r6=LD(u32,4,(8u+r0),6587571u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6587574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(16u+r5),6587582u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6587591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587592u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6587593u);r4=p;}
{u32 t=6558832u,p=r4-4;ST(u32,4,p,6587599u,6587594u);r4=p;pc=t;goto out;}
L6484cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6586692u;goto out_flags;}goto L648144;}
L6484d7:steps+=9;
r0=LD(u32,4,(120u+r3),6587607u);
r1=LD(u32,4,(8u+r0),6587610u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6587613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(2u+r1+(r7<<0));
r1=(276u+r4);
ST(u32,4,(332u+r3),r2,6587632u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587643u,6587638u);r4=p;pc=t;goto out;}
L6484fb:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587655u,6587650u);r4=p;pc=t;goto out;}
L648504:steps+=1;
{u32 x=r4,y=r0;r0=x;r4=y;}
{pc=6587653u;goto out_flags;}
L648507:steps+=1;
goto L64874e;
L64850c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6587660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6587661u);r4=p;}
r1=(52u+r4);
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6587671u,6587666u);r4=p;pc=t;goto out;}
L648517:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6485c8;
L64851f:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6587679u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6587696u,6587691u);r4=p;pc=t;goto out;}
L648530:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6587696u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),25u,6587704u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6587717u,6587712u);r4=p;pc=t;goto out;}
L648545:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587717u);r4=p;}
r7=7420348u;
r6=(140u+r4);
ST(u8,1,(324u+r4),26u,6587730u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6587743u,6587738u);r4=p;pc=t;goto out;}
L64855f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587746u);r4=p;}
r7=7370784u;
r6=(112u+r4);
ST(u8,1,(324u+r4),27u,6587756u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6587769u,6587764u);r4=p;pc=t;goto out;}
L648579:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),28u,6587772u);
L648584:steps+=7;
r2=LD(u32,4,(0u+r3),6587780u);
r2=LD(u32,4,(8u+r2),6587782u);
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6587792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587793u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6587798u,6587796u);r4=p;pc=t;goto out;}
L648596:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587807u,6587802u);r4=p;pc=t;goto out;}
L64859f:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587819u,6587814u);r4=p;pc=t;goto out;}
L6485ab:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587831u,6587826u);r4=p;pc=t;goto out;}
L6485b7:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6587843u,6587838u);r4=p;pc=t;goto out;}
L6485c3:steps+=1;
goto L64876f;
L6485c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6587848u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648639;
L6485cf:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6587855u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6587872u,6587867u);r4=p;pc=t;goto out;}
L6485e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6587872u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),29u,6587880u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6587893u,6587888u);r4=p;pc=t;goto out;}
L6485f5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587893u);r4=p;}
r7=7420348u;
r6=(140u+r4);
ST(u8,1,(324u+r4),30u,6587906u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6587919u,6587914u);r4=p;pc=t;goto out;}
L64860f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6587922u);r4=p;}
r7=7370784u;
r6=(112u+r4);
ST(u8,1,(324u+r4),31u,6587932u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6587945u,6587940u);r4=p;pc=t;goto out;}
L648629:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),32u,6587948u);
{if(steps>=X->end){pc=6587780u;goto out_flags;}goto L648584;}
L648639:steps+=3;
r1=LD(u32,4,(52u+r4),6587961u);
{u32 x=LD(u8,1,(6u+r1),6587965u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6486b6;
L648643:steps+=3;
r0=LD(u32,4,(12u+r1),6587971u);
{u32 x=LD(u32,4,(68u+r0),6587974u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6486b6;
L64864c:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6587980u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6587997u,6587992u);r4=p;pc=t;goto out;}
L64865d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6587997u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),33u,6588005u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,6588018u,6588013u);r4=p;pc=t;goto out;}
L648672:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588018u);r4=p;}
r7=7420376u;
r6=(140u+r4);
ST(u8,1,(324u+r4),34u,6588031u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6588044u,6588039u);r4=p;pc=t;goto out;}
L64868c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588047u);r4=p;}
r7=7370784u;
r6=(112u+r4);
ST(u8,1,(324u+r4),35u,6588057u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6588070u,6588065u);r4=p;pc=t;goto out;}
L6486a6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),36u,6588073u);
{if(steps>=X->end){pc=6587780u;goto out_flags;}goto L648584;}
L6486b6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6486eb;
L6486ba:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
r7=r7;
L6486c0:steps+=14;
r0=LD(u32,4,(120u+r3),6588096u);
r0=LD(u32,4,(8u+r0),6588099u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4294967280u+r0),6588104u);
ST(u32,4,(0u+r0),r2,6588107u);
r2=LD(u32,4,(4294967284u+r0),6588109u);
ST(u32,4,(4u+r0),r2,6588112u);
r2=LD(u32,4,(4294967288u+r0),6588115u);
ST(u32,4,(8u+r0),r2,6588118u);
r2=LD(u32,4,(4294967292u+r0),6588121u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r0),r2,6588130u);
if(!zf){if(steps>=X->end){pc=6588096u;goto out_flags;}goto L6486c0;}
L6486e7:steps+=1;
r1=LD(u32,4,(52u+r4),6588135u);
L6486eb:steps+=25;
r0=LD(u32,4,(120u+r3),6588139u);
r0=LD(u32,4,(8u+r0),6588142u);
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6588152u);
ST(u32,4,(0u+r0),r2,6588156u);
r2=LD(u32,4,(48u+r4),6588158u);
ST(u32,4,(4u+r0),r2,6588162u);
ST(u32,4,(8u+r0),r1,6588165u);
r1=LD(u32,4,(56u+r4),6588168u);
ST(u32,4,(12u+r0),r1,6588172u);
r0=LD(u32,4,(120u+r3),6588175u);
{u32 x=LD(u32,4,(8u+r0),6588178u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6588178u);}
r0=LD(u32,4,(120u+r3),6588182u);
r6=LD(u32,4,(8u+r0),6588185u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6588188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(16u+r5),6588196u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6588202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588204u);r4=p;}
{u32 t=6558832u,p=r4-4;ST(u32,4,p,6588210u,6588205u);r4=p;pc=t;goto out;}
L648732:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64876f;
L648736:steps+=7;
r0=LD(u32,4,(120u+r3),6588214u);
r1=LD(u32,4,(8u+r0),6588217u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6588220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(1u+r1+(r7<<0));
ST(u32,4,(332u+r3),r2,6588232u);
L64874e:steps+=3;
r3=LD(u32,4,(332u+r3),6588238u);
r6=(28u+r4);
{u32 t=6732880u,p=r4-4;ST(u32,4,p,6588253u,6588248u);r4=p;pc=t;goto out;}
L64875d:steps+=2;
r0=r3;
goto L64877b;
L648761:steps+=4;
r0=LD(u32,4,(120u+r3),6588257u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r5),6588263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6588271u,6588266u);r4=p;pc=t;goto out;}
L64876f:steps+=2;
r6=(28u+r4);
{u32 t=6732880u,p=r4-4;ST(u32,4,p,6588280u,6588275u);r4=p;pc=t;goto out;}
L648778:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64877b:steps+=9;
r1=LD(u32,4,(312u+r4),6588283u);
ST(u32,4,(0u+X->fs),r1,6588290u);
{u32 x=LD(u32,4,r4,6588297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6588298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6588299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6588300u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),6588301u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6588315u,6588310u);r4=p;pc=t;goto out;}
L64879b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6588317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6588318u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6487b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588336u:goto L6487b0;
case 6588343u:goto L6487b7;
case 6588358u:goto L6487c6;
case 6588370u:goto L6487d2;
case 6588375u:goto L6487d7;
case 6588379u:goto L6487db;
case 6588385u:goto L6487e1;
case 6588387u:goto L6487e3;
case 6588390u:goto L6487e6;
case 6588396u:goto L6487ec;
default:goto out_flags;}
L6487b0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r1),6588338u);
if(((sf^of)|zf))goto L6487d2;
L6487b7:steps+=5;
r2=LD(u32,4,(12u+r1),6588343u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6588353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6487d7;
L6487c6:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6588369u);r4+=4;goto out;}
L6487d2:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6588375u,6588370u);r4=p;pc=t;goto out;}
L6487d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6588358u;goto out_flags;}goto L6487c6;}
L6487db:steps+=3;
r1=LD(u32,4,(0u+r0),6588379u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6588358u;goto out_flags;}goto L6487c6;}
L6487e1:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6487ec;
goto L6487e6;
L6487e3:steps+=1;
{u32 x=LD(u32,4,(6u+r5),6588387u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(6u+r5),z,6588387u);}
L6487e6:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6588390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6588358u;goto out_flags;}goto L6487c6;}
L6487ec:steps+=6;
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6588410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f648800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588416u:goto L648800;
case 6588426u:goto L64880a;
case 6588439u:goto L648817;
case 6588449u:goto L648821;
default:goto out_flags;}
L648800:steps+=3;
r0=LD(u32,4,(332u+r6),6588416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648821;
L64880a:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r6),6588431u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6588439u,6588434u);r4=p;pc=t;goto out;}
L648817:steps+=1;
ST(u32,4,(332u+r6),0u,6588439u);
L648821:steps+=1;
{pc=LD(u32,4,r4,6588449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f648830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6588464u:goto L648830;
case 6588506u:goto L64885a;
case 6588517u:goto L648865;
case 6588525u:goto L64886d;
case 6588533u:goto L648875;
case 6588541u:goto L64887d;
case 6588549u:goto L648885;
case 6588557u:goto L64888d;
case 6588565u:goto L648895;
case 6588583u:goto L6488a7;
case 6588609u:goto L6488c1;
case 6588620u:goto L6488cc;
case 6588634u:goto L6488da;
case 6588644u:goto L6488e4;
case 6588657u:goto L6488f1;
case 6588669u:goto L6488fd;
case 6588681u:goto L648909;
case 6588691u:goto L648913;
case 6588713u:goto L648929;
case 6588725u:goto L648935;
case 6588737u:goto L648941;
case 6588749u:goto L64894d;
case 6588772u:goto L648964;
case 6588786u:goto L648972;
case 6588800u:goto L648980;
case 6588814u:goto L64898e;
case 6588818u:goto L648992;
case 6588826u:goto L64899a;
case 6588848u:goto L6489b0;
case 6588858u:goto L6489ba;
case 6588877u:goto L6489cd;
case 6588889u:goto L6489d9;
case 6588901u:goto L6489e5;
case 6588911u:goto L6489ef;
case 6588925u:goto L6489fd;
case 6588937u:goto L648a09;
case 6588949u:goto L648a15;
case 6588959u:goto L648a1f;
case 6588994u:goto L648a42;
case 6589006u:goto L648a4e;
case 6589018u:goto L648a5a;
case 6589030u:goto L648a66;
case 6589038u:goto L648a6e;
case 6589056u:goto L648a80;
case 6589087u:goto L648a9f;
case 6589099u:goto L648aab;
case 6589111u:goto L648ab7;
case 6589121u:goto L648ac1;
case 6589144u:goto L648ad8;
case 6589156u:goto L648ae4;
case 6589168u:goto L648af0;
case 6589178u:goto L648afa;
case 6589188u:goto L648b04;
case 6589200u:goto L648b10;
case 6589212u:goto L648b1c;
case 6589222u:goto L648b26;
case 6589241u:goto L648b39;
case 6589259u:goto L648b4b;
case 6589268u:goto L648b54;
case 6589280u:goto L648b60;
case 6589292u:goto L648b6c;
case 6589302u:goto L648b76;
case 6589325u:goto L648b8d;
case 6589337u:goto L648b99;
case 6589349u:goto L648ba5;
case 6589359u:goto L648baf;
case 6589369u:goto L648bb9;
case 6589381u:goto L648bc5;
case 6589393u:goto L648bd1;
case 6589403u:goto L648bdb;
case 6589428u:goto L648bf4;
case 6589440u:goto L648c00;
case 6589452u:goto L648c0c;
case 6589462u:goto L648c16;
case 6589472u:goto L648c20;
case 6589484u:goto L648c2c;
case 6589496u:goto L648c38;
case 6589506u:goto L648c42;
case 6589526u:goto L648c56;
case 6589540u:goto L648c64;
case 6589552u:goto L648c70;
case 6589564u:goto L648c7c;
case 6589574u:goto L648c86;
case 6589587u:goto L648c93;
case 6589599u:goto L648c9f;
case 6589611u:goto L648cab;
case 6589621u:goto L648cb5;
case 6589642u:goto L648cca;
case 6589654u:goto L648cd6;
case 6589661u:goto L648cdd;
case 6589672u:goto L648ce8;
case 6589691u:goto L648cfb;
case 6589696u:goto L648d00;
case 6589699u:goto L648d03;
case 6589710u:goto L648d0e;
case 6589723u:goto L648d1b;
case 6589750u:goto L648d36;
case 6589757u:goto L648d3d;
case 6589761u:goto L648d41;
case 6589768u:goto L648d48;
case 6589775u:goto L648d4f;
case 6589780u:goto L648d54;
case 6589784u:goto L648d58;
case 6589787u:goto L648d5b;
case 6589797u:goto L648d65;
case 6589807u:goto L648d6f;
case 6589817u:goto L648d79;
default:goto out_flags;}
L648830:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6588464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588475u);r4=p;}
r3=r1;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6588478u);r4=p;}
r7=(728u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588486u);r4=p;}
ST(u32,4,(28u+r4),r3,6588487u);
ST(u32,4,(760u+r3),4294967295u,6588491u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588506u,6588501u);r4=p;pc=t;goto out;}
L64885a:steps+=3;
{u32 x=176u,p=r4-4;ST(u32,4,p,x,6588506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588511u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588517u,6588512u);r4=p;pc=t;goto out;}
L648865:steps+=3;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6588517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588519u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588525u,6588520u);r4=p;pc=t;goto out;}
L64886d:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6588525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588527u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588533u,6588528u);r4=p;pc=t;goto out;}
L648875:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6588533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588535u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588541u,6588536u);r4=p;pc=t;goto out;}
L64887d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6588541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588543u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588549u,6588544u);r4=p;pc=t;goto out;}
L648885:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6588549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588551u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588557u,6588552u);r4=p;pc=t;goto out;}
L64888d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6588557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588559u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588565u,6588560u);r4=p;pc=t;goto out;}
L648895:steps+=7;
r0=LD(u32,4,(120u+r3),6588565u);
r6=LD(u32,4,(16u+r0),6588568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588571u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6588583u,6588578u);r4=p;pc=t;goto out;}
L6488a7:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(237u+r3),6588583u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588592u);r4=p;}
ST(u8,1,(19u+r4),((r0>>0)&255u),6588593u);
ST(u8,1,(237u+r3),0u,6588597u);
{u32 t=6570160u,p=r4-4;ST(u32,4,p,6588609u,6588604u);r4=p;pc=t;goto out;}
L6488c1:steps+=3;
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,6588609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6588614u);r4=p;}
{u32 t=6572720u,p=r4-4;ST(u32,4,p,6588620u,6588615u);r4=p;pc=t;goto out;}
L6488cc:steps+=5;
{u32 x=LD(u8,1,(12u+r5),6588620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6588627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588628u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588634u,6588629u);r4=p;pc=t;goto out;}
L6488da:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6588634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648cb5;
L6488e4:steps+=5;
r2=LD(u32,4,(120u+r3),6588644u);
r6=LD(u32,4,(32u+r2),6588647u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588651u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588657u,6588652u);r4=p;pc=t;goto out;}
L6488f1:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588663u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588669u,6588664u);r4=p;pc=t;goto out;}
L6488fd:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6588674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588675u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588681u,6588676u);r4=p;pc=t;goto out;}
L648909:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588685u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588691u,6588686u);r4=p;pc=t;goto out;}
L648913:steps+=8;
r0=LD(u32,4,(120u+r3),6588691u);
r6=LD(u32,4,(8u+r0),6588694u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),6588697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588707u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588713u,6588708u);r4=p;pc=t;goto out;}
L648929:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6588718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588719u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588725u,6588720u);r4=p;pc=t;goto out;}
L648935:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588730u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588731u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588737u,6588732u);r4=p;pc=t;goto out;}
L648941:steps+=5;
r1=r6;
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6588742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588743u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588749u,6588744u);r4=p;pc=t;goto out;}
L64894d:steps+=8;
r1=LD(u32,4,(120u+r3),6588749u);
r0=LD(u32,4,(12u+r1),6588752u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),6588755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588762u);r4=p;}
ST(u32,4,(24u+r4),r0,6588763u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588772u,6588767u);r4=p;pc=t;goto out;}
L648964:steps+=5;
r2=LD(u32,4,(16u+r4),6588772u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6588779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588780u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588786u,6588781u);r4=p;pc=t;goto out;}
L648972:steps+=5;
r0=LD(u32,4,(16u+r4),6588786u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588794u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588800u,6588795u);r4=p;pc=t;goto out;}
L648980:steps+=5;
r0=LD(u32,4,(16u+r4),6588800u);
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588808u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588814u,6588809u);r4=p;pc=t;goto out;}
L64898e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6489ba;
L648992:steps+=1;
ST(u32,4,(16u+r4),0u,6588818u);
L64899a:steps+=7;
r1=LD(u32,4,(120u+r3),6588826u);
r2=LD(u32,4,(28u+r1),6588829u);
r0=LD(u32,4,(16u+r4),6588832u);
r1=(16u+r2+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6588840u);r4=p;}
r1=r3;
{u32 t=6571088u,p=r4-4;ST(u32,4,p,6588848u,6588843u);r4=p;pc=t;goto out;}
L6489b0:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6588848u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6588848u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6588826u;goto out_flags;}goto L64899a;}
L6489ba:steps+=7;
r0=LD(u32,4,(120u+r3),6588858u);
r6=LD(u32,4,(24u+r0),6588861u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),6588864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588871u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588877u,6588872u);r4=p;pc=t;goto out;}
L6489cd:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6588882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588883u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588889u,6588884u);r4=p;pc=t;goto out;}
L6489d9:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588895u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588901u,6588896u);r4=p;pc=t;goto out;}
L6489e5:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588905u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588911u,6588906u);r4=p;pc=t;goto out;}
L6489ef:steps+=5;
r1=LD(u32,4,(120u+r3),6588911u);
r6=LD(u16,2,(44u+r1),6588914u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588919u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588925u,6588920u);r4=p;pc=t;goto out;}
L6489fd:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6588930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588931u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588937u,6588932u);r4=p;pc=t;goto out;}
L648a09:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6588942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588943u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588949u,6588944u);r4=p;pc=t;goto out;}
L648a15:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588953u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588959u,6588954u);r4=p;pc=t;goto out;}
L648a1f:steps+=13;
r0=LD(u32,4,(120u+r3),6588959u);
r1=LD(u32,4,(20u+r0),6588962u);
{u32 x=r1,y=(LD(u32,4,(40u+r0),6588965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6588973u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6588973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6588987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6588988u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6588994u,6588989u);r4=p;pc=t;goto out;}
L648a42:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6588999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589000u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589006u,6589001u);r4=p;pc=t;goto out;}
L648a4e:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589012u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589018u,6589013u);r4=p;pc=t;goto out;}
L648a5a:steps+=5;
r0=r6;
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589024u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589030u,6589025u);r4=p;pc=t;goto out;}
L648a66:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L648c56;
L648a6e:steps+=3;
ST(u32,4,(16u+r4),0u,6589038u);
ST(u32,4,(28u+r4),r6,6589046u);
r3=(0u+r3);
L648a80:steps+=10;
r0=LD(u32,4,(120u+r3),6589056u);
r1=LD(u32,4,(40u+r0),6589059u);
r2=LD(u32,4,(16u+r4),6589062u);
r6=LD(u32,4,(28u+r1+(r2<<0)),6589066u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),6589070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r1+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589081u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589087u,6589082u);r4=p;pc=t;goto out;}
L648a9f:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589092u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589093u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589099u,6589094u);r4=p;pc=t;goto out;}
L648aab:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589105u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589111u,6589106u);r4=p;pc=t;goto out;}
L648ab7:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589115u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589121u,6589116u);r4=p;pc=t;goto out;}
L648ac1:steps+=8;
r2=LD(u32,4,(20u+r4),6589121u);
r0=LD(u32,4,(120u+r2),6589125u);
r6=LD(u32,4,(4u+r3),6589128u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),6589131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589138u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589144u,6589139u);r4=p;pc=t;goto out;}
L648ad8:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589150u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589156u,6589151u);r4=p;pc=t;goto out;}
L648ae4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589162u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589168u,6589163u);r4=p;pc=t;goto out;}
L648af0:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589172u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589178u,6589173u);r4=p;pc=t;goto out;}
L648afa:steps+=4;
r6=LD(u32,4,(8u+r3),6589178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589182u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589188u,6589183u);r4=p;pc=t;goto out;}
L648b04:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589194u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589200u,6589195u);r4=p;pc=t;goto out;}
L648b10:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589206u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589212u,6589207u);r4=p;pc=t;goto out;}
L648b1c:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589216u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589222u,6589217u);r4=p;pc=t;goto out;}
L648b26:steps+=5;
r2=LD(u32,4,(0u+r3),6589222u);
r0=LD(u32,4,(4294967288u+r2),6589224u);
{u32 x=LD(u8,1,(6u+r0),6589227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6589231u);
if(!zf)goto L648c42;
L648b39:steps+=6;
r1=LD(u32,4,(12u+r0),6589241u);
r0=LD(u32,4,(48u+r1),6589244u);
r1=LD(u32,4,(12u+r1),6589247u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6653072u,p=r4-4;ST(u32,4,p,6589259u,6589254u);r4=p;pc=t;goto out;}
L648b4b:steps+=4;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589262u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589268u,6589263u);r4=p;pc=t;goto out;}
L648b54:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589274u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589280u,6589275u);r4=p;pc=t;goto out;}
L648b60:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589286u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589292u,6589287u);r4=p;pc=t;goto out;}
L648b6c:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589296u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589302u,6589297u);r4=p;pc=t;goto out;}
L648b76:steps+=8;
r2=LD(u32,4,(24u+r4),6589302u);
r0=LD(u32,4,(12u+r2),6589306u);
r6=LD(u32,4,(16u+r3),6589309u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6589312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589319u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589325u,6589320u);r4=p;pc=t;goto out;}
L648b8d:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589331u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589337u,6589332u);r4=p;pc=t;goto out;}
L648b99:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589343u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589349u,6589344u);r4=p;pc=t;goto out;}
L648ba5:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589353u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589359u,6589354u);r4=p;pc=t;goto out;}
L648baf:steps+=4;
r6=LD(u32,4,(20u+r3),6589359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589363u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589369u,6589364u);r4=p;pc=t;goto out;}
L648bb9:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589375u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589381u,6589376u);r4=p;pc=t;goto out;}
L648bc5:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589387u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589393u,6589388u);r4=p;pc=t;goto out;}
L648bd1:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589397u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589403u,6589398u);r4=p;pc=t;goto out;}
L648bdb:steps+=9;
r2=LD(u32,4,(24u+r4),6589403u);
r1=LD(u32,4,(20u+r3),6589407u);
r0=LD(u32,4,(12u+r2),6589410u);
r6=LD(u32,4,(0u+r1),6589413u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6589415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589422u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589428u,6589423u);r4=p;pc=t;goto out;}
L648bf4:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589434u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589440u,6589435u);r4=p;pc=t;goto out;}
L648c00:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589446u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589452u,6589447u);r4=p;pc=t;goto out;}
L648c0c:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589456u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589462u,6589457u);r4=p;pc=t;goto out;}
L648c16:steps+=4;
r3=LD(u32,4,(24u+r3),6589462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589466u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589472u,6589467u);r4=p;pc=t;goto out;}
L648c20:steps+=5;
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589478u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589484u,6589479u);r4=p;pc=t;goto out;}
L648c2c:steps+=5;
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589490u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589496u,6589491u);r4=p;pc=t;goto out;}
L648c38:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6589499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589500u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589506u,6589501u);r4=p;pc=t;goto out;}
L648c42:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6589506u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6589506u);}
{u32 x=LD(u32,4,(28u+r4),6589511u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6589511u);}
r3=LD(u32,4,(20u+r4),6589516u);
if(!zf){if(steps>=X->end){pc=6589056u;goto out_flags;}goto L648a80;}
L648c56:steps+=5;
r0=LD(u32,4,(120u+r3),6589526u);
r6=LD(u16,2,(46u+r0),6589529u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589534u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589540u,6589535u);r4=p;pc=t;goto out;}
L648c64:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589546u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589552u,6589547u);r4=p;pc=t;goto out;}
L648c70:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589558u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589564u,6589559u);r4=p;pc=t;goto out;}
L648c7c:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589568u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589574u,6589569u);r4=p;pc=t;goto out;}
L648c86:steps+=5;
r0=LD(u32,4,(120u+r3),6589574u);
r6=LD(u32,4,(88u+r0),6589577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589581u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589587u,6589582u);r4=p;pc=t;goto out;}
L648c93:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589593u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589599u,6589594u);r4=p;pc=t;goto out;}
L648c9f:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6589604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589605u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589611u,6589606u);r4=p;pc=t;goto out;}
L648cab:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589614u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589615u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6589621u,6589616u);r4=p;pc=t;goto out;}
L648cb5:steps+=7;
r0=LD(u32,4,(120u+r3),6589621u);
r6=LD(u32,4,(16u+r0),6589624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589627u);r4=p;}
r1=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6589642u,6589637u);r4=p;pc=t;goto out;}
L648cca:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(237u+r3),6589645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648ce8;
L648cd6:steps+=2;
r0=r3;
{u32 t=6583680u,p=r4-4;ST(u32,4,p,6589661u,6589656u);r4=p;pc=t;goto out;}
L648cdd:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6589663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6589664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6589665u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6589668u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6589669u);r4+=12;goto out;}
L648ce8:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),6589672u)))<<0)&255u);
ST(u8,1,(237u+r3),((r0>>0)&255u),6589676u);
r0=LD(u32,4,(8u+r5),6589682u);
{u32 x=LD(u32,4,(24u+r0),6589685u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L648d00;
L648cfb:steps+=2;
r0=LD(u32,4,(4u+r0),6589691u);
goto L648d03;
L648d00:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L648d03:steps+=3;
{u32 x=7373372u,p=r4-4;ST(u32,4,p,x,6589699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589704u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6589710u,6589705u);r4=p;pc=t;goto out;}
L648d0e:steps+=5;
r1=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6589717u);
if(zf){if(steps>=X->end){pc=6589661u;goto out_flags;}goto L648cdd;}
L648d1b:steps+=10;
r0=LD(u32,4,(748u+r3),6589723u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(8u+r7),6589740u);
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648d3d;
L648d36:steps+=3;
r2=LD(u32,4,(12u+r7),6589750u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L648d41;
L648d3d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L648d5b;
L648d41:steps+=3;
r0=LD(u32,4,(8u+r7),6589761u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L648d4f;
L648d48:steps+=3;
r2=LD(u32,4,(12u+r7),6589768u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L648d58;
L648d4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6589780u,6589775u);r4=p;pc=t;goto out;}
L648d54:steps+=1;
r1=LD(u32,4,(28u+r4),6589780u);
L648d58:steps+=1;
r7=LD(u32,4,(8u+r7),6589784u);
L648d5b:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6589787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6589788u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6589789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6589791u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6589797u,6589792u);r4=p;pc=t;goto out;}
L648d65:steps+=3;
r0=LD(u32,4,(44u+r4),6589797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6589801u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6589807u,6589802u);r4=p;pc=t;goto out;}
L648d6f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=6583680u,p=r4-4;ST(u32,4,p,6589817u,6589812u);r4=p;pc=t;goto out;}
L648d79:steps+=7;
{u32 x=LD(u32,4,r4,6589817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6589818u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6589821u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6589824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6589825u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
