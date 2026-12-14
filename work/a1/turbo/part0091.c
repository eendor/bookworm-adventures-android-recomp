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
u32 a1_f5a1740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5904192u:goto L5a1740;
case 5904247u:goto L5a1777;
case 5904255u:goto L5a177f;
case 5904263u:goto L5a1787;
case 5904280u:goto L5a1798;
case 5904288u:goto L5a17a0;
case 5904298u:goto L5a17aa;
case 5904341u:goto L5a17d5;
case 5904377u:goto L5a17f9;
case 5904411u:goto L5a181b;
case 5904418u:goto L5a1822;
case 5904448u:goto L5a1840;
case 5904455u:goto L5a1847;
case 5904485u:goto L5a1865;
case 5904492u:goto L5a186c;
case 5904522u:goto L5a188a;
case 5904529u:goto L5a1891;
case 5904559u:goto L5a18af;
case 5904566u:goto L5a18b6;
case 5904621u:goto L5a18ed;
case 5904628u:goto L5a18f4;
case 5904648u:goto L5a1908;
case 5904687u:goto L5a192f;
case 5904694u:goto L5a1936;
case 5904743u:goto L5a1967;
case 5904750u:goto L5a196e;
case 5904799u:goto L5a199f;
case 5904806u:goto L5a19a6;
case 5904852u:goto L5a19d4;
case 5904859u:goto L5a19db;
case 5904899u:goto L5a1a03;
case 5904906u:goto L5a1a0a;
case 5904941u:goto L5a1a2d;
case 5904978u:goto L5a1a52;
case 5904985u:goto L5a1a59;
case 5905027u:goto L5a1a83;
case 5905034u:goto L5a1a8a;
case 5905072u:goto L5a1ab0;
case 5905079u:goto L5a1ab7;
case 5905121u:goto L5a1ae1;
case 5905128u:goto L5a1ae8;
case 5905166u:goto L5a1b0e;
case 5905173u:goto L5a1b15;
case 5905215u:goto L5a1b3f;
case 5905222u:goto L5a1b46;
case 5905254u:goto L5a1b66;
case 5905261u:goto L5a1b6d;
case 5905303u:goto L5a1b97;
case 5905310u:goto L5a1b9e;
case 5905354u:goto L5a1bca;
case 5905389u:goto L5a1bed;
case 5905398u:goto L5a1bf6;
case 5905405u:goto L5a1bfd;
case 5905426u:goto L5a1c12;
case 5905433u:goto L5a1c19;
case 5905457u:goto L5a1c31;
case 5905468u:goto L5a1c3c;
case 5905582u:goto L5a1cae;
case 5905636u:goto L5a1ce4;
case 5905643u:goto L5a1ceb;
case 5905683u:goto L5a1d13;
case 5905690u:goto L5a1d1a;
case 5905722u:goto L5a1d3a;
case 5905729u:goto L5a1d41;
case 5905761u:goto L5a1d61;
case 5905768u:goto L5a1d68;
case 5905815u:goto L5a1d97;
case 5905826u:goto L5a1da2;
case 5905872u:goto L5a1dd0;
case 5905884u:goto L5a1ddc;
case 5906106u:goto L5a1eba;
case 5906107u:goto L5a1ebb;
case 5906166u:goto L5a1ef6;
case 5906252u:goto L5a1f4c;
case 5906257u:goto L5a1f51;
case 5906263u:goto L5a1f57;
case 5906274u:goto L5a1f62;
case 5906374u:goto L5a1fc6;
case 5906428u:goto L5a1ffc;
case 5906435u:goto L5a2003;
case 5906478u:goto L5a202e;
case 5906485u:goto L5a2035;
case 5906517u:goto L5a2055;
case 5906524u:goto L5a205c;
case 5906556u:goto L5a207c;
case 5906563u:goto L5a2083;
case 5906610u:goto L5a20b2;
case 5906621u:goto L5a20bd;
case 5906667u:goto L5a20eb;
case 5906679u:goto L5a20f7;
case 5906901u:goto L5a21d5;
case 5906902u:goto L5a21d6;
case 5906961u:goto L5a2211;
case 5907051u:goto L5a226b;
case 5907072u:goto L5a2280;
case 5907108u:goto L5a22a4;
case 5907140u:goto L5a22c4;
case 5907147u:goto L5a22cb;
case 5907171u:goto L5a22e3;
case 5907187u:goto L5a22f3;
case 5907198u:goto L5a22fe;
case 5907313u:goto L5a2371;
case 5907367u:goto L5a23a7;
case 5907374u:goto L5a23ae;
case 5907414u:goto L5a23d6;
case 5907421u:goto L5a23dd;
case 5907453u:goto L5a23fd;
case 5907460u:goto L5a2404;
case 5907492u:goto L5a2424;
case 5907499u:goto L5a242b;
case 5907546u:goto L5a245a;
case 5907557u:goto L5a2465;
case 5907603u:goto L5a2493;
case 5907615u:goto L5a249f;
case 5907837u:goto L5a257d;
case 5907838u:goto L5a257e;
case 5907897u:goto L5a25b9;
case 5907983u:goto L5a260f;
case 5907990u:goto L5a2616;
case 5907996u:goto L5a261c;
case 5908007u:goto L5a2627;
case 5908121u:goto L5a2699;
case 5908175u:goto L5a26cf;
case 5908182u:goto L5a26d6;
case 5908222u:goto L5a26fe;
case 5908229u:goto L5a2705;
case 5908261u:goto L5a2725;
case 5908268u:goto L5a272c;
case 5908300u:goto L5a274c;
case 5908307u:goto L5a2753;
case 5908354u:goto L5a2782;
case 5908365u:goto L5a278d;
case 5908411u:goto L5a27bb;
case 5908423u:goto L5a27c7;
case 5908645u:goto L5a28a5;
case 5908646u:goto L5a28a6;
case 5908705u:goto L5a28e1;
case 5908791u:goto L5a2937;
default:goto out_flags;}
L5a1740:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5904192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5904204u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5904211u);r4=p;}
ST(u32,4,(36u+r4),r0,5904212u);
r0=LD(u32,4,(8u+r5),5904216u);
r2=LD(u32,4,(4u+r0),5904219u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5904222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904228u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(36u+r4),r1,5904234u);
ST(u32,4,(160u+r4),r7,5904238u);
if(((sf^of)|zf))goto L5a177f;
L5a1777:steps+=3;
r6=r1;
ST(u32,4,(36u+r4),r0,5904249u);
r1=r0;
L5a177f:steps+=3;
r0=LD(u32,4,(4u+r1),5904255u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5904258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a1798;
L5a1787:steps+=4;
ST(u32,4,(36u+r4),r7,5904263u);
ST(u32,4,(160u+r4),r1,5904267u);
r7=r1;
r1=LD(u32,4,(36u+r4),5904276u);
L5a1798:steps+=3;
r2=LD(u32,4,(4u+r6),5904280u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5904283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a17aa;
L5a17a0:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(36u+r4),r0,5904292u);
r1=r0;
L5a17aa:steps+=10;
r0=LD(u32,4,(4u+r6),5904298u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5904307u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5904324u);
ST(u32,4,(176u+r4),r7,5904328u);
if(zf)goto L5a2937;
L5a17d5:steps+=12;
r1=LD(u32,4,(4u+r1),5904341u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5904353u);
r1=LD(u32,4,(4u+r6),5904357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904364u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5904365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5904370u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5904377u,5904372u);r4=p;pc=t;goto out;}
L5a17f9:steps+=13;
r1=LD(u32,4,(0u+r6),5904377u);
r7=r0;
r0=LD(u32,4,(160u+r4),5904381u);
r0=LD(u32,4,(0u+r0),5904388u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904392u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904398u);r4=p;}
ST(u32,4,(140u+r4),r1,5904399u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904411u,5904406u);r4=p;pc=t;goto out;}
L5a181b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904418u,5904413u);r4=p;pc=t;goto out;}
L5a1822:steps+=10;
r1=LD(u32,4,(160u+r4),5904418u);
ST(u32,4,(184u+r4),r0,5904425u);
r0=LD(u32,4,(8u+r1),5904432u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5904435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904438u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904442u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904448u,5904443u);r4=p;pc=t;goto out;}
L5a1840:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904455u,5904450u);r4=p;pc=t;goto out;}
L5a1847:steps+=10;
r2=LD(u32,4,(160u+r4),5904455u);
ST(u32,4,(188u+r4),r0,5904462u);
r0=LD(u32,4,(12u+r2),5904469u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5904472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904475u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904479u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904485u,5904480u);r4=p;pc=t;goto out;}
L5a1865:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904492u,5904487u);r4=p;pc=t;goto out;}
L5a186c:steps+=10;
ST(u32,4,(196u+r4),r0,5904492u);
r0=LD(u32,4,(160u+r4),5904499u);
r0=LD(u32,4,(16u+r0),5904506u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5904509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904512u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904516u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904522u,5904517u);r4=p;pc=t;goto out;}
L5a188a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904529u,5904524u);r4=p;pc=t;goto out;}
L5a1891:steps+=10;
r1=LD(u32,4,(160u+r4),5904529u);
ST(u32,4,(180u+r4),r0,5904536u);
r0=LD(u32,4,(20u+r1),5904543u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5904546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904549u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904551u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904553u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904559u,5904554u);r4=p;pc=t;goto out;}
L5a18af:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904566u,5904561u);r4=p;pc=t;goto out;}
L5a18b6:steps+=18;
r2=LD(u32,4,(36u+r4),5904566u);
ST(u32,4,(192u+r4),r0,5904570u);
r0=LD(u32,4,(4u+r2),5904577u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5904580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(184u+r4),5904586u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904596u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5904597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904599u);r4=p;}
ST(u32,4,(64u+r4),r1,5904600u);
ST(u32,4,(68u+r4),r7,5904604u);
ST(u32,4,(96u+r4),r0,5904608u);
ST(u32,4,(100u+r4),r2,5904612u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904621u,5904616u);r4=p;pc=t;goto out;}
L5a18ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904628u,5904623u);r4=p;pc=t;goto out;}
L5a18f4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5904628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5904632u);
{u32 x=LD(u32,4,(0u+r1),5904636u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5904638u);
if(zf)goto L5a2937;
L5a1908:steps+=14;
r0=LD(u32,4,(12u+r4),5904648u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5904655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(84u+r4),5904661u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904665u);r4=p;}
r3=r0;
r0=LD(u32,4,(84u+r4),5904668u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904674u);r4=p;}
ST(u32,4,(164u+r4),r7,5904675u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904687u,5904682u);r4=p;pc=t;goto out;}
L5a192f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904694u,5904689u);r4=p;pc=t;goto out;}
L5a1936:steps+=13;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5904694u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5904698u);
ST(u32,4,(28u+r4),r0,5904701u);
r0=LD(u32,4,(188u+r4),5904705u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904713u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904716u);r4=p;}
ST(u32,4,(152u+r4),r0,5904717u);
ST(u32,4,(156u+r4),r2,5904724u);
ST(u32,4,(128u+r4),r1,5904731u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904743u,5904738u);r4=p;pc=t;goto out;}
L5a1967:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904750u,5904745u);r4=p;pc=t;goto out;}
L5a196e:steps+=13;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5904750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5904754u);
ST(u32,4,(60u+r4),r0,5904757u);
r0=LD(u32,4,(196u+r4),5904761u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904772u);r4=p;}
ST(u32,4,(144u+r4),r0,5904773u);
ST(u32,4,(148u+r4),r2,5904780u);
ST(u32,4,(136u+r4),r1,5904787u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904799u,5904794u);r4=p;pc=t;goto out;}
L5a199f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904806u,5904801u);r4=p;pc=t;goto out;}
L5a19a6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5904806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5904810u);
ST(u32,4,(64u+r4),r0,5904813u);
r0=LD(u32,4,(180u+r4),5904817u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904828u);r4=p;}
ST(u32,4,(216u+r4),r0,5904829u);
ST(u32,4,(220u+r4),r2,5904836u);
ST(u32,4,(32u+r4),r1,5904843u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904852u,5904847u);r4=p;pc=t;goto out;}
L5a19d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904859u,5904854u);r4=p;pc=t;goto out;}
L5a19db:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5904859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5904863u);
ST(u32,4,(68u+r4),r0,5904866u);
r0=LD(u32,4,(192u+r4),5904870u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5904878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5904879u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904881u);r4=p;}
ST(u32,4,(112u+r4),r0,5904882u);
ST(u32,4,(116u+r4),r2,5904886u);
ST(u32,4,(60u+r4),r6,5904890u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904899u,5904894u);r4=p;pc=t;goto out;}
L5a1a03:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904906u,5904901u);r4=p;pc=t;goto out;}
L5a1a0a:steps+=12;
r2=LD(u32,4,(36u+r4),5904906u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5904912u);
r0=LD(u32,4,(0u+r2),5904916u);
ST(u32,4,(116u+r4),r0,5904918u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5904922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904928u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5904929u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5904934u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5904941u,5904936u);r4=p;pc=t;goto out;}
L5a1a2d:steps+=11;
r1=LD(u32,4,(48u+r4),5904941u);
r7=r0;
r0=LD(u32,4,(52u+r4),5904947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904951u);r4=p;}
r0=LD(u32,4,(140u+r4),5904952u);
ST(u32,4,(88u+r4),r2,5904959u);
r2=LD(u32,4,(144u+r4),5904963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5904970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5904971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5904972u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5904978u,5904973u);r4=p;pc=t;goto out;}
L5a1a52:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5904985u,5904980u);r4=p;pc=t;goto out;}
L5a1a59:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5904987u);
r1=r0;
r0=LD(u32,4,(8u+r2),5904993u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(112u+r4),5905003u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5905014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5905019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5905020u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905021u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905027u,5905022u);r4=p;pc=t;goto out;}
L5a1a83:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905034u,5905029u);r4=p;pc=t;goto out;}
L5a1a8a:steps+=10;
r1=LD(u32,4,(48u+r4),5905034u);
r2=LD(u32,4,(132u+r4),5905038u);
ST(u32,4,(164u+r4),r0,5905045u);
r0=LD(u32,4,(52u+r4),5905052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905056u);r4=p;}
r0=LD(u32,4,(132u+r4),5905057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905066u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905072u,5905067u);r4=p;pc=t;goto out;}
L5a1ab0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905079u,5905074u);r4=p;pc=t;goto out;}
L5a1ab7:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5905081u);
r1=r0;
r0=LD(u32,4,(12u+r2),5905087u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5905097u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5905108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5905113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5905114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905115u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905121u,5905116u);r4=p;pc=t;goto out;}
L5a1ae1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905128u,5905123u);r4=p;pc=t;goto out;}
L5a1ae8:steps+=10;
ST(u32,4,(168u+r4),r0,5905128u);
r0=LD(u32,4,(52u+r4),5905135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905139u);r4=p;}
r1=LD(u32,4,(52u+r4),5905140u);
r2=LD(u32,4,(208u+r4),5905144u);
r0=LD(u32,4,(204u+r4),5905151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905158u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905160u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905166u,5905161u);r4=p;pc=t;goto out;}
L5a1b0e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905173u,5905168u);r4=p;pc=t;goto out;}
L5a1b15:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5905175u);
r1=r0;
r0=LD(u32,4,(16u+r2),5905181u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5905191u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5905202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5905207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5905208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905209u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905215u,5905210u);r4=p;pc=t;goto out;}
L5a1b3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905222u,5905217u);r4=p;pc=t;goto out;}
L5a1b46:steps+=10;
r1=LD(u32,4,(48u+r4),5905222u);
r2=LD(u32,4,(100u+r4),5905226u);
ST(u32,4,(172u+r4),r0,5905230u);
r0=LD(u32,4,(52u+r4),5905237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905241u);r4=p;}
r0=LD(u32,4,(100u+r4),5905242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905246u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905248u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905254u,5905249u);r4=p;pc=t;goto out;}
L5a1b66:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905261u,5905256u);r4=p;pc=t;goto out;}
L5a1b6d:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5905263u);
r1=r0;
r0=LD(u32,4,(20u+r2),5905269u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5905279u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5905290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5905295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5905296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905297u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905303u,5905298u);r4=p;pc=t;goto out;}
L5a1b97:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905310u,5905305u);r4=p;pc=t;goto out;}
L5a1b9e:steps+=11;
r1=LD(u32,4,(12u+r4),5905310u);
r2=LD(u32,4,(12u+r5),5905314u);
ST(u32,4,(156u+r4),r0,5905317u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5905326u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5905334u);
r0=LD(u32,4,(88u+r4),5905338u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5905344u);
if(zf)goto L5a226b;
L5a1bca:steps+=12;
r0=LD(u32,4,(116u+r4),5905354u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5905358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5905362u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905367u);r4=p;}
r7=r2;
r2=LD(u32,4,(52u+r4),5905370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905374u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5905375u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5905380u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5905389u,5905384u);r4=p;pc=t;goto out;}
L5a1bed:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5905391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5905392u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905398u,5905393u);r4=p;pc=t;goto out;}
L5a1bf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905405u,5905400u);r4=p;pc=t;goto out;}
L5a1bfd:steps+=8;
r1=LD(u32,4,(148u+r4),5905405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905412u);r4=p;}
ST(u32,4,(36u+r4),r0,5905413u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5905418u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905420u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905426u,5905421u);r4=p;pc=t;goto out;}
L5a1c12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905433u,5905428u);r4=p;pc=t;goto out;}
L5a1c19:steps+=7;
r2=LD(u32,4,(36u+r4),5905433u);
r1=r0;
r0=LD(u32,4,(0u+r2),5905439u);
r2=LD(u32,4,(92u+r4),5905441u);
{u32 x=r1,y=(LD(u32,4,(124u+r4),5905445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a1f51;
L5a1c31:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5905457u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a226b;
L5a1c3c:steps+=24;
r0=LD(u32,4,(164u+r4),5905468u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5905476u);
r0=LD(u32,4,(168u+r4),5905483u);
ST(u32,4,(132u+r4),r2,5905490u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5905498u);
r0=LD(u32,4,(172u+r4),5905505u);
ST(u32,4,(140u+r4),r2,5905512u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5905520u);
r0=LD(u32,4,(156u+r4),5905524u);
ST(u32,4,(84u+r4),r2,5905531u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5905536u);
r0=LD(u32,4,(40u+r4),5905540u);
ST(u32,4,(52u+r4),r2,5905544u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5905555u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5905570u);
ST(u32,4,(112u+r4),r1,5905574u);
ST(u32,4,(120u+r4),r0,5905578u);
L5a1cae:steps+=15;
r7=LD(u32,4,(120u+r4),5905582u);
r1=LD(u32,4,(132u+r4),5905586u);
{u32 x=LD(u32,4,(24u+r4),5905593u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5905593u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5905606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905611u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5905614u);r4=p;}
ST(u32,4,(156u+r4),r2,5905615u);
r2=LD(u32,4,(136u+r4),5905622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905630u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905636u,5905631u);r4=p;pc=t;goto out;}
L5a1ce4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905643u,5905638u);r4=p;pc=t;goto out;}
L5a1ceb:steps+=11;
r1=LD(u32,4,(140u+r4),5905643u);
r2=LD(u32,4,(136u+r4),5905650u);
r6=r0;
r0=LD(u32,4,(148u+r4),5905659u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5905666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5905671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905673u);r4=p;}
ST(u32,4,(36u+r4),r6,5905674u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905683u,5905678u);r4=p;pc=t;goto out;}
L5a1d13:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905690u,5905685u);r4=p;pc=t;goto out;}
L5a1d1a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5905690u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5905694u);
r2=LD(u32,4,(80u+r4),5905698u);
ST(u32,4,(96u+r4),r0,5905702u);
r0=LD(u32,4,(148u+r4),5905706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905713u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5905714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905716u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905722u,5905717u);r4=p;pc=t;goto out;}
L5a1d3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905729u,5905724u);r4=p;pc=t;goto out;}
L5a1d41:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5905729u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5905733u);
r2=LD(u32,4,(48u+r4),5905737u);
ST(u32,4,(12u+r4),r0,5905741u);
r0=LD(u32,4,(148u+r4),5905745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5905752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5905753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5905754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5905755u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5905761u,5905756u);r4=p;pc=t;goto out;}
L5a1d61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5905768u,5905763u);r4=p;pc=t;goto out;}
L5a1d68:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5905768u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5905772u);
r1=LD(u32,4,(72u+r4),5905776u);
ST(u32,4,(16u+r4),r0,5905780u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(108u+r4),r0,5905805u);
if(((sf^of)|zf))goto L5a1ef6;
L5a1d97:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a1dd0;
L5a1da2:steps+=12;
r1=LD(u32,4,(12u+r4),5905826u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5905832u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5905844u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5905865u);
goto L5a1ebb;
L5a1dd0:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a1eba;
L5a1ddc:steps+=64;
r7=LD(u32,4,(0u+r0),5905884u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5905889u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5905926u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(116u+r4),r2,5905943u);
r2=LD(u32,4,(16u+r4),5905947u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5905967u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5905967u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5905969u);
ST(u32,4,(44u+r4),r1,5905973u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5905980u);
r2=LD(u32,4,(12u+r4),5905982u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5906002u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5906013u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5906028u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5906028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5906042u);
r0=LD(u32,4,(0u+r0),5906046u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5906064u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5906071u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5906075u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5906075u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5906077u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5906096u);
ST(u32,4,(0u+r2),r1,5906100u);
r0=r2;
goto L5a1ebb;
L5a1eba:steps+=1;

L5a1ebb:steps+=12;
r1=LD(u32,4,(168u+r4),5906107u);
{u32 x=LD(u32,4,(96u+r4),5906114u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5906114u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5906118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5906125u);
r1=LD(u32,4,(156u+r4),5906132u);
{u32 x=LD(u32,4,(12u+r4),5906139u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5906139u);}
{u32 x=LD(u32,4,(16u+r4),5906143u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5906143u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5906152u);
ST(u32,4,(20u+r4),r6,5906156u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5905815u;goto out_flags;}goto L5a1d97;}
L5a1ef6:steps+=17;
r0=LD(u32,4,(184u+r4),5906166u);
{u32 x=LD(u32,4,(28u+r4),5906173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5906173u);}
{u32 x=LD(u32,4,(120u+r4),5906177u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5906177u);}
r2=LD(u32,4,(32u+r4),5906181u);
r0=LD(u32,4,(124u+r4),5906185u);
r1=LD(u32,4,(188u+r4),5906189u);
{u32 x=LD(u32,4,(112u+r4),5906196u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5906196u);}
{u32 x=LD(u32,4,(72u+r4),5906200u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5906200u);}
{u32 x=LD(u32,4,(60u+r4),5906204u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5906204u);}
r2=LD(u32,4,(196u+r4),5906208u);
r0=LD(u32,4,(180u+r4),5906215u);
r1=LD(u32,4,(192u+r4),5906222u);
{u32 x=LD(u32,4,(64u+r4),5906229u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5906229u);}
{u32 x=LD(u32,4,(68u+r4),5906233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5906233u);}
{u32 x=LD(u32,4,(76u+r4),5906237u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5906237u);}
{u32 x=LD(u32,4,(24u+r4),5906241u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5905582u;goto out_flags;}goto L5a1cae;}
L5a1f4c:steps+=1;
goto L5a226b;
L5a1f51:steps+=1;
if(((sf^of)|zf))goto L5a226b;
L5a1f57:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5906263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a226b;
L5a1f62:steps+=21;
r0=LD(u32,4,(164u+r4),5906274u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5906282u);
r0=LD(u32,4,(168u+r4),5906289u);
ST(u32,4,(132u+r4),r2,5906296u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5906304u);
r0=LD(u32,4,(172u+r4),5906311u);
ST(u32,4,(140u+r4),r2,5906318u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5906326u);
r0=LD(u32,4,(156u+r4),5906330u);
ST(u32,4,(84u+r4),r2,5906337u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5906342u);
r2=LD(u32,4,(28u+r4),5906346u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5906362u);
ST(u32,4,(112u+r4),r2,5906366u);
ST(u32,4,(120u+r4),r1,5906370u);
L5a1fc6:steps+=15;
r7=LD(u32,4,(120u+r4),5906374u);
r1=LD(u32,4,(128u+r4),5906378u);
{u32 x=LD(u32,4,(24u+r4),5906385u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5906385u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5906398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5906403u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5906406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5906413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5906414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5906415u);r4=p;}
ST(u32,4,(164u+r4),r2,5906416u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5906428u,5906423u);r4=p;pc=t;goto out;}
L5a1ffc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5906435u,5906430u);r4=p;pc=t;goto out;}
L5a2003:steps+=11;
r2=LD(u32,4,(148u+r4),5906435u);
r1=LD(u32,4,(136u+r4),5906442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5906449u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5906452u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5906459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5906463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5906464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5906465u);r4=p;}
ST(u32,4,(132u+r4),r6,5906466u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5906478u,5906473u);r4=p;pc=t;goto out;}
L5a202e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5906485u,5906480u);r4=p;pc=t;goto out;}
L5a2035:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5906485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5906489u);
r1=LD(u32,4,(80u+r4),5906496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5906500u);r4=p;}
ST(u32,4,(20u+r4),r0,5906501u);
r0=LD(u32,4,(88u+r4),5906505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5906509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5906510u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5906511u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5906517u,5906512u);r4=p;pc=t;goto out;}
L5a2055:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5906524u,5906519u);r4=p;pc=t;goto out;}
L5a205c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5906524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5906528u);
r1=LD(u32,4,(48u+r4),5906535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5906539u);r4=p;}
ST(u32,4,(16u+r4),r0,5906540u);
r0=LD(u32,4,(56u+r4),5906544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5906548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5906549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5906550u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5906556u,5906551u);r4=p;pc=t;goto out;}
L5a207c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5906563u,5906558u);r4=p;pc=t;goto out;}
L5a2083:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5906563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5906567u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r0,5906577u);
r0=LD(u32,4,(72u+r4),5906581u);
r2=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
ST(u32,4,(108u+r4),r0,5906600u);
if(((sf^of)|zf))goto L5a2211;
L5a20b2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a20eb;
L5a20bd:steps+=12;
r2=LD(u32,4,(12u+r4),5906621u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(98u+r4),5906627u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5906639u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5906660u);
goto L5a21d6;
L5a20eb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a21d5;
L5a20f7:steps+=64;
r7=LD(u32,4,(0u+r0),5906679u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5906684u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5906721u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r2,5906738u);
r2=LD(u32,4,(96u+r4),5906742u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5906762u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5906762u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5906764u);
ST(u32,4,(44u+r4),r1,5906768u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5906775u);
r2=LD(u32,4,(12u+r4),5906777u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5906797u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5906808u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5906823u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5906823u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5906837u);
r0=LD(u32,4,(0u+r0),5906841u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5906859u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5906866u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5906870u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5906870u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5906872u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(116u+r4),5906891u);
ST(u32,4,(0u+r2),r1,5906895u);
r0=r2;
goto L5a21d6;
L5a21d5:steps+=1;

L5a21d6:steps+=12;
r1=LD(u32,4,(168u+r4),5906902u);
{u32 x=LD(u32,4,(16u+r4),5906909u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5906909u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5906913u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5906920u);
r1=LD(u32,4,(156u+r4),5906927u);
{u32 x=LD(u32,4,(12u+r4),5906934u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5906934u);}
{u32 x=LD(u32,4,(96u+r4),5906938u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5906938u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5906947u);
ST(u32,4,(116u+r4),r6,5906951u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5906610u;goto out_flags;}goto L5a20b2;}
L5a2211:steps+=19;
r0=LD(u32,4,(184u+r4),5906961u);
{u32 x=LD(u32,4,(28u+r4),5906968u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5906968u);}
{u32 x=LD(u32,4,(112u+r4),5906972u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5906972u);}
r0=LD(u32,4,(40u+r4),5906976u);
r2=LD(u32,4,(32u+r4),5906980u);
{u32 x=LD(u32,4,(120u+r4),5906984u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5906984u);}
r1=LD(u32,4,(196u+r4),5906988u);
r2=LD(u32,4,(180u+r4),5906995u);
{u32 x=LD(u32,4,(64u+r4),5907002u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5907002u);}
{u32 x=LD(u32,4,(68u+r4),5907006u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5907006u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5907014u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5907014u);}
r0=LD(u32,4,(188u+r4),5907018u);
{u32 x=LD(u32,4,(60u+r4),5907025u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5907025u);}
r0=LD(u32,4,(192u+r4),5907029u);
{u32 x=LD(u32,4,(76u+r4),5907036u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5907036u);}
{u32 x=LD(u32,4,(24u+r4),5907040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5906374u;goto out_flags;}goto L5a1fc6;}
L5a226b:steps+=4;
r0=LD(u32,4,(176u+r4),5907051u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5907058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5907062u);
if(zf)goto L5a2937;
L5a2280:steps+=12;
r0=LD(u32,4,(36u+r4),5907072u);
r7=LD(u32,4,(4u+r0),5907076u);
r6=LD(u32,4,(0u+r0),5907079u);
r3=LD(u32,4,(160u+r4),5907081u);
r0=LD(u32,4,(4u+r3),5907088u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907095u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5907096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5907101u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5907108u,5907103u);r4=p;pc=t;goto out;}
L5a22a4:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(176u+r4),r0,5907112u);
r0=LD(u32,4,(0u+r3),5907119u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907125u);r4=p;}
r0=LD(u32,4,(184u+r4),5907126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907134u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5907140u,5907135u);r4=p;pc=t;goto out;}
L5a22c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907147u,5907142u);r4=p;pc=t;goto out;}
L5a22cb:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5907149u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5907158u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5907158u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(116u+r4),r1,5907160u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907171u,5907166u);r4=p;pc=t;goto out;}
L5a22e3:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5907173u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a2616;
L5a22f3:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5907187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2937;
L5a22fe:steps+=24;
r0=LD(u32,4,(164u+r4),5907198u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5907206u);
r0=LD(u32,4,(168u+r4),5907213u);
ST(u32,4,(132u+r4),r2,5907220u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5907228u);
r0=LD(u32,4,(172u+r4),5907235u);
ST(u32,4,(140u+r4),r2,5907242u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5907250u);
r0=LD(u32,4,(156u+r4),5907254u);
ST(u32,4,(84u+r4),r2,5907261u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5907272u);
r1=LD(u32,4,(28u+r4),5907276u);
ST(u32,4,(52u+r4),r2,5907280u);
r2=LD(u32,4,(40u+r4),5907284u);
ST(u32,4,(48u+r4),r0,5907288u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r0,5907305u);
ST(u32,4,(92u+r4),r1,5907309u);
L5a2371:steps+=15;
r7=LD(u32,4,(92u+r4),5907313u);
{u32 x=LD(u32,4,(24u+r4),5907317u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5907317u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5907330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907335u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5907338u);
ST(u32,4,(152u+r4),r2,5907345u);
r2=LD(u32,4,(136u+r4),5907352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907361u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5907367u,5907362u);r4=p;pc=t;goto out;}
L5a23a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907374u,5907369u);r4=p;pc=t;goto out;}
L5a23ae:steps+=11;
r1=LD(u32,4,(148u+r4),5907374u);
r2=LD(u32,4,(140u+r4),5907381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907388u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5907391u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5907398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907404u);r4=p;}
ST(u32,4,(60u+r4),r6,5907405u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5907414u,5907409u);r4=p;pc=t;goto out;}
L5a23d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907421u,5907416u);r4=p;pc=t;goto out;}
L5a23dd:steps+=10;
r1=LD(u32,4,(148u+r4),5907421u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5907428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5907432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907437u);r4=p;}
ST(u32,4,(20u+r4),r0,5907438u);
r0=LD(u32,4,(88u+r4),5907442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907447u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5907453u,5907448u);r4=p;pc=t;goto out;}
L5a23fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907460u,5907455u);r4=p;pc=t;goto out;}
L5a2404:steps+=10;
r1=LD(u32,4,(148u+r4),5907460u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5907467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5907471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5907475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5907476u);r4=p;}
ST(u32,4,(104u+r4),r0,5907477u);
r0=LD(u32,4,(56u+r4),5907481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5907485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5907486u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5907492u,5907487u);r4=p;pc=t;goto out;}
L5a2424:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5907499u,5907494u);r4=p;pc=t;goto out;}
L5a242b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5907499u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5907503u);
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r0,5907512u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(88u+r4),5907519u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5907536u);
if(((sf^of)|zf))goto L5a25b9;
L5a245a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a2493;
L5a2465:steps+=12;
r7=LD(u32,4,(96u+r4),5907557u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5907563u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5907575u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5907596u);
goto L5a257e;
L5a2493:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a257d;
L5a249f:steps+=64;
r0=LD(u32,4,(0u+r0),5907615u);
r7=r0;
ST(u32,4,(176u+r4),r0,5907619u);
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
r0=LD(u8,1,(176u+r4),5907659u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5907676u);
r2=LD(u32,4,(40u+r4),5907680u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5907700u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5907700u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5907702u);
ST(u32,4,(20u+r4),r3,5907706u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5907716u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5907730u);
r0=LD(u32,4,(0u+r0),5907734u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5907752u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5907761u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5907761u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5907775u);
r0=LD(u32,4,(0u+r0),5907779u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5907797u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5907804u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5907808u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5907808u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5907823u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5907829u);
ST(u32,4,(0u+r0),r3,5907833u);
goto L5a257e;
L5a257d:steps+=1;

L5a257e:steps+=12;
r2=LD(u32,4,(168u+r4),5907838u);
{u32 x=LD(u32,4,(12u+r4),5907845u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5907845u);}
r2=LD(u32,4,(172u+r4),5907849u);
{u32 x=LD(u32,4,(96u+r4),5907856u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5907856u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5907860u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5907867u);
{u32 x=LD(u32,4,(40u+r4),5907874u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5907874u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5907883u);
ST(u32,4,(44u+r4),r6,5907887u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5907546u;goto out_flags;}goto L5a245a;}
L5a25b9:steps+=17;
r0=LD(u32,4,(184u+r4),5907897u);
{u32 x=LD(u32,4,(28u+r4),5907904u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5907904u);}
{u32 x=LD(u32,4,(92u+r4),5907908u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5907908u);}
r0=LD(u32,4,(116u+r4),5907912u);
r1=LD(u32,4,(124u+r4),5907916u);
r2=LD(u32,4,(188u+r4),5907920u);
{u32 x=LD(u32,4,(88u+r4),5907927u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5907927u);}
{u32 x=LD(u32,4,(72u+r4),5907931u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5907931u);}
{u32 x=LD(u32,4,(60u+r4),5907935u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5907935u);}
r0=LD(u32,4,(196u+r4),5907939u);
r1=LD(u32,4,(180u+r4),5907946u);
r2=LD(u32,4,(192u+r4),5907953u);
{u32 x=LD(u32,4,(64u+r4),5907960u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5907960u);}
{u32 x=LD(u32,4,(68u+r4),5907964u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5907964u);}
{u32 x=LD(u32,4,(76u+r4),5907968u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5907968u);}
{u32 x=LD(u32,4,(24u+r4),5907972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5907313u;goto out_flags;}goto L5a2371;}
L5a260f:steps+=6;
{u32 x=LD(u32,4,r4,5907983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5907984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5907985u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5907988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5907989u);r4+=4;goto out;}
L5a2616:steps+=1;
if(((sf^of)|zf))goto L5a2937;
L5a261c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5907996u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2937;
L5a2627:steps+=24;
r0=LD(u32,4,(164u+r4),5908007u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5908015u);
r0=LD(u32,4,(168u+r4),5908022u);
ST(u32,4,(132u+r4),r2,5908029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5908037u);
r0=LD(u32,4,(172u+r4),5908044u);
ST(u32,4,(140u+r4),r2,5908051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5908059u);
r0=LD(u32,4,(156u+r4),5908063u);
ST(u32,4,(84u+r4),r2,5908070u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5908075u);
r0=LD(u32,4,(40u+r4),5908079u);
ST(u32,4,(52u+r4),r2,5908083u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5908094u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r2,5908109u);
ST(u32,4,(92u+r4),r0,5908113u);
ST(u32,4,(88u+r4),r1,5908117u);
L5a2699:steps+=15;
r7=LD(u32,4,(88u+r4),5908121u);
r1=LD(u32,4,(132u+r4),5908125u);
{u32 x=LD(u32,4,(24u+r4),5908132u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5908132u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5908145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908150u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908153u);r4=p;}
ST(u32,4,(156u+r4),r2,5908154u);
r2=LD(u32,4,(136u+r4),5908161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908169u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5908175u,5908170u);r4=p;pc=t;goto out;}
L5a26cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5908182u,5908177u);r4=p;pc=t;goto out;}
L5a26d6:steps+=11;
r1=LD(u32,4,(140u+r4),5908182u);
r2=LD(u32,4,(136u+r4),5908189u);
r6=r0;
r0=LD(u32,4,(148u+r4),5908198u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5908205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908209u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908212u);r4=p;}
ST(u32,4,(60u+r4),r6,5908213u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5908222u,5908217u);r4=p;pc=t;goto out;}
L5a26fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5908229u,5908224u);r4=p;pc=t;goto out;}
L5a2705:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5908229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5908233u);
r2=LD(u32,4,(80u+r4),5908237u);
ST(u32,4,(12u+r4),r0,5908241u);
r0=LD(u32,4,(148u+r4),5908245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908255u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5908261u,5908256u);r4=p;pc=t;goto out;}
L5a2725:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5908268u,5908263u);r4=p;pc=t;goto out;}
L5a272c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5908268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5908272u);
r2=LD(u32,4,(48u+r4),5908276u);
ST(u32,4,(96u+r4),r0,5908280u);
r0=LD(u32,4,(148u+r4),5908284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5908291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5908293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5908294u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5908300u,5908295u);r4=p;pc=t;goto out;}
L5a274c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5908307u,5908302u);r4=p;pc=t;goto out;}
L5a2753:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5908307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5908311u);
ST(u32,4,(40u+r4),r0,5908315u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(92u+r4),5908327u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5908344u);
if(((sf^of)|zf))goto L5a28e1;
L5a2782:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a27bb;
L5a278d:steps+=12;
r7=LD(u32,4,(96u+r4),5908365u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5908371u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5908383u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5908404u);
goto L5a28a6;
L5a27bb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a28a5;
L5a27c7:steps+=64;
r0=LD(u32,4,(0u+r0),5908423u);
r7=r0;
ST(u32,4,(176u+r4),r0,5908427u);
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
r0=LD(u8,1,(176u+r4),5908467u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5908484u);
r2=LD(u32,4,(40u+r4),5908488u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5908508u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5908508u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5908510u);
ST(u32,4,(20u+r4),r3,5908514u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5908524u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5908538u);
r0=LD(u32,4,(0u+r0),5908542u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5908560u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5908569u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5908569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5908583u);
r0=LD(u32,4,(0u+r0),5908587u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5908605u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5908612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5908616u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5908616u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5908631u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5908637u);
ST(u32,4,(0u+r0),r3,5908641u);
goto L5a28a6;
L5a28a5:steps+=1;

L5a28a6:steps+=12;
r2=LD(u32,4,(168u+r4),5908646u);
{u32 x=LD(u32,4,(12u+r4),5908653u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5908653u);}
r2=LD(u32,4,(172u+r4),5908657u);
{u32 x=LD(u32,4,(96u+r4),5908664u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5908664u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5908668u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5908675u);
{u32 x=LD(u32,4,(40u+r4),5908682u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5908682u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5908691u);
ST(u32,4,(44u+r4),r6,5908695u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5908354u;goto out_flags;}goto L5a2782;}
L5a28e1:steps+=17;
r0=LD(u32,4,(184u+r4),5908705u);
{u32 x=LD(u32,4,(28u+r4),5908712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5908712u);}
{u32 x=LD(u32,4,(92u+r4),5908716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5908716u);}
r0=LD(u32,4,(116u+r4),5908720u);
r1=LD(u32,4,(124u+r4),5908724u);
r2=LD(u32,4,(188u+r4),5908728u);
{u32 x=LD(u32,4,(88u+r4),5908735u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5908735u);}
{u32 x=LD(u32,4,(72u+r4),5908739u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5908739u);}
{u32 x=LD(u32,4,(60u+r4),5908743u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5908743u);}
r0=LD(u32,4,(196u+r4),5908747u);
r1=LD(u32,4,(180u+r4),5908754u);
r2=LD(u32,4,(192u+r4),5908761u);
{u32 x=LD(u32,4,(64u+r4),5908768u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5908768u);}
{u32 x=LD(u32,4,(68u+r4),5908772u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5908772u);}
{u32 x=LD(u32,4,(76u+r4),5908776u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5908776u);}
{u32 x=LD(u32,4,(24u+r4),5908780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5908121u;goto out_flags;}goto L5a2699;}
L5a2937:steps+=6;
{u32 x=LD(u32,4,r4,5908791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5908792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5908793u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5908796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5908797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a2940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5908800u:goto L5a2940;
case 5908855u:goto L5a2977;
case 5908863u:goto L5a297f;
case 5908871u:goto L5a2987;
case 5908888u:goto L5a2998;
case 5908896u:goto L5a29a0;
case 5908906u:goto L5a29aa;
case 5909118u:goto L5a2a7e;
case 5909151u:goto L5a2a9f;
case 5909185u:goto L5a2ac1;
case 5909192u:goto L5a2ac8;
case 5909229u:goto L5a2aed;
case 5909236u:goto L5a2af4;
case 5909273u:goto L5a2b19;
case 5909280u:goto L5a2b20;
case 5909317u:goto L5a2b45;
case 5909324u:goto L5a2b4c;
case 5909358u:goto L5a2b6e;
case 5909365u:goto L5a2b75;
case 5909421u:goto L5a2bad;
case 5909428u:goto L5a2bb4;
case 5909446u:goto L5a2bc6;
case 5909487u:goto L5a2bef;
case 5909494u:goto L5a2bf6;
case 5909539u:goto L5a2c23;
case 5909546u:goto L5a2c2a;
case 5909589u:goto L5a2c55;
case 5909596u:goto L5a2c5c;
case 5909639u:goto L5a2c87;
case 5909646u:goto L5a2c8e;
case 5909689u:goto L5a2cb9;
case 5909696u:goto L5a2cc0;
case 5909725u:goto L5a2cdd;
case 5909764u:goto L5a2d04;
case 5909771u:goto L5a2d0b;
case 5909813u:goto L5a2d35;
case 5909820u:goto L5a2d3c;
case 5909858u:goto L5a2d62;
case 5909865u:goto L5a2d69;
case 5909907u:goto L5a2d93;
case 5909914u:goto L5a2d9a;
case 5909952u:goto L5a2dc0;
case 5909959u:goto L5a2dc7;
case 5910001u:goto L5a2df1;
case 5910008u:goto L5a2df8;
case 5910046u:goto L5a2e1e;
case 5910053u:goto L5a2e25;
case 5910095u:goto L5a2e4f;
case 5910102u:goto L5a2e56;
case 5910146u:goto L5a2e82;
case 5910179u:goto L5a2ea3;
case 5910188u:goto L5a2eac;
case 5910195u:goto L5a2eb3;
case 5910217u:goto L5a2ec9;
case 5910224u:goto L5a2ed0;
case 5910248u:goto L5a2ee8;
case 5910259u:goto L5a2ef3;
case 5910368u:goto L5a2f60;
case 5910420u:goto L5a2f94;
case 5910427u:goto L5a2f9b;
case 5910461u:goto L5a2fbd;
case 5910468u:goto L5a2fc4;
case 5910500u:goto L5a2fe4;
case 5910507u:goto L5a2feb;
case 5910539u:goto L5a300b;
case 5910546u:goto L5a3012;
case 5910596u:goto L5a3044;
case 5910607u:goto L5a304f;
case 5910653u:goto L5a307d;
case 5910665u:goto L5a3089;
case 5910896u:goto L5a3170;
case 5910897u:goto L5a3171;
case 5910956u:goto L5a31ac;
case 5911049u:goto L5a3209;
case 5911054u:goto L5a320e;
case 5911060u:goto L5a3214;
case 5911071u:goto L5a321f;
case 5911164u:goto L5a327c;
case 5911218u:goto L5a32b2;
case 5911225u:goto L5a32b9;
case 5911259u:goto L5a32db;
case 5911266u:goto L5a32e2;
case 5911298u:goto L5a3302;
case 5911305u:goto L5a3309;
case 5911337u:goto L5a3329;
case 5911344u:goto L5a3330;
case 5911394u:goto L5a3362;
case 5911405u:goto L5a336d;
case 5911451u:goto L5a339b;
case 5911463u:goto L5a33a7;
case 5911694u:goto L5a348e;
case 5911695u:goto L5a348f;
case 5911754u:goto L5a34ca;
case 5911847u:goto L5a3527;
case 5911851u:goto L5a352b;
case 5911855u:goto L5a352f;
case 5911876u:goto L5a3544;
case 5911915u:goto L5a356b;
case 5911947u:goto L5a358b;
case 5911954u:goto L5a3592;
case 5911983u:goto L5a35af;
case 5911999u:goto L5a35bf;
case 5912010u:goto L5a35ca;
case 5912128u:goto L5a3640;
case 5912132u:goto L5a3644;
case 5912184u:goto L5a3678;
case 5912191u:goto L5a367f;
case 5912228u:goto L5a36a4;
case 5912235u:goto L5a36ab;
case 5912267u:goto L5a36cb;
case 5912274u:goto L5a36d2;
case 5912306u:goto L5a36f2;
case 5912313u:goto L5a36f9;
case 5912360u:goto L5a3728;
case 5912371u:goto L5a3733;
case 5912417u:goto L5a3761;
case 5912429u:goto L5a376d;
case 5912654u:goto L5a384e;
case 5912655u:goto L5a384f;
case 5912717u:goto L5a388d;
case 5912803u:goto L5a38e3;
case 5912810u:goto L5a38ea;
case 5912816u:goto L5a38f0;
case 5912827u:goto L5a38fb;
case 5912944u:goto L5a3970;
case 5912948u:goto L5a3974;
case 5913000u:goto L5a39a8;
case 5913007u:goto L5a39af;
case 5913044u:goto L5a39d4;
case 5913051u:goto L5a39db;
case 5913083u:goto L5a39fb;
case 5913090u:goto L5a3a02;
case 5913122u:goto L5a3a22;
case 5913129u:goto L5a3a29;
case 5913176u:goto L5a3a58;
case 5913187u:goto L5a3a63;
case 5913233u:goto L5a3a91;
case 5913245u:goto L5a3a9d;
case 5913470u:goto L5a3b7e;
case 5913471u:goto L5a3b7f;
case 5913533u:goto L5a3bbd;
case 5913619u:goto L5a3c13;
default:goto out_flags;}
L5a2940:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5908800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5908812u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5908815u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5908819u);r4=p;}
ST(u32,4,(48u+r4),r0,5908820u);
r0=LD(u32,4,(8u+r5),5908824u);
r1=LD(u32,4,(4u+r0),5908827u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5908830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5908833u);r4=p;}
r7=(32u+r0);
r3=(64u+r0);
r6=r0;
ST(u32,4,(124u+r4),r7,5908842u);
ST(u32,4,(220u+r4),r3,5908846u);
if(((sf^of)|zf))goto L5a297f;
L5a2977:steps+=3;
r6=r7;
ST(u32,4,(124u+r4),r0,5908857u);
r7=r0;
L5a297f:steps+=3;
r2=LD(u32,4,(4u+r7),5908863u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5908866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a2998;
L5a2987:steps+=4;
ST(u32,4,(124u+r4),r3,5908871u);
ST(u32,4,(220u+r4),r7,5908875u);
r3=r7;
r7=LD(u32,4,(124u+r4),5908884u);
L5a2998:steps+=3;
r0=LD(u32,4,(4u+r6),5908888u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5908891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a29aa;
L5a29a0:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(124u+r4),r0,5908900u);
r7=r0;
L5a29aa:steps+=61;
r0=LD(u32,4,(24u+r5),5908906u);
r1=LD(u32,4,(8u+r6),5908909u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5908912u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5908918u);
r2=LD(u32,4,(4u+r0),5908921u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5908924u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5908931u);
r1=LD(u32,4,(8u+r0),5908934u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5908937u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5908944u);
r2=LD(u32,4,(12u+r0),5908947u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5908950u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5908957u);
r1=LD(u32,4,(8u+r7),5908960u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5908963u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5908966u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5908972u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5908975u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5908979u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5908985u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5908988u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5908995u);
r2=LD(u32,4,(12u+r0),5908998u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5909001u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5909008u);
r1=LD(u32,4,(8u+r3),5909011u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5909014u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5909017u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5909023u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5909026u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5909030u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5909036u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5909039u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5909046u);
r0=LD(u32,4,(12u+r0),5909049u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5909052u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r3),r0,5909059u);
r2=LD(u32,4,(4u+r6),5909062u);
ST(u32,4,(44u+r4),r0,5909065u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5909078u);
r0=LD(u32,4,(4u+r3),5909082u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5909094u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r2,5909098u);
ST(u32,4,(164u+r4),r1,5909105u);
if(zf)goto L5a3c13;
L5a2a7e:steps+=11;
r1=LD(u32,4,(4u+r7),5909118u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909125u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5909132u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5909140u);r4=p;}
ST(u32,4,(108u+r4),r1,5909142u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5909151u,5909146u);r4=p;pc=t;goto out;}
L5a2a9f:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5909153u);
ST(u32,4,(32u+r4),r0,5909155u);
r0=LD(u32,4,(0u+r3),5909159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909161u);r4=p;}
ST(u32,4,(40u+r4),r1,5909162u);
r1=LD(u32,4,(36u+r4),5909166u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5909172u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909177u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909179u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909185u,5909180u);r4=p;pc=t;goto out;}
L5a2ac1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909192u,5909187u);r4=p;pc=t;goto out;}
L5a2ac8:steps+=13;
r1=LD(u32,4,(8u+r6),5909192u);
ST(u32,4,(200u+r4),r0,5909195u);
r0=LD(u32,4,(8u+r3),5909202u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5909207u);
r1=LD(u32,4,(36u+r4),5909211u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909215u);r4=p;}
r1=LD(u32,4,(36u+r4),5909216u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909223u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909229u,5909224u);r4=p;pc=t;goto out;}
L5a2aed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909236u,5909231u);r4=p;pc=t;goto out;}
L5a2af4:steps+=13;
r1=LD(u32,4,(12u+r6),5909236u);
ST(u32,4,(192u+r4),r0,5909239u);
r0=LD(u32,4,(12u+r3),5909246u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5909251u);
r1=LD(u32,4,(36u+r4),5909255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909259u);r4=p;}
r1=LD(u32,4,(36u+r4),5909260u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909265u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909267u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909273u,5909268u);r4=p;pc=t;goto out;}
L5a2b19:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909280u,5909275u);r4=p;pc=t;goto out;}
L5a2b20:steps+=13;
r1=LD(u32,4,(16u+r6),5909280u);
ST(u32,4,(204u+r4),r0,5909283u);
r0=LD(u32,4,(16u+r3),5909290u);
r3=LD(u32,4,(32u+r4),5909293u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5909299u);
r1=LD(u32,4,(36u+r4),5909303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909307u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909311u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909317u,5909312u);r4=p;pc=t;goto out;}
L5a2b45:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909324u,5909319u);r4=p;pc=t;goto out;}
L5a2b4c:steps+=12;
r6=LD(u32,4,(20u+r6),5909324u);
r1=LD(u32,4,(36u+r4),5909327u);
ST(u32,4,(196u+r4),r0,5909331u);
r0=LD(u32,4,(44u+r4),5909338u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909344u);r4=p;}
ST(u32,4,(60u+r4),r6,5909345u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909352u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909358u,5909353u);r4=p;pc=t;goto out;}
L5a2b6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909365u,5909360u);r4=p;pc=t;goto out;}
L5a2b75:steps+=17;
ST(u32,4,(188u+r4),r0,5909365u);
r0=LD(u32,4,(4u+r7),5909372u);
{u32 x=r0,y=(LD(u32,4,(176u+r4),5909375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(200u+r4),5909385u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909394u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909396u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909400u);r4=p;}
ST(u32,4,(48u+r4),r1,5909401u);
ST(u32,4,(52u+r4),r3,5909405u);
ST(u32,4,(164u+r4),r2,5909409u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909421u,5909416u);r4=p;pc=t;goto out;}
L5a2bad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909428u,5909423u);r4=p;pc=t;goto out;}
L5a2bb4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5909428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5909432u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5909436u);
if(zf)goto L5a3c13;
L5a2bc6:steps+=13;
r0=LD(u32,4,(16u+r4),5909446u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r4),5909453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909461u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,5909464u);
r2=LD(u32,4,(152u+r4),5909468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5909477u);r4=p;}
ST(u32,4,(112u+r4),r3,5909478u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909487u,5909482u);r4=p;pc=t;goto out;}
L5a2bef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909494u,5909489u);r4=p;pc=t;goto out;}
L5a2bf6:steps+=13;
r1=LD(u32,4,(100u+r4),5909494u);
r6=r0;
r0=LD(u32,4,(192u+r4),5909500u);
{u32 x=r6,y=(LD(u32,4,(120u+r4),5909507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909515u);r4=p;}
ST(u32,4,(76u+r4),r6,5909516u);
ST(u32,4,(144u+r4),r0,5909520u);
ST(u32,4,(148u+r4),r2,5909527u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909539u,5909534u);r4=p;pc=t;goto out;}
L5a2c23:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909546u,5909541u);r4=p;pc=t;goto out;}
L5a2c2a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5909546u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5909550u);
ST(u32,4,(84u+r4),r0,5909554u);
r0=LD(u32,4,(204u+r4),5909558u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909566u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909567u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909569u);r4=p;}
ST(u32,4,(224u+r4),r0,5909570u);
ST(u32,4,(228u+r4),r2,5909577u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909589u,5909584u);r4=p;pc=t;goto out;}
L5a2c55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909596u,5909591u);r4=p;pc=t;goto out;}
L5a2c5c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5909596u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5909600u);
ST(u32,4,(80u+r4),r0,5909604u);
r0=LD(u32,4,(196u+r4),5909608u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909619u);r4=p;}
ST(u32,4,(184u+r4),r0,5909620u);
ST(u32,4,(188u+r4),r2,5909627u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909639u,5909634u);r4=p;pc=t;goto out;}
L5a2c87:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909646u,5909641u);r4=p;pc=t;goto out;}
L5a2c8e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5909646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5909650u);
ST(u32,4,(88u+r4),r0,5909654u);
r0=LD(u32,4,(188u+r4),5909658u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909666u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909669u);r4=p;}
ST(u32,4,(192u+r4),r0,5909670u);
ST(u32,4,(196u+r4),r2,5909677u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909689u,5909684u);r4=p;pc=t;goto out;}
L5a2cb9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909696u,5909691u);r4=p;pc=t;goto out;}
L5a2cc0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5909696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5909700u);
r0=LD(u32,4,(0u+r7),5909704u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5909706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909712u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5909713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5909718u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5909725u,5909720u);r4=p;pc=t;goto out;}
L5a2cdd:steps+=11;
r1=LD(u32,4,(132u+r4),5909725u);
ST(u32,4,(76u+r4),r2,5909732u);
r2=LD(u32,4,(36u+r4),5909736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909740u);r4=p;}
r2=LD(u32,4,(132u+r4),5909741u);
ST(u32,4,(76u+r4),r0,5909748u);
r0=LD(u32,4,(36u+r4),5909752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909757u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909758u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909764u,5909759u);r4=p;pc=t;goto out;}
L5a2d04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909771u,5909766u);r4=p;pc=t;goto out;}
L5a2d0b:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5909773u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5909785u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5909794u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5909800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909807u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909813u,5909808u);r4=p;pc=t;goto out;}
L5a2d35:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909820u,5909815u);r4=p;pc=t;goto out;}
L5a2d3c:steps+=10;
r1=LD(u32,4,(36u+r4),5909820u);
r2=LD(u32,4,(32u+r4),5909824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909828u);r4=p;}
r1=LD(u32,4,(212u+r4),5909829u);
ST(u32,4,(160u+r4),r0,5909836u);
r0=LD(u32,4,(216u+r4),5909843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909852u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909858u,5909853u);r4=p;pc=t;goto out;}
L5a2d62:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909865u,5909860u);r4=p;pc=t;goto out;}
L5a2d69:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5909867u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5909879u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5909888u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5909894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909901u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909907u,5909902u);r4=p;pc=t;goto out;}
L5a2d93:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909914u,5909909u);r4=p;pc=t;goto out;}
L5a2d9a:steps+=10;
r1=LD(u32,4,(36u+r4),5909914u);
r2=LD(u32,4,(32u+r4),5909918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909922u);r4=p;}
r1=LD(u32,4,(172u+r4),5909923u);
ST(u32,4,(164u+r4),r0,5909930u);
r0=LD(u32,4,(176u+r4),5909937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909946u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5909952u,5909947u);r4=p;pc=t;goto out;}
L5a2dc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5909959u,5909954u);r4=p;pc=t;goto out;}
L5a2dc7:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5909961u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5909973u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5909982u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5909988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5909992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5909993u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5909994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5909995u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910001u,5909996u);r4=p;pc=t;goto out;}
L5a2df1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910008u,5910003u);r4=p;pc=t;goto out;}
L5a2df8:steps+=10;
r1=LD(u32,4,(36u+r4),5910008u);
r2=LD(u32,4,(32u+r4),5910012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910016u);r4=p;}
r1=LD(u32,4,(180u+r4),5910017u);
ST(u32,4,(156u+r4),r0,5910024u);
r0=LD(u32,4,(184u+r4),5910031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910040u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910046u,5910041u);r4=p;pc=t;goto out;}
L5a2e1e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910053u,5910048u);r4=p;pc=t;goto out;}
L5a2e25:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5910055u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5910067u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5910076u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5910082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910089u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910095u,5910090u);r4=p;pc=t;goto out;}
L5a2e4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910102u,5910097u);r4=p;pc=t;goto out;}
L5a2e56:steps+=11;
r1=LD(u32,4,(16u+r4),5910102u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5910108u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(140u+r4),r0,5910113u);
r0=LD(u32,4,(12u+r5),5910120u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5910126u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5910132u);
ST(u32,4,(48u+r4),r0,5910136u);
if(zf)goto L5a352f;
L5a2e82:steps+=12;
r0=LD(u32,4,(0u+r7),5910146u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5910148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5910152u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5910159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910164u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5910165u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5910170u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5910179u,5910174u);r4=p;pc=t;goto out;}
L5a2ea3:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5910182u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910188u,5910183u);r4=p;pc=t;goto out;}
L5a2eac:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910195u,5910190u);r4=p;pc=t;goto out;}
L5a2eb3:steps+=9;
r1=LD(u32,4,(100u+r4),5910195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910199u);r4=p;}
r1=LD(u32,4,(100u+r4),5910200u);
ST(u32,4,(48u+r4),r0,5910204u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910209u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910211u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910217u,5910212u);r4=p;pc=t;goto out;}
L5a2ec9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910224u,5910219u);r4=p;pc=t;goto out;}
L5a2ed0:steps+=7;
r7=LD(u32,4,(124u+r4),5910224u);
r2=LD(u32,4,(112u+r4),5910228u);
r1=r0;
r0=LD(u32,4,(0u+r7),5910234u);
{u32 x=r1,y=(LD(u32,4,(120u+r4),5910236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a320e;
L5a2ee8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5910248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a352f;
L5a2ef3:steps+=24;
r0=LD(u32,4,(156u+r4),5910259u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5910267u);
r0=LD(u32,4,(160u+r4),5910274u);
ST(u32,4,(132u+r4),r2,5910281u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5910289u);
r0=LD(u32,4,(152u+r4),5910293u);
ST(u32,4,(100u+r4),r2,5910300u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5910305u);
r0=LD(u32,4,(140u+r4),5910309u);
ST(u32,4,(76u+r4),r2,5910316u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5910327u);
r2=LD(u32,4,(52u+r4),5910331u);
ST(u32,4,(32u+r4),r0,5910335u);
ST(u32,4,(176u+r4),r1,5910339u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5910359u);
ST(u32,4,(116u+r4),r1,5910363u);

L5a2f60:steps+=15;
r7=LD(u32,4,(116u+r4),5910368u);
{u32 x=LD(u32,4,(48u+r4),5910372u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5910372u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910388u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5910391u);
ST(u32,4,(152u+r4),r2,5910398u);
r2=LD(u32,4,(136u+r4),5910405u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910414u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910420u,5910415u);r4=p;pc=t;goto out;}
L5a2f94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910427u,5910422u);r4=p;pc=t;goto out;}
L5a2f9b:steps+=11;
r1=LD(u32,4,(148u+r4),5910427u);
r2=LD(u32,4,(100u+r4),5910434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910438u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5910441u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5910445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910451u);r4=p;}
ST(u32,4,(44u+r4),r6,5910452u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910461u,5910456u);r4=p;pc=t;goto out;}
L5a2fbd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910468u,5910463u);r4=p;pc=t;goto out;}
L5a2fc4:steps+=10;
r1=LD(u32,4,(148u+r4),5910468u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5910475u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5910479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910484u);r4=p;}
ST(u32,4,(32u+r4),r0,5910485u);
r0=LD(u32,4,(80u+r4),5910489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910494u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910500u,5910495u);r4=p;pc=t;goto out;}
L5a2fe4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910507u,5910502u);r4=p;pc=t;goto out;}
L5a2feb:steps+=10;
r1=LD(u32,4,(148u+r4),5910507u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5910514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5910518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5910522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5910523u);r4=p;}
ST(u32,4,(28u+r4),r0,5910524u);
r0=LD(u32,4,(40u+r4),5910528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5910532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5910533u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5910539u,5910534u);r4=p;pc=t;goto out;}
L5a300b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5910546u,5910541u);r4=p;pc=t;goto out;}
L5a3012:steps+=13;
r3=LD(u32,4,(176u+r4),5910546u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5910553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5910557u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5910574u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5910586u);
if(((sf^of)|zf))goto L5a31ac;
L5a3044:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a307d;
L5a304f:steps+=12;
r2=LD(u32,4,(20u+r4),5910607u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5910613u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5910625u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5910646u);
goto L5a3171;
L5a307d:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a3170;
L5a3089:steps+=64;
r7=LD(u32,4,(0u+r0),5910665u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5910670u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5910707u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(108u+r4),r2,5910724u);
r2=LD(u32,4,(16u+r4),5910728u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5910748u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5910748u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5910750u);
ST(u32,4,(168u+r4),r1,5910754u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5910764u);
r2=LD(u32,4,(20u+r4),5910766u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5910786u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5910797u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5910812u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5910812u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5910829u);
r0=LD(u32,4,(0u+r0),5910833u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5910851u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5910858u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5910865u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5910865u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5910867u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5910886u);
ST(u32,4,(0u+r2),r1,5910890u);
r0=r2;
goto L5a3171;
L5a3170:steps+=1;

L5a3171:steps+=12;
r1=LD(u32,4,(160u+r4),5910897u);
{u32 x=LD(u32,4,(24u+r4),5910904u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5910904u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5910908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5910915u);
r1=LD(u32,4,(140u+r4),5910922u);
{u32 x=LD(u32,4,(20u+r4),5910929u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5910929u);}
{u32 x=LD(u32,4,(16u+r4),5910933u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5910933u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5910942u);
ST(u32,4,(28u+r4),r6,5910946u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5910596u;goto out_flags;}goto L5a3044;}
L5a31ac:steps+=18;
r0=LD(u32,4,(200u+r4),5910956u);
{u32 x=LD(u32,4,(60u+r4),5910963u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5910963u);}
{u32 x=LD(u32,4,(116u+r4),5910967u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5910967u);}
r2=LD(u32,4,(44u+r4),5910971u);
r0=LD(u32,4,(120u+r4),5910975u);
r1=LD(u32,4,(192u+r4),5910979u);
{u32 x=LD(u32,4,(176u+r4),5910986u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5910986u);}
{u32 x=LD(u32,4,(64u+r4),5910993u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5910993u);}
{u32 x=LD(u32,4,(84u+r4),5910997u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5910997u);}
r2=LD(u32,4,(204u+r4),5911001u);
r0=LD(u32,4,(196u+r4),5911008u);
r1=LD(u32,4,(188u+r4),5911015u);
{u32 x=LD(u32,4,(80u+r4),5911022u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5911022u);}
{u32 x=LD(u32,4,(88u+r4),5911026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5911026u);}
{u32 x=LD(u32,4,(68u+r4),5911030u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5911030u);}
{u32 x=LD(u32,4,(48u+r4),5911034u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5911039u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5910368u;goto out_flags;}goto L5a2f60;}
L5a3209:steps+=1;
goto L5a352b;
L5a320e:steps+=1;
if(((sf^of)|zf))goto L5a352f;
L5a3214:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5911060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a352f;
L5a321f:steps+=20;
r0=LD(u32,4,(156u+r4),5911071u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5911079u);
r0=LD(u32,4,(160u+r4),5911086u);
ST(u32,4,(132u+r4),r2,5911093u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5911101u);
r0=LD(u32,4,(152u+r4),5911105u);
ST(u32,4,(100u+r4),r2,5911112u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5911117u);
r0=LD(u32,4,(140u+r4),5911121u);
ST(u32,4,(76u+r4),r2,5911128u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5911145u);
ST(u32,4,(36u+r4),r2,5911149u);
ST(u32,4,(176u+r4),r6,5911153u);
ST(u32,4,(116u+r4),r1,5911160u);
L5a327c:steps+=15;
r7=LD(u32,4,(116u+r4),5911164u);
{u32 x=LD(u32,4,(48u+r4),5911168u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5911168u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5911181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911186u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5911189u);
ST(u32,4,(152u+r4),r2,5911196u);
r2=LD(u32,4,(136u+r4),5911203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5911210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911212u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5911218u,5911213u);r4=p;pc=t;goto out;}
L5a32b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911225u,5911220u);r4=p;pc=t;goto out;}
L5a32b9:steps+=11;
r1=LD(u32,4,(148u+r4),5911225u);
r2=LD(u32,4,(100u+r4),5911232u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911236u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5911239u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5911243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5911247u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911249u);r4=p;}
ST(u32,4,(124u+r4),r6,5911250u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5911259u,5911254u);r4=p;pc=t;goto out;}
L5a32db:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911266u,5911261u);r4=p;pc=t;goto out;}
L5a32e2:steps+=10;
r1=LD(u32,4,(148u+r4),5911266u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5911273u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5911277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5911282u);r4=p;}
ST(u32,4,(24u+r4),r0,5911283u);
r0=LD(u32,4,(80u+r4),5911287u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911292u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5911298u,5911293u);r4=p;pc=t;goto out;}
L5a3302:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911305u,5911300u);r4=p;pc=t;goto out;}
L5a3309:steps+=10;
r1=LD(u32,4,(148u+r4),5911305u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5911312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5911316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5911321u);r4=p;}
ST(u32,4,(28u+r4),r0,5911322u);
r0=LD(u32,4,(40u+r4),5911326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911331u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5911337u,5911332u);r4=p;pc=t;goto out;}
L5a3329:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911344u,5911339u);r4=p;pc=t;goto out;}
L5a3330:steps+=13;
r3=LD(u32,4,(176u+r4),5911344u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5911351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5911355u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,5911372u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5911384u);
if(((sf^of)|zf))goto L5a34ca;
L5a3362:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a339b;
L5a336d:steps+=12;
r2=LD(u32,4,(20u+r4),5911405u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5911411u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5911423u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5911444u);
goto L5a348f;
L5a339b:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a348e;
L5a33a7:steps+=64;
r7=LD(u32,4,(0u+r0),5911463u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5911468u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5911505u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5911522u);
r2=LD(u32,4,(24u+r4),5911526u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5911546u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5911546u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5911548u);
ST(u32,4,(168u+r4),r1,5911552u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5911562u);
r2=LD(u32,4,(20u+r4),5911564u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5911584u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5911595u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5911610u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5911610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5911627u);
r0=LD(u32,4,(0u+r0),5911631u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5911649u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5911656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5911663u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5911663u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5911665u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r4),5911684u);
ST(u32,4,(0u+r2),r1,5911688u);
r0=r2;
goto L5a348f;
L5a348e:steps+=1;

L5a348f:steps+=12;
r1=LD(u32,4,(160u+r4),5911695u);
{u32 x=LD(u32,4,(16u+r4),5911702u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5911702u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5911706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5911713u);
r1=LD(u32,4,(140u+r4),5911720u);
{u32 x=LD(u32,4,(20u+r4),5911727u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5911727u);}
{u32 x=LD(u32,4,(24u+r4),5911731u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5911731u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5911740u);
ST(u32,4,(108u+r4),r6,5911744u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5911394u;goto out_flags;}goto L5a3362;}
L5a34ca:steps+=19;
r0=LD(u32,4,(200u+r4),5911754u);
{u32 x=LD(u32,4,(60u+r4),5911761u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5911761u);}
{u32 x=LD(u32,4,(176u+r4),5911765u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5911765u);}
r0=LD(u32,4,(52u+r4),5911772u);
r2=LD(u32,4,(44u+r4),5911776u);
{u32 x=LD(u32,4,(116u+r4),5911780u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5911780u);}
r1=LD(u32,4,(204u+r4),5911784u);
r2=LD(u32,4,(196u+r4),5911791u);
{u32 x=LD(u32,4,(80u+r4),5911798u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5911798u);}
{u32 x=LD(u32,4,(88u+r4),5911802u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5911802u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5911810u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5911810u);}
r0=LD(u32,4,(192u+r4),5911814u);
{u32 x=LD(u32,4,(84u+r4),5911821u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5911821u);}
r0=LD(u32,4,(188u+r4),5911825u);
{u32 x=LD(u32,4,(68u+r4),5911832u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5911832u);}
{u32 x=LD(u32,4,(48u+r4),5911836u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5911164u;goto out_flags;}goto L5a327c;}
L5a3527:steps+=1;
r6=LD(u32,4,(60u+r4),5911847u);
L5a352b:steps+=1;
r7=LD(u32,4,(124u+r4),5911851u);
L5a352f:steps+=4;
r0=LD(u32,4,(164u+r4),5911855u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5911862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5911866u);
if(zf)goto L5a3c13;
L5a3544:steps+=12;
r1=LD(u32,4,(4u+r7),5911876u);
r3=LD(u32,4,(220u+r4),5911879u);
r0=LD(u32,4,(4u+r3),5911886u);
r7=LD(u32,4,(0u+r7),5911889u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911895u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5911896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5911901u);r4=p;}
ST(u32,4,(224u+r4),r1,5911903u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5911915u,5911910u);r4=p;pc=t;goto out;}
L5a356b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(164u+r4),r0,5911919u);
r0=LD(u32,4,(0u+r3),5911926u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5911931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911932u);r4=p;}
r0=LD(u32,4,(172u+r4),5911933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5911940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5911941u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5911947u,5911942u);r4=p;pc=t;goto out;}
L5a358b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911954u,5911949u);r4=p;pc=t;goto out;}
L5a3592:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5911956u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(208u+r4),5911963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5911970u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5911974u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5911974u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5911983u,5911978u);r4=p;pc=t;goto out;}
L5a35af:steps+=5;
r1=r0;
r0=LD(u32,4,(112u+r4),5911985u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a38ea;
L5a35bf:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5911999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3c13;
L5a35ca:steps+=24;
r0=LD(u32,4,(156u+r4),5912010u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5912018u);
r0=LD(u32,4,(160u+r4),5912025u);
ST(u32,4,(132u+r4),r2,5912032u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5912040u);
r0=LD(u32,4,(152u+r4),5912044u);
ST(u32,4,(100u+r4),r2,5912051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5912056u);
r0=LD(u32,4,(140u+r4),5912060u);
ST(u32,4,(76u+r4),r2,5912067u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5912078u);
r2=LD(u32,4,(52u+r4),5912082u);
ST(u32,4,(32u+r4),r0,5912086u);
ST(u32,4,(92u+r4),r1,5912090u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5912107u);
ST(u32,4,(112u+r4),r1,5912111u);
goto L5a3644;
L5a3640:steps+=1;
r6=LD(u32,4,(60u+r4),5912128u);
L5a3644:steps+=15;
r3=LD(u32,4,(112u+r4),5912132u);
{u32 x=LD(u32,4,(48u+r4),5912136u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5912136u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912152u);r4=p;}
r7=r0;
r0=LD(u32,4,(132u+r4),5912155u);
ST(u32,4,(152u+r4),r2,5912162u);
r2=LD(u32,4,(136u+r4),5912169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912178u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5912184u,5912179u);r4=p;pc=t;goto out;}
L5a3678:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5912191u,5912186u);r4=p;pc=t;goto out;}
L5a367f:steps+=11;
r1=LD(u32,4,(148u+r4),5912191u);
r2=LD(u32,4,(100u+r4),5912198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5912202u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5912205u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5912209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912213u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912215u);r4=p;}
ST(u32,4,(184u+r4),r6,5912216u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5912228u,5912223u);r4=p;pc=t;goto out;}
L5a36a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5912235u,5912230u);r4=p;pc=t;goto out;}
L5a36ab:steps+=10;
r1=LD(u32,4,(148u+r4),5912235u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5912242u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5912246u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5912250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912251u);r4=p;}
ST(u32,4,(28u+r4),r0,5912252u);
r0=LD(u32,4,(80u+r4),5912256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912261u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5912267u,5912262u);r4=p;pc=t;goto out;}
L5a36cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5912274u,5912269u);r4=p;pc=t;goto out;}
L5a36d2:steps+=10;
r1=LD(u32,4,(148u+r4),5912274u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5912281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5912285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5912289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912290u);r4=p;}
ST(u32,4,(32u+r4),r0,5912291u);
r0=LD(u32,4,(40u+r4),5912295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5912300u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5912306u,5912301u);r4=p;pc=t;goto out;}
L5a36f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5912313u,5912308u);r4=p;pc=t;goto out;}
L5a36f9:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5912313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5912317u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r0,5912326u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(92u+r4),5912333u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5912350u);
if(((sf^of)|zf))goto L5a388d;
L5a3728:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a3761;
L5a3733:steps+=12;
r7=LD(u32,4,(24u+r4),5912371u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5912377u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5912389u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5912410u);
goto L5a384f;
L5a3761:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a384e;
L5a376d:steps+=64;
r0=LD(u32,4,(0u+r0),5912429u);
r7=r0;
ST(u32,4,(164u+r4),r0,5912433u);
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
r0=LD(u8,1,(164u+r4),5912473u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5912490u);
r2=LD(u32,4,(52u+r4),5912494u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5912514u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5912514u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5912516u);
ST(u32,4,(28u+r4),r3,5912520u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5912530u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5912544u);
r0=LD(u32,4,(0u+r0),5912548u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5912566u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5912575u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5912575u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5912589u);
r0=LD(u32,4,(0u+r0),5912593u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5912611u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5912618u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5912622u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5912622u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5912637u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5912643u);
ST(u32,4,(0u+r0),r3,5912650u);
goto L5a384f;
L5a384e:steps+=1;

L5a384f:steps+=12;
r2=LD(u32,4,(160u+r4),5912655u);
{u32 x=LD(u32,4,(20u+r4),5912662u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5912662u);}
r2=LD(u32,4,(152u+r4),5912666u);
{u32 x=LD(u32,4,(24u+r4),5912673u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5912673u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5912677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5912684u);
{u32 x=LD(u32,4,(52u+r4),5912691u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5912691u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5912700u);
ST(u32,4,(168u+r4),r6,5912704u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5912360u;goto out_flags;}goto L5a3728;}
L5a388d:steps+=17;
r0=LD(u32,4,(200u+r4),5912717u);
{u32 x=LD(u32,4,(60u+r4),5912724u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5912724u);}
{u32 x=LD(u32,4,(112u+r4),5912728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5912728u);}
r0=LD(u32,4,(108u+r4),5912732u);
r1=LD(u32,4,(120u+r4),5912736u);
r2=LD(u32,4,(192u+r4),5912740u);
{u32 x=LD(u32,4,(92u+r4),5912747u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5912747u);}
{u32 x=LD(u32,4,(64u+r4),5912751u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5912751u);}
{u32 x=LD(u32,4,(84u+r4),5912755u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5912755u);}
r0=LD(u32,4,(204u+r4),5912759u);
r1=LD(u32,4,(196u+r4),5912766u);
r2=LD(u32,4,(188u+r4),5912773u);
{u32 x=LD(u32,4,(80u+r4),5912780u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5912780u);}
{u32 x=LD(u32,4,(88u+r4),5912784u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5912784u);}
{u32 x=LD(u32,4,(68u+r4),5912788u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5912788u);}
{u32 x=LD(u32,4,(48u+r4),5912792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5912128u;goto out_flags;}goto L5a3640;}
L5a38e3:steps+=6;
{u32 x=LD(u32,4,r4,5912803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5912804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5912805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5912808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5912809u);r4+=4;goto out;}
L5a38ea:steps+=1;
if(((sf^of)|zf))goto L5a3c13;
L5a38f0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5912816u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3c13;
L5a38fb:steps+=24;
r0=LD(u32,4,(156u+r4),5912827u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5912835u);
r0=LD(u32,4,(160u+r4),5912842u);
ST(u32,4,(132u+r4),r2,5912849u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5912857u);
r0=LD(u32,4,(152u+r4),5912861u);
ST(u32,4,(100u+r4),r2,5912868u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5912873u);
r0=LD(u32,4,(140u+r4),5912877u);
ST(u32,4,(76u+r4),r2,5912884u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5912889u);
r0=LD(u32,4,(52u+r4),5912893u);
ST(u32,4,(36u+r4),r2,5912897u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5912920u);
ST(u32,4,(112u+r4),r0,5912924u);
ST(u32,4,(92u+r4),r1,5912928u);
goto L5a3974;
L5a3970:steps+=1;
r6=LD(u32,4,(60u+r4),5912944u);
L5a3974:steps+=15;
r3=LD(u32,4,(92u+r4),5912948u);
r1=LD(u32,4,(132u+r4),5912952u);
{u32 x=LD(u32,4,(48u+r4),5912959u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5912959u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912975u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5912978u);r4=p;}
ST(u32,4,(156u+r4),r2,5912979u);
r2=LD(u32,4,(136u+r4),5912986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5912993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5912994u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5913000u,5912995u);r4=p;pc=t;goto out;}
L5a39a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5913007u,5913002u);r4=p;pc=t;goto out;}
L5a39af:steps+=11;
r1=LD(u32,4,(100u+r4),5913007u);
r2=LD(u32,4,(96u+r4),5913011u);
r6=r0;
r0=LD(u32,4,(148u+r4),5913017u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5913024u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913030u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913031u);r4=p;}
ST(u32,4,(184u+r4),r6,5913032u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5913044u,5913039u);r4=p;pc=t;goto out;}
L5a39d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5913051u,5913046u);r4=p;pc=t;goto out;}
L5a39db:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5913051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5913055u);
r2=LD(u32,4,(72u+r4),5913059u);
ST(u32,4,(20u+r4),r0,5913063u);
r0=LD(u32,4,(148u+r4),5913067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913077u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5913083u,5913078u);r4=p;pc=t;goto out;}
L5a39fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5913090u,5913085u);r4=p;pc=t;goto out;}
L5a3a02:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5913090u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5913094u);
r2=LD(u32,4,(32u+r4),5913098u);
ST(u32,4,(24u+r4),r0,5913102u);
r0=LD(u32,4,(148u+r4),5913106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913116u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5913122u,5913117u);r4=p;pc=t;goto out;}
L5a3a22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5913129u,5913124u);r4=p;pc=t;goto out;}
L5a3a29:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5913129u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5913133u);
ST(u32,4,(52u+r4),r0,5913137u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(112u+r4),5913149u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5913166u);
if(((sf^of)|zf))goto L5a3bbd;
L5a3a58:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a3a91;
L5a3a63:steps+=12;
r7=LD(u32,4,(24u+r4),5913187u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5913193u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5913205u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5913226u);
goto L5a3b7f;
L5a3a91:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a3b7e;
L5a3a9d:steps+=64;
r0=LD(u32,4,(0u+r0),5913245u);
r7=r0;
ST(u32,4,(164u+r4),r0,5913249u);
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
r0=LD(u8,1,(164u+r4),5913289u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5913306u);
r2=LD(u32,4,(52u+r4),5913310u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5913330u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5913330u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5913332u);
ST(u32,4,(28u+r4),r3,5913336u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5913346u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5913360u);
r0=LD(u32,4,(0u+r0),5913364u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5913382u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5913391u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5913391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5913405u);
r0=LD(u32,4,(0u+r0),5913409u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5913427u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5913434u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5913438u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5913438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5913453u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5913459u);
ST(u32,4,(0u+r0),r3,5913466u);
goto L5a3b7f;
L5a3b7e:steps+=1;

L5a3b7f:steps+=12;
r2=LD(u32,4,(160u+r4),5913471u);
{u32 x=LD(u32,4,(20u+r4),5913478u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5913478u);}
r2=LD(u32,4,(152u+r4),5913482u);
{u32 x=LD(u32,4,(24u+r4),5913489u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5913489u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5913493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5913500u);
{u32 x=LD(u32,4,(52u+r4),5913507u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5913507u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5913516u);
ST(u32,4,(168u+r4),r6,5913520u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5913176u;goto out_flags;}goto L5a3a58;}
L5a3bbd:steps+=17;
r0=LD(u32,4,(200u+r4),5913533u);
{u32 x=LD(u32,4,(60u+r4),5913540u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5913540u);}
{u32 x=LD(u32,4,(112u+r4),5913544u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5913544u);}
r0=LD(u32,4,(108u+r4),5913548u);
r1=LD(u32,4,(120u+r4),5913552u);
r2=LD(u32,4,(192u+r4),5913556u);
{u32 x=LD(u32,4,(92u+r4),5913563u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5913563u);}
{u32 x=LD(u32,4,(64u+r4),5913567u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5913567u);}
{u32 x=LD(u32,4,(84u+r4),5913571u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5913571u);}
r0=LD(u32,4,(204u+r4),5913575u);
r1=LD(u32,4,(196u+r4),5913582u);
r2=LD(u32,4,(188u+r4),5913589u);
{u32 x=LD(u32,4,(80u+r4),5913596u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5913596u);}
{u32 x=LD(u32,4,(88u+r4),5913600u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5913600u);}
{u32 x=LD(u32,4,(68u+r4),5913604u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5913604u);}
{u32 x=LD(u32,4,(48u+r4),5913608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5912944u;goto out_flags;}goto L5a3970;}
L5a3c13:steps+=6;
{u32 x=LD(u32,4,r4,5913619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5913620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5913621u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5913624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5913625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a3c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5913632u:goto L5a3c20;
case 5913687u:goto L5a3c57;
case 5913695u:goto L5a3c5f;
case 5913703u:goto L5a3c67;
case 5913720u:goto L5a3c78;
case 5913728u:goto L5a3c80;
case 5913738u:goto L5a3c8a;
case 5913950u:goto L5a3d5e;
case 5913983u:goto L5a3d7f;
case 5914017u:goto L5a3da1;
case 5914024u:goto L5a3da8;
case 5914061u:goto L5a3dcd;
case 5914068u:goto L5a3dd4;
case 5914105u:goto L5a3df9;
case 5914112u:goto L5a3e00;
case 5914149u:goto L5a3e25;
case 5914156u:goto L5a3e2c;
case 5914190u:goto L5a3e4e;
case 5914197u:goto L5a3e55;
case 5914253u:goto L5a3e8d;
case 5914260u:goto L5a3e94;
case 5914278u:goto L5a3ea6;
case 5914319u:goto L5a3ecf;
case 5914326u:goto L5a3ed6;
case 5914371u:goto L5a3f03;
case 5914378u:goto L5a3f0a;
case 5914421u:goto L5a3f35;
case 5914428u:goto L5a3f3c;
case 5914471u:goto L5a3f67;
case 5914478u:goto L5a3f6e;
case 5914521u:goto L5a3f99;
case 5914528u:goto L5a3fa0;
case 5914557u:goto L5a3fbd;
case 5914596u:goto L5a3fe4;
case 5914603u:goto L5a3feb;
case 5914645u:goto L5a4015;
case 5914652u:goto L5a401c;
case 5914690u:goto L5a4042;
case 5914697u:goto L5a4049;
case 5914739u:goto L5a4073;
case 5914746u:goto L5a407a;
case 5914784u:goto L5a40a0;
case 5914791u:goto L5a40a7;
case 5914833u:goto L5a40d1;
case 5914840u:goto L5a40d8;
case 5914878u:goto L5a40fe;
case 5914885u:goto L5a4105;
case 5914927u:goto L5a412f;
case 5914934u:goto L5a4136;
case 5914978u:goto L5a4162;
case 5915011u:goto L5a4183;
case 5915020u:goto L5a418c;
case 5915027u:goto L5a4193;
case 5915049u:goto L5a41a9;
case 5915056u:goto L5a41b0;
case 5915080u:goto L5a41c8;
case 5915091u:goto L5a41d3;
case 5915200u:goto L5a4240;
case 5915252u:goto L5a4274;
case 5915259u:goto L5a427b;
case 5915293u:goto L5a429d;
case 5915300u:goto L5a42a4;
case 5915332u:goto L5a42c4;
case 5915339u:goto L5a42cb;
case 5915371u:goto L5a42eb;
case 5915378u:goto L5a42f2;
case 5915428u:goto L5a4324;
case 5915439u:goto L5a432f;
case 5915485u:goto L5a435d;
case 5915497u:goto L5a4369;
case 5915728u:goto L5a4450;
case 5915729u:goto L5a4451;
case 5915788u:goto L5a448c;
case 5915881u:goto L5a44e9;
case 5915886u:goto L5a44ee;
case 5915892u:goto L5a44f4;
case 5915903u:goto L5a44ff;
case 5915996u:goto L5a455c;
case 5916050u:goto L5a4592;
case 5916057u:goto L5a4599;
case 5916091u:goto L5a45bb;
case 5916098u:goto L5a45c2;
case 5916130u:goto L5a45e2;
case 5916137u:goto L5a45e9;
case 5916169u:goto L5a4609;
case 5916176u:goto L5a4610;
case 5916226u:goto L5a4642;
case 5916237u:goto L5a464d;
case 5916283u:goto L5a467b;
case 5916295u:goto L5a4687;
case 5916526u:goto L5a476e;
case 5916527u:goto L5a476f;
case 5916586u:goto L5a47aa;
case 5916679u:goto L5a4807;
case 5916683u:goto L5a480b;
case 5916687u:goto L5a480f;
case 5916708u:goto L5a4824;
case 5916747u:goto L5a484b;
case 5916779u:goto L5a486b;
case 5916786u:goto L5a4872;
case 5916815u:goto L5a488f;
case 5916831u:goto L5a489f;
case 5916842u:goto L5a48aa;
case 5916960u:goto L5a4920;
case 5916964u:goto L5a4924;
case 5917002u:goto L5a494a;
case 5917016u:goto L5a4958;
case 5917023u:goto L5a495f;
case 5917060u:goto L5a4984;
case 5917067u:goto L5a498b;
case 5917099u:goto L5a49ab;
case 5917106u:goto L5a49b2;
case 5917138u:goto L5a49d2;
case 5917145u:goto L5a49d9;
case 5917192u:goto L5a4a08;
case 5917203u:goto L5a4a13;
case 5917249u:goto L5a4a41;
case 5917261u:goto L5a4a4d;
case 5917486u:goto L5a4b2e;
case 5917487u:goto L5a4b2f;
case 5917549u:goto L5a4b6d;
case 5917635u:goto L5a4bc3;
case 5917642u:goto L5a4bca;
case 5917648u:goto L5a4bd0;
case 5917659u:goto L5a4bdb;
case 5917776u:goto L5a4c50;
case 5917780u:goto L5a4c54;
case 5917832u:goto L5a4c88;
case 5917839u:goto L5a4c8f;
case 5917876u:goto L5a4cb4;
case 5917883u:goto L5a4cbb;
case 5917915u:goto L5a4cdb;
case 5917922u:goto L5a4ce2;
case 5917954u:goto L5a4d02;
case 5917961u:goto L5a4d09;
case 5918008u:goto L5a4d38;
case 5918019u:goto L5a4d43;
case 5918065u:goto L5a4d71;
case 5918077u:goto L5a4d7d;
case 5918277u:goto L5a4e45;
case 5918302u:goto L5a4e5e;
case 5918303u:goto L5a4e5f;
case 5918365u:goto L5a4e9d;
case 5918451u:goto L5a4ef3;
default:goto out_flags;}
L5a3c20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5913632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5913644u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5913647u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5913651u);r4=p;}
ST(u32,4,(48u+r4),r0,5913652u);
r0=LD(u32,4,(8u+r5),5913656u);
r1=LD(u32,4,(4u+r0),5913659u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5913662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5913665u);r4=p;}
r7=(32u+r0);
r3=(64u+r0);
r6=r0;
ST(u32,4,(124u+r4),r7,5913674u);
ST(u32,4,(220u+r4),r3,5913678u);
if(((sf^of)|zf))goto L5a3c5f;
L5a3c57:steps+=3;
r6=r7;
ST(u32,4,(124u+r4),r0,5913689u);
r7=r0;
L5a3c5f:steps+=3;
r2=LD(u32,4,(4u+r7),5913695u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5913698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3c78;
L5a3c67:steps+=4;
ST(u32,4,(124u+r4),r3,5913703u);
ST(u32,4,(220u+r4),r7,5913707u);
r3=r7;
r7=LD(u32,4,(124u+r4),5913716u);
L5a3c78:steps+=3;
r0=LD(u32,4,(4u+r6),5913720u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5913723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a3c8a;
L5a3c80:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(124u+r4),r0,5913732u);
r7=r0;
L5a3c8a:steps+=61;
r0=LD(u32,4,(24u+r5),5913738u);
r1=LD(u32,4,(8u+r6),5913741u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5913744u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5913750u);
r2=LD(u32,4,(4u+r0),5913753u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5913756u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5913763u);
r1=LD(u32,4,(8u+r0),5913766u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5913769u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5913776u);
r2=LD(u32,4,(12u+r0),5913779u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5913782u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5913789u);
r1=LD(u32,4,(8u+r7),5913792u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5913795u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5913798u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5913804u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5913807u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5913811u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5913817u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5913820u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5913827u);
r2=LD(u32,4,(12u+r0),5913830u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5913833u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5913840u);
r1=LD(u32,4,(8u+r3),5913843u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5913846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5913849u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5913855u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5913858u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5913862u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5913868u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5913871u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5913878u);
r0=LD(u32,4,(12u+r0),5913881u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5913884u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r3),r0,5913891u);
r2=LD(u32,4,(4u+r6),5913894u);
ST(u32,4,(44u+r4),r0,5913897u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5913910u);
r0=LD(u32,4,(4u+r3),5913914u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5913926u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r2,5913930u);
ST(u32,4,(164u+r4),r1,5913937u);
if(zf)goto L5a4ef3;
L5a3d5e:steps+=11;
r1=LD(u32,4,(4u+r7),5913950u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5913956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5913957u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5913964u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5913972u);r4=p;}
ST(u32,4,(108u+r4),r1,5913974u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5913983u,5913978u);r4=p;pc=t;goto out;}
L5a3d7f:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5913985u);
ST(u32,4,(32u+r4),r0,5913987u);
r0=LD(u32,4,(0u+r3),5913991u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5913993u);r4=p;}
ST(u32,4,(40u+r4),r1,5913994u);
r1=LD(u32,4,(36u+r4),5913998u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5914004u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914011u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914017u,5914012u);r4=p;pc=t;goto out;}
L5a3da1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914024u,5914019u);r4=p;pc=t;goto out;}
L5a3da8:steps+=13;
r1=LD(u32,4,(8u+r6),5914024u);
ST(u32,4,(200u+r4),r0,5914027u);
r0=LD(u32,4,(8u+r3),5914034u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5914039u);
r1=LD(u32,4,(36u+r4),5914043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914047u);r4=p;}
r1=LD(u32,4,(36u+r4),5914048u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914053u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914055u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914061u,5914056u);r4=p;pc=t;goto out;}
L5a3dcd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914068u,5914063u);r4=p;pc=t;goto out;}
L5a3dd4:steps+=13;
r1=LD(u32,4,(12u+r6),5914068u);
ST(u32,4,(192u+r4),r0,5914071u);
r0=LD(u32,4,(12u+r3),5914078u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5914083u);
r1=LD(u32,4,(36u+r4),5914087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914091u);r4=p;}
r1=LD(u32,4,(36u+r4),5914092u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914099u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914105u,5914100u);r4=p;pc=t;goto out;}
L5a3df9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914112u,5914107u);r4=p;pc=t;goto out;}
L5a3e00:steps+=13;
r1=LD(u32,4,(16u+r6),5914112u);
ST(u32,4,(204u+r4),r0,5914115u);
r0=LD(u32,4,(16u+r3),5914122u);
r3=LD(u32,4,(32u+r4),5914125u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5914131u);
r1=LD(u32,4,(36u+r4),5914135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914139u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914143u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914149u,5914144u);r4=p;pc=t;goto out;}
L5a3e25:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914156u,5914151u);r4=p;pc=t;goto out;}
L5a3e2c:steps+=12;
r6=LD(u32,4,(20u+r6),5914156u);
r1=LD(u32,4,(36u+r4),5914159u);
ST(u32,4,(196u+r4),r0,5914163u);
r0=LD(u32,4,(44u+r4),5914170u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914176u);r4=p;}
ST(u32,4,(60u+r4),r6,5914177u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914184u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914190u,5914185u);r4=p;pc=t;goto out;}
L5a3e4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914197u,5914192u);r4=p;pc=t;goto out;}
L5a3e55:steps+=17;
ST(u32,4,(188u+r4),r0,5914197u);
r0=LD(u32,4,(4u+r7),5914204u);
{u32 x=r0,y=(LD(u32,4,(176u+r4),5914207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(200u+r4),5914217u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914226u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914228u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5914232u);r4=p;}
ST(u32,4,(48u+r4),r1,5914233u);
ST(u32,4,(52u+r4),r3,5914237u);
ST(u32,4,(164u+r4),r2,5914241u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914253u,5914248u);r4=p;pc=t;goto out;}
L5a3e8d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914260u,5914255u);r4=p;pc=t;goto out;}
L5a3e94:steps+=5;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5914260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5914264u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5914268u);
if(zf)goto L5a4ef3;
L5a3ea6:steps+=13;
r0=LD(u32,4,(16u+r4),5914278u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r4),5914285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914293u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,5914296u);
r2=LD(u32,4,(152u+r4),5914300u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5914309u);r4=p;}
ST(u32,4,(112u+r4),r3,5914310u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914319u,5914314u);r4=p;pc=t;goto out;}
L5a3ecf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914326u,5914321u);r4=p;pc=t;goto out;}
L5a3ed6:steps+=13;
r1=LD(u32,4,(100u+r4),5914326u);
r6=r0;
r0=LD(u32,4,(192u+r4),5914332u);
{u32 x=r6,y=(LD(u32,4,(120u+r4),5914339u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914347u);r4=p;}
ST(u32,4,(76u+r4),r6,5914348u);
ST(u32,4,(144u+r4),r0,5914352u);
ST(u32,4,(148u+r4),r2,5914359u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914371u,5914366u);r4=p;pc=t;goto out;}
L5a3f03:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914378u,5914373u);r4=p;pc=t;goto out;}
L5a3f0a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5914378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5914382u);
ST(u32,4,(84u+r4),r0,5914386u);
r0=LD(u32,4,(204u+r4),5914390u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914401u);r4=p;}
ST(u32,4,(224u+r4),r0,5914402u);
ST(u32,4,(228u+r4),r2,5914409u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914421u,5914416u);r4=p;pc=t;goto out;}
L5a3f35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914428u,5914423u);r4=p;pc=t;goto out;}
L5a3f3c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5914428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5914432u);
ST(u32,4,(80u+r4),r0,5914436u);
r0=LD(u32,4,(196u+r4),5914440u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914451u);r4=p;}
ST(u32,4,(184u+r4),r0,5914452u);
ST(u32,4,(188u+r4),r2,5914459u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914471u,5914466u);r4=p;pc=t;goto out;}
L5a3f67:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914478u,5914473u);r4=p;pc=t;goto out;}
L5a3f6e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5914478u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5914482u);
ST(u32,4,(88u+r4),r0,5914486u);
r0=LD(u32,4,(188u+r4),5914490u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914501u);r4=p;}
ST(u32,4,(192u+r4),r0,5914502u);
ST(u32,4,(196u+r4),r2,5914509u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914521u,5914516u);r4=p;pc=t;goto out;}
L5a3f99:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914528u,5914523u);r4=p;pc=t;goto out;}
L5a3fa0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5914528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5914532u);
r0=LD(u32,4,(0u+r7),5914536u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5914538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914544u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5914545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5914550u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5914557u,5914552u);r4=p;pc=t;goto out;}
L5a3fbd:steps+=11;
r1=LD(u32,4,(132u+r4),5914557u);
ST(u32,4,(76u+r4),r2,5914564u);
r2=LD(u32,4,(36u+r4),5914568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914572u);r4=p;}
r2=LD(u32,4,(132u+r4),5914573u);
ST(u32,4,(76u+r4),r0,5914580u);
r0=LD(u32,4,(36u+r4),5914584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914589u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914590u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914596u,5914591u);r4=p;pc=t;goto out;}
L5a3fe4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914603u,5914598u);r4=p;pc=t;goto out;}
L5a3feb:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5914605u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5914617u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5914626u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5914632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914639u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914645u,5914640u);r4=p;pc=t;goto out;}
L5a4015:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914652u,5914647u);r4=p;pc=t;goto out;}
L5a401c:steps+=10;
r1=LD(u32,4,(36u+r4),5914652u);
r2=LD(u32,4,(32u+r4),5914656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914660u);r4=p;}
r1=LD(u32,4,(212u+r4),5914661u);
ST(u32,4,(160u+r4),r0,5914668u);
r0=LD(u32,4,(216u+r4),5914675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914684u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914690u,5914685u);r4=p;pc=t;goto out;}
L5a4042:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914697u,5914692u);r4=p;pc=t;goto out;}
L5a4049:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5914699u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5914711u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5914720u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5914726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914731u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914733u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914739u,5914734u);r4=p;pc=t;goto out;}
L5a4073:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914746u,5914741u);r4=p;pc=t;goto out;}
L5a407a:steps+=10;
r1=LD(u32,4,(36u+r4),5914746u);
r2=LD(u32,4,(32u+r4),5914750u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914754u);r4=p;}
r1=LD(u32,4,(172u+r4),5914755u);
ST(u32,4,(164u+r4),r0,5914762u);
r0=LD(u32,4,(176u+r4),5914769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914784u,5914779u);r4=p;pc=t;goto out;}
L5a40a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914791u,5914786u);r4=p;pc=t;goto out;}
L5a40a7:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5914793u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5914805u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5914814u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5914820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914827u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914833u,5914828u);r4=p;pc=t;goto out;}
L5a40d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914840u,5914835u);r4=p;pc=t;goto out;}
L5a40d8:steps+=10;
r1=LD(u32,4,(36u+r4),5914840u);
r2=LD(u32,4,(32u+r4),5914844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914848u);r4=p;}
r1=LD(u32,4,(180u+r4),5914849u);
ST(u32,4,(156u+r4),r0,5914856u);
r0=LD(u32,4,(184u+r4),5914863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914872u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914878u,5914873u);r4=p;pc=t;goto out;}
L5a40fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914885u,5914880u);r4=p;pc=t;goto out;}
L5a4105:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5914887u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5914899u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5914908u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5914914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5914918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914919u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5914920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914921u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5914927u,5914922u);r4=p;pc=t;goto out;}
L5a412f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5914934u,5914929u);r4=p;pc=t;goto out;}
L5a4136:steps+=11;
r1=LD(u32,4,(16u+r4),5914934u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5914940u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(140u+r4),r0,5914945u);
r0=LD(u32,4,(12u+r5),5914952u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5914958u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5914964u);
ST(u32,4,(48u+r4),r0,5914968u);
if(zf)goto L5a480f;
L5a4162:steps+=12;
r0=LD(u32,4,(0u+r7),5914978u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5914980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5914984u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5914991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5914995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5914996u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5914997u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5915002u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5915011u,5915006u);r4=p;pc=t;goto out;}
L5a4183:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5915013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5915014u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915020u,5915015u);r4=p;pc=t;goto out;}
L5a418c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915027u,5915022u);r4=p;pc=t;goto out;}
L5a4193:steps+=9;
r1=LD(u32,4,(100u+r4),5915027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5915031u);r4=p;}
r1=LD(u32,4,(100u+r4),5915032u);
ST(u32,4,(48u+r4),r0,5915036u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5915041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915043u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915049u,5915044u);r4=p;pc=t;goto out;}
L5a41a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915056u,5915051u);r4=p;pc=t;goto out;}
L5a41b0:steps+=7;
r7=LD(u32,4,(124u+r4),5915056u);
r2=LD(u32,4,(112u+r4),5915060u);
r1=r0;
r0=LD(u32,4,(0u+r7),5915066u);
{u32 x=r1,y=(LD(u32,4,(120u+r4),5915068u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a44ee;
L5a41c8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5915080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a480f;
L5a41d3:steps+=24;
r0=LD(u32,4,(156u+r4),5915091u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5915099u);
r0=LD(u32,4,(160u+r4),5915106u);
ST(u32,4,(132u+r4),r2,5915113u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5915121u);
r0=LD(u32,4,(152u+r4),5915125u);
ST(u32,4,(100u+r4),r2,5915132u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5915137u);
r0=LD(u32,4,(140u+r4),5915141u);
ST(u32,4,(76u+r4),r2,5915148u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5915159u);
r2=LD(u32,4,(52u+r4),5915163u);
ST(u32,4,(32u+r4),r0,5915167u);
ST(u32,4,(176u+r4),r1,5915171u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5915191u);
ST(u32,4,(116u+r4),r1,5915195u);

L5a4240:steps+=15;
r7=LD(u32,4,(116u+r4),5915200u);
{u32 x=LD(u32,4,(48u+r4),5915204u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5915204u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915220u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5915223u);
ST(u32,4,(152u+r4),r2,5915230u);
r2=LD(u32,4,(136u+r4),5915237u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5915244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915246u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915252u,5915247u);r4=p;pc=t;goto out;}
L5a4274:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915259u,5915254u);r4=p;pc=t;goto out;}
L5a427b:steps+=11;
r1=LD(u32,4,(148u+r4),5915259u);
r2=LD(u32,4,(100u+r4),5915266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5915270u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5915273u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5915277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5915281u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915283u);r4=p;}
ST(u32,4,(44u+r4),r6,5915284u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915293u,5915288u);r4=p;pc=t;goto out;}
L5a429d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915300u,5915295u);r4=p;pc=t;goto out;}
L5a42a4:steps+=10;
r1=LD(u32,4,(148u+r4),5915300u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5915307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5915311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5915315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5915316u);r4=p;}
ST(u32,4,(32u+r4),r0,5915317u);
r0=LD(u32,4,(80u+r4),5915321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915326u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915332u,5915327u);r4=p;pc=t;goto out;}
L5a42c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915339u,5915334u);r4=p;pc=t;goto out;}
L5a42cb:steps+=10;
r1=LD(u32,4,(148u+r4),5915339u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5915346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5915350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5915354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5915355u);r4=p;}
ST(u32,4,(28u+r4),r0,5915356u);
r0=LD(u32,4,(40u+r4),5915360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5915364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5915365u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5915371u,5915366u);r4=p;pc=t;goto out;}
L5a42eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5915378u,5915373u);r4=p;pc=t;goto out;}
L5a42f2:steps+=13;
r3=LD(u32,4,(176u+r4),5915378u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5915385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5915389u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5915406u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5915418u);
if(((sf^of)|zf))goto L5a448c;
L5a4324:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a435d;
L5a432f:steps+=12;
r2=LD(u32,4,(20u+r4),5915439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5915445u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5915457u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5915478u);
goto L5a4451;
L5a435d:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a4450;
L5a4369:steps+=64;
r7=LD(u32,4,(0u+r0),5915497u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5915502u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5915539u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(108u+r4),r2,5915556u);
r2=LD(u32,4,(16u+r4),5915560u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5915580u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5915580u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5915582u);
ST(u32,4,(168u+r4),r1,5915586u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5915596u);
r2=LD(u32,4,(20u+r4),5915598u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5915618u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5915629u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5915644u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5915644u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5915661u);
r0=LD(u32,4,(0u+r0),5915665u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5915683u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5915690u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5915697u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5915697u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5915699u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5915718u);
ST(u32,4,(0u+r2),r1,5915722u);
r0=r2;
goto L5a4451;
L5a4450:steps+=1;

L5a4451:steps+=12;
r1=LD(u32,4,(160u+r4),5915729u);
{u32 x=LD(u32,4,(24u+r4),5915736u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5915736u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5915740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5915747u);
r1=LD(u32,4,(140u+r4),5915754u);
{u32 x=LD(u32,4,(20u+r4),5915761u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5915761u);}
{u32 x=LD(u32,4,(16u+r4),5915765u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5915765u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5915774u);
ST(u32,4,(28u+r4),r6,5915778u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5915428u;goto out_flags;}goto L5a4324;}
L5a448c:steps+=18;
r0=LD(u32,4,(200u+r4),5915788u);
{u32 x=LD(u32,4,(60u+r4),5915795u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5915795u);}
{u32 x=LD(u32,4,(116u+r4),5915799u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5915799u);}
r2=LD(u32,4,(44u+r4),5915803u);
r0=LD(u32,4,(120u+r4),5915807u);
r1=LD(u32,4,(192u+r4),5915811u);
{u32 x=LD(u32,4,(176u+r4),5915818u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5915818u);}
{u32 x=LD(u32,4,(64u+r4),5915825u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5915825u);}
{u32 x=LD(u32,4,(84u+r4),5915829u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5915829u);}
r2=LD(u32,4,(204u+r4),5915833u);
r0=LD(u32,4,(196u+r4),5915840u);
r1=LD(u32,4,(188u+r4),5915847u);
{u32 x=LD(u32,4,(80u+r4),5915854u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5915854u);}
{u32 x=LD(u32,4,(88u+r4),5915858u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5915858u);}
{u32 x=LD(u32,4,(68u+r4),5915862u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5915862u);}
{u32 x=LD(u32,4,(48u+r4),5915866u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5915871u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5915200u;goto out_flags;}goto L5a4240;}
L5a44e9:steps+=1;
goto L5a480b;
L5a44ee:steps+=1;
if(((sf^of)|zf))goto L5a480f;
L5a44f4:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5915892u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a480f;
L5a44ff:steps+=20;
r0=LD(u32,4,(156u+r4),5915903u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5915911u);
r0=LD(u32,4,(160u+r4),5915918u);
ST(u32,4,(132u+r4),r2,5915925u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5915933u);
r0=LD(u32,4,(152u+r4),5915937u);
ST(u32,4,(100u+r4),r2,5915944u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5915949u);
r0=LD(u32,4,(140u+r4),5915953u);
ST(u32,4,(76u+r4),r2,5915960u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5915977u);
ST(u32,4,(36u+r4),r2,5915981u);
ST(u32,4,(176u+r4),r6,5915985u);
ST(u32,4,(116u+r4),r1,5915992u);
L5a455c:steps+=15;
r7=LD(u32,4,(116u+r4),5915996u);
{u32 x=LD(u32,4,(48u+r4),5916000u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5916000u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5916013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916018u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5916021u);
ST(u32,4,(152u+r4),r2,5916028u);
r2=LD(u32,4,(136u+r4),5916035u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916042u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916044u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5916050u,5916045u);r4=p;pc=t;goto out;}
L5a4592:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916057u,5916052u);r4=p;pc=t;goto out;}
L5a4599:steps+=11;
r1=LD(u32,4,(148u+r4),5916057u);
r2=LD(u32,4,(100u+r4),5916064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916068u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5916071u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5916075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916081u);r4=p;}
ST(u32,4,(124u+r4),r6,5916082u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5916091u,5916086u);r4=p;pc=t;goto out;}
L5a45bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916098u,5916093u);r4=p;pc=t;goto out;}
L5a45c2:steps+=10;
r1=LD(u32,4,(148u+r4),5916098u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5916105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5916109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916114u);r4=p;}
ST(u32,4,(24u+r4),r0,5916115u);
r0=LD(u32,4,(80u+r4),5916119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916124u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5916130u,5916125u);r4=p;pc=t;goto out;}
L5a45e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916137u,5916132u);r4=p;pc=t;goto out;}
L5a45e9:steps+=10;
r1=LD(u32,4,(148u+r4),5916137u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5916144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5916148u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5916153u);r4=p;}
ST(u32,4,(28u+r4),r0,5916154u);
r0=LD(u32,4,(40u+r4),5916158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916163u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5916169u,5916164u);r4=p;pc=t;goto out;}
L5a4609:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916176u,5916171u);r4=p;pc=t;goto out;}
L5a4610:steps+=13;
r3=LD(u32,4,(176u+r4),5916176u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5916183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5916187u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,5916204u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5916216u);
if(((sf^of)|zf))goto L5a47aa;
L5a4642:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a467b;
L5a464d:steps+=12;
r2=LD(u32,4,(20u+r4),5916237u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5916243u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5916255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5916276u);
goto L5a476f;
L5a467b:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a476e;
L5a4687:steps+=64;
r7=LD(u32,4,(0u+r0),5916295u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5916300u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5916337u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5916354u);
r2=LD(u32,4,(24u+r4),5916358u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5916378u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5916378u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5916380u);
ST(u32,4,(168u+r4),r1,5916384u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5916394u);
r2=LD(u32,4,(20u+r4),5916396u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5916416u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5916427u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5916442u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5916442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5916459u);
r0=LD(u32,4,(0u+r0),5916463u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5916481u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5916488u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5916495u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5916495u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5916497u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r4),5916516u);
ST(u32,4,(0u+r2),r1,5916520u);
r0=r2;
goto L5a476f;
L5a476e:steps+=1;

L5a476f:steps+=12;
r1=LD(u32,4,(160u+r4),5916527u);
{u32 x=LD(u32,4,(16u+r4),5916534u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5916534u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5916538u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5916545u);
r1=LD(u32,4,(140u+r4),5916552u);
{u32 x=LD(u32,4,(20u+r4),5916559u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5916559u);}
{u32 x=LD(u32,4,(24u+r4),5916563u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5916563u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5916572u);
ST(u32,4,(108u+r4),r6,5916576u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5916226u;goto out_flags;}goto L5a4642;}
L5a47aa:steps+=19;
r0=LD(u32,4,(200u+r4),5916586u);
{u32 x=LD(u32,4,(60u+r4),5916593u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5916593u);}
{u32 x=LD(u32,4,(176u+r4),5916597u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5916597u);}
r0=LD(u32,4,(52u+r4),5916604u);
r2=LD(u32,4,(44u+r4),5916608u);
{u32 x=LD(u32,4,(116u+r4),5916612u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5916612u);}
r1=LD(u32,4,(204u+r4),5916616u);
r2=LD(u32,4,(196u+r4),5916623u);
{u32 x=LD(u32,4,(80u+r4),5916630u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5916630u);}
{u32 x=LD(u32,4,(88u+r4),5916634u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5916634u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5916642u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5916642u);}
r0=LD(u32,4,(192u+r4),5916646u);
{u32 x=LD(u32,4,(84u+r4),5916653u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5916653u);}
r0=LD(u32,4,(188u+r4),5916657u);
{u32 x=LD(u32,4,(68u+r4),5916664u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5916664u);}
{u32 x=LD(u32,4,(48u+r4),5916668u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5915996u;goto out_flags;}goto L5a455c;}
L5a4807:steps+=1;
r6=LD(u32,4,(60u+r4),5916679u);
L5a480b:steps+=1;
r7=LD(u32,4,(124u+r4),5916683u);
L5a480f:steps+=4;
r0=LD(u32,4,(164u+r4),5916687u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5916694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5916698u);
if(zf)goto L5a4ef3;
L5a4824:steps+=12;
r1=LD(u32,4,(4u+r7),5916708u);
r3=LD(u32,4,(220u+r4),5916711u);
r0=LD(u32,4,(4u+r3),5916718u);
r7=LD(u32,4,(0u+r7),5916721u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916727u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5916728u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5916733u);r4=p;}
ST(u32,4,(224u+r4),r1,5916735u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5916747u,5916742u);r4=p;pc=t;goto out;}
L5a484b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(164u+r4),r0,5916751u);
r0=LD(u32,4,(0u+r3),5916758u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916764u);r4=p;}
r0=LD(u32,4,(172u+r4),5916765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5916772u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5916773u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5916779u,5916774u);r4=p;pc=t;goto out;}
L5a486b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916786u,5916781u);r4=p;pc=t;goto out;}
L5a4872:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5916788u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(208u+r4),5916795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5916802u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5916806u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5916806u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5916815u,5916810u);r4=p;pc=t;goto out;}
L5a488f:steps+=5;
r1=r0;
r0=LD(u32,4,(112u+r4),5916817u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a4bca;
L5a489f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5916831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4ef3;
L5a48aa:steps+=24;
r0=LD(u32,4,(156u+r4),5916842u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5916850u);
r0=LD(u32,4,(160u+r4),5916857u);
ST(u32,4,(132u+r4),r2,5916864u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5916872u);
r0=LD(u32,4,(152u+r4),5916876u);
ST(u32,4,(100u+r4),r2,5916883u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5916888u);
r0=LD(u32,4,(140u+r4),5916892u);
ST(u32,4,(76u+r4),r2,5916899u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5916910u);
r2=LD(u32,4,(52u+r4),5916914u);
ST(u32,4,(32u+r4),r0,5916918u);
ST(u32,4,(92u+r4),r1,5916922u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5916939u);
ST(u32,4,(112u+r4),r1,5916943u);
goto L5a4924;
L5a4920:steps+=1;
r6=LD(u32,4,(60u+r4),5916960u);
L5a4924:steps+=15;
r3=LD(u32,4,(112u+r4),5916964u);
{u32 x=LD(u32,4,(48u+r4),5916968u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5916968u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5916984u);r4=p;}
r7=r0;
r0=LD(u32,4,(132u+r4),5916987u);
ST(u32,4,(152u+r4),r2,5916994u);
r2=LD(u32,4,(136u+r4),5917001u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917010u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917016u,5917011u);r4=p;pc=t;goto out;}
L5a494a:steps+=6;
{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=((r0>>0)&255u),y=(136u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5917005u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5917005u);}
{u32 x=LD(u8,1,(82u+r7),5917007u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(82u+r7),z,5917007u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917010u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917016u,5917011u);r4=p;pc=t;goto out;}
L5a4958:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917023u,5917018u);r4=p;pc=t;goto out;}
L5a495f:steps+=11;
r1=LD(u32,4,(148u+r4),5917023u);
r2=LD(u32,4,(100u+r4),5917030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917034u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5917037u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5917041u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917047u);r4=p;}
ST(u32,4,(184u+r4),r6,5917048u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917060u,5917055u);r4=p;pc=t;goto out;}
L5a4984:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917067u,5917062u);r4=p;pc=t;goto out;}
L5a498b:steps+=10;
r1=LD(u32,4,(148u+r4),5917067u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5917074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5917078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917083u);r4=p;}
ST(u32,4,(28u+r4),r0,5917084u);
r0=LD(u32,4,(80u+r4),5917088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917093u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917099u,5917094u);r4=p;pc=t;goto out;}
L5a49ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917106u,5917101u);r4=p;pc=t;goto out;}
L5a49b2:steps+=10;
r1=LD(u32,4,(148u+r4),5917106u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5917113u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5917117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917122u);r4=p;}
ST(u32,4,(32u+r4),r0,5917123u);
r0=LD(u32,4,(40u+r4),5917127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917138u,5917133u);r4=p;pc=t;goto out;}
L5a49d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917145u,5917140u);r4=p;pc=t;goto out;}
L5a49d9:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5917145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5917149u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r0,5917158u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(92u+r4),5917165u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5917182u);
if(((sf^of)|zf))goto L5a4b6d;
L5a4a08:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a4a41;
L5a4a13:steps+=12;
r7=LD(u32,4,(24u+r4),5917203u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5917209u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5917221u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5917242u);
goto L5a4b2f;
L5a4a41:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a4b2e;
L5a4a4d:steps+=64;
r0=LD(u32,4,(0u+r0),5917261u);
r7=r0;
ST(u32,4,(164u+r4),r0,5917265u);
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
r0=LD(u8,1,(164u+r4),5917305u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5917322u);
r2=LD(u32,4,(52u+r4),5917326u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5917346u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5917346u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5917348u);
ST(u32,4,(28u+r4),r3,5917352u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5917362u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5917376u);
r0=LD(u32,4,(0u+r0),5917380u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5917398u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5917407u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5917407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5917421u);
r0=LD(u32,4,(0u+r0),5917425u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5917443u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5917450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5917454u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5917454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5917469u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5917475u);
ST(u32,4,(0u+r0),r3,5917482u);
goto L5a4b2f;
L5a4b2e:steps+=1;

L5a4b2f:steps+=12;
r2=LD(u32,4,(160u+r4),5917487u);
{u32 x=LD(u32,4,(20u+r4),5917494u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5917494u);}
r2=LD(u32,4,(152u+r4),5917498u);
{u32 x=LD(u32,4,(24u+r4),5917505u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5917505u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5917509u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5917516u);
{u32 x=LD(u32,4,(52u+r4),5917523u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5917523u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5917532u);
ST(u32,4,(168u+r4),r6,5917536u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5917192u;goto out_flags;}goto L5a4a08;}
L5a4b6d:steps+=17;
r0=LD(u32,4,(200u+r4),5917549u);
{u32 x=LD(u32,4,(60u+r4),5917556u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5917556u);}
{u32 x=LD(u32,4,(112u+r4),5917560u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5917560u);}
r0=LD(u32,4,(108u+r4),5917564u);
r1=LD(u32,4,(120u+r4),5917568u);
r2=LD(u32,4,(192u+r4),5917572u);
{u32 x=LD(u32,4,(92u+r4),5917579u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5917579u);}
{u32 x=LD(u32,4,(64u+r4),5917583u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5917583u);}
{u32 x=LD(u32,4,(84u+r4),5917587u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5917587u);}
r0=LD(u32,4,(204u+r4),5917591u);
r1=LD(u32,4,(196u+r4),5917598u);
r2=LD(u32,4,(188u+r4),5917605u);
{u32 x=LD(u32,4,(80u+r4),5917612u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5917612u);}
{u32 x=LD(u32,4,(88u+r4),5917616u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5917616u);}
{u32 x=LD(u32,4,(68u+r4),5917620u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5917620u);}
{u32 x=LD(u32,4,(48u+r4),5917624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5916960u;goto out_flags;}goto L5a4920;}
L5a4bc3:steps+=6;
{u32 x=LD(u32,4,r4,5917635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5917636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5917637u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5917640u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5917641u);r4+=4;goto out;}
L5a4bca:steps+=1;
if(((sf^of)|zf))goto L5a4ef3;
L5a4bd0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5917648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4ef3;
L5a4bdb:steps+=24;
r0=LD(u32,4,(156u+r4),5917659u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5917667u);
r0=LD(u32,4,(160u+r4),5917674u);
ST(u32,4,(132u+r4),r2,5917681u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5917689u);
r0=LD(u32,4,(152u+r4),5917693u);
ST(u32,4,(100u+r4),r2,5917700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5917705u);
r0=LD(u32,4,(140u+r4),5917709u);
ST(u32,4,(76u+r4),r2,5917716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5917721u);
r0=LD(u32,4,(52u+r4),5917725u);
ST(u32,4,(36u+r4),r2,5917729u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5917752u);
ST(u32,4,(112u+r4),r0,5917756u);
ST(u32,4,(92u+r4),r1,5917760u);
goto L5a4c54;
L5a4c50:steps+=1;
r6=LD(u32,4,(60u+r4),5917776u);
L5a4c54:steps+=15;
r3=LD(u32,4,(92u+r4),5917780u);
r1=LD(u32,4,(132u+r4),5917784u);
{u32 x=LD(u32,4,(48u+r4),5917791u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5917791u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917807u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917810u);r4=p;}
ST(u32,4,(156u+r4),r2,5917811u);
r2=LD(u32,4,(136u+r4),5917818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917825u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917826u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917832u,5917827u);r4=p;pc=t;goto out;}
L5a4c88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917839u,5917834u);r4=p;pc=t;goto out;}
L5a4c8f:steps+=11;
r1=LD(u32,4,(100u+r4),5917839u);
r2=LD(u32,4,(96u+r4),5917843u);
r6=r0;
r0=LD(u32,4,(148u+r4),5917849u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5917856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917862u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917863u);r4=p;}
ST(u32,4,(184u+r4),r6,5917864u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917876u,5917871u);r4=p;pc=t;goto out;}
L5a4cb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917883u,5917878u);r4=p;pc=t;goto out;}
L5a4cbb:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5917883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5917887u);
r2=LD(u32,4,(72u+r4),5917891u);
ST(u32,4,(20u+r4),r0,5917895u);
r0=LD(u32,4,(148u+r4),5917899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917909u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917915u,5917910u);r4=p;pc=t;goto out;}
L5a4cdb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917922u,5917917u);r4=p;pc=t;goto out;}
L5a4ce2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5917922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5917926u);
r2=LD(u32,4,(32u+r4),5917930u);
ST(u32,4,(24u+r4),r0,5917934u);
r0=LD(u32,4,(148u+r4),5917938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5917945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5917946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5917947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5917948u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5917954u,5917949u);r4=p;pc=t;goto out;}
L5a4d02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5917961u,5917956u);r4=p;pc=t;goto out;}
L5a4d09:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5917961u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5917965u);
ST(u32,4,(52u+r4),r0,5917969u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(112u+r4),5917981u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5917998u);
if(((sf^of)|zf))goto L5a4e9d;
L5a4d38:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a4d71;
L5a4d43:steps+=12;
r7=LD(u32,4,(24u+r4),5918019u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5918025u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5918037u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5918058u);
goto L5a4e5f;
L5a4d71:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a4e5e;
L5a4d7d:steps+=64;
r0=LD(u32,4,(0u+r0),5918077u);
r7=r0;
ST(u32,4,(164u+r4),r0,5918081u);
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
r0=LD(u8,1,(164u+r4),5918121u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5918138u);
r2=LD(u32,4,(52u+r4),5918142u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5918162u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5918162u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5918164u);
ST(u32,4,(28u+r4),r3,5918168u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5918178u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5918192u);
r0=LD(u32,4,(0u+r0),5918196u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5918214u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5918223u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5918223u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5918237u);
r0=LD(u32,4,(0u+r0),5918241u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5918259u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5918266u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5918270u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5918270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5918285u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5918291u);
ST(u32,4,(0u+r0),r3,5918298u);
goto L5a4e5f;
L5a4e45:steps+=7;
{u32 x=LD(u8,1,(16711680u),5918277u),y=(((r0>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(16711680u),z,5918277u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5918285u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5918291u);
ST(u32,4,(0u+r0),r3,5918298u);
goto L5a4e5f;
L5a4e5e:steps+=1;

L5a4e5f:steps+=12;
r2=LD(u32,4,(160u+r4),5918303u);
{u32 x=LD(u32,4,(20u+r4),5918310u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5918310u);}
r2=LD(u32,4,(152u+r4),5918314u);
{u32 x=LD(u32,4,(24u+r4),5918321u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5918321u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5918325u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5918332u);
{u32 x=LD(u32,4,(52u+r4),5918339u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5918339u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5918348u);
ST(u32,4,(168u+r4),r6,5918352u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5918008u;goto out_flags;}goto L5a4d38;}
L5a4e9d:steps+=17;
r0=LD(u32,4,(200u+r4),5918365u);
{u32 x=LD(u32,4,(60u+r4),5918372u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5918372u);}
{u32 x=LD(u32,4,(112u+r4),5918376u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5918376u);}
r0=LD(u32,4,(108u+r4),5918380u);
r1=LD(u32,4,(120u+r4),5918384u);
r2=LD(u32,4,(192u+r4),5918388u);
{u32 x=LD(u32,4,(92u+r4),5918395u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5918395u);}
{u32 x=LD(u32,4,(64u+r4),5918399u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5918399u);}
{u32 x=LD(u32,4,(84u+r4),5918403u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5918403u);}
r0=LD(u32,4,(204u+r4),5918407u);
r1=LD(u32,4,(196u+r4),5918414u);
r2=LD(u32,4,(188u+r4),5918421u);
{u32 x=LD(u32,4,(80u+r4),5918428u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5918428u);}
{u32 x=LD(u32,4,(88u+r4),5918432u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5918432u);}
{u32 x=LD(u32,4,(68u+r4),5918436u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5918436u);}
{u32 x=LD(u32,4,(48u+r4),5918440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5917776u;goto out_flags;}goto L5a4c50;}
L5a4ef3:steps+=6;
{u32 x=LD(u32,4,r4,5918451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5918452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5918453u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5918456u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5918457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a4f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5918464u:goto L5a4f00;
case 5918499u:goto L5a4f23;
case 5918503u:goto L5a4f27;
case 5918511u:goto L5a4f2f;
case 5918521u:goto L5a4f39;
case 5918529u:goto L5a4f41;
case 5918535u:goto L5a4f47;
case 5918563u:goto L5a4f63;
case 5918593u:goto L5a4f81;
case 5918623u:goto L5a4f9f;
case 5918630u:goto L5a4fa6;
case 5918662u:goto L5a4fc6;
case 5918669u:goto L5a4fcd;
case 5918673u:goto L5a4fd1;
default:goto out_flags;}
L5a4f00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5918464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5918473u);
r2=LD(u32,4,(4u+r0),5918476u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5918479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5918483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918484u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5918493u);
if(((sf^of)|zf))goto L5a4f27;
L5a4f23:steps+=2;
r1=r6;
r6=r0;
L5a4f27:steps+=3;
r0=LD(u32,4,(4u+r6),5918503u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5918506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4f39;
L5a4f2f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5918515u);
r7=r0;
L5a4f39:steps+=3;
r2=LD(u32,4,(4u+r1),5918521u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5918524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a4f47;
L5a4f41:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a4f47:steps+=8;
r0=LD(u32,4,(4u+r7),5918535u);
r2=LD(u32,4,(4u+r1),5918538u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a4fd1;
L5a4f63:steps+=11;
r2=LD(u32,4,(4u+r1),5918563u);
r3=LD(u32,4,(0u+r1),5918566u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5918570u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918576u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5918577u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5918582u);r4=p;}
ST(u32,4,(44u+r4),r3,5918584u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5918593u,5918588u);r4=p;pc=t;goto out;}
L5a4f81:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5918597u);
ST(u32,4,(12u+r4),r0,5918601u);
r0=LD(u32,4,(0u+r2),5918605u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918611u);r4=p;}
r0=LD(u32,4,(20u+r4),5918612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918617u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5918623u,5918618u);r4=p;pc=t;goto out;}
L5a4f9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5918630u,5918625u);r4=p;pc=t;goto out;}
L5a4fa6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5918632u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5918635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5918642u);
r0=r1;
r1=LD(u32,4,(20u+r4),5918648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918652u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918656u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5918662u,5918657u);r4=p;pc=t;goto out;}
L5a4fc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5918669u,5918664u);r4=p;pc=t;goto out;}
L5a4fcd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5918669u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a4fd1:steps+=6;
{u32 x=LD(u32,4,r4,5918673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5918674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5918675u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5918678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5918679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a4fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5918688u:goto L5a4fe0;
case 5918723u:goto L5a5003;
case 5918727u:goto L5a5007;
case 5918735u:goto L5a500f;
case 5918745u:goto L5a5019;
case 5918753u:goto L5a5021;
case 5918759u:goto L5a5027;
case 5918787u:goto L5a5043;
case 5918817u:goto L5a5061;
case 5918847u:goto L5a507f;
case 5918854u:goto L5a5086;
case 5918886u:goto L5a50a6;
case 5918893u:goto L5a50ad;
case 5918897u:goto L5a50b1;
default:goto out_flags;}
L5a4fe0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5918688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5918697u);
r2=LD(u32,4,(4u+r0),5918700u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5918703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5918707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918708u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5918717u);
if(((sf^of)|zf))goto L5a5007;
L5a5003:steps+=2;
r1=r6;
r6=r0;
L5a5007:steps+=3;
r0=LD(u32,4,(4u+r6),5918727u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5918730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5019;
L5a500f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5918739u);
r7=r0;
L5a5019:steps+=3;
r2=LD(u32,4,(4u+r1),5918745u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5918748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5027;
L5a5021:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a5027:steps+=8;
r0=LD(u32,4,(4u+r7),5918759u);
r2=LD(u32,4,(4u+r1),5918762u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a50b1;
L5a5043:steps+=11;
r2=LD(u32,4,(4u+r1),5918787u);
r3=LD(u32,4,(0u+r1),5918790u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5918794u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918800u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5918801u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5918806u);r4=p;}
ST(u32,4,(44u+r4),r3,5918808u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5918817u,5918812u);r4=p;pc=t;goto out;}
L5a5061:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5918821u);
ST(u32,4,(12u+r4),r0,5918825u);
r0=LD(u32,4,(0u+r2),5918829u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918835u);r4=p;}
r0=LD(u32,4,(20u+r4),5918836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918841u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5918847u,5918842u);r4=p;pc=t;goto out;}
L5a507f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5918854u,5918849u);r4=p;pc=t;goto out;}
L5a5086:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5918856u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5918859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5918866u);
r0=r1;
r1=LD(u32,4,(20u+r4),5918872u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5918876u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5918879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5918880u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5918886u,5918881u);r4=p;pc=t;goto out;}
L5a50a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5918893u,5918888u);r4=p;pc=t;goto out;}
L5a50ad:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5918893u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a50b1:steps+=6;
{u32 x=LD(u32,4,r4,5918897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5918898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5918899u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5918902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5918903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a50c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5918912u:goto L5a50c0;
case 5918947u:goto L5a50e3;
case 5918951u:goto L5a50e7;
case 5918959u:goto L5a50ef;
case 5918969u:goto L5a50f9;
case 5918977u:goto L5a5101;
case 5918983u:goto L5a5107;
case 5919011u:goto L5a5123;
case 5919041u:goto L5a5141;
case 5919071u:goto L5a515f;
case 5919078u:goto L5a5166;
case 5919110u:goto L5a5186;
case 5919117u:goto L5a518d;
case 5919121u:goto L5a5191;
default:goto out_flags;}
L5a50c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5918912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5918921u);
r2=LD(u32,4,(4u+r0),5918924u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5918927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5918930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5918931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5918932u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5918941u);
if(((sf^of)|zf))goto L5a50e7;
L5a50e3:steps+=2;
r1=r6;
r6=r0;
L5a50e7:steps+=3;
r0=LD(u32,4,(4u+r6),5918951u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5918954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a50f9;
L5a50ef:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5918963u);
r7=r0;
L5a50f9:steps+=3;
r2=LD(u32,4,(4u+r1),5918969u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5918972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5107;
L5a5101:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a5107:steps+=8;
r0=LD(u32,4,(4u+r7),5918983u);
r2=LD(u32,4,(4u+r1),5918986u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a5191;
L5a5123:steps+=11;
r2=LD(u32,4,(4u+r1),5919011u);
r3=LD(u32,4,(0u+r1),5919014u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5919018u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919024u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5919025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5919030u);r4=p;}
ST(u32,4,(44u+r4),r3,5919032u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5919041u,5919036u);r4=p;pc=t;goto out;}
L5a5141:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5919045u);
ST(u32,4,(12u+r4),r0,5919049u);
r0=LD(u32,4,(0u+r2),5919053u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919059u);r4=p;}
r0=LD(u32,4,(20u+r4),5919060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919065u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919071u,5919066u);r4=p;pc=t;goto out;}
L5a515f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919078u,5919073u);r4=p;pc=t;goto out;}
L5a5166:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5919080u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5919083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5919090u);
r0=r1;
r1=LD(u32,4,(20u+r4),5919096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919100u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919104u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919110u,5919105u);r4=p;pc=t;goto out;}
L5a5186:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919117u,5919112u);r4=p;pc=t;goto out;}
L5a518d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5919117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a5191:steps+=6;
{u32 x=LD(u32,4,r4,5919121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5919122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5919123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5919126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5919127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a51a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5919136u:goto L5a51a0;
case 5919171u:goto L5a51c3;
case 5919175u:goto L5a51c7;
case 5919183u:goto L5a51cf;
case 5919193u:goto L5a51d9;
case 5919201u:goto L5a51e1;
case 5919207u:goto L5a51e7;
case 5919235u:goto L5a5203;
case 5919265u:goto L5a5221;
case 5919295u:goto L5a523f;
case 5919302u:goto L5a5246;
case 5919334u:goto L5a5266;
case 5919341u:goto L5a526d;
case 5919345u:goto L5a5271;
default:goto out_flags;}
L5a51a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5919136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5919145u);
r2=LD(u32,4,(4u+r0),5919148u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5919151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5919155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919156u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5919165u);
if(((sf^of)|zf))goto L5a51c7;
L5a51c3:steps+=2;
r1=r6;
r6=r0;
L5a51c7:steps+=3;
r0=LD(u32,4,(4u+r6),5919175u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5919178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a51d9;
L5a51cf:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5919187u);
r7=r0;
L5a51d9:steps+=3;
r2=LD(u32,4,(4u+r1),5919193u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5919196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a51e7;
L5a51e1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a51e7:steps+=8;
r0=LD(u32,4,(4u+r7),5919207u);
r2=LD(u32,4,(4u+r1),5919210u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a5271;
L5a5203:steps+=11;
r2=LD(u32,4,(4u+r1),5919235u);
r3=LD(u32,4,(0u+r1),5919238u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5919242u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919248u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5919249u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5919254u);r4=p;}
ST(u32,4,(44u+r4),r3,5919256u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5919265u,5919260u);r4=p;pc=t;goto out;}
L5a5221:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5919269u);
ST(u32,4,(12u+r4),r0,5919273u);
r0=LD(u32,4,(0u+r2),5919277u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919283u);r4=p;}
r0=LD(u32,4,(20u+r4),5919284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919288u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919289u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919295u,5919290u);r4=p;pc=t;goto out;}
L5a523f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919302u,5919297u);r4=p;pc=t;goto out;}
L5a5246:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5919304u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5919307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5919314u);
r0=r1;
r1=LD(u32,4,(20u+r4),5919320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919324u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919334u,5919329u);r4=p;pc=t;goto out;}
L5a5266:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919341u,5919336u);r4=p;pc=t;goto out;}
L5a526d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5919341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a5271:steps+=6;
{u32 x=LD(u32,4,r4,5919345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5919346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5919347u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5919350u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5919351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a5280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5919360u:goto L5a5280;
case 5919415u:goto L5a52b7;
case 5919423u:goto L5a52bf;
case 5919431u:goto L5a52c7;
case 5919448u:goto L5a52d8;
case 5919456u:goto L5a52e0;
case 5919466u:goto L5a52ea;
case 5919509u:goto L5a5315;
case 5919545u:goto L5a5339;
case 5919579u:goto L5a535b;
case 5919586u:goto L5a5362;
case 5919616u:goto L5a5380;
case 5919623u:goto L5a5387;
case 5919653u:goto L5a53a5;
case 5919660u:goto L5a53ac;
case 5919690u:goto L5a53ca;
case 5919697u:goto L5a53d1;
case 5919727u:goto L5a53ef;
case 5919734u:goto L5a53f6;
case 5919789u:goto L5a542d;
case 5919796u:goto L5a5434;
case 5919816u:goto L5a5448;
case 5919855u:goto L5a546f;
case 5919862u:goto L5a5476;
case 5919911u:goto L5a54a7;
case 5919918u:goto L5a54ae;
case 5919967u:goto L5a54df;
case 5919974u:goto L5a54e6;
case 5920020u:goto L5a5514;
case 5920027u:goto L5a551b;
case 5920067u:goto L5a5543;
case 5920074u:goto L5a554a;
case 5920109u:goto L5a556d;
case 5920146u:goto L5a5592;
case 5920153u:goto L5a5599;
case 5920195u:goto L5a55c3;
case 5920202u:goto L5a55ca;
case 5920240u:goto L5a55f0;
case 5920247u:goto L5a55f7;
case 5920289u:goto L5a5621;
case 5920296u:goto L5a5628;
case 5920334u:goto L5a564e;
case 5920341u:goto L5a5655;
case 5920383u:goto L5a567f;
case 5920390u:goto L5a5686;
case 5920422u:goto L5a56a6;
case 5920429u:goto L5a56ad;
case 5920471u:goto L5a56d7;
case 5920478u:goto L5a56de;
case 5920522u:goto L5a570a;
case 5920557u:goto L5a572d;
case 5920566u:goto L5a5736;
case 5920573u:goto L5a573d;
case 5920594u:goto L5a5752;
case 5920601u:goto L5a5759;
case 5920625u:goto L5a5771;
case 5920636u:goto L5a577c;
case 5920750u:goto L5a57ee;
case 5920804u:goto L5a5824;
case 5920811u:goto L5a582b;
case 5920851u:goto L5a5853;
case 5920858u:goto L5a585a;
case 5920890u:goto L5a587a;
case 5920897u:goto L5a5881;
case 5920929u:goto L5a58a1;
case 5920936u:goto L5a58a8;
case 5920983u:goto L5a58d7;
case 5920994u:goto L5a58e2;
case 5921040u:goto L5a5910;
case 5921052u:goto L5a591c;
case 5921112u:goto L5a5958;
case 5921274u:goto L5a59fa;
case 5921275u:goto L5a59fb;
case 5921334u:goto L5a5a36;
case 5921420u:goto L5a5a8c;
case 5921425u:goto L5a5a91;
case 5921431u:goto L5a5a97;
case 5921442u:goto L5a5aa2;
case 5921542u:goto L5a5b06;
case 5921596u:goto L5a5b3c;
case 5921603u:goto L5a5b43;
case 5921646u:goto L5a5b6e;
case 5921653u:goto L5a5b75;
case 5921685u:goto L5a5b95;
case 5921692u:goto L5a5b9c;
case 5921724u:goto L5a5bbc;
case 5921731u:goto L5a5bc3;
case 5921778u:goto L5a5bf2;
case 5921789u:goto L5a5bfd;
case 5921835u:goto L5a5c2b;
case 5921847u:goto L5a5c37;
case 5922069u:goto L5a5d15;
case 5922070u:goto L5a5d16;
case 5922129u:goto L5a5d51;
case 5922219u:goto L5a5dab;
case 5922240u:goto L5a5dc0;
case 5922276u:goto L5a5de4;
case 5922308u:goto L5a5e04;
case 5922315u:goto L5a5e0b;
case 5922339u:goto L5a5e23;
case 5922355u:goto L5a5e33;
case 5922366u:goto L5a5e3e;
case 5922481u:goto L5a5eb1;
case 5922535u:goto L5a5ee7;
case 5922542u:goto L5a5eee;
case 5922582u:goto L5a5f16;
case 5922589u:goto L5a5f1d;
case 5922621u:goto L5a5f3d;
case 5922628u:goto L5a5f44;
case 5922660u:goto L5a5f64;
case 5922667u:goto L5a5f6b;
case 5922714u:goto L5a5f9a;
case 5922725u:goto L5a5fa5;
case 5922771u:goto L5a5fd3;
case 5922783u:goto L5a5fdf;
case 5923005u:goto L5a60bd;
case 5923006u:goto L5a60be;
case 5923065u:goto L5a60f9;
case 5923151u:goto L5a614f;
case 5923158u:goto L5a6156;
case 5923164u:goto L5a615c;
case 5923175u:goto L5a6167;
case 5923289u:goto L5a61d9;
case 5923343u:goto L5a620f;
case 5923350u:goto L5a6216;
case 5923390u:goto L5a623e;
case 5923397u:goto L5a6245;
case 5923429u:goto L5a6265;
case 5923436u:goto L5a626c;
case 5923468u:goto L5a628c;
case 5923475u:goto L5a6293;
case 5923522u:goto L5a62c2;
case 5923533u:goto L5a62cd;
case 5923579u:goto L5a62fb;
case 5923591u:goto L5a6307;
case 5923813u:goto L5a63e5;
case 5923814u:goto L5a63e6;
case 5923873u:goto L5a6421;
case 5923959u:goto L5a6477;
default:goto out_flags;}
L5a5280:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5919360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5919372u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5919379u);r4=p;}
ST(u32,4,(36u+r4),r0,5919380u);
r0=LD(u32,4,(8u+r5),5919384u);
r2=LD(u32,4,(4u+r0),5919387u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5919390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919396u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(36u+r4),r1,5919402u);
ST(u32,4,(160u+r4),r7,5919406u);
if(((sf^of)|zf))goto L5a52bf;
L5a52b7:steps+=3;
r6=r1;
ST(u32,4,(36u+r4),r0,5919417u);
r1=r0;
L5a52bf:steps+=3;
r0=LD(u32,4,(4u+r1),5919423u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5919426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a52d8;
L5a52c7:steps+=4;
ST(u32,4,(36u+r4),r7,5919431u);
ST(u32,4,(160u+r4),r1,5919435u);
r7=r1;
r1=LD(u32,4,(36u+r4),5919444u);
L5a52d8:steps+=3;
r2=LD(u32,4,(4u+r6),5919448u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5919451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a52ea;
L5a52e0:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(36u+r4),r0,5919460u);
r1=r0;
L5a52ea:steps+=10;
r0=LD(u32,4,(4u+r6),5919466u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5919475u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5919492u);
ST(u32,4,(176u+r4),r7,5919496u);
if(zf)goto L5a6477;
L5a5315:steps+=12;
r1=LD(u32,4,(4u+r1),5919509u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5919521u);
r1=LD(u32,4,(4u+r6),5919525u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919532u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5919533u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5919538u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5919545u,5919540u);r4=p;pc=t;goto out;}
L5a5339:steps+=13;
r1=LD(u32,4,(0u+r6),5919545u);
r7=r0;
r0=LD(u32,4,(160u+r4),5919549u);
r0=LD(u32,4,(0u+r0),5919556u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919560u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919564u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919566u);r4=p;}
ST(u32,4,(140u+r4),r1,5919567u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919579u,5919574u);r4=p;pc=t;goto out;}
L5a535b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919586u,5919581u);r4=p;pc=t;goto out;}
L5a5362:steps+=10;
r1=LD(u32,4,(160u+r4),5919586u);
ST(u32,4,(184u+r4),r0,5919593u);
r0=LD(u32,4,(8u+r1),5919600u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5919603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919606u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919610u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919616u,5919611u);r4=p;pc=t;goto out;}
L5a5380:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919623u,5919618u);r4=p;pc=t;goto out;}
L5a5387:steps+=10;
r2=LD(u32,4,(160u+r4),5919623u);
ST(u32,4,(188u+r4),r0,5919630u);
r0=LD(u32,4,(12u+r2),5919637u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5919640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919643u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919647u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919653u,5919648u);r4=p;pc=t;goto out;}
L5a53a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919660u,5919655u);r4=p;pc=t;goto out;}
L5a53ac:steps+=10;
ST(u32,4,(196u+r4),r0,5919660u);
r0=LD(u32,4,(160u+r4),5919667u);
r0=LD(u32,4,(16u+r0),5919674u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5919677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919680u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919684u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919690u,5919685u);r4=p;pc=t;goto out;}
L5a53ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919697u,5919692u);r4=p;pc=t;goto out;}
L5a53d1:steps+=10;
r1=LD(u32,4,(160u+r4),5919697u);
ST(u32,4,(180u+r4),r0,5919704u);
r0=LD(u32,4,(20u+r1),5919711u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5919714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919717u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919721u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919727u,5919722u);r4=p;pc=t;goto out;}
L5a53ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919734u,5919729u);r4=p;pc=t;goto out;}
L5a53f6:steps+=18;
r2=LD(u32,4,(36u+r4),5919734u);
ST(u32,4,(192u+r4),r0,5919738u);
r0=LD(u32,4,(4u+r2),5919745u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5919748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(184u+r4),5919754u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919764u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5919765u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919767u);r4=p;}
ST(u32,4,(64u+r4),r1,5919768u);
ST(u32,4,(68u+r4),r7,5919772u);
ST(u32,4,(96u+r4),r0,5919776u);
ST(u32,4,(100u+r4),r2,5919780u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919789u,5919784u);r4=p;pc=t;goto out;}
L5a542d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919796u,5919791u);r4=p;pc=t;goto out;}
L5a5434:steps+=5;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5919796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5919800u);
{u32 x=LD(u32,4,(0u+r1),5919804u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5919806u);
if(zf)goto L5a6477;
L5a5448:steps+=14;
r0=LD(u32,4,(12u+r4),5919816u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5919823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(84u+r4),5919829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919833u);r4=p;}
r3=r0;
r0=LD(u32,4,(84u+r4),5919836u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919842u);r4=p;}
ST(u32,4,(164u+r4),r7,5919843u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919855u,5919850u);r4=p;pc=t;goto out;}
L5a546f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919862u,5919857u);r4=p;pc=t;goto out;}
L5a5476:steps+=13;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5919862u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5919866u);
ST(u32,4,(28u+r4),r0,5919869u);
r0=LD(u32,4,(188u+r4),5919873u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919884u);r4=p;}
ST(u32,4,(152u+r4),r0,5919885u);
ST(u32,4,(156u+r4),r2,5919892u);
ST(u32,4,(128u+r4),r1,5919899u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919911u,5919906u);r4=p;pc=t;goto out;}
L5a54a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919918u,5919913u);r4=p;pc=t;goto out;}
L5a54ae:steps+=13;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5919918u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5919922u);
ST(u32,4,(60u+r4),r0,5919925u);
r0=LD(u32,4,(196u+r4),5919929u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919940u);r4=p;}
ST(u32,4,(144u+r4),r0,5919941u);
ST(u32,4,(148u+r4),r2,5919948u);
ST(u32,4,(136u+r4),r1,5919955u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5919967u,5919962u);r4=p;pc=t;goto out;}
L5a54df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5919974u,5919969u);r4=p;pc=t;goto out;}
L5a54e6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5919974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5919978u);
ST(u32,4,(64u+r4),r0,5919981u);
r0=LD(u32,4,(180u+r4),5919985u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5919993u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5919994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5919995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5919996u);r4=p;}
ST(u32,4,(216u+r4),r0,5919997u);
ST(u32,4,(220u+r4),r2,5920004u);
ST(u32,4,(32u+r4),r1,5920011u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920020u,5920015u);r4=p;pc=t;goto out;}
L5a5514:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920027u,5920022u);r4=p;pc=t;goto out;}
L5a551b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5920027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5920031u);
ST(u32,4,(68u+r4),r0,5920034u);
r0=LD(u32,4,(192u+r4),5920038u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920049u);r4=p;}
ST(u32,4,(112u+r4),r0,5920050u);
ST(u32,4,(116u+r4),r2,5920054u);
ST(u32,4,(60u+r4),r6,5920058u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920067u,5920062u);r4=p;pc=t;goto out;}
L5a5543:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920074u,5920069u);r4=p;pc=t;goto out;}
L5a554a:steps+=12;
r2=LD(u32,4,(36u+r4),5920074u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5920080u);
r0=LD(u32,4,(0u+r2),5920084u);
ST(u32,4,(116u+r4),r0,5920086u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5920090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920096u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5920097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5920102u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5920109u,5920104u);r4=p;pc=t;goto out;}
L5a556d:steps+=11;
r1=LD(u32,4,(48u+r4),5920109u);
r7=r0;
r0=LD(u32,4,(52u+r4),5920115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920119u);r4=p;}
r0=LD(u32,4,(140u+r4),5920120u);
ST(u32,4,(88u+r4),r2,5920127u);
r2=LD(u32,4,(144u+r4),5920131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920140u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920146u,5920141u);r4=p;pc=t;goto out;}
L5a5592:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920153u,5920148u);r4=p;pc=t;goto out;}
L5a5599:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5920155u);
r1=r0;
r0=LD(u32,4,(8u+r2),5920161u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(112u+r4),5920171u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5920182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920189u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920195u,5920190u);r4=p;pc=t;goto out;}
L5a55c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920202u,5920197u);r4=p;pc=t;goto out;}
L5a55ca:steps+=10;
r1=LD(u32,4,(48u+r4),5920202u);
r2=LD(u32,4,(132u+r4),5920206u);
ST(u32,4,(164u+r4),r0,5920213u);
r0=LD(u32,4,(52u+r4),5920220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920224u);r4=p;}
r0=LD(u32,4,(132u+r4),5920225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920234u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920240u,5920235u);r4=p;pc=t;goto out;}
L5a55f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920247u,5920242u);r4=p;pc=t;goto out;}
L5a55f7:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5920249u);
r1=r0;
r0=LD(u32,4,(12u+r2),5920255u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5920265u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5920276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920283u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920289u,5920284u);r4=p;pc=t;goto out;}
L5a5621:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920296u,5920291u);r4=p;pc=t;goto out;}
L5a5628:steps+=10;
ST(u32,4,(168u+r4),r0,5920296u);
r0=LD(u32,4,(52u+r4),5920303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920307u);r4=p;}
r1=LD(u32,4,(52u+r4),5920308u);
r2=LD(u32,4,(208u+r4),5920312u);
r0=LD(u32,4,(204u+r4),5920319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920334u,5920329u);r4=p;pc=t;goto out;}
L5a564e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920341u,5920336u);r4=p;pc=t;goto out;}
L5a5655:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5920343u);
r1=r0;
r0=LD(u32,4,(16u+r2),5920349u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5920359u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5920370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920377u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920383u,5920378u);r4=p;pc=t;goto out;}
L5a567f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920390u,5920385u);r4=p;pc=t;goto out;}
L5a5686:steps+=10;
r1=LD(u32,4,(48u+r4),5920390u);
r2=LD(u32,4,(100u+r4),5920394u);
ST(u32,4,(172u+r4),r0,5920398u);
r0=LD(u32,4,(52u+r4),5920405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920409u);r4=p;}
r0=LD(u32,4,(100u+r4),5920410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920414u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920416u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920422u,5920417u);r4=p;pc=t;goto out;}
L5a56a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920429u,5920424u);r4=p;pc=t;goto out;}
L5a56ad:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5920431u);
r1=r0;
r0=LD(u32,4,(20u+r2),5920437u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5920447u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5920458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920465u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920471u,5920466u);r4=p;pc=t;goto out;}
L5a56d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920478u,5920473u);r4=p;pc=t;goto out;}
L5a56de:steps+=11;
r1=LD(u32,4,(12u+r4),5920478u);
r2=LD(u32,4,(12u+r5),5920482u);
ST(u32,4,(156u+r4),r0,5920485u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5920494u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5920502u);
r0=LD(u32,4,(88u+r4),5920506u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5920512u);
if(zf)goto L5a5dab;
L5a570a:steps+=12;
r0=LD(u32,4,(116u+r4),5920522u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5920526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5920530u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920535u);r4=p;}
r7=r2;
r2=LD(u32,4,(52u+r4),5920538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920542u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5920543u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5920548u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5920557u,5920552u);r4=p;pc=t;goto out;}
L5a572d:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5920559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5920560u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920566u,5920561u);r4=p;pc=t;goto out;}
L5a5736:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920573u,5920568u);r4=p;pc=t;goto out;}
L5a573d:steps+=8;
r1=LD(u32,4,(148u+r4),5920573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920580u);r4=p;}
ST(u32,4,(36u+r4),r0,5920581u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920588u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920594u,5920589u);r4=p;pc=t;goto out;}
L5a5752:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920601u,5920596u);r4=p;pc=t;goto out;}
L5a5759:steps+=7;
r2=LD(u32,4,(36u+r4),5920601u);
r1=r0;
r0=LD(u32,4,(0u+r2),5920607u);
r2=LD(u32,4,(92u+r4),5920609u);
{u32 x=r1,y=(LD(u32,4,(124u+r4),5920613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a5a91;
L5a5771:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5920625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5dab;
L5a577c:steps+=24;
r0=LD(u32,4,(164u+r4),5920636u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5920644u);
r0=LD(u32,4,(168u+r4),5920651u);
ST(u32,4,(132u+r4),r2,5920658u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5920666u);
r0=LD(u32,4,(172u+r4),5920673u);
ST(u32,4,(140u+r4),r2,5920680u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5920688u);
r0=LD(u32,4,(156u+r4),5920692u);
ST(u32,4,(84u+r4),r2,5920699u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5920704u);
r0=LD(u32,4,(40u+r4),5920708u);
ST(u32,4,(52u+r4),r2,5920712u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5920723u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5920738u);
ST(u32,4,(112u+r4),r1,5920742u);
ST(u32,4,(120u+r4),r0,5920746u);
L5a57ee:steps+=15;
r7=LD(u32,4,(120u+r4),5920750u);
r1=LD(u32,4,(132u+r4),5920754u);
{u32 x=LD(u32,4,(24u+r4),5920761u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5920761u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5920774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920779u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920782u);r4=p;}
ST(u32,4,(156u+r4),r2,5920783u);
r2=LD(u32,4,(136u+r4),5920790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920798u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920804u,5920799u);r4=p;pc=t;goto out;}
L5a5824:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920811u,5920806u);r4=p;pc=t;goto out;}
L5a582b:steps+=11;
r1=LD(u32,4,(140u+r4),5920811u);
r2=LD(u32,4,(136u+r4),5920818u);
r6=r0;
r0=LD(u32,4,(148u+r4),5920827u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5920834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920841u);r4=p;}
ST(u32,4,(36u+r4),r6,5920842u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920851u,5920846u);r4=p;pc=t;goto out;}
L5a5853:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920858u,5920853u);r4=p;pc=t;goto out;}
L5a585a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5920858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5920862u);
r2=LD(u32,4,(80u+r4),5920866u);
ST(u32,4,(96u+r4),r0,5920870u);
r0=LD(u32,4,(148u+r4),5920874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920884u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920890u,5920885u);r4=p;pc=t;goto out;}
L5a587a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920897u,5920892u);r4=p;pc=t;goto out;}
L5a5881:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5920897u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5920901u);
r2=LD(u32,4,(48u+r4),5920905u);
ST(u32,4,(12u+r4),r0,5920909u);
r0=LD(u32,4,(148u+r4),5920913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5920920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5920921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5920922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5920923u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5920929u,5920924u);r4=p;pc=t;goto out;}
L5a58a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5920936u,5920931u);r4=p;pc=t;goto out;}
L5a58a8:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5920936u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5920940u);
r1=LD(u32,4,(72u+r4),5920944u);
ST(u32,4,(16u+r4),r0,5920948u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(108u+r4),r0,5920973u);
if(((sf^of)|zf))goto L5a5a36;
L5a58d7:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a5910;
L5a58e2:steps+=12;
r1=LD(u32,4,(12u+r4),5920994u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5921000u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5921012u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5921033u);
goto L5a59fb;
L5a5910:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a59fa;
L5a591c:steps+=64;
r7=LD(u32,4,(0u+r0),5921052u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5921057u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5921094u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(116u+r4),r2,5921111u);
r2=LD(u32,4,(16u+r4),5921115u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921135u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921135u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5921137u);
ST(u32,4,(44u+r4),r1,5921141u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5921148u);
r2=LD(u32,4,(12u+r4),5921150u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5921170u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5921181u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921196u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5921210u);
r0=LD(u32,4,(0u+r0),5921214u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5921232u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5921239u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5921243u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921243u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5921245u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5921264u);
ST(u32,4,(0u+r2),r1,5921268u);
r0=r2;
goto L5a59fb;
L5a5958:steps+=49;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,5921112u);r4=p;}
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(16u+r4),5921115u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921135u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921135u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5921137u);
ST(u32,4,(44u+r4),r1,5921141u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5921148u);
r2=LD(u32,4,(12u+r4),5921150u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5921170u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5921181u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921196u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5921210u);
r0=LD(u32,4,(0u+r0),5921214u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5921232u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5921239u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5921243u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921243u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5921245u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5921264u);
ST(u32,4,(0u+r2),r1,5921268u);
r0=r2;
goto L5a59fb;
L5a59fa:steps+=1;

L5a59fb:steps+=12;
r1=LD(u32,4,(168u+r4),5921275u);
{u32 x=LD(u32,4,(96u+r4),5921282u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5921282u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5921286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5921293u);
r1=LD(u32,4,(156u+r4),5921300u);
{u32 x=LD(u32,4,(12u+r4),5921307u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5921307u);}
{u32 x=LD(u32,4,(16u+r4),5921311u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5921311u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5921320u);
ST(u32,4,(20u+r4),r6,5921324u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5920983u;goto out_flags;}goto L5a58d7;}
L5a5a36:steps+=17;
r0=LD(u32,4,(184u+r4),5921334u);
{u32 x=LD(u32,4,(28u+r4),5921341u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5921341u);}
{u32 x=LD(u32,4,(120u+r4),5921345u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5921345u);}
r2=LD(u32,4,(32u+r4),5921349u);
r0=LD(u32,4,(124u+r4),5921353u);
r1=LD(u32,4,(188u+r4),5921357u);
{u32 x=LD(u32,4,(112u+r4),5921364u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5921364u);}
{u32 x=LD(u32,4,(72u+r4),5921368u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5921368u);}
{u32 x=LD(u32,4,(60u+r4),5921372u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5921372u);}
r2=LD(u32,4,(196u+r4),5921376u);
r0=LD(u32,4,(180u+r4),5921383u);
r1=LD(u32,4,(192u+r4),5921390u);
{u32 x=LD(u32,4,(64u+r4),5921397u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5921397u);}
{u32 x=LD(u32,4,(68u+r4),5921401u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5921401u);}
{u32 x=LD(u32,4,(76u+r4),5921405u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5921405u);}
{u32 x=LD(u32,4,(24u+r4),5921409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5920750u;goto out_flags;}goto L5a57ee;}
L5a5a8c:steps+=1;
goto L5a5dab;
L5a5a91:steps+=1;
if(((sf^of)|zf))goto L5a5dab;
L5a5a97:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5921431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a5dab;
L5a5aa2:steps+=21;
r0=LD(u32,4,(164u+r4),5921442u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5921450u);
r0=LD(u32,4,(168u+r4),5921457u);
ST(u32,4,(132u+r4),r2,5921464u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5921472u);
r0=LD(u32,4,(172u+r4),5921479u);
ST(u32,4,(140u+r4),r2,5921486u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5921494u);
r0=LD(u32,4,(156u+r4),5921498u);
ST(u32,4,(84u+r4),r2,5921505u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5921510u);
r2=LD(u32,4,(28u+r4),5921514u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5921530u);
ST(u32,4,(112u+r4),r2,5921534u);
ST(u32,4,(120u+r4),r1,5921538u);
L5a5b06:steps+=15;
r7=LD(u32,4,(120u+r4),5921542u);
r1=LD(u32,4,(128u+r4),5921546u);
{u32 x=LD(u32,4,(24u+r4),5921553u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5921553u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5921566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921571u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5921574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921582u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921583u);r4=p;}
ST(u32,4,(164u+r4),r2,5921584u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5921596u,5921591u);r4=p;pc=t;goto out;}
L5a5b3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5921603u,5921598u);r4=p;pc=t;goto out;}
L5a5b43:steps+=11;
r2=LD(u32,4,(148u+r4),5921603u);
r1=LD(u32,4,(136u+r4),5921610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921617u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5921620u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5921627u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921633u);r4=p;}
ST(u32,4,(132u+r4),r6,5921634u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5921646u,5921641u);r4=p;pc=t;goto out;}
L5a5b6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5921653u,5921648u);r4=p;pc=t;goto out;}
L5a5b75:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5921653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5921657u);
r1=LD(u32,4,(80u+r4),5921664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921668u);r4=p;}
ST(u32,4,(20u+r4),r0,5921669u);
r0=LD(u32,4,(88u+r4),5921673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921678u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921679u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5921685u,5921680u);r4=p;pc=t;goto out;}
L5a5b95:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5921692u,5921687u);r4=p;pc=t;goto out;}
L5a5b9c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5921692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5921696u);
r1=LD(u32,4,(48u+r4),5921703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5921707u);r4=p;}
ST(u32,4,(16u+r4),r0,5921708u);
r0=LD(u32,4,(56u+r4),5921712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5921716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5921717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5921718u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5921724u,5921719u);r4=p;pc=t;goto out;}
L5a5bbc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5921731u,5921726u);r4=p;pc=t;goto out;}
L5a5bc3:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5921731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5921735u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r0,5921745u);
r0=LD(u32,4,(72u+r4),5921749u);
r2=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
ST(u32,4,(108u+r4),r0,5921768u);
if(((sf^of)|zf))goto L5a5d51;
L5a5bf2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a5c2b;
L5a5bfd:steps+=12;
r2=LD(u32,4,(12u+r4),5921789u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(98u+r4),5921795u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5921807u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5921828u);
goto L5a5d16;
L5a5c2b:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a5d15;
L5a5c37:steps+=64;
r7=LD(u32,4,(0u+r0),5921847u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5921852u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5921889u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r2,5921906u);
r2=LD(u32,4,(96u+r4),5921910u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921930u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921930u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5921932u);
ST(u32,4,(44u+r4),r1,5921936u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5921943u);
r2=LD(u32,4,(12u+r4),5921945u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5921965u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5921976u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5921991u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5921991u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5922005u);
r0=LD(u32,4,(0u+r0),5922009u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5922027u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5922034u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5922038u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5922038u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5922040u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(116u+r4),5922059u);
ST(u32,4,(0u+r2),r1,5922063u);
r0=r2;
goto L5a5d16;
L5a5d15:steps+=1;

L5a5d16:steps+=12;
r1=LD(u32,4,(168u+r4),5922070u);
{u32 x=LD(u32,4,(16u+r4),5922077u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5922077u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5922081u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5922088u);
r1=LD(u32,4,(156u+r4),5922095u);
{u32 x=LD(u32,4,(12u+r4),5922102u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5922102u);}
{u32 x=LD(u32,4,(96u+r4),5922106u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5922106u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5922115u);
ST(u32,4,(116u+r4),r6,5922119u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5921778u;goto out_flags;}goto L5a5bf2;}
L5a5d51:steps+=19;
r0=LD(u32,4,(184u+r4),5922129u);
{u32 x=LD(u32,4,(28u+r4),5922136u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5922136u);}
{u32 x=LD(u32,4,(112u+r4),5922140u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5922140u);}
r0=LD(u32,4,(40u+r4),5922144u);
r2=LD(u32,4,(32u+r4),5922148u);
{u32 x=LD(u32,4,(120u+r4),5922152u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5922152u);}
r1=LD(u32,4,(196u+r4),5922156u);
r2=LD(u32,4,(180u+r4),5922163u);
{u32 x=LD(u32,4,(64u+r4),5922170u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5922170u);}
{u32 x=LD(u32,4,(68u+r4),5922174u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5922174u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5922182u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5922182u);}
r0=LD(u32,4,(188u+r4),5922186u);
{u32 x=LD(u32,4,(60u+r4),5922193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5922193u);}
r0=LD(u32,4,(192u+r4),5922197u);
{u32 x=LD(u32,4,(76u+r4),5922204u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5922204u);}
{u32 x=LD(u32,4,(24u+r4),5922208u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5921542u;goto out_flags;}goto L5a5b06;}
L5a5dab:steps+=4;
r0=LD(u32,4,(176u+r4),5922219u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5922226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5922230u);
if(zf)goto L5a6477;
L5a5dc0:steps+=12;
r0=LD(u32,4,(36u+r4),5922240u);
r7=LD(u32,4,(4u+r0),5922244u);
r6=LD(u32,4,(0u+r0),5922247u);
r3=LD(u32,4,(160u+r4),5922249u);
r0=LD(u32,4,(4u+r3),5922256u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922263u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5922264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5922269u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5922276u,5922271u);r4=p;pc=t;goto out;}
L5a5de4:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(176u+r4),r0,5922280u);
r0=LD(u32,4,(0u+r3),5922287u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922293u);r4=p;}
r0=LD(u32,4,(184u+r4),5922294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922302u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5922308u,5922303u);r4=p;pc=t;goto out;}
L5a5e04:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922315u,5922310u);r4=p;pc=t;goto out;}
L5a5e0b:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5922317u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5922326u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5922326u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(116u+r4),r1,5922328u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922339u,5922334u);r4=p;pc=t;goto out;}
L5a5e23:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5922341u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a6156;
L5a5e33:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5922355u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6477;
L5a5e3e:steps+=24;
r0=LD(u32,4,(164u+r4),5922366u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5922374u);
r0=LD(u32,4,(168u+r4),5922381u);
ST(u32,4,(132u+r4),r2,5922388u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5922396u);
r0=LD(u32,4,(172u+r4),5922403u);
ST(u32,4,(140u+r4),r2,5922410u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5922418u);
r0=LD(u32,4,(156u+r4),5922422u);
ST(u32,4,(84u+r4),r2,5922429u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5922440u);
r1=LD(u32,4,(28u+r4),5922444u);
ST(u32,4,(52u+r4),r2,5922448u);
r2=LD(u32,4,(40u+r4),5922452u);
ST(u32,4,(48u+r4),r0,5922456u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r0,5922473u);
ST(u32,4,(92u+r4),r1,5922477u);
L5a5eb1:steps+=15;
r7=LD(u32,4,(92u+r4),5922481u);
{u32 x=LD(u32,4,(24u+r4),5922485u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5922485u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5922498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922503u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5922506u);
ST(u32,4,(152u+r4),r2,5922513u);
r2=LD(u32,4,(136u+r4),5922520u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922529u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5922535u,5922530u);r4=p;pc=t;goto out;}
L5a5ee7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922542u,5922537u);r4=p;pc=t;goto out;}
L5a5eee:steps+=11;
r1=LD(u32,4,(148u+r4),5922542u);
r2=LD(u32,4,(140u+r4),5922549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922556u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5922559u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5922566u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922572u);r4=p;}
ST(u32,4,(60u+r4),r6,5922573u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5922582u,5922577u);r4=p;pc=t;goto out;}
L5a5f16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922589u,5922584u);r4=p;pc=t;goto out;}
L5a5f1d:steps+=10;
r1=LD(u32,4,(148u+r4),5922589u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5922596u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5922600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922605u);r4=p;}
ST(u32,4,(20u+r4),r0,5922606u);
r0=LD(u32,4,(88u+r4),5922610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922615u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5922621u,5922616u);r4=p;pc=t;goto out;}
L5a5f3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922628u,5922623u);r4=p;pc=t;goto out;}
L5a5f44:steps+=10;
r1=LD(u32,4,(148u+r4),5922628u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5922635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5922639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5922643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5922644u);r4=p;}
ST(u32,4,(104u+r4),r0,5922645u);
r0=LD(u32,4,(56u+r4),5922649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5922653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5922654u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5922660u,5922655u);r4=p;pc=t;goto out;}
L5a5f64:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5922667u,5922662u);r4=p;pc=t;goto out;}
L5a5f6b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5922667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5922671u);
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r0,5922680u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(88u+r4),5922687u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5922704u);
if(((sf^of)|zf))goto L5a60f9;
L5a5f9a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a5fd3;
L5a5fa5:steps+=12;
r7=LD(u32,4,(96u+r4),5922725u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5922731u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5922743u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5922764u);
goto L5a60be;
L5a5fd3:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a60bd;
L5a5fdf:steps+=64;
r0=LD(u32,4,(0u+r0),5922783u);
r7=r0;
ST(u32,4,(176u+r4),r0,5922787u);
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
r0=LD(u8,1,(176u+r4),5922827u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5922844u);
r2=LD(u32,4,(40u+r4),5922848u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5922868u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5922868u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5922870u);
ST(u32,4,(20u+r4),r3,5922874u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5922884u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5922898u);
r0=LD(u32,4,(0u+r0),5922902u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5922920u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5922929u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5922929u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5922943u);
r0=LD(u32,4,(0u+r0),5922947u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5922965u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5922972u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5922976u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5922976u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5922991u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5922997u);
ST(u32,4,(0u+r0),r3,5923001u);
goto L5a60be;
L5a60bd:steps+=1;

L5a60be:steps+=12;
r2=LD(u32,4,(168u+r4),5923006u);
{u32 x=LD(u32,4,(12u+r4),5923013u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5923013u);}
r2=LD(u32,4,(172u+r4),5923017u);
{u32 x=LD(u32,4,(96u+r4),5923024u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5923024u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5923028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5923035u);
{u32 x=LD(u32,4,(40u+r4),5923042u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5923042u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5923051u);
ST(u32,4,(44u+r4),r6,5923055u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5922714u;goto out_flags;}goto L5a5f9a;}
L5a60f9:steps+=17;
r0=LD(u32,4,(184u+r4),5923065u);
{u32 x=LD(u32,4,(28u+r4),5923072u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5923072u);}
{u32 x=LD(u32,4,(92u+r4),5923076u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5923076u);}
r0=LD(u32,4,(116u+r4),5923080u);
r1=LD(u32,4,(124u+r4),5923084u);
r2=LD(u32,4,(188u+r4),5923088u);
{u32 x=LD(u32,4,(88u+r4),5923095u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5923095u);}
{u32 x=LD(u32,4,(72u+r4),5923099u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5923099u);}
{u32 x=LD(u32,4,(60u+r4),5923103u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5923103u);}
r0=LD(u32,4,(196u+r4),5923107u);
r1=LD(u32,4,(180u+r4),5923114u);
r2=LD(u32,4,(192u+r4),5923121u);
{u32 x=LD(u32,4,(64u+r4),5923128u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5923128u);}
{u32 x=LD(u32,4,(68u+r4),5923132u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5923132u);}
{u32 x=LD(u32,4,(76u+r4),5923136u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5923136u);}
{u32 x=LD(u32,4,(24u+r4),5923140u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5922481u;goto out_flags;}goto L5a5eb1;}
L5a614f:steps+=6;
{u32 x=LD(u32,4,r4,5923151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5923152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5923153u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5923156u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5923157u);r4+=4;goto out;}
L5a6156:steps+=1;
if(((sf^of)|zf))goto L5a6477;
L5a615c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5923164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a6477;
L5a6167:steps+=24;
r0=LD(u32,4,(164u+r4),5923175u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5923183u);
r0=LD(u32,4,(168u+r4),5923190u);
ST(u32,4,(132u+r4),r2,5923197u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5923205u);
r0=LD(u32,4,(172u+r4),5923212u);
ST(u32,4,(140u+r4),r2,5923219u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5923227u);
r0=LD(u32,4,(156u+r4),5923231u);
ST(u32,4,(84u+r4),r2,5923238u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5923243u);
r0=LD(u32,4,(40u+r4),5923247u);
ST(u32,4,(52u+r4),r2,5923251u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5923262u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r2,5923277u);
ST(u32,4,(92u+r4),r0,5923281u);
ST(u32,4,(88u+r4),r1,5923285u);
L5a61d9:steps+=15;
r7=LD(u32,4,(88u+r4),5923289u);
r1=LD(u32,4,(132u+r4),5923293u);
{u32 x=LD(u32,4,(24u+r4),5923300u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5923300u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5923313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923318u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5923321u);r4=p;}
ST(u32,4,(156u+r4),r2,5923322u);
r2=LD(u32,4,(136u+r4),5923329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923337u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5923343u,5923338u);r4=p;pc=t;goto out;}
L5a620f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5923350u,5923345u);r4=p;pc=t;goto out;}
L5a6216:steps+=11;
r1=LD(u32,4,(140u+r4),5923350u);
r2=LD(u32,4,(136u+r4),5923357u);
r6=r0;
r0=LD(u32,4,(148u+r4),5923366u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5923373u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5923378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923380u);r4=p;}
ST(u32,4,(60u+r4),r6,5923381u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5923390u,5923385u);r4=p;pc=t;goto out;}
L5a623e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5923397u,5923392u);r4=p;pc=t;goto out;}
L5a6245:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5923397u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5923401u);
r2=LD(u32,4,(80u+r4),5923405u);
ST(u32,4,(12u+r4),r0,5923409u);
r0=LD(u32,4,(148u+r4),5923413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5923421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923422u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923423u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5923429u,5923424u);r4=p;pc=t;goto out;}
L5a6265:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5923436u,5923431u);r4=p;pc=t;goto out;}
L5a626c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5923436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5923440u);
r2=LD(u32,4,(48u+r4),5923444u);
ST(u32,4,(96u+r4),r0,5923448u);
r0=LD(u32,4,(148u+r4),5923452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5923459u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5923460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5923461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5923462u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5923468u,5923463u);r4=p;pc=t;goto out;}
L5a628c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5923475u,5923470u);r4=p;pc=t;goto out;}
L5a6293:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5923475u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5923479u);
ST(u32,4,(40u+r4),r0,5923483u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(92u+r4),5923495u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5923512u);
if(((sf^of)|zf))goto L5a6421;
L5a62c2:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a62fb;
L5a62cd:steps+=12;
r7=LD(u32,4,(96u+r4),5923533u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5923539u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5923551u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5923572u);
goto L5a63e6;
L5a62fb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a63e5;
L5a6307:steps+=64;
r0=LD(u32,4,(0u+r0),5923591u);
r7=r0;
ST(u32,4,(176u+r4),r0,5923595u);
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
r0=LD(u8,1,(176u+r4),5923635u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5923652u);
r2=LD(u32,4,(40u+r4),5923656u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5923676u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5923676u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5923678u);
ST(u32,4,(20u+r4),r3,5923682u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5923692u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5923706u);
r0=LD(u32,4,(0u+r0),5923710u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5923728u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5923737u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5923737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5923751u);
r0=LD(u32,4,(0u+r0),5923755u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5923773u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5923780u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5923784u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5923784u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5923799u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5923805u);
ST(u32,4,(0u+r0),r3,5923809u);
goto L5a63e6;
L5a63e5:steps+=1;

L5a63e6:steps+=12;
r2=LD(u32,4,(168u+r4),5923814u);
{u32 x=LD(u32,4,(12u+r4),5923821u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5923821u);}
r2=LD(u32,4,(172u+r4),5923825u);
{u32 x=LD(u32,4,(96u+r4),5923832u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5923832u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5923836u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5923843u);
{u32 x=LD(u32,4,(40u+r4),5923850u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5923850u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5923859u);
ST(u32,4,(44u+r4),r6,5923863u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5923522u;goto out_flags;}goto L5a62c2;}
L5a6421:steps+=17;
r0=LD(u32,4,(184u+r4),5923873u);
{u32 x=LD(u32,4,(28u+r4),5923880u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5923880u);}
{u32 x=LD(u32,4,(92u+r4),5923884u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5923884u);}
r0=LD(u32,4,(116u+r4),5923888u);
r1=LD(u32,4,(124u+r4),5923892u);
r2=LD(u32,4,(188u+r4),5923896u);
{u32 x=LD(u32,4,(88u+r4),5923903u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5923903u);}
{u32 x=LD(u32,4,(72u+r4),5923907u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5923907u);}
{u32 x=LD(u32,4,(60u+r4),5923911u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5923911u);}
r0=LD(u32,4,(196u+r4),5923915u);
r1=LD(u32,4,(180u+r4),5923922u);
r2=LD(u32,4,(192u+r4),5923929u);
{u32 x=LD(u32,4,(64u+r4),5923936u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5923936u);}
{u32 x=LD(u32,4,(68u+r4),5923940u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5923940u);}
{u32 x=LD(u32,4,(76u+r4),5923944u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5923944u);}
{u32 x=LD(u32,4,(24u+r4),5923948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5923289u;goto out_flags;}goto L5a61d9;}
L5a6477:steps+=6;
{u32 x=LD(u32,4,r4,5923959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5923960u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5923961u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5923964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5923965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
