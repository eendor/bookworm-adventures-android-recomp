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
u32 a1_f6061e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316512u:goto L6061e0;
case 6316566u:goto L606216;
case 6316574u:goto L60621e;
case 6316582u:goto L606226;
case 6316602u:goto L60623a;
case 6316610u:goto L606242;
case 6316620u:goto L60624c;
case 6316829u:goto L60631d;
case 6316862u:goto L60633e;
case 6316896u:goto L606360;
case 6316903u:goto L606367;
case 6316940u:goto L60638c;
case 6316947u:goto L606393;
case 6316984u:goto L6063b8;
case 6316991u:goto L6063bf;
case 6317028u:goto L6063e4;
case 6317033u:goto L6063e9;
case 6317035u:goto L6063eb;
case 6317069u:goto L60640d;
case 6317076u:goto L606414;
case 6317130u:goto L60644a;
case 6317137u:goto L606451;
case 6317155u:goto L606463;
case 6317193u:goto L606489;
case 6317200u:goto L606490;
case 6317239u:goto L6064b7;
case 6317246u:goto L6064be;
case 6317285u:goto L6064e5;
case 6317292u:goto L6064ec;
case 6317331u:goto L606513;
case 6317338u:goto L60651a;
case 6317377u:goto L606541;
case 6317384u:goto L606548;
case 6317413u:goto L606565;
case 6317446u:goto L606586;
case 6317453u:goto L60658d;
case 6317495u:goto L6065b7;
case 6317502u:goto L6065be;
case 6317534u:goto L6065de;
case 6317541u:goto L6065e5;
case 6317583u:goto L60660f;
case 6317590u:goto L606616;
case 6317628u:goto L60663c;
case 6317635u:goto L606643;
case 6317677u:goto L60666d;
case 6317684u:goto L606674;
case 6317722u:goto L60669a;
case 6317729u:goto L6066a1;
case 6317771u:goto L6066cb;
case 6317778u:goto L6066d2;
case 6317819u:goto L6066fb;
case 6317852u:goto L60671c;
case 6317861u:goto L606725;
case 6317868u:goto L60672c;
case 6317889u:goto L606741;
case 6317896u:goto L606748;
case 6317920u:goto L606760;
case 6317931u:goto L60676b;
case 6318026u:goto L6067ca;
case 6318077u:goto L6067fd;
case 6318084u:goto L606804;
case 6318117u:goto L606825;
case 6318124u:goto L60682c;
case 6318161u:goto L606851;
case 6318168u:goto L606858;
case 6318200u:goto L606878;
case 6318207u:goto L60687f;
case 6318258u:goto L6068b2;
case 6318269u:goto L6068bd;
case 6318317u:goto L6068ed;
case 6318329u:goto L6068f9;
case 6318484u:goto L606994;
case 6318544u:goto L6069d0;
case 6318630u:goto L606a26;
case 6318635u:goto L606a2b;
case 6318641u:goto L606a31;
case 6318652u:goto L606a3c;
case 6318737u:goto L606a91;
case 6318788u:goto L606ac4;
case 6318795u:goto L606acb;
case 6318825u:goto L606ae9;
case 6318832u:goto L606af0;
case 6318869u:goto L606b15;
case 6318876u:goto L606b1c;
case 6318908u:goto L606b3c;
case 6318915u:goto L606b43;
case 6318966u:goto L606b76;
case 6318976u:goto L606b80;
case 6318987u:goto L606b8b;
case 6319035u:goto L606bbb;
case 6319047u:goto L606bc7;
case 6319202u:goto L606c62;
case 6319262u:goto L606c9e;
case 6319350u:goto L606cf6;
case 6319354u:goto L606cfa;
case 6319375u:goto L606d0f;
case 6319407u:goto L606d2f;
case 6319439u:goto L606d4f;
case 6319446u:goto L606d56;
case 6319470u:goto L606d6e;
case 6319486u:goto L606d7e;
case 6319497u:goto L606d89;
case 6319593u:goto L606de9;
case 6319644u:goto L606e1c;
case 6319651u:goto L606e23;
case 6319678u:goto L606e3e;
case 6319685u:goto L606e45;
case 6319722u:goto L606e6a;
case 6319729u:goto L606e71;
case 6319761u:goto L606e91;
case 6319768u:goto L606e98;
case 6319822u:goto L606ece;
case 6319824u:goto L606ed0;
case 6319835u:goto L606edb;
case 6319883u:goto L606f0b;
case 6319895u:goto L606f17;
case 6320050u:goto L606fb2;
case 6320110u:goto L606fee;
case 6320196u:goto L607044;
case 6320203u:goto L60704b;
case 6320209u:goto L607051;
case 6320220u:goto L60705c;
case 6320315u:goto L6070bb;
case 6320366u:goto L6070ee;
case 6320373u:goto L6070f5;
case 6320403u:goto L607113;
case 6320410u:goto L60711a;
case 6320447u:goto L60713f;
case 6320454u:goto L607146;
case 6320486u:goto L607166;
case 6320493u:goto L60716d;
case 6320547u:goto L6071a3;
case 6320558u:goto L6071ae;
case 6320606u:goto L6071de;
case 6320618u:goto L6071ea;
case 6320773u:goto L607285;
case 6320833u:goto L6072c1;
case 6320919u:goto L607317;
default:goto out_flags;}
L6061e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6316512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6316524u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316530u);r4=p;}
ST(u32,4,(76u+r4),r0,6316531u);
r0=LD(u32,4,(8u+r5),6316535u);
r1=LD(u32,4,(4u+r0),6316538u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6316541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316547u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r3,6316553u);
ST(u32,4,(192u+r4),r7,6316557u);
if(((sf^of)|zf))goto L60621e;
L606216:steps+=3;
r6=r3;
ST(u32,4,(68u+r4),r0,6316568u);
r3=r0;
L60621e:steps+=3;
r2=LD(u32,4,(4u+r3),6316574u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6316577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60623a;
L606226:steps+=4;
ST(u32,4,(192u+r4),r3,6316582u);
ST(u32,4,(68u+r4),r7,6316589u);
r3=r7;
r7=LD(u32,4,(192u+r4),6316595u);
L60623a:steps+=3;
r0=LD(u32,4,(4u+r6),6316602u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6316605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60624c;
L606242:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(68u+r4),r0,6316614u);
r3=r0;
L60624c:steps+=61;
r0=LD(u32,4,(24u+r5),6316620u);
r1=LD(u32,4,(8u+r6),6316623u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6316626u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6316629u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6316635u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6316638u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6316642u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6316648u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6316651u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6316655u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6316661u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6316664u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6316671u);
r1=LD(u32,4,(8u+r3),6316674u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6316677u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6316680u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6316686u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6316689u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6316693u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6316699u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6316702u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6316706u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6316712u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6316715u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6316722u);
r1=LD(u32,4,(8u+r7),6316725u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6316728u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6316731u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6316737u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6316740u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6316744u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6316750u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6316753u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6316760u);
r1=LD(u32,4,(20u+r7),6316763u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6316766u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6316773u);
r2=LD(u32,4,(4u+r6),6316776u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,6316788u);
r0=LD(u32,4,(4u+r7),6316792u);
ST(u32,4,(36u+r4),r1,6316795u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(12u+r4),6316808u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6316812u);
ST(u32,4,(196u+r4),r1,6316816u);
if(zf)goto L607317;
L60631d:steps+=11;
r1=LD(u32,4,(4u+r3),6316829u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316836u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6316843u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6316851u);r4=p;}
ST(u32,4,(104u+r4),r1,6316853u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6316862u,6316857u);r4=p;pc=t;goto out;}
L60633e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6316864u);
ST(u32,4,(24u+r4),r0,6316866u);
r0=LD(u32,4,(0u+r7),6316870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316872u);r4=p;}
ST(u32,4,(32u+r4),r1,6316873u);
r1=LD(u32,4,(28u+r4),6316877u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6316883u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316890u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6316896u,6316891u);r4=p;pc=t;goto out;}
L606360:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316903u,6316898u);r4=p;pc=t;goto out;}
L606367:steps+=13;
r1=LD(u32,4,(8u+r6),6316903u);
ST(u32,4,(176u+r4),r0,6316906u);
r0=LD(u32,4,(8u+r7),6316913u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6316918u);
r1=LD(u32,4,(28u+r4),6316922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316926u);r4=p;}
r1=LD(u32,4,(28u+r4),6316927u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316934u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6316940u,6316935u);r4=p;pc=t;goto out;}
L60638c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316947u,6316942u);r4=p;pc=t;goto out;}
L606393:steps+=13;
r1=LD(u32,4,(12u+r6),6316947u);
ST(u32,4,(184u+r4),r0,6316950u);
r0=LD(u32,4,(12u+r7),6316957u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6316962u);
r1=LD(u32,4,(28u+r4),6316966u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316970u);r4=p;}
r1=LD(u32,4,(28u+r4),6316971u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316978u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6316984u,6316979u);r4=p;pc=t;goto out;}
L6063b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316991u,6316986u);r4=p;pc=t;goto out;}
L6063bf:steps+=13;
r1=LD(u32,4,(16u+r6),6316991u);
ST(u32,4,(180u+r4),r0,6316994u);
r0=LD(u32,4,(16u+r7),6317001u);
r7=LD(u32,4,(24u+r4),6317004u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6317010u);
r1=LD(u32,4,(28u+r4),6317014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317018u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317020u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317028u,6317023u);r4=p;pc=t;goto out;}
L6063e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317035u,6317030u);r4=p;pc=t;goto out;}
L6063e9:steps+=12;
{u32 x=r0,y=(343313152u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6317038u);
ST(u32,4,(172u+r4),r0,6317042u);
r0=LD(u32,4,(36u+r4),6317049u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317055u);r4=p;}
ST(u32,4,(88u+r4),r6,6317056u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317063u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317069u,6317064u);r4=p;pc=t;goto out;}
L6063eb:steps+=12;
r6=LD(u32,4,(20u+r6),6317035u);
r1=LD(u32,4,(28u+r4),6317038u);
ST(u32,4,(172u+r4),r0,6317042u);
r0=LD(u32,4,(36u+r4),6317049u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317055u);r4=p;}
ST(u32,4,(88u+r4),r6,6317056u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317063u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317069u,6317064u);r4=p;pc=t;goto out;}
L60640d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317076u,6317071u);r4=p;pc=t;goto out;}
L606414:steps+=18;
r7=LD(u32,4,(16u+r4),6317076u);
ST(u32,4,(188u+r4),r0,6317080u);
r0=LD(u32,4,(4u+r3),6317087u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6317095u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317108u);r4=p;}
ST(u32,4,(40u+r4),r1,6317109u);
ST(u32,4,(44u+r4),r6,6317113u);
ST(u32,4,(64u+r4),r0,6317117u);
ST(u32,4,(68u+r4),r2,6317121u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317130u,6317125u);r4=p;pc=t;goto out;}
L60644a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317137u,6317132u);r4=p;pc=t;goto out;}
L606451:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6317137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6317141u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6317145u);
if(zf)goto L607317;
L606463:steps+=14;
r0=LD(u32,4,(12u+r4),6317155u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6317167u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317171u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6317174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317180u);r4=p;}
ST(u32,4,(180u+r4),r7,6317181u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317193u,6317188u);r4=p;pc=t;goto out;}
L606489:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317200u,6317195u);r4=p;pc=t;goto out;}
L606490:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6317200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317204u);r4=p;}
ST(u32,4,(48u+r4),r0,6317205u);
r0=LD(u32,4,(188u+r4),6317209u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317219u);r4=p;}
ST(u32,4,(136u+r4),r0,6317220u);
ST(u32,4,(140u+r4),r2,6317227u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317239u,6317234u);r4=p;pc=t;goto out;}
L6064b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317246u,6317241u);r4=p;pc=t;goto out;}
L6064be:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6317246u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317250u);r4=p;}
ST(u32,4,(76u+r4),r0,6317251u);
r0=LD(u32,4,(184u+r4),6317255u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317265u);r4=p;}
ST(u32,4,(128u+r4),r0,6317266u);
ST(u32,4,(132u+r4),r2,6317273u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317285u,6317280u);r4=p;pc=t;goto out;}
L6064e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317292u,6317287u);r4=p;pc=t;goto out;}
L6064ec:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6317292u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317296u);r4=p;}
ST(u32,4,(60u+r4),r0,6317297u);
r0=LD(u32,4,(176u+r4),6317301u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317311u);r4=p;}
ST(u32,4,(160u+r4),r0,6317312u);
ST(u32,4,(164u+r4),r2,6317319u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317331u,6317326u);r4=p;pc=t;goto out;}
L606513:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317338u,6317333u);r4=p;pc=t;goto out;}
L60651a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6317338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317342u);r4=p;}
ST(u32,4,(64u+r4),r0,6317343u);
r0=LD(u32,4,(192u+r4),6317347u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317357u);r4=p;}
ST(u32,4,(168u+r4),r0,6317358u);
ST(u32,4,(172u+r4),r2,6317365u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317377u,6317372u);r4=p;pc=t;goto out;}
L606541:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317384u,6317379u);r4=p;pc=t;goto out;}
L606548:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6317384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6317388u);
r0=LD(u32,4,(0u+r3),6317392u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6317394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317400u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6317401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317406u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6317413u,6317408u);r4=p;pc=t;goto out;}
L606565:steps+=11;
r1=LD(u32,4,(28u+r4),6317413u);
ST(u32,4,(48u+r4),r0,6317417u);
ST(u32,4,(52u+r4),r2,6317421u);
r2=LD(u32,4,(24u+r4),6317425u);
r0=LD(u32,4,(124u+r4),6317429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317433u);r4=p;}
r1=LD(u32,4,(124u+r4),6317434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317440u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317446u,6317441u);r4=p;pc=t;goto out;}
L606586:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317453u,6317448u);r4=p;pc=t;goto out;}
L60658d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6317455u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6317467u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6317476u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6317482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317489u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317495u,6317490u);r4=p;pc=t;goto out;}
L6065b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317502u,6317497u);r4=p;pc=t;goto out;}
L6065be:steps+=10;
r1=LD(u32,4,(28u+r4),6317502u);
r2=LD(u32,4,(24u+r4),6317506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317510u);r4=p;}
r1=LD(u32,4,(116u+r4),6317511u);
ST(u32,4,(144u+r4),r0,6317515u);
r0=LD(u32,4,(120u+r4),6317522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317528u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317534u,6317529u);r4=p;pc=t;goto out;}
L6065de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317541u,6317536u);r4=p;pc=t;goto out;}
L6065e5:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6317543u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6317555u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6317564u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6317570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317577u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317583u,6317578u);r4=p;pc=t;goto out;}
L60660f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317590u,6317585u);r4=p;pc=t;goto out;}
L606616:steps+=10;
r1=LD(u32,4,(28u+r4),6317590u);
r2=LD(u32,4,(24u+r4),6317594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317598u);r4=p;}
r1=LD(u32,4,(148u+r4),6317599u);
ST(u32,4,(136u+r4),r0,6317606u);
r0=LD(u32,4,(152u+r4),6317613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317622u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317628u,6317623u);r4=p;pc=t;goto out;}
L60663c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317635u,6317630u);r4=p;pc=t;goto out;}
L606643:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6317637u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6317649u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6317658u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6317664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317671u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317677u,6317672u);r4=p;pc=t;goto out;}
L60666d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317684u,6317679u);r4=p;pc=t;goto out;}
L606674:steps+=10;
r1=LD(u32,4,(28u+r4),6317684u);
r2=LD(u32,4,(24u+r4),6317688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317692u);r4=p;}
r1=LD(u32,4,(156u+r4),6317693u);
ST(u32,4,(140u+r4),r0,6317700u);
r0=LD(u32,4,(160u+r4),6317707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317716u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317722u,6317717u);r4=p;pc=t;goto out;}
L60669a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317729u,6317724u);r4=p;pc=t;goto out;}
L6066a1:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6317731u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6317743u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6317752u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6317758u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317764u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317765u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317771u,6317766u);r4=p;pc=t;goto out;}
L6066cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317778u,6317773u);r4=p;pc=t;goto out;}
L6066d2:steps+=11;
r1=LD(u32,4,(12u+r4),6317778u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6317784u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,6317789u);
r0=LD(u32,4,(12u+r5),6317793u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(88u+r4),6317799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,6317805u);
ST(u32,4,(40u+r4),r0,6317809u);
if(zf)goto L606cfa;
L6066fb:steps+=12;
r0=LD(u32,4,(0u+r3),6317819u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6317821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6317825u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),6317832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317837u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6317838u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317843u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6317852u,6317847u);r4=p;pc=t;goto out;}
L60671c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6317854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317855u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317861u,6317856u);r4=p;pc=t;goto out;}
L606725:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317868u,6317863u);r4=p;pc=t;goto out;}
L60672c:steps+=8;
r1=LD(u32,4,(164u+r4),6317868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317875u);r4=p;}
ST(u32,4,(40u+r4),r0,6317876u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317883u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6317889u,6317884u);r4=p;pc=t;goto out;}
L606741:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6317896u,6317891u);r4=p;pc=t;goto out;}
L606748:steps+=7;
r2=LD(u32,4,(68u+r4),6317896u);
r1=r0;
r0=LD(u32,4,(0u+r2),6317902u);
r2=LD(u32,4,(96u+r4),6317904u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6317908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L606a2b;
L606760:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6317920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L606cf6;
L60676b:steps+=24;
r0=LD(u32,4,(140u+r4),6317931u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6317939u);
r0=LD(u32,4,(132u+r4),6317943u);
ST(u32,4,(116u+r4),r2,6317950u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6317955u);
r0=LD(u32,4,(136u+r4),6317959u);
ST(u32,4,(124u+r4),r2,6317966u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6317971u);
r0=LD(u32,4,(84u+r4),6317975u);
ST(u32,4,(52u+r4),r2,6317979u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6317984u);
r0=LD(u32,4,(80u+r4),6317988u);
ST(u32,4,(28u+r4),r2,6317992u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6317999u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6318014u);
ST(u32,4,(108u+r4),r1,6318018u);
ST(u32,4,(104u+r4),r0,6318022u);
L6067ca:steps+=16;
r0=LD(u32,4,(104u+r4),6318026u);
r1=LD(u32,4,(116u+r4),6318030u);
{u32 x=LD(u32,4,(40u+r4),6318034u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6318034u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6318044u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6318048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6318055u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318059u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318062u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318063u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318064u);r4=p;}
ST(u32,4,(180u+r4),r6,6318065u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318077u,6318072u);r4=p;pc=t;goto out;}
L6067fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318084u,6318079u);r4=p;pc=t;goto out;}
L606804:steps+=10;
r1=LD(u32,4,(120u+r4),6318084u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318088u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6318091u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6318098u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318104u);r4=p;}
ST(u32,4,(168u+r4),r7,6318105u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318117u,6318112u);r4=p;pc=t;goto out;}
L606825:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318124u,6318119u);r4=p;pc=t;goto out;}
L60682c:steps+=11;
r2=LD(u32,4,(164u+r4),6318124u);
r1=LD(u32,4,(48u+r4),6318131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318135u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6318138u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6318142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318148u);r4=p;}
ST(u32,4,(160u+r4),r6,6318149u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318161u,6318156u);r4=p;pc=t;goto out;}
L606851:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318168u,6318163u);r4=p;pc=t;goto out;}
L606858:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6318168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6318172u);
r1=LD(u32,4,(24u+r4),6318179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318183u);r4=p;}
ST(u32,4,(16u+r4),r0,6318184u);
r0=LD(u32,4,(32u+r4),6318188u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318194u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318200u,6318195u);r4=p;pc=t;goto out;}
L606878:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318207u,6318202u);r4=p;pc=t;goto out;}
L60687f:steps+=13;
r3=LD(u32,4,(108u+r4),6318207u);
r2=LD(u32,4,(92u+r4),6318211u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6318215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6318219u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(92u+r4),6318229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6318244u);
ST(u32,4,(20u+r4),r2,6318248u);
if(((sf^of)|zf))goto L6069d0;
L6068b2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6068ed;
L6068bd:steps+=14;
r1=LD(u32,4,(12u+r4),6318269u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r4),6318305u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6318309u);
goto L606994;
L6068ed:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L606994;
L6068f9:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6318331u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6318346u);
r2=LD(u16,2,(0u+r0),6318350u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(20u+r4),6318398u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6318461u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6318470u);
r0=LD(u32,4,(16u+r4),6318473u);
r7=LD(u32,4,(152u+r4),6318477u);
L606994:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6318484u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6318491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6318498u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6318505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6318509u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6318509u);}
{u32 x=LD(u32,4,(12u+r4),6318514u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6318514u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6318520u);
ST(u32,4,(144u+r4),r6,6318527u);
ST(u32,4,(16u+r4),r0,6318534u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6318258u;goto out_flags;}goto L6068b2;}
L6069d0:steps+=17;
r0=LD(u32,4,(176u+r4),6318544u);
{u32 x=LD(u32,4,(44u+r4),6318551u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6318551u);}
{u32 x=LD(u32,4,(104u+r4),6318555u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6318555u);}
r2=LD(u32,4,(36u+r4),6318559u);
r0=LD(u32,4,(100u+r4),6318563u);
r1=LD(u32,4,(184u+r4),6318567u);
{u32 x=LD(u32,4,(108u+r4),6318574u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6318574u);}
{u32 x=LD(u32,4,(64u+r4),6318578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6318578u);}
{u32 x=LD(u32,4,(72u+r4),6318582u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6318582u);}
r2=LD(u32,4,(180u+r4),6318586u);
r0=LD(u32,4,(172u+r4),6318593u);
r1=LD(u32,4,(188u+r4),6318600u);
{u32 x=LD(u32,4,(56u+r4),6318607u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6318607u);}
{u32 x=LD(u32,4,(60u+r4),6318611u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6318611u);}
{u32 x=LD(u32,4,(76u+r4),6318615u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6318615u);}
{u32 x=LD(u32,4,(40u+r4),6318619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6318026u;goto out_flags;}goto L6067ca;}
L606a26:steps+=1;
goto L606cf6;
L606a2b:steps+=1;
if(((sf^of)|zf))goto L606cf6;
L606a31:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6318641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L606cf6;
L606a3c:steps+=21;
r0=LD(u32,4,(140u+r4),6318652u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6318660u);
r0=LD(u32,4,(132u+r4),6318664u);
ST(u32,4,(116u+r4),r2,6318671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6318676u);
r0=LD(u32,4,(136u+r4),6318680u);
ST(u32,4,(124u+r4),r2,6318687u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6318692u);
r0=LD(u32,4,(84u+r4),6318696u);
ST(u32,4,(52u+r4),r2,6318700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6318705u);
r2=LD(u32,4,(44u+r4),6318709u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6318725u);
ST(u32,4,(108u+r4),r2,6318729u);
ST(u32,4,(104u+r4),r1,6318733u);
L606a91:steps+=16;
r0=LD(u32,4,(104u+r4),6318737u);
r1=LD(u32,4,(112u+r4),6318741u);
{u32 x=LD(u32,4,(40u+r4),6318745u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6318745u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6318755u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6318759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318766u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6318769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318775u);r4=p;}
ST(u32,4,(180u+r4),r6,6318776u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318788u,6318783u);r4=p;pc=t;goto out;}
L606ac4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318795u,6318790u);r4=p;pc=t;goto out;}
L606acb:steps+=10;
r2=LD(u32,4,(124u+r4),6318795u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318799u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6318802u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6318806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318812u);r4=p;}
ST(u32,4,(160u+r4),r7,6318813u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318825u,6318820u);r4=p;pc=t;goto out;}
L606ae9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318832u,6318827u);r4=p;pc=t;goto out;}
L606af0:steps+=11;
r1=LD(u32,4,(164u+r4),6318832u);
r2=LD(u32,4,(52u+r4),6318839u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318843u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6318846u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6318850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318856u);r4=p;}
ST(u32,4,(168u+r4),r6,6318857u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318869u,6318864u);r4=p;pc=t;goto out;}
L606b15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318876u,6318871u);r4=p;pc=t;goto out;}
L606b1c:steps+=10;
r1=LD(u32,4,(164u+r4),6318876u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6318883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6318887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318892u);r4=p;}
ST(u32,4,(20u+r4),r0,6318893u);
r0=LD(u32,4,(32u+r4),6318897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318902u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6318908u,6318903u);r4=p;pc=t;goto out;}
L606b3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6318915u,6318910u);r4=p;pc=t;goto out;}
L606b43:steps+=13;
r3=LD(u32,4,(108u+r4),6318915u);
r1=LD(u32,4,(16u+r4),6318919u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6318923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6318927u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6318937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(92u+r4),r0,6318952u);
ST(u32,4,(20u+r4),r1,6318956u);
if(((sf^of)|zf))goto L606c9e;
L606b76:steps+=1;
goto L606b80;
L606b80:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L606bbb;
L606b8b:steps+=14;
r2=LD(u32,4,(12u+r4),6318987u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6319023u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6319027u);
goto L606c62;
L606bbb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L606c62;
L606bc7:steps+=41;
r2=LD(u32,4,(20u+r4),6319047u);
r2=LD(u16,2,(0u+r2),6319051u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6319070u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6319153u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(152u+r4),6319177u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),6319188u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6319192u);
r7=LD(u32,4,(144u+r4),6319195u);
L606c62:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6319202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6319209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6319216u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6319223u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6319227u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6319227u);}
{u32 x=LD(u32,4,(12u+r4),6319232u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6319232u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6319238u);
ST(u32,4,(152u+r4),r6,6319245u);
ST(u32,4,(92u+r4),r0,6319252u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6318976u;goto out_flags;}goto L606b80;}
L606c9e:steps+=18;
r0=LD(u32,4,(176u+r4),6319262u);
{u32 x=LD(u32,4,(44u+r4),6319269u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6319269u);}
{u32 x=LD(u32,4,(108u+r4),6319273u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6319273u);}
r0=LD(u32,4,(36u+r4),6319277u);
{u32 x=LD(u32,4,(104u+r4),6319281u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6319281u);}
r0=LD(u32,4,(80u+r4),6319285u);
r1=LD(u32,4,(184u+r4),6319289u);
{u32 x=LD(u32,4,(72u+r4),6319296u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6319296u);}
r2=LD(u32,4,(180u+r4),6319300u);
r1=LD(u32,4,(188u+r4),6319307u);
{u32 x=LD(u32,4,(56u+r4),6319314u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6319314u);}
{u32 x=LD(u32,4,(76u+r4),6319318u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6319318u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),6319324u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6319324u);}
r0=LD(u32,4,(172u+r4),6319328u);
{u32 x=LD(u32,4,(60u+r4),6319335u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6319335u);}
{u32 x=LD(u32,4,(40u+r4),6319339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6318737u;goto out_flags;}goto L606a91;}
L606cf6:steps+=1;
r3=LD(u32,4,(68u+r4),6319350u);
L606cfa:steps+=4;
r0=LD(u32,4,(196u+r4),6319354u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6319361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6319365u);
if(zf)goto L607317;
L606d0f:steps+=11;
r7=LD(u32,4,(192u+r4),6319375u);
r6=LD(u32,4,(4u+r3),6319382u);
r0=LD(u32,4,(4u+r7),6319385u);
r3=LD(u32,4,(0u+r3),6319388u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319394u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6319395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6319400u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6319407u,6319402u);r4=p;pc=t;goto out;}
L606d2f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6319411u);
r0=LD(u32,4,(0u+r7),6319418u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319424u);r4=p;}
r0=LD(u32,4,(204u+r4),6319425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319433u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6319439u,6319434u);r4=p;pc=t;goto out;}
L606d4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319446u,6319441u);r4=p;pc=t;goto out;}
L606d56:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6319448u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6319457u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6319457u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r1,6319459u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319470u,6319465u);r4=p;pc=t;goto out;}
L606d6e:steps+=5;
r1=r0;
r0=LD(u32,4,(96u+r4),6319472u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60704b;
L606d7e:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6319486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L607317;
L606d89:steps+=24;
r0=LD(u32,4,(140u+r4),6319497u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6319505u);
r0=LD(u32,4,(132u+r4),6319509u);
ST(u32,4,(116u+r4),r2,6319516u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6319521u);
r0=LD(u32,4,(136u+r4),6319525u);
ST(u32,4,(124u+r4),r2,6319532u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6319537u);
r0=LD(u32,4,(84u+r4),6319541u);
ST(u32,4,(52u+r4),r2,6319545u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6319556u);
r1=LD(u32,4,(44u+r4),6319560u);
ST(u32,4,(28u+r4),r2,6319564u);
r2=LD(u32,4,(80u+r4),6319568u);
ST(u32,4,(24u+r4),r0,6319572u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6319585u);
ST(u32,4,(96u+r4),r1,6319589u);
L606de9:steps+=16;
r0=LD(u32,4,(96u+r4),6319593u);
{u32 x=LD(u32,4,(40u+r4),6319597u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6319597u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6319607u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6319611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6319618u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319622u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6319625u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319631u);r4=p;}
ST(u32,4,(180u+r4),r6,6319632u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6319644u,6319639u);r4=p;pc=t;goto out;}
L606e1c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319651u,6319646u);r4=p;pc=t;goto out;}
L606e23:steps+=10;
r1=LD(u32,4,(124u+r4),6319651u);
r2=LD(u32,4,(120u+r4),6319655u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319660u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(80u+r4),6319663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319668u);r4=p;}
ST(u32,4,(32u+r4),r7,6319669u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6319678u,6319673u);r4=p;pc=t;goto out;}
L606e3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319685u,6319680u);r4=p;pc=t;goto out;}
L606e45:steps+=11;
r1=LD(u32,4,(52u+r4),6319685u);
r2=LD(u32,4,(48u+r4),6319689u);
r6=r0;
r0=LD(u32,4,(164u+r4),6319695u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6319702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319709u);r4=p;}
ST(u32,4,(160u+r4),r6,6319710u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6319722u,6319717u);r4=p;pc=t;goto out;}
L606e6a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319729u,6319724u);r4=p;pc=t;goto out;}
L606e71:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6319729u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6319733u);
r2=LD(u32,4,(24u+r4),6319737u);
ST(u32,4,(12u+r4),r0,6319741u);
r0=LD(u32,4,(164u+r4),6319745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319755u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6319761u,6319756u);r4=p;pc=t;goto out;}
L606e91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6319768u,6319763u);r4=p;pc=t;goto out;}
L606e98:steps+=13;
r3=LD(u32,4,(88u+r4),6319768u);
r1=LD(u32,4,(36u+r4),6319772u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6319776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6319780u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6319790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(152u+r4),r0,6319805u);
ST(u32,4,(20u+r4),r1,6319812u);
if(((sf^of)|zf))goto L606fee;
L606ece:steps+=1;
r7=r7;
L606ed0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L606f0b;
L606edb:steps+=14;
r2=LD(u32,4,(12u+r4),6319835u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6319871u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6319875u);
goto L606fb2;
L606f0b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L606fb2;
L606f17:steps+=41;
r2=LD(u32,4,(20u+r4),6319895u);
r2=LD(u16,2,(0u+r2),6319899u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r6=LD(u32,4,(12u+r4),6319910u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6320001u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r4),6320025u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(152u+r4),6320036u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6320043u);
r7=LD(u32,4,(16u+r4),6320046u);
L606fb2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6320050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6320057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6320064u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6320071u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6320075u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6320075u);}
{u32 x=LD(u32,4,(12u+r4),6320080u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6320080u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6320086u);
ST(u32,4,(144u+r4),r6,6320090u);
ST(u32,4,(152u+r4),r0,6320097u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6319824u;goto out_flags;}goto L606ed0;}
L606fee:steps+=17;
r0=LD(u32,4,(176u+r4),6320110u);
{u32 x=LD(u32,4,(44u+r4),6320117u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6320117u);}
{u32 x=LD(u32,4,(96u+r4),6320121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6320121u);}
r0=LD(u32,4,(92u+r4),6320125u);
r1=LD(u32,4,(100u+r4),6320129u);
r2=LD(u32,4,(184u+r4),6320133u);
{u32 x=LD(u32,4,(88u+r4),6320140u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6320140u);}
{u32 x=LD(u32,4,(64u+r4),6320144u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6320144u);}
{u32 x=LD(u32,4,(72u+r4),6320148u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6320148u);}
r0=LD(u32,4,(180u+r4),6320152u);
r1=LD(u32,4,(172u+r4),6320159u);
r2=LD(u32,4,(188u+r4),6320166u);
{u32 x=LD(u32,4,(56u+r4),6320173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6320173u);}
{u32 x=LD(u32,4,(60u+r4),6320177u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6320177u);}
{u32 x=LD(u32,4,(76u+r4),6320181u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6320181u);}
{u32 x=LD(u32,4,(40u+r4),6320185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6319593u;goto out_flags;}goto L606de9;}
L607044:steps+=6;
{u32 x=LD(u32,4,r4,6320196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6320198u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6320201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6320202u);r4+=4;goto out;}
L60704b:steps+=1;
if(((sf^of)|zf))goto L607317;
L607051:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6320209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L607317;
L60705c:steps+=24;
r0=LD(u32,4,(140u+r4),6320220u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6320228u);
r0=LD(u32,4,(132u+r4),6320232u);
ST(u32,4,(116u+r4),r2,6320239u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6320244u);
r0=LD(u32,4,(136u+r4),6320248u);
ST(u32,4,(124u+r4),r2,6320255u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6320260u);
r0=LD(u32,4,(84u+r4),6320264u);
ST(u32,4,(52u+r4),r2,6320268u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6320273u);
r0=LD(u32,4,(80u+r4),6320277u);
ST(u32,4,(28u+r4),r2,6320281u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6320288u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6320303u);
ST(u32,4,(96u+r4),r0,6320307u);
ST(u32,4,(88u+r4),r1,6320311u);
L6070bb:steps+=16;
r0=LD(u32,4,(88u+r4),6320315u);
r1=LD(u32,4,(116u+r4),6320319u);
{u32 x=LD(u32,4,(40u+r4),6320323u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6320323u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6320333u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6320337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6320344u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320348u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320353u);r4=p;}
ST(u32,4,(180u+r4),r6,6320354u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6320366u,6320361u);r4=p;pc=t;goto out;}
L6070ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6320373u,6320368u);r4=p;pc=t;goto out;}
L6070f5:steps+=10;
r1=LD(u32,4,(120u+r4),6320373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320377u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6320380u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6320387u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320392u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320393u);r4=p;}
ST(u32,4,(32u+r4),r7,6320394u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6320403u,6320398u);r4=p;pc=t;goto out;}
L607113:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6320410u,6320405u);r4=p;pc=t;goto out;}
L60711a:steps+=11;
r2=LD(u32,4,(164u+r4),6320410u);
r1=LD(u32,4,(48u+r4),6320417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320421u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6320424u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6320428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320434u);r4=p;}
ST(u32,4,(160u+r4),r6,6320435u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6320447u,6320442u);r4=p;pc=t;goto out;}
L60713f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6320454u,6320449u);r4=p;pc=t;goto out;}
L607146:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6320454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6320458u);
r1=LD(u32,4,(24u+r4),6320465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320469u);r4=p;}
ST(u32,4,(16u+r4),r0,6320470u);
r0=LD(u32,4,(32u+r4),6320474u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320480u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6320486u,6320481u);r4=p;pc=t;goto out;}
L607166:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6320493u,6320488u);r4=p;pc=t;goto out;}
L60716d:steps+=13;
r3=LD(u32,4,(96u+r4),6320493u);
r2=LD(u32,4,(36u+r4),6320497u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6320501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6320505u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6320515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(152u+r4),r0,6320530u);
ST(u32,4,(80u+r4),r2,6320537u);
if(((sf^of)|zf))goto L6072c1;
L6071a3:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6071de;
L6071ae:steps+=14;
r1=LD(u32,4,(12u+r4),6320558u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),6320594u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6320598u);
goto L607285;
L6071de:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L607285;
L6071ea:steps+=41;
r1=r0;
r0=LD(u32,4,(80u+r4),6320620u);
r2=LD(u16,2,(0u+r0),6320624u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6320638u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(80u+r4),6320687u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6320750u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6320759u);
r0=LD(u32,4,(152u+r4),6320762u);
r7=LD(u32,4,(16u+r4),6320769u);
L607285:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6320773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6320780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6320787u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6320794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6320798u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6320798u);}
{u32 x=LD(u32,4,(12u+r4),6320803u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6320803u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6320809u);
ST(u32,4,(144u+r4),r6,6320813u);
ST(u32,4,(152u+r4),r0,6320820u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6320547u;goto out_flags;}goto L6071a3;}
L6072c1:steps+=17;
r0=LD(u32,4,(176u+r4),6320833u);
{u32 x=LD(u32,4,(44u+r4),6320840u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6320840u);}
{u32 x=LD(u32,4,(96u+r4),6320844u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6320844u);}
r2=LD(u32,4,(92u+r4),6320848u);
r0=LD(u32,4,(100u+r4),6320852u);
r1=LD(u32,4,(184u+r4),6320856u);
{u32 x=LD(u32,4,(88u+r4),6320863u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6320863u);}
{u32 x=LD(u32,4,(64u+r4),6320867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6320867u);}
{u32 x=LD(u32,4,(72u+r4),6320871u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6320871u);}
r2=LD(u32,4,(180u+r4),6320875u);
r0=LD(u32,4,(172u+r4),6320882u);
r1=LD(u32,4,(188u+r4),6320889u);
{u32 x=LD(u32,4,(56u+r4),6320896u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6320896u);}
{u32 x=LD(u32,4,(60u+r4),6320900u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6320900u);}
{u32 x=LD(u32,4,(76u+r4),6320904u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6320904u);}
{u32 x=LD(u32,4,(40u+r4),6320908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6320315u;goto out_flags;}goto L6070bb;}
L607317:steps+=6;
{u32 x=LD(u32,4,r4,6320919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6320921u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6320924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6320925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f607320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6320928u:goto L607320;
case 6320982u:goto L607356;
case 6320990u:goto L60735e;
case 6320998u:goto L607366;
case 6321018u:goto L60737a;
case 6321026u:goto L607382;
case 6321036u:goto L60738c;
case 6321245u:goto L60745d;
case 6321278u:goto L60747e;
case 6321312u:goto L6074a0;
case 6321319u:goto L6074a7;
case 6321356u:goto L6074cc;
case 6321363u:goto L6074d3;
case 6321400u:goto L6074f8;
case 6321407u:goto L6074ff;
case 6321444u:goto L607524;
case 6321451u:goto L60752b;
case 6321485u:goto L60754d;
case 6321492u:goto L607554;
case 6321546u:goto L60758a;
case 6321553u:goto L607591;
case 6321571u:goto L6075a3;
case 6321609u:goto L6075c9;
case 6321616u:goto L6075d0;
case 6321655u:goto L6075f7;
case 6321662u:goto L6075fe;
case 6321701u:goto L607625;
case 6321708u:goto L60762c;
case 6321747u:goto L607653;
case 6321754u:goto L60765a;
case 6321793u:goto L607681;
case 6321800u:goto L607688;
case 6321829u:goto L6076a5;
case 6321862u:goto L6076c6;
case 6321869u:goto L6076cd;
case 6321911u:goto L6076f7;
case 6321918u:goto L6076fe;
case 6321950u:goto L60771e;
case 6321957u:goto L607725;
case 6321999u:goto L60774f;
case 6322006u:goto L607756;
case 6322044u:goto L60777c;
case 6322051u:goto L607783;
case 6322093u:goto L6077ad;
case 6322100u:goto L6077b4;
case 6322138u:goto L6077da;
case 6322145u:goto L6077e1;
case 6322187u:goto L60780b;
case 6322194u:goto L607812;
case 6322235u:goto L60783b;
case 6322268u:goto L60785c;
case 6322277u:goto L607865;
case 6322284u:goto L60786c;
case 6322305u:goto L607881;
case 6322312u:goto L607888;
case 6322336u:goto L6078a0;
case 6322347u:goto L6078ab;
case 6322442u:goto L60790a;
case 6322493u:goto L60793d;
case 6322500u:goto L607944;
case 6322533u:goto L607965;
case 6322540u:goto L60796c;
case 6322577u:goto L607991;
case 6322584u:goto L607998;
case 6322616u:goto L6079b8;
case 6322623u:goto L6079bf;
case 6322674u:goto L6079f2;
case 6322685u:goto L6079fd;
case 6322733u:goto L607a2d;
case 6322745u:goto L607a39;
case 6322900u:goto L607ad4;
case 6322960u:goto L607b10;
case 6323046u:goto L607b66;
case 6323051u:goto L607b6b;
case 6323057u:goto L607b71;
case 6323068u:goto L607b7c;
case 6323153u:goto L607bd1;
case 6323204u:goto L607c04;
case 6323211u:goto L607c0b;
case 6323241u:goto L607c29;
case 6323248u:goto L607c30;
case 6323285u:goto L607c55;
case 6323292u:goto L607c5c;
case 6323324u:goto L607c7c;
case 6323331u:goto L607c83;
case 6323382u:goto L607cb6;
case 6323392u:goto L607cc0;
case 6323403u:goto L607ccb;
case 6323451u:goto L607cfb;
case 6323463u:goto L607d07;
case 6323618u:goto L607da2;
case 6323678u:goto L607dde;
case 6323766u:goto L607e36;
case 6323770u:goto L607e3a;
case 6323791u:goto L607e4f;
case 6323823u:goto L607e6f;
case 6323855u:goto L607e8f;
case 6323862u:goto L607e96;
case 6323886u:goto L607eae;
case 6323902u:goto L607ebe;
case 6323913u:goto L607ec9;
case 6324009u:goto L607f29;
case 6324060u:goto L607f5c;
case 6324067u:goto L607f63;
case 6324094u:goto L607f7e;
case 6324101u:goto L607f85;
case 6324138u:goto L607faa;
case 6324145u:goto L607fb1;
case 6324177u:goto L607fd1;
case 6324184u:goto L607fd8;
case 6324238u:goto L60800e;
case 6324240u:goto L608010;
case 6324251u:goto L60801b;
case 6324299u:goto L60804b;
case 6324311u:goto L608057;
case 6324466u:goto L6080f2;
case 6324526u:goto L60812e;
case 6324612u:goto L608184;
case 6324619u:goto L60818b;
case 6324625u:goto L608191;
case 6324636u:goto L60819c;
case 6324731u:goto L6081fb;
case 6324782u:goto L60822e;
case 6324789u:goto L608235;
case 6324819u:goto L608253;
case 6324826u:goto L60825a;
case 6324863u:goto L60827f;
case 6324870u:goto L608286;
case 6324902u:goto L6082a6;
case 6324909u:goto L6082ad;
case 6324963u:goto L6082e3;
case 6324974u:goto L6082ee;
case 6325022u:goto L60831e;
case 6325034u:goto L60832a;
case 6325189u:goto L6083c5;
case 6325249u:goto L608401;
case 6325335u:goto L608457;
default:goto out_flags;}
L607320:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6320928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6320940u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320946u);r4=p;}
ST(u32,4,(76u+r4),r0,6320947u);
r0=LD(u32,4,(8u+r5),6320951u);
r1=LD(u32,4,(4u+r0),6320954u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6320957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6320963u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r3,6320969u);
ST(u32,4,(192u+r4),r7,6320973u);
if(((sf^of)|zf))goto L60735e;
L607356:steps+=3;
r6=r3;
ST(u32,4,(68u+r4),r0,6320984u);
r3=r0;
L60735e:steps+=3;
r2=LD(u32,4,(4u+r3),6320990u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6320993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60737a;
L607366:steps+=4;
ST(u32,4,(192u+r4),r3,6320998u);
ST(u32,4,(68u+r4),r7,6321005u);
r3=r7;
r7=LD(u32,4,(192u+r4),6321011u);
L60737a:steps+=3;
r0=LD(u32,4,(4u+r6),6321018u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6321021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60738c;
L607382:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(68u+r4),r0,6321030u);
r3=r0;
L60738c:steps+=61;
r0=LD(u32,4,(24u+r5),6321036u);
r1=LD(u32,4,(8u+r6),6321039u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6321042u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6321045u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6321051u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6321054u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6321058u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6321064u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6321067u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6321071u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6321077u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6321080u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6321087u);
r1=LD(u32,4,(8u+r3),6321090u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6321093u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6321096u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6321102u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6321105u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6321109u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6321115u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6321118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6321122u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6321128u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6321131u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6321138u);
r1=LD(u32,4,(8u+r7),6321141u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6321144u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6321147u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6321153u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6321156u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6321160u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6321166u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6321169u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6321176u);
r1=LD(u32,4,(20u+r7),6321179u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6321182u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6321189u);
r2=LD(u32,4,(4u+r6),6321192u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,6321204u);
r0=LD(u32,4,(4u+r7),6321208u);
ST(u32,4,(36u+r4),r1,6321211u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(12u+r4),6321224u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6321228u);
ST(u32,4,(196u+r4),r1,6321232u);
if(zf)goto L608457;
L60745d:steps+=11;
r1=LD(u32,4,(4u+r3),6321245u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321252u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6321259u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6321267u);r4=p;}
ST(u32,4,(104u+r4),r1,6321269u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6321278u,6321273u);r4=p;pc=t;goto out;}
L60747e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6321280u);
ST(u32,4,(24u+r4),r0,6321282u);
r0=LD(u32,4,(0u+r7),6321286u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321288u);r4=p;}
ST(u32,4,(32u+r4),r1,6321289u);
r1=LD(u32,4,(28u+r4),6321293u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6321299u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321306u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321312u,6321307u);r4=p;pc=t;goto out;}
L6074a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321319u,6321314u);r4=p;pc=t;goto out;}
L6074a7:steps+=13;
r1=LD(u32,4,(8u+r6),6321319u);
ST(u32,4,(176u+r4),r0,6321322u);
r0=LD(u32,4,(8u+r7),6321329u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6321334u);
r1=LD(u32,4,(28u+r4),6321338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321342u);r4=p;}
r1=LD(u32,4,(28u+r4),6321343u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321350u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321356u,6321351u);r4=p;pc=t;goto out;}
L6074cc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321363u,6321358u);r4=p;pc=t;goto out;}
L6074d3:steps+=13;
r1=LD(u32,4,(12u+r6),6321363u);
ST(u32,4,(184u+r4),r0,6321366u);
r0=LD(u32,4,(12u+r7),6321373u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6321378u);
r1=LD(u32,4,(28u+r4),6321382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321386u);r4=p;}
r1=LD(u32,4,(28u+r4),6321387u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321392u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321394u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321400u,6321395u);r4=p;pc=t;goto out;}
L6074f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321407u,6321402u);r4=p;pc=t;goto out;}
L6074ff:steps+=13;
r1=LD(u32,4,(16u+r6),6321407u);
ST(u32,4,(180u+r4),r0,6321410u);
r0=LD(u32,4,(16u+r7),6321417u);
r7=LD(u32,4,(24u+r4),6321420u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6321426u);
r1=LD(u32,4,(28u+r4),6321430u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321434u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321438u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321444u,6321439u);r4=p;pc=t;goto out;}
L607524:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321451u,6321446u);r4=p;pc=t;goto out;}
L60752b:steps+=12;
r6=LD(u32,4,(20u+r6),6321451u);
r1=LD(u32,4,(28u+r4),6321454u);
ST(u32,4,(172u+r4),r0,6321458u);
r0=LD(u32,4,(36u+r4),6321465u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321471u);r4=p;}
ST(u32,4,(88u+r4),r6,6321472u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321479u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321485u,6321480u);r4=p;pc=t;goto out;}
L60754d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321492u,6321487u);r4=p;pc=t;goto out;}
L607554:steps+=18;
r7=LD(u32,4,(16u+r4),6321492u);
ST(u32,4,(188u+r4),r0,6321496u);
r0=LD(u32,4,(4u+r3),6321503u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6321511u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321524u);r4=p;}
ST(u32,4,(40u+r4),r1,6321525u);
ST(u32,4,(44u+r4),r6,6321529u);
ST(u32,4,(64u+r4),r0,6321533u);
ST(u32,4,(68u+r4),r2,6321537u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321546u,6321541u);r4=p;pc=t;goto out;}
L60758a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321553u,6321548u);r4=p;pc=t;goto out;}
L607591:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6321553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6321557u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6321561u);
if(zf)goto L608457;
L6075a3:steps+=14;
r0=LD(u32,4,(12u+r4),6321571u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6321583u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321587u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6321590u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321596u);r4=p;}
ST(u32,4,(180u+r4),r7,6321597u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321609u,6321604u);r4=p;pc=t;goto out;}
L6075c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321616u,6321611u);r4=p;pc=t;goto out;}
L6075d0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6321616u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321620u);r4=p;}
ST(u32,4,(48u+r4),r0,6321621u);
r0=LD(u32,4,(188u+r4),6321625u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321635u);r4=p;}
ST(u32,4,(136u+r4),r0,6321636u);
ST(u32,4,(140u+r4),r2,6321643u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321655u,6321650u);r4=p;pc=t;goto out;}
L6075f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321662u,6321657u);r4=p;pc=t;goto out;}
L6075fe:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6321662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321666u);r4=p;}
ST(u32,4,(76u+r4),r0,6321667u);
r0=LD(u32,4,(184u+r4),6321671u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321679u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321681u);r4=p;}
ST(u32,4,(128u+r4),r0,6321682u);
ST(u32,4,(132u+r4),r2,6321689u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321701u,6321696u);r4=p;pc=t;goto out;}
L607625:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321708u,6321703u);r4=p;pc=t;goto out;}
L60762c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6321708u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321712u);r4=p;}
ST(u32,4,(60u+r4),r0,6321713u);
r0=LD(u32,4,(176u+r4),6321717u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321725u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321727u);r4=p;}
ST(u32,4,(160u+r4),r0,6321728u);
ST(u32,4,(164u+r4),r2,6321735u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321747u,6321742u);r4=p;pc=t;goto out;}
L607653:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321754u,6321749u);r4=p;pc=t;goto out;}
L60765a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6321754u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321758u);r4=p;}
ST(u32,4,(64u+r4),r0,6321759u);
r0=LD(u32,4,(192u+r4),6321763u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321773u);r4=p;}
ST(u32,4,(168u+r4),r0,6321774u);
ST(u32,4,(172u+r4),r2,6321781u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321793u,6321788u);r4=p;pc=t;goto out;}
L607681:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321800u,6321795u);r4=p;pc=t;goto out;}
L607688:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6321800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6321804u);
r0=LD(u32,4,(0u+r3),6321808u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6321810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321816u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6321817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6321822u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6321829u,6321824u);r4=p;pc=t;goto out;}
L6076a5:steps+=11;
r1=LD(u32,4,(28u+r4),6321829u);
ST(u32,4,(48u+r4),r0,6321833u);
ST(u32,4,(52u+r4),r2,6321837u);
r2=LD(u32,4,(24u+r4),6321841u);
r0=LD(u32,4,(124u+r4),6321845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321849u);r4=p;}
r1=LD(u32,4,(124u+r4),6321850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321862u,6321857u);r4=p;pc=t;goto out;}
L6076c6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321869u,6321864u);r4=p;pc=t;goto out;}
L6076cd:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6321871u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6321883u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6321892u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6321898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321904u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321905u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321911u,6321906u);r4=p;pc=t;goto out;}
L6076f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321918u,6321913u);r4=p;pc=t;goto out;}
L6076fe:steps+=10;
r1=LD(u32,4,(28u+r4),6321918u);
r2=LD(u32,4,(24u+r4),6321922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321926u);r4=p;}
r1=LD(u32,4,(116u+r4),6321927u);
ST(u32,4,(144u+r4),r0,6321931u);
r0=LD(u32,4,(120u+r4),6321938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321944u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321950u,6321945u);r4=p;pc=t;goto out;}
L60771e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6321957u,6321952u);r4=p;pc=t;goto out;}
L607725:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6321959u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6321971u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6321980u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6321986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321993u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6321999u,6321994u);r4=p;pc=t;goto out;}
L60774f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322006u,6322001u);r4=p;pc=t;goto out;}
L607756:steps+=10;
r1=LD(u32,4,(28u+r4),6322006u);
r2=LD(u32,4,(24u+r4),6322010u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322014u);r4=p;}
r1=LD(u32,4,(148u+r4),6322015u);
ST(u32,4,(136u+r4),r0,6322022u);
r0=LD(u32,4,(152u+r4),6322029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322037u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322038u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322044u,6322039u);r4=p;pc=t;goto out;}
L60777c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322051u,6322046u);r4=p;pc=t;goto out;}
L607783:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6322053u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6322065u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6322074u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6322080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322087u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322093u,6322088u);r4=p;pc=t;goto out;}
L6077ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322100u,6322095u);r4=p;pc=t;goto out;}
L6077b4:steps+=10;
r1=LD(u32,4,(28u+r4),6322100u);
r2=LD(u32,4,(24u+r4),6322104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322108u);r4=p;}
r1=LD(u32,4,(156u+r4),6322109u);
ST(u32,4,(140u+r4),r0,6322116u);
r0=LD(u32,4,(160u+r4),6322123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322138u,6322133u);r4=p;pc=t;goto out;}
L6077da:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322145u,6322140u);r4=p;pc=t;goto out;}
L6077e1:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6322147u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6322159u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6322168u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6322174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322180u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322181u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322187u,6322182u);r4=p;pc=t;goto out;}
L60780b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322194u,6322189u);r4=p;pc=t;goto out;}
L607812:steps+=11;
r1=LD(u32,4,(12u+r4),6322194u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6322200u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,6322205u);
r0=LD(u32,4,(12u+r5),6322209u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(88u+r4),6322215u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,6322221u);
ST(u32,4,(40u+r4),r0,6322225u);
if(zf)goto L607e3a;
L60783b:steps+=12;
r0=LD(u32,4,(0u+r3),6322235u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6322237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6322241u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),6322248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322253u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6322254u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6322259u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6322268u,6322263u);r4=p;pc=t;goto out;}
L60785c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322271u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322277u,6322272u);r4=p;pc=t;goto out;}
L607865:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322284u,6322279u);r4=p;pc=t;goto out;}
L60786c:steps+=8;
r1=LD(u32,4,(164u+r4),6322284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322291u);r4=p;}
ST(u32,4,(40u+r4),r0,6322292u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322299u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322305u,6322300u);r4=p;pc=t;goto out;}
L607881:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322312u,6322307u);r4=p;pc=t;goto out;}
L607888:steps+=7;
r2=LD(u32,4,(68u+r4),6322312u);
r1=r0;
r0=LD(u32,4,(0u+r2),6322318u);
r2=LD(u32,4,(96u+r4),6322320u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6322324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L607b6b;
L6078a0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6322336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L607e36;
L6078ab:steps+=24;
r0=LD(u32,4,(140u+r4),6322347u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6322355u);
r0=LD(u32,4,(132u+r4),6322359u);
ST(u32,4,(116u+r4),r2,6322366u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6322371u);
r0=LD(u32,4,(136u+r4),6322375u);
ST(u32,4,(124u+r4),r2,6322382u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6322387u);
r0=LD(u32,4,(84u+r4),6322391u);
ST(u32,4,(52u+r4),r2,6322395u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6322400u);
r0=LD(u32,4,(80u+r4),6322404u);
ST(u32,4,(28u+r4),r2,6322408u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6322415u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6322430u);
ST(u32,4,(108u+r4),r1,6322434u);
ST(u32,4,(104u+r4),r0,6322438u);
L60790a:steps+=16;
r0=LD(u32,4,(104u+r4),6322442u);
r1=LD(u32,4,(116u+r4),6322446u);
{u32 x=LD(u32,4,(40u+r4),6322450u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6322450u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6322460u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6322464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6322471u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322475u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322478u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322479u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322480u);r4=p;}
ST(u32,4,(180u+r4),r6,6322481u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322493u,6322488u);r4=p;pc=t;goto out;}
L60793d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322500u,6322495u);r4=p;pc=t;goto out;}
L607944:steps+=10;
r1=LD(u32,4,(120u+r4),6322500u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322504u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6322507u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6322514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322519u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322520u);r4=p;}
ST(u32,4,(168u+r4),r7,6322521u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322533u,6322528u);r4=p;pc=t;goto out;}
L607965:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322540u,6322535u);r4=p;pc=t;goto out;}
L60796c:steps+=11;
r2=LD(u32,4,(164u+r4),6322540u);
r1=LD(u32,4,(48u+r4),6322547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322551u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6322554u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6322558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322564u);r4=p;}
ST(u32,4,(160u+r4),r6,6322565u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322577u,6322572u);r4=p;pc=t;goto out;}
L607991:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322584u,6322579u);r4=p;pc=t;goto out;}
L607998:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6322584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6322588u);
r1=LD(u32,4,(24u+r4),6322595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322599u);r4=p;}
ST(u32,4,(16u+r4),r0,6322600u);
r0=LD(u32,4,(32u+r4),6322604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322610u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6322616u,6322611u);r4=p;pc=t;goto out;}
L6079b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6322623u,6322618u);r4=p;pc=t;goto out;}
L6079bf:steps+=13;
r3=LD(u32,4,(108u+r4),6322623u);
r2=LD(u32,4,(92u+r4),6322627u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6322631u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6322635u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(92u+r4),6322645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6322660u);
ST(u32,4,(20u+r4),r2,6322664u);
if(((sf^of)|zf))goto L607b10;
L6079f2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L607a2d;
L6079fd:steps+=14;
r1=LD(u32,4,(12u+r4),6322685u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r4),6322721u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6322725u);
goto L607ad4;
L607a2d:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L607ad4;
L607a39:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6322747u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6322762u);
r2=LD(u16,2,(0u+r0),6322766u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(20u+r4),6322814u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6322877u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6322886u);
r0=LD(u32,4,(16u+r4),6322889u);
r7=LD(u32,4,(152u+r4),6322893u);
L607ad4:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6322900u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6322907u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6322914u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6322921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6322925u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6322925u);}
{u32 x=LD(u32,4,(12u+r4),6322930u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6322930u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6322936u);
ST(u32,4,(144u+r4),r6,6322943u);
ST(u32,4,(16u+r4),r0,6322950u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6322674u;goto out_flags;}goto L6079f2;}
L607b10:steps+=17;
r0=LD(u32,4,(176u+r4),6322960u);
{u32 x=LD(u32,4,(44u+r4),6322967u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6322967u);}
{u32 x=LD(u32,4,(104u+r4),6322971u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6322971u);}
r2=LD(u32,4,(36u+r4),6322975u);
r0=LD(u32,4,(100u+r4),6322979u);
r1=LD(u32,4,(184u+r4),6322983u);
{u32 x=LD(u32,4,(108u+r4),6322990u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6322990u);}
{u32 x=LD(u32,4,(64u+r4),6322994u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6322994u);}
{u32 x=LD(u32,4,(72u+r4),6322998u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6322998u);}
r2=LD(u32,4,(180u+r4),6323002u);
r0=LD(u32,4,(172u+r4),6323009u);
r1=LD(u32,4,(188u+r4),6323016u);
{u32 x=LD(u32,4,(56u+r4),6323023u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6323023u);}
{u32 x=LD(u32,4,(60u+r4),6323027u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6323027u);}
{u32 x=LD(u32,4,(76u+r4),6323031u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6323031u);}
{u32 x=LD(u32,4,(40u+r4),6323035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6322442u;goto out_flags;}goto L60790a;}
L607b66:steps+=1;
goto L607e36;
L607b6b:steps+=1;
if(((sf^of)|zf))goto L607e36;
L607b71:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6323057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L607e36;
L607b7c:steps+=21;
r0=LD(u32,4,(140u+r4),6323068u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6323076u);
r0=LD(u32,4,(132u+r4),6323080u);
ST(u32,4,(116u+r4),r2,6323087u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6323092u);
r0=LD(u32,4,(136u+r4),6323096u);
ST(u32,4,(124u+r4),r2,6323103u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6323108u);
r0=LD(u32,4,(84u+r4),6323112u);
ST(u32,4,(52u+r4),r2,6323116u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6323121u);
r2=LD(u32,4,(44u+r4),6323125u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6323141u);
ST(u32,4,(108u+r4),r2,6323145u);
ST(u32,4,(104u+r4),r1,6323149u);
L607bd1:steps+=16;
r0=LD(u32,4,(104u+r4),6323153u);
r1=LD(u32,4,(112u+r4),6323157u);
{u32 x=LD(u32,4,(40u+r4),6323161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6323161u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6323171u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6323175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323182u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6323185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323191u);r4=p;}
ST(u32,4,(180u+r4),r6,6323192u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6323204u,6323199u);r4=p;pc=t;goto out;}
L607c04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323211u,6323206u);r4=p;pc=t;goto out;}
L607c0b:steps+=10;
r2=LD(u32,4,(124u+r4),6323211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323215u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6323218u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6323222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323228u);r4=p;}
ST(u32,4,(160u+r4),r7,6323229u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6323241u,6323236u);r4=p;pc=t;goto out;}
L607c29:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323248u,6323243u);r4=p;pc=t;goto out;}
L607c30:steps+=11;
r1=LD(u32,4,(164u+r4),6323248u);
r2=LD(u32,4,(52u+r4),6323255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323259u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6323262u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6323266u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323272u);r4=p;}
ST(u32,4,(168u+r4),r6,6323273u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6323285u,6323280u);r4=p;pc=t;goto out;}
L607c55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323292u,6323287u);r4=p;pc=t;goto out;}
L607c5c:steps+=10;
r1=LD(u32,4,(164u+r4),6323292u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6323299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6323303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323308u);r4=p;}
ST(u32,4,(20u+r4),r0,6323309u);
r0=LD(u32,4,(32u+r4),6323313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323318u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6323324u,6323319u);r4=p;pc=t;goto out;}
L607c7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323331u,6323326u);r4=p;pc=t;goto out;}
L607c83:steps+=13;
r3=LD(u32,4,(108u+r4),6323331u);
r1=LD(u32,4,(16u+r4),6323335u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6323339u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6323343u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6323353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(92u+r4),r0,6323368u);
ST(u32,4,(20u+r4),r1,6323372u);
if(((sf^of)|zf))goto L607dde;
L607cb6:steps+=1;
goto L607cc0;
L607cc0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L607cfb;
L607ccb:steps+=14;
r2=LD(u32,4,(12u+r4),6323403u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6323439u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6323443u);
goto L607da2;
L607cfb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L607da2;
L607d07:steps+=41;
r2=LD(u32,4,(20u+r4),6323463u);
r2=LD(u16,2,(0u+r2),6323467u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6323486u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6323569u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(152u+r4),6323593u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),6323604u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6323608u);
r7=LD(u32,4,(144u+r4),6323611u);
L607da2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6323618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6323625u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6323632u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6323639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6323643u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6323643u);}
{u32 x=LD(u32,4,(12u+r4),6323648u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6323648u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6323654u);
ST(u32,4,(152u+r4),r6,6323661u);
ST(u32,4,(92u+r4),r0,6323668u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6323392u;goto out_flags;}goto L607cc0;}
L607dde:steps+=18;
r0=LD(u32,4,(176u+r4),6323678u);
{u32 x=LD(u32,4,(44u+r4),6323685u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6323685u);}
{u32 x=LD(u32,4,(108u+r4),6323689u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6323689u);}
r0=LD(u32,4,(36u+r4),6323693u);
{u32 x=LD(u32,4,(104u+r4),6323697u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6323697u);}
r0=LD(u32,4,(80u+r4),6323701u);
r1=LD(u32,4,(184u+r4),6323705u);
{u32 x=LD(u32,4,(72u+r4),6323712u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6323712u);}
r2=LD(u32,4,(180u+r4),6323716u);
r1=LD(u32,4,(188u+r4),6323723u);
{u32 x=LD(u32,4,(56u+r4),6323730u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6323730u);}
{u32 x=LD(u32,4,(76u+r4),6323734u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6323734u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),6323740u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6323740u);}
r0=LD(u32,4,(172u+r4),6323744u);
{u32 x=LD(u32,4,(60u+r4),6323751u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6323751u);}
{u32 x=LD(u32,4,(40u+r4),6323755u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6323153u;goto out_flags;}goto L607bd1;}
L607e36:steps+=1;
r3=LD(u32,4,(68u+r4),6323766u);
L607e3a:steps+=4;
r0=LD(u32,4,(196u+r4),6323770u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6323777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6323781u);
if(zf)goto L608457;
L607e4f:steps+=11;
r7=LD(u32,4,(192u+r4),6323791u);
r6=LD(u32,4,(4u+r3),6323798u);
r0=LD(u32,4,(4u+r7),6323801u);
r3=LD(u32,4,(0u+r3),6323804u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323810u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6323811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6323816u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6323823u,6323818u);r4=p;pc=t;goto out;}
L607e6f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6323827u);
r0=LD(u32,4,(0u+r7),6323834u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323840u);r4=p;}
r0=LD(u32,4,(204u+r4),6323841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323849u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6323855u,6323850u);r4=p;pc=t;goto out;}
L607e8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323862u,6323857u);r4=p;pc=t;goto out;}
L607e96:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6323864u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6323873u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6323873u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r1,6323875u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6323886u,6323881u);r4=p;pc=t;goto out;}
L607eae:steps+=5;
r1=r0;
r0=LD(u32,4,(96u+r4),6323888u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60818b;
L607ebe:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6323902u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608457;
L607ec9:steps+=24;
r0=LD(u32,4,(140u+r4),6323913u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6323921u);
r0=LD(u32,4,(132u+r4),6323925u);
ST(u32,4,(116u+r4),r2,6323932u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6323937u);
r0=LD(u32,4,(136u+r4),6323941u);
ST(u32,4,(124u+r4),r2,6323948u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6323953u);
r0=LD(u32,4,(84u+r4),6323957u);
ST(u32,4,(52u+r4),r2,6323961u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6323972u);
r1=LD(u32,4,(44u+r4),6323976u);
ST(u32,4,(28u+r4),r2,6323980u);
r2=LD(u32,4,(80u+r4),6323984u);
ST(u32,4,(24u+r4),r0,6323988u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6324001u);
ST(u32,4,(96u+r4),r1,6324005u);
L607f29:steps+=16;
r0=LD(u32,4,(96u+r4),6324009u);
{u32 x=LD(u32,4,(40u+r4),6324013u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6324013u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6324023u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6324027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6324034u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324038u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6324041u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324047u);r4=p;}
ST(u32,4,(180u+r4),r6,6324048u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324060u,6324055u);r4=p;pc=t;goto out;}
L607f5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324067u,6324062u);r4=p;pc=t;goto out;}
L607f63:steps+=10;
r1=LD(u32,4,(124u+r4),6324067u);
r2=LD(u32,4,(120u+r4),6324071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324076u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(80u+r4),6324079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324084u);r4=p;}
ST(u32,4,(32u+r4),r7,6324085u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324094u,6324089u);r4=p;pc=t;goto out;}
L607f7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324101u,6324096u);r4=p;pc=t;goto out;}
L607f85:steps+=11;
r1=LD(u32,4,(52u+r4),6324101u);
r2=LD(u32,4,(48u+r4),6324105u);
r6=r0;
r0=LD(u32,4,(164u+r4),6324111u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6324118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324122u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324125u);r4=p;}
ST(u32,4,(160u+r4),r6,6324126u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324138u,6324133u);r4=p;pc=t;goto out;}
L607faa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324145u,6324140u);r4=p;pc=t;goto out;}
L607fb1:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6324145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6324149u);
r2=LD(u32,4,(24u+r4),6324153u);
ST(u32,4,(12u+r4),r0,6324157u);
r0=LD(u32,4,(164u+r4),6324161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324170u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324171u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324177u,6324172u);r4=p;pc=t;goto out;}
L607fd1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324184u,6324179u);r4=p;pc=t;goto out;}
L607fd8:steps+=13;
r3=LD(u32,4,(88u+r4),6324184u);
r1=LD(u32,4,(36u+r4),6324188u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6324192u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6324196u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6324206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(152u+r4),r0,6324221u);
ST(u32,4,(20u+r4),r1,6324228u);
if(((sf^of)|zf))goto L60812e;
L60800e:steps+=1;
r7=r7;
L608010:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60804b;
L60801b:steps+=14;
r2=LD(u32,4,(12u+r4),6324251u);
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6324287u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6324291u);
goto L6080f2;
L60804b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6080f2;
L608057:steps+=41;
r2=LD(u32,4,(20u+r4),6324311u);
r2=LD(u16,2,(0u+r2),6324315u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r6=LD(u32,4,(12u+r4),6324326u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r2;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6324417u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r4),6324441u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(152u+r4),6324452u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6324459u);
r7=LD(u32,4,(16u+r4),6324462u);
L6080f2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6324466u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6324473u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6324480u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6324487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6324491u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6324491u);}
{u32 x=LD(u32,4,(12u+r4),6324496u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6324496u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6324502u);
ST(u32,4,(144u+r4),r6,6324506u);
ST(u32,4,(152u+r4),r0,6324513u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6324240u;goto out_flags;}goto L608010;}
L60812e:steps+=17;
r0=LD(u32,4,(176u+r4),6324526u);
{u32 x=LD(u32,4,(44u+r4),6324533u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6324533u);}
{u32 x=LD(u32,4,(96u+r4),6324537u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6324537u);}
r0=LD(u32,4,(92u+r4),6324541u);
r1=LD(u32,4,(100u+r4),6324545u);
r2=LD(u32,4,(184u+r4),6324549u);
{u32 x=LD(u32,4,(88u+r4),6324556u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6324556u);}
{u32 x=LD(u32,4,(64u+r4),6324560u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6324560u);}
{u32 x=LD(u32,4,(72u+r4),6324564u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6324564u);}
r0=LD(u32,4,(180u+r4),6324568u);
r1=LD(u32,4,(172u+r4),6324575u);
r2=LD(u32,4,(188u+r4),6324582u);
{u32 x=LD(u32,4,(56u+r4),6324589u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6324589u);}
{u32 x=LD(u32,4,(60u+r4),6324593u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6324593u);}
{u32 x=LD(u32,4,(76u+r4),6324597u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6324597u);}
{u32 x=LD(u32,4,(40u+r4),6324601u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6324009u;goto out_flags;}goto L607f29;}
L608184:steps+=6;
{u32 x=LD(u32,4,r4,6324612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6324613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6324614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6324617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6324618u);r4+=4;goto out;}
L60818b:steps+=1;
if(((sf^of)|zf))goto L608457;
L608191:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6324625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608457;
L60819c:steps+=24;
r0=LD(u32,4,(140u+r4),6324636u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6324644u);
r0=LD(u32,4,(132u+r4),6324648u);
ST(u32,4,(116u+r4),r2,6324655u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6324660u);
r0=LD(u32,4,(136u+r4),6324664u);
ST(u32,4,(124u+r4),r2,6324671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6324676u);
r0=LD(u32,4,(84u+r4),6324680u);
ST(u32,4,(52u+r4),r2,6324684u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6324689u);
r0=LD(u32,4,(80u+r4),6324693u);
ST(u32,4,(28u+r4),r2,6324697u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6324704u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6324719u);
ST(u32,4,(96u+r4),r0,6324723u);
ST(u32,4,(88u+r4),r1,6324727u);
L6081fb:steps+=16;
r0=LD(u32,4,(88u+r4),6324731u);
r1=LD(u32,4,(116u+r4),6324735u);
{u32 x=LD(u32,4,(40u+r4),6324739u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6324739u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6324749u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6324753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6324760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324764u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324769u);r4=p;}
ST(u32,4,(180u+r4),r6,6324770u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324782u,6324777u);r4=p;pc=t;goto out;}
L60822e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324789u,6324784u);r4=p;pc=t;goto out;}
L608235:steps+=10;
r1=LD(u32,4,(120u+r4),6324789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324793u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6324796u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6324803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324809u);r4=p;}
ST(u32,4,(32u+r4),r7,6324810u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324819u,6324814u);r4=p;pc=t;goto out;}
L608253:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324826u,6324821u);r4=p;pc=t;goto out;}
L60825a:steps+=11;
r2=LD(u32,4,(164u+r4),6324826u);
r1=LD(u32,4,(48u+r4),6324833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324837u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6324840u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6324844u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324850u);r4=p;}
ST(u32,4,(160u+r4),r6,6324851u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324863u,6324858u);r4=p;pc=t;goto out;}
L60827f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324870u,6324865u);r4=p;pc=t;goto out;}
L608286:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6324870u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6324874u);
r1=LD(u32,4,(24u+r4),6324881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324885u);r4=p;}
ST(u32,4,(16u+r4),r0,6324886u);
r0=LD(u32,4,(32u+r4),6324890u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324896u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6324902u,6324897u);r4=p;pc=t;goto out;}
L6082a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6324909u,6324904u);r4=p;pc=t;goto out;}
L6082ad:steps+=13;
r3=LD(u32,4,(96u+r4),6324909u);
r2=LD(u32,4,(36u+r4),6324913u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6324917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6324921u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6324931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(152u+r4),r0,6324946u);
ST(u32,4,(80u+r4),r2,6324953u);
if(((sf^of)|zf))goto L608401;
L6082e3:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60831e;
L6082ee:steps+=14;
r1=LD(u32,4,(12u+r4),6324974u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),6325010u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6325014u);
goto L6083c5;
L60831e:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6083c5;
L60832a:steps+=41;
r1=r0;
r0=LD(u32,4,(80u+r4),6325036u);
r2=LD(u16,2,(0u+r0),6325040u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6325054u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(80u+r4),6325103u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6325166u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6325175u);
r0=LD(u32,4,(152u+r4),6325178u);
r7=LD(u32,4,(16u+r4),6325185u);
L6083c5:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6325189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6325196u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6325203u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6325210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6325214u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6325214u);}
{u32 x=LD(u32,4,(12u+r4),6325219u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6325219u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6325225u);
ST(u32,4,(144u+r4),r6,6325229u);
ST(u32,4,(152u+r4),r0,6325236u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6324963u;goto out_flags;}goto L6082e3;}
L608401:steps+=17;
r0=LD(u32,4,(176u+r4),6325249u);
{u32 x=LD(u32,4,(44u+r4),6325256u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6325256u);}
{u32 x=LD(u32,4,(96u+r4),6325260u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6325260u);}
r2=LD(u32,4,(92u+r4),6325264u);
r0=LD(u32,4,(100u+r4),6325268u);
r1=LD(u32,4,(184u+r4),6325272u);
{u32 x=LD(u32,4,(88u+r4),6325279u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6325279u);}
{u32 x=LD(u32,4,(64u+r4),6325283u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6325283u);}
{u32 x=LD(u32,4,(72u+r4),6325287u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6325287u);}
r2=LD(u32,4,(180u+r4),6325291u);
r0=LD(u32,4,(172u+r4),6325298u);
r1=LD(u32,4,(188u+r4),6325305u);
{u32 x=LD(u32,4,(56u+r4),6325312u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6325312u);}
{u32 x=LD(u32,4,(60u+r4),6325316u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6325316u);}
{u32 x=LD(u32,4,(76u+r4),6325320u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6325320u);}
{u32 x=LD(u32,4,(40u+r4),6325324u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6324731u;goto out_flags;}goto L6081fb;}
L608457:steps+=6;
{u32 x=LD(u32,4,r4,6325335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325337u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6325340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6325341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f608460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6325344u:goto L608460;
case 6325418u:goto L6084aa;
case 6325426u:goto L6084b2;
case 6325434u:goto L6084ba;
case 6325448u:goto L6084c8;
case 6325456u:goto L6084d0;
case 6325466u:goto L6084da;
case 6325506u:goto L608502;
case 6325542u:goto L608526;
case 6325570u:goto L608542;
case 6325577u:goto L608549;
case 6325601u:goto L608561;
case 6325608u:goto L608568;
case 6325632u:goto L608580;
case 6325639u:goto L608587;
case 6325695u:goto L6085bf;
case 6325702u:goto L6085c6;
case 6325722u:goto L6085da;
case 6325765u:goto L608605;
case 6325772u:goto L60860c;
case 6325820u:goto L60863c;
case 6325827u:goto L608643;
case 6325867u:goto L60866b;
case 6325874u:goto L608672;
case 6325909u:goto L608695;
case 6325954u:goto L6086c2;
case 6325961u:goto L6086c9;
case 6326013u:goto L6086fd;
case 6326020u:goto L608704;
case 6326055u:goto L608727;
case 6326062u:goto L60872e;
case 6326112u:goto L608760;
case 6326119u:goto L608767;
case 6326160u:goto L608790;
case 6326201u:goto L6087b9;
case 6326210u:goto L6087c2;
case 6326217u:goto L6087c9;
case 6326245u:goto L6087e5;
case 6326252u:goto L6087ec;
case 6326276u:goto L608804;
case 6326287u:goto L60880f;
case 6326356u:goto L608854;
case 6326413u:goto L60888d;
case 6326420u:goto L608894;
case 6326463u:goto L6088bf;
case 6326470u:goto L6088c6;
case 6326513u:goto L6088f1;
case 6326539u:goto L60890b;
case 6326548u:goto L608914;
case 6326550u:goto L608916;
case 6326616u:goto L608958;
case 6326669u:goto L60898d;
case 6326674u:goto L608992;
case 6326680u:goto L608998;
case 6326691u:goto L6089a3;
case 6326749u:goto L6089dd;
case 6326806u:goto L608a16;
case 6326813u:goto L608a1d;
case 6326856u:goto L608a48;
case 6326863u:goto L608a4f;
case 6326906u:goto L608a7a;
case 6326932u:goto L608a94;
case 6326941u:goto L608a9d;
case 6326943u:goto L608a9f;
case 6327009u:goto L608ae1;
case 6327064u:goto L608b18;
case 6327082u:goto L608b2a;
case 6327122u:goto L608b52;
case 6327151u:goto L608b6f;
case 6327158u:goto L608b76;
case 6327184u:goto L608b90;
case 6327200u:goto L608ba0;
case 6327211u:goto L608bab;
case 6327280u:goto L608bf0;
case 6327337u:goto L608c29;
case 6327344u:goto L608c30;
case 6327387u:goto L608c5b;
case 6327394u:goto L608c62;
case 6327437u:goto L608c8d;
case 6327463u:goto L608ca7;
case 6327472u:goto L608cb0;
case 6327474u:goto L608cb2;
case 6327540u:goto L608cf4;
case 6327593u:goto L608d29;
case 6327600u:goto L608d30;
case 6327606u:goto L608d36;
case 6327617u:goto L608d41;
case 6327686u:goto L608d86;
case 6327743u:goto L608dbf;
case 6327750u:goto L608dc6;
case 6327793u:goto L608df1;
case 6327800u:goto L608df8;
case 6327843u:goto L608e23;
case 6327869u:goto L608e3d;
case 6327878u:goto L608e46;
case 6327880u:goto L608e48;
case 6327946u:goto L608e8a;
case 6327999u:goto L608ebf;
default:goto out_flags;}
L608460:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6325344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6325356u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,6325361u);
r0=LD(u32,4,(20u+r5),6325365u);
r1=LD(u32,4,(16u+r0),6325368u);
r2=LD(u32,4,(20u+r0),6325371u);
r0=LD(u32,4,(0u+r0),6325374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325377u);r4=p;}
ST(u32,4,(80u+r4),r0,6325378u);
r0=LD(u32,4,(8u+r5),6325382u);
ST(u32,4,(72u+r4),r1,6325385u);
ST(u32,4,(76u+r4),r2,6325389u);
r2=LD(u32,4,(4u+r0),6325393u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6325396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325402u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(20u+r4),r1,6325408u);
ST(u32,4,(52u+r4),r7,6325412u);
if(((sf^of)|zf))goto L6084b2;
L6084aa:steps+=3;
r6=r1;
ST(u32,4,(20u+r4),r0,6325420u);
r1=r0;
L6084b2:steps+=3;
r0=LD(u32,4,(4u+r1),6325426u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6325429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6084c8;
L6084ba:steps+=4;
ST(u32,4,(52u+r4),r1,6325434u);
ST(u32,4,(20u+r4),r7,6325438u);
r1=r7;
r7=LD(u32,4,(52u+r4),6325444u);
L6084c8:steps+=3;
r2=LD(u32,4,(4u+r6),6325448u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6325451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6084da;
L6084d0:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(20u+r4),r0,6325460u);
r1=r0;
L6084da:steps+=10;
r0=LD(u32,4,(4u+r6),6325466u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6325475u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r2,6325492u);
ST(u32,4,(124u+r4),r7,6325496u);
if(zf)goto L608ebf;
L608502:steps+=12;
r1=LD(u32,4,(4u+r1),6325506u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6325518u);
r1=LD(u32,4,(4u+r6),6325522u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325529u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6325530u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6325535u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6325542u,6325537u);r4=p;pc=t;goto out;}
L608526:steps+=13;
r1=LD(u32,4,(0u+r6),6325542u);
r7=r0;
r0=LD(u32,4,(52u+r4),6325546u);
r0=LD(u32,4,(0u+r0),6325550u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325554u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325558u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325560u);r4=p;}
ST(u32,4,(80u+r4),r1,6325561u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325570u,6325565u);r4=p;pc=t;goto out;}
L608542:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325577u,6325572u);r4=p;pc=t;goto out;}
L608549:steps+=10;
r1=LD(u32,4,(52u+r4),6325577u);
ST(u32,4,(60u+r4),r0,6325581u);
r0=LD(u32,4,(24u+r1),6325585u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6325588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325591u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325595u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325601u,6325596u);r4=p;pc=t;goto out;}
L608561:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325608u,6325603u);r4=p;pc=t;goto out;}
L608568:steps+=10;
r2=LD(u32,4,(52u+r4),6325608u);
ST(u32,4,(68u+r4),r0,6325612u);
r0=LD(u32,4,(28u+r2),6325616u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6325619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325622u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325626u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325632u,6325627u);r4=p;pc=t;goto out;}
L608580:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325639u,6325634u);r4=p;pc=t;goto out;}
L608587:steps+=18;
ST(u32,4,(72u+r4),r0,6325639u);
r0=LD(u32,4,(20u+r4),6325643u);
r0=LD(u32,4,(4u+r0),6325647u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6325650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(60u+r4),6325656u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325662u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325664u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325668u);r4=p;}
ST(u32,4,(152u+r4),r1,6325669u);
ST(u32,4,(156u+r4),r3,6325676u);
ST(u32,4,(148u+r4),r2,6325683u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325695u,6325690u);r4=p;pc=t;goto out;}
L6085bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325702u,6325697u);r4=p;pc=t;goto out;}
L6085c6:steps+=5;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6325702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6325706u);
{u32 x=LD(u32,4,(0u+r1),6325710u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6325712u);
if(zf)goto L608ebf;
L6085da:steps+=13;
r0=LD(u32,4,(88u+r4),6325722u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6325729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325733u);r4=p;}
r3=r0;
ST(u32,4,(152u+r4),r2,6325736u);
r2=LD(u32,4,(136u+r4),6325743u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325750u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325752u);r4=p;}
ST(u32,4,(160u+r4),r3,6325753u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325765u,6325760u);r4=p;pc=t;goto out;}
L608605:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325772u,6325767u);r4=p;pc=t;goto out;}
L60860c:steps+=14;
r1=LD(u32,4,(24u+r6),6325772u);
r7=r0;
r0=LD(u32,4,(68u+r4),6325777u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6325781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(92u+r4),r1,6325785u);
r1=LD(u32,4,(148u+r4),6325789u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325800u);r4=p;}
ST(u32,4,(128u+r4),r0,6325801u);
ST(u32,4,(132u+r4),r2,6325808u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325820u,6325815u);r4=p;pc=t;goto out;}
L60863c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325827u,6325822u);r4=p;pc=t;goto out;}
L608643:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6325827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6325831u);
r6=LD(u32,4,(28u+r6),6325838u);
ST(u32,4,(28u+r4),r0,6325841u);
r0=LD(u32,4,(72u+r4),6325845u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325851u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325853u);r4=p;}
ST(u32,4,(56u+r4),r0,6325854u);
ST(u32,4,(60u+r4),r2,6325858u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325867u,6325862u);r4=p;pc=t;goto out;}
L60866b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325874u,6325869u);r4=p;pc=t;goto out;}
L608672:steps+=12;
r2=LD(u32,4,(20u+r4),6325874u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6325880u);
r0=LD(u32,4,(0u+r2),6325884u);
ST(u32,4,(104u+r4),r0,6325886u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6325890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325896u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6325897u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6325902u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6325909u,6325904u);r4=p;pc=t;goto out;}
L608695:steps+=11;
r1=LD(u32,4,(136u+r4),6325909u);
ST(u32,4,(128u+r4),r0,6325916u);
r0=LD(u32,4,(140u+r4),6325923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325930u);r4=p;}
r0=LD(u32,4,(116u+r4),6325931u);
ST(u32,4,(136u+r4),r2,6325935u);
r2=LD(u32,4,(120u+r4),6325942u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325948u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6325954u,6325949u);r4=p;pc=t;goto out;}
L6086c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6325961u,6325956u);r4=p;pc=t;goto out;}
L6086c9:steps+=20;
r3=r2;
r2=LD(u32,4,(20u+r4),6325963u);
r1=r0;
r0=LD(u32,4,(24u+r2),6325969u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(92u+r4),6325979u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(128u+r4),6325988u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(132u+r4),6325997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6326006u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326007u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326013u,6326008u);r4=p;pc=t;goto out;}
L6086fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326020u,6326015u);r4=p;pc=t;goto out;}
L608704:steps+=10;
r1=LD(u32,4,(140u+r4),6326020u);
r2=LD(u32,4,(136u+r4),6326027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326034u);r4=p;}
r1=LD(u32,4,(44u+r4),6326035u);
ST(u32,4,(40u+r4),r0,6326039u);
r0=LD(u32,4,(48u+r4),6326043u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326049u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326055u,6326050u);r4=p;pc=t;goto out;}
L608727:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326062u,6326057u);r4=p;pc=t;goto out;}
L60872e:steps+=20;
r3=r2;
r2=LD(u32,4,(20u+r4),6326064u);
r1=r0;
r0=LD(u32,4,(28u+r2),6326070u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(128u+r4),6326087u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(132u+r4),6326096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6326105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326106u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326112u,6326107u);r4=p;pc=t;goto out;}
L608760:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326119u,6326114u);r4=p;pc=t;goto out;}
L608767:steps+=11;
r1=LD(u32,4,(88u+r4),6326119u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6326125u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(40u+r4),r0,6326130u);
r0=LD(u32,4,(12u+r5),6326134u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(96u+r4),6326140u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,6326146u);
ST(u32,4,(16u+r4),r0,6326150u);
if(zf)goto L608b18;
L608790:steps+=12;
r0=LD(u32,4,(104u+r4),6326160u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6326164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6326168u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(140u+r4),6326178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326186u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6326187u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6326192u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6326201u,6326196u);r4=p;pc=t;goto out;}
L6087b9:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6326203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326204u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326210u,6326205u);r4=p;pc=t;goto out;}
L6087c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326217u,6326212u);r4=p;pc=t;goto out;}
L6087c9:steps+=9;
r1=LD(u32,4,(148u+r4),6326217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326224u);r4=p;}
r1=LD(u32,4,(148u+r4),6326225u);
ST(u32,4,(116u+r4),r0,6326232u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326239u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326245u,6326240u);r4=p;pc=t;goto out;}
L6087e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326252u,6326247u);r4=p;pc=t;goto out;}
L6087ec:steps+=7;
r2=LD(u32,4,(20u+r4),6326252u);
r1=r0;
r0=LD(u32,4,(0u+r2),6326258u);
r2=LD(u32,4,(100u+r4),6326260u);
{u32 x=r1,y=(LD(u32,4,(64u+r4),6326264u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L608992;
L608804:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6326276u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608b18;
L60880f:steps+=15;
r0=LD(u32,4,(36u+r4),6326287u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6326292u);
r0=LD(u32,4,(40u+r4),6326299u);
ST(u32,4,(132u+r4),r2,6326303u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6326311u);
r0=LD(u32,4,(56u+r4),6326318u);
ST(u32,4,(140u+r4),r2,6326322u);
r2=(0u+r0+(r0<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(64u+r4),r2,6326344u);
ST(u32,4,(92u+r4),r1,6326348u);
ST(u32,4,(88u+r4),r0,6326352u);
L608854:steps+=15;
r6=LD(u32,4,(88u+r4),6326356u);
r1=LD(u32,4,(132u+r4),6326360u);
{u32 x=LD(u32,4,(16u+r4),6326367u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6326367u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326384u);r4=p;}
ST(u32,4,(156u+r4),r2,6326385u);
r2=LD(u32,4,(136u+r4),6326392u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326400u);r4=p;}
ST(u32,4,(160u+r4),r0,6326401u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326413u,6326408u);r4=p;pc=t;goto out;}
L60888d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326420u,6326415u);r4=p;pc=t;goto out;}
L608894:steps+=11;
r1=LD(u32,4,(144u+r4),6326420u);
r2=LD(u32,4,(140u+r4),6326427u);
r3=r0;
r0=LD(u32,4,(148u+r4),6326436u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),6326443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326447u);r4=p;}
r0=LD(u32,4,(140u+r4),6326448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326457u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326463u,6326458u);r4=p;pc=t;goto out;}
L6088bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326470u,6326465u);r4=p;pc=t;goto out;}
L6088c6:steps+=13;
r2=LD(u32,4,(24u+r4),6326470u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6326474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(104u+r4),r1,6326486u);
r1=LD(u32,4,(92u+r4),6326490u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6326507u);
if(((sf^of)|zf))goto L608958;
L6088f1:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),6326518u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),6326533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L608914;
L60890b:steps+=3;
r0=LD(u32,4,(84u+r4),6326539u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6326543u);
goto L608916;
L608914:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L608916:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),6326550u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(104u+r4),6326575u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6326590u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6326596u);
r0=LD(u32,4,(108u+r4),6326600u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6326604u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6326610u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6326513u;goto out_flags;}goto L6088f1;}
L608958:steps+=13;
r0=LD(u32,4,(60u+r4),6326616u);
r1=LD(u32,4,(112u+r4),6326620u);
{u32 x=LD(u32,4,(88u+r4),6326624u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6326624u);}
{u32 x=LD(u32,4,(92u+r4),6326628u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6326628u);}
r2=LD(u32,4,(64u+r4),6326632u);
r1=LD(u32,4,(72u+r4),6326636u);
{u32 x=LD(u32,4,(24u+r4),6326640u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6326640u);}
{u32 x=LD(u32,4,(32u+r4),6326644u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6326644u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),6326650u);
{u32 x=LD(u32,4,(28u+r4),6326654u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6326654u);}
{u32 x=LD(u32,4,(16u+r4),6326658u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6326356u;goto out_flags;}goto L608854;}
L60898d:steps+=1;
goto L608b18;
L608992:steps+=1;
if(((sf^of)|zf))goto L608b18;
L608998:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6326680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608b18;
L6089a3:steps+=12;
r0=LD(u32,4,(36u+r4),6326691u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6326696u);
r0=LD(u32,4,(40u+r4),6326703u);
ST(u32,4,(132u+r4),r2,6326707u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(140u+r4),r2,6326715u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r4),r0,6326734u);
ST(u32,4,(92u+r4),r2,6326741u);
ST(u32,4,(88u+r4),r1,6326745u);
L6089dd:steps+=15;
r6=LD(u32,4,(88u+r4),6326749u);
r1=LD(u32,4,(128u+r4),6326753u);
{u32 x=LD(u32,4,(16u+r4),6326760u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6326760u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326777u);r4=p;}
ST(u32,4,(152u+r4),r0,6326778u);
r0=LD(u32,4,(140u+r4),6326785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326793u);r4=p;}
ST(u32,4,(164u+r4),r2,6326794u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326806u,6326801u);r4=p;pc=t;goto out;}
L608a16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326813u,6326808u);r4=p;pc=t;goto out;}
L608a1d:steps+=11;
r2=LD(u32,4,(148u+r4),6326813u);
r1=LD(u32,4,(140u+r4),6326820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326827u);r4=p;}
r2=LD(u32,4,(140u+r4),6326828u);
r3=r0;
r0=LD(u32,4,(148u+r4),6326837u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),6326844u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326849u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326850u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6326856u,6326851u);r4=p;pc=t;goto out;}
L608a48:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6326863u,6326858u);r4=p;pc=t;goto out;}
L608a4f:steps+=13;
r2=LD(u32,4,(24u+r4),6326863u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6326867u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(108u+r4),r1,6326879u);
r1=LD(u32,4,(92u+r4),6326883u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,6326900u);
if(((sf^of)|zf))goto L608ae1;
L608a7a:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),6326911u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),6326926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L608a9d;
L608a94:steps+=3;
r0=LD(u32,4,(84u+r4),6326932u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6326936u);
goto L608a9f;
L608a9d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L608a9f:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),6326943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(108u+r4),6326968u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6326983u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,6326989u);
r0=LD(u32,4,(104u+r4),6326993u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6326997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,6327003u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6326906u;goto out_flags;}goto L608a7a;}
L608ae1:steps+=14;
r0=LD(u32,4,(60u+r4),6327009u);
{u32 x=LD(u32,4,(92u+r4),6327013u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6327013u);}
r1=LD(u32,4,(112u+r4),6327017u);
r2=LD(u32,4,(68u+r4),6327021u);
{u32 x=LD(u32,4,(88u+r4),6327025u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6327025u);}
{u32 x=LD(u32,4,(28u+r4),6327029u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6327029u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(56u+r4),6327035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6327041u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6327041u);}
r0=LD(u32,4,(72u+r4),6327045u);
{u32 x=LD(u32,4,(32u+r4),6327049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6327049u);}
{u32 x=LD(u32,4,(16u+r4),6327053u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6326749u;goto out_flags;}goto L6089dd;}
L608b18:steps+=4;
r0=LD(u32,4,(124u+r4),6327064u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6327068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6327072u);
if(zf)goto L608ebf;
L608b2a:steps+=13;
r0=LD(u32,4,(20u+r4),6327082u);
r1=LD(u32,4,(4u+r0),6327086u);
r6=LD(u32,4,(0u+r0),6327089u);
r3=LD(u32,4,(52u+r4),6327091u);
r0=LD(u32,4,(4u+r3),6327095u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327102u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6327103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6327108u);r4=p;}
ST(u32,4,(128u+r4),r1,6327110u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6327122u,6327117u);r4=p;pc=t;goto out;}
L608b52:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(124u+r4),r0,6327126u);
r0=LD(u32,4,(0u+r3),6327130u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327136u);r4=p;}
r0=LD(u32,4,(132u+r4),6327137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327145u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6327151u,6327146u);r4=p;pc=t;goto out;}
L608b6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327158u,6327153u);r4=p;pc=t;goto out;}
L608b76:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6327160u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(112u+r4),6327167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6327171u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6327175u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6327175u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327184u,6327179u);r4=p;pc=t;goto out;}
L608b90:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6327186u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L608d30;
L608ba0:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6327200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608ebf;
L608bab:steps+=15;
r0=LD(u32,4,(36u+r4),6327211u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6327216u);
r0=LD(u32,4,(40u+r4),6327223u);
ST(u32,4,(132u+r4),r2,6327227u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r4),r2,6327241u);
r2=LD(u32,4,(56u+r4),6327248u);
ST(u32,4,(136u+r4),r0,6327252u);
ST(u32,4,(96u+r4),r1,6327259u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r7);
ST(u32,4,(64u+r4),r0,6327272u);
ST(u32,4,(100u+r4),r1,6327276u);
L608bf0:steps+=15;
r6=LD(u32,4,(100u+r4),6327280u);
{u32 x=LD(u32,4,(16u+r4),6327284u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6327284u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327301u);r4=p;}
ST(u32,4,(156u+r4),r2,6327302u);
r2=LD(u32,4,(140u+r4),6327309u);
ST(u32,4,(152u+r4),r0,6327316u);
r0=LD(u32,4,(136u+r4),6327323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327331u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6327337u,6327332u);r4=p;pc=t;goto out;}
L608c29:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327344u,6327339u);r4=p;pc=t;goto out;}
L608c30:steps+=11;
r1=LD(u32,4,(148u+r4),6327344u);
r2=LD(u32,4,(144u+r4),6327351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327358u);r4=p;}
r1=LD(u32,4,(140u+r4),6327359u);
r3=r0;
r0=LD(u32,4,(144u+r4),6327368u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),6327375u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327381u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6327387u,6327382u);r4=p;pc=t;goto out;}
L608c5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327394u,6327389u);r4=p;pc=t;goto out;}
L608c62:steps+=13;
r1=LD(u32,4,(24u+r4),6327394u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6327398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
r1=LD(u32,4,(96u+r4),6327410u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6327427u);
ST(u32,4,(112u+r4),r2,6327431u);
if(((sf^of)|zf))goto L608cf4;
L608c8d:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),6327442u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),6327457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L608cb0;
L608ca7:steps+=3;
r0=LD(u32,4,(84u+r4),6327463u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6327467u);
goto L608cb2;
L608cb0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L608cb2:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),6327474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(112u+r4),6327499u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6327514u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6327520u);
r0=LD(u32,4,(108u+r4),6327524u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6327528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6327534u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6327437u;goto out_flags;}goto L608c8d;}
L608cf4:steps+=13;
r0=LD(u32,4,(60u+r4),6327540u);
r1=LD(u32,4,(104u+r4),6327544u);
{u32 x=LD(u32,4,(100u+r4),6327548u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6327548u);}
{u32 x=LD(u32,4,(96u+r4),6327552u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6327552u);}
r2=LD(u32,4,(64u+r4),6327556u);
r1=LD(u32,4,(72u+r4),6327560u);
{u32 x=LD(u32,4,(24u+r4),6327564u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6327564u);}
{u32 x=LD(u32,4,(32u+r4),6327568u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6327568u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),6327574u);
{u32 x=LD(u32,4,(28u+r4),6327578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6327578u);}
{u32 x=LD(u32,4,(16u+r4),6327582u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6327280u;goto out_flags;}goto L608bf0;}
L608d29:steps+=6;
{u32 x=LD(u32,4,r4,6327593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6327594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6327595u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6327598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6327599u);r4+=4;goto out;}
L608d30:steps+=1;
if(((sf^of)|zf))goto L608ebf;
L608d36:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6327606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608ebf;
L608d41:steps+=15;
r0=LD(u32,4,(36u+r4),6327617u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6327622u);
r0=LD(u32,4,(40u+r4),6327629u);
ST(u32,4,(132u+r4),r2,6327633u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(140u+r4),r2,6327641u);
r2=LD(u32,4,(56u+r4),6327648u);
ST(u32,4,(136u+r4),r0,6327652u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,6327674u);
ST(u32,4,(100u+r4),r2,6327678u);
ST(u32,4,(96u+r4),r1,6327682u);
L608d86:steps+=15;
r6=LD(u32,4,(96u+r4),6327686u);
r1=LD(u32,4,(128u+r4),6327690u);
{u32 x=LD(u32,4,(16u+r4),6327697u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6327697u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327714u);r4=p;}
ST(u32,4,(152u+r4),r0,6327715u);
r0=LD(u32,4,(140u+r4),6327722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327730u);r4=p;}
ST(u32,4,(164u+r4),r2,6327731u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6327743u,6327738u);r4=p;pc=t;goto out;}
L608dbf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327750u,6327745u);r4=p;pc=t;goto out;}
L608dc6:steps+=11;
r2=LD(u32,4,(148u+r4),6327750u);
r1=LD(u32,4,(140u+r4),6327757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327764u);r4=p;}
r2=LD(u32,4,(140u+r4),6327765u);
r3=r0;
r0=LD(u32,4,(148u+r4),6327774u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),6327781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327787u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6327793u,6327788u);r4=p;pc=t;goto out;}
L608df1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6327800u,6327795u);r4=p;pc=t;goto out;}
L608df8:steps+=13;
r2=LD(u32,4,(24u+r4),6327800u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6327804u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(112u+r4),r1,6327816u);
r1=LD(u32,4,(100u+r4),6327820u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6327837u);
if(((sf^of)|zf))goto L608e8a;
L608e23:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),6327848u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),6327863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L608e46;
L608e3d:steps+=3;
r0=LD(u32,4,(84u+r4),6327869u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6327873u);
goto L608e48;
L608e46:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L608e48:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),6327880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(112u+r4),6327905u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6327920u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6327926u);
r0=LD(u32,4,(108u+r4),6327930u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6327934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6327940u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6327843u;goto out_flags;}goto L608e23;}
L608e8a:steps+=13;
r0=LD(u32,4,(60u+r4),6327946u);
r1=LD(u32,4,(104u+r4),6327950u);
{u32 x=LD(u32,4,(100u+r4),6327954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6327954u);}
{u32 x=LD(u32,4,(96u+r4),6327958u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6327958u);}
r2=LD(u32,4,(64u+r4),6327962u);
r1=LD(u32,4,(72u+r4),6327966u);
{u32 x=LD(u32,4,(24u+r4),6327970u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6327970u);}
{u32 x=LD(u32,4,(32u+r4),6327974u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6327974u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),6327980u);
{u32 x=LD(u32,4,(28u+r4),6327984u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6327984u);}
{u32 x=LD(u32,4,(16u+r4),6327988u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6327686u;goto out_flags;}goto L608d86;}
L608ebf:steps+=6;
{u32 x=LD(u32,4,r4,6327999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328001u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6328004u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6328005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f608ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6328016u:goto L608ed0;
case 6328093u:goto L608f1d;
case 6328104u:goto L608f28;
case 6328112u:goto L608f30;
case 6328129u:goto L608f41;
case 6328137u:goto L608f49;
case 6328148u:goto L608f54;
case 6328184u:goto L608f78;
case 6328231u:goto L608fa7;
case 6328266u:goto L608fca;
case 6328273u:goto L608fd1;
case 6328307u:goto L608ff3;
case 6328314u:goto L608ffa;
case 6328348u:goto L60901c;
case 6328355u:goto L609023;
case 6328410u:goto L60905a;
case 6328417u:goto L609061;
case 6328446u:goto L60907e;
case 6328479u:goto L60909f;
case 6328486u:goto L6090a6;
case 6328545u:goto L6090e1;
case 6328552u:goto L6090e8;
case 6328606u:goto L60911e;
case 6328613u:goto L609125;
case 6328642u:goto L609142;
case 6328687u:goto L60916f;
case 6328694u:goto L609176;
case 6328749u:goto L6091ad;
case 6328756u:goto L6091b4;
case 6328794u:goto L6091da;
case 6328801u:goto L6091e1;
case 6328856u:goto L609218;
case 6328863u:goto L60921f;
case 6328903u:goto L609247;
case 6328938u:goto L60926a;
case 6328947u:goto L609273;
case 6328954u:goto L60927a;
case 6328976u:goto L609290;
case 6328983u:goto L609297;
case 6329010u:goto L6092b2;
case 6329021u:goto L6092bd;
case 6329073u:goto L6092f1;
case 6329124u:goto L609324;
case 6329131u:goto L60932b;
case 6329168u:goto L609350;
case 6329175u:goto L609357;
case 6329218u:goto L609382;
case 6329248u:goto L6093a0;
case 6329269u:goto L6093b5;
case 6329278u:goto L6093be;
case 6329303u:goto L6093d7;
case 6329316u:goto L6093e4;
case 6329324u:goto L6093ec;
case 6329331u:goto L6093f3;
case 6329345u:goto L609401;
case 6329353u:goto L609409;
case 6329367u:goto L609417;
case 6329384u:goto L609428;
case 6329392u:goto L609430;
case 6329404u:goto L60943c;
case 6329418u:goto L60944a;
case 6329420u:goto L60944c;
case 6329645u:goto L60952d;
case 6329856u:goto L609600;
case 6329863u:goto L609607;
case 6329934u:goto L60964e;
case 6329939u:goto L609653;
case 6329945u:goto L609659;
case 6329956u:goto L609664;
case 6330016u:goto L6096a0;
case 6330067u:goto L6096d3;
case 6330074u:goto L6096da;
case 6330111u:goto L6096ff;
case 6330118u:goto L609706;
case 6330161u:goto L609731;
case 6330181u:goto L609745;
case 6330202u:goto L60975a;
case 6330211u:goto L609763;
case 6330239u:goto L60977f;
case 6330252u:goto L60978c;
case 6330260u:goto L609794;
case 6330267u:goto L60979b;
case 6330281u:goto L6097a9;
case 6330289u:goto L6097b1;
case 6330306u:goto L6097c2;
case 6330323u:goto L6097d3;
case 6330331u:goto L6097db;
case 6330343u:goto L6097e7;
case 6330360u:goto L6097f8;
case 6330362u:goto L6097fa;
case 6330596u:goto L6098e4;
case 6330733u:goto L60996d;
case 6330804u:goto L6099b4;
case 6330811u:goto L6099bb;
case 6330882u:goto L609a02;
case 6330900u:goto L609a14;
case 6330943u:goto L609a3f;
case 6330969u:goto L609a59;
case 6330976u:goto L609a60;
case 6331005u:goto L609a7d;
case 6331021u:goto L609a8d;
case 6331032u:goto L609a98;
case 6331095u:goto L609ad7;
case 6331146u:goto L609b0a;
case 6331153u:goto L609b11;
case 6331190u:goto L609b36;
case 6331197u:goto L609b3d;
case 6331240u:goto L609b68;
case 6331264u:goto L609b80;
case 6331282u:goto L609b92;
case 6331291u:goto L609b9b;
case 6331319u:goto L609bb7;
case 6331332u:goto L609bc4;
case 6331340u:goto L609bcc;
case 6331347u:goto L609bd3;
case 6331361u:goto L609be1;
case 6331369u:goto L609be9;
case 6331383u:goto L609bf7;
case 6331400u:goto L609c08;
case 6331408u:goto L609c10;
case 6331420u:goto L609c1c;
case 6331434u:goto L609c2a;
case 6331436u:goto L609c2c;
case 6331672u:goto L609d18;
case 6331880u:goto L609de8;
case 6331887u:goto L609def;
case 6331956u:goto L609e34;
case 6331963u:goto L609e3b;
case 6331969u:goto L609e41;
case 6331980u:goto L609e4c;
case 6332043u:goto L609e8b;
case 6332094u:goto L609ebe;
case 6332101u:goto L609ec5;
case 6332138u:goto L609eea;
case 6332145u:goto L609ef1;
case 6332188u:goto L609f1c;
case 6332211u:goto L609f33;
case 6332229u:goto L609f45;
case 6332238u:goto L609f4e;
case 6332266u:goto L609f6a;
case 6332279u:goto L609f77;
case 6332287u:goto L609f7f;
case 6332294u:goto L609f86;
case 6332308u:goto L609f94;
case 6332316u:goto L609f9c;
case 6332330u:goto L609faa;
case 6332347u:goto L609fbb;
case 6332355u:goto L609fc3;
case 6332367u:goto L609fcf;
case 6332381u:goto L609fdd;
case 6332383u:goto L609fdf;
case 6332619u:goto L60a0cb;
case 6332827u:goto L60a19b;
case 6332834u:goto L60a1a2;
case 6332903u:goto L60a1e7;
default:goto out_flags;}
L608ed0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6328016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6328028u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(76u+r4),r0,6328033u);
r0=LD(u32,4,(20u+r5),6328037u);
r1=LD(u32,4,(16u+r0),6328040u);
r2=LD(u32,4,(20u+r0),6328043u);
r0=LD(u32,4,(0u+r0),6328046u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328048u);r4=p;}
ST(u32,4,(24u+r4),r0,6328049u);
r0=LD(u32,4,(8u+r5),6328053u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328056u);r4=p;}
r6=LD(u32,4,(4u+r0),6328057u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6328060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r1,6328063u);
r1=(32u+r0);
ST(u32,4,(48u+r4),r2,6328070u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6328077u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r1,6328080u);
ST(u32,4,(28u+r4),r2,6328087u);
if(((sf^of)|zf))goto L608f28;
L608f1d:steps+=3;
r3=r1;
r1=r0;
ST(u32,4,(128u+r4),r0,6328097u);
L608f28:steps+=3;
r0=LD(u32,4,(4u+r1),6328104u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6328107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608f41;
L608f30:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(128u+r4),r1,6328116u);
r2=r0;
ST(u32,4,(28u+r4),r0,6328125u);
L608f41:steps+=3;
r0=LD(u32,4,(4u+r3),6328129u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6328132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L608f54;
L608f49:steps+=3;
r0=r3;
r3=r1;
ST(u32,4,(128u+r4),r0,6328141u);
L608f54:steps+=9;
r7=LD(u32,4,(4u+r3),6328148u);
r0=LD(u32,4,(4u+r2),6328151u);
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,6328174u);
if(zf)goto L60a1e7;
L608f78:steps+=14;
r1=LD(u32,4,(128u+r4),6328184u);
r1=LD(u32,4,(4u+r1),6328191u);
ST(u32,4,(44u+r4),r1,6328194u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6328207u);
r1=LD(u32,4,(4u+r3),6328211u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328218u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6328219u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6328224u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6328231u,6328226u);r4=p;pc=t;goto out;}
L608fa7:steps+=14;
r6=r0;
r0=LD(u32,4,(28u+r4),6328233u);
r0=LD(u32,4,(0u+r0),6328237u);
r1=r2;
r2=LD(u32,4,(0u+r3),6328241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328243u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6328246u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328253u);r4=p;}
ST(u32,4,(180u+r4),r1,6328254u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328266u,6328261u);r4=p;pc=t;goto out;}
L608fca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328273u,6328268u);r4=p;pc=t;goto out;}
L608fd1:steps+=11;
r1=LD(u32,4,(28u+r4),6328273u);
ST(u32,4,(180u+r4),r0,6328277u);
r0=LD(u32,4,(24u+r1),6328284u);
{u32 x=r0,y=(LD(u32,4,(24u+r3),6328287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),6328290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328297u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328301u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328307u,6328302u);r4=p;pc=t;goto out;}
L608ff3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328314u,6328309u);r4=p;pc=t;goto out;}
L608ffa:steps+=11;
r2=LD(u32,4,(28u+r4),6328314u);
r1=LD(u32,4,(164u+r4),6328318u);
ST(u32,4,(176u+r4),r0,6328325u);
r0=LD(u32,4,(28u+r2),6328332u);
{u32 x=r0,y=(LD(u32,4,(28u+r3),6328335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328338u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328342u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328348u,6328343u);r4=p;pc=t;goto out;}
L60901c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328355u,6328350u);r4=p;pc=t;goto out;}
L609023:steps+=17;
ST(u32,4,(172u+r4),r0,6328355u);
r0=LD(u32,4,(44u+r4),6328362u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6328366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6328372u);
ST(u32,4,(76u+r4),r2,6328379u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(76u+r4),6328386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328393u);r4=p;}
ST(u32,4,(88u+r4),r1,6328394u);
ST(u32,4,(180u+r4),r2,6328398u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328410u,6328405u);r4=p;pc=t;goto out;}
L60905a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328417u,6328412u);r4=p;pc=t;goto out;}
L609061:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6328417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6328421u);
r1=LD(u32,4,(0u+r1),6328428u);
ST(u32,4,(80u+r4),r0,6328430u);
ST(u32,4,(36u+r4),r1,6328434u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60a1e7;
L60907e:steps+=12;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6328451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328455u);r4=p;}
ST(u32,4,(112u+r4),r2,6328456u);
r2=LD(u32,4,(168u+r4),6328460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328469u);r4=p;}
ST(u32,4,(120u+r4),r0,6328470u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328479u,6328474u);r4=p;pc=t;goto out;}
L60909f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328486u,6328481u);r4=p;pc=t;goto out;}
L6090a6:steps+=16;
r1=LD(u32,4,(24u+r3),6328486u);
ST(u32,4,(20u+r4),r1,6328489u);
r1=LD(u32,4,(108u+r4),6328493u);
r6=r0;
r0=LD(u32,4,(176u+r4),6328499u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),6328506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328510u);r4=p;}
r1=LD(u32,4,(108u+r4),6328511u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328518u);r4=p;}
ST(u32,4,(172u+r4),r6,6328519u);
ST(u32,4,(200u+r4),r0,6328526u);
ST(u32,4,(204u+r4),r2,6328533u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328545u,6328540u);r4=p;pc=t;goto out;}
L6090e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328552u,6328547u);r4=p;pc=t;goto out;}
L6090e8:steps+=15;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6328552u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6328556u);
r3=LD(u32,4,(28u+r3),6328560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328563u);r4=p;}
r1=LD(u32,4,(108u+r4),6328564u);
ST(u32,4,(68u+r4),r0,6328568u);
r0=LD(u32,4,(176u+r4),6328572u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328580u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328582u);r4=p;}
ST(u32,4,(160u+r4),r0,6328583u);
ST(u32,4,(164u+r4),r2,6328590u);
ST(u32,4,(64u+r4),r3,6328597u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328606u,6328601u);r4=p;pc=t;goto out;}
L60911e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328613u,6328608u);r4=p;pc=t;goto out;}
L609125:steps+=10;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6328615u);
r0=LD(u32,4,(36u+r4),6328619u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6328623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328629u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6328630u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6328635u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6328642u,6328637u);r4=p;pc=t;goto out;}
L609142:steps+=11;
r1=LD(u32,4,(188u+r4),6328642u);
ST(u32,4,(140u+r4),r2,6328649u);
r2=LD(u32,4,(76u+r4),6328656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328660u);r4=p;}
r2=LD(u32,4,(188u+r4),6328661u);
ST(u32,4,(140u+r4),r0,6328668u);
r0=LD(u32,4,(76u+r4),6328675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328681u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328687u,6328682u);r4=p;pc=t;goto out;}
L60916f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328694u,6328689u);r4=p;pc=t;goto out;}
L609176:steps+=20;
r3=r2;
r2=LD(u32,4,(128u+r4),6328696u);
r1=r0;
r0=LD(u32,4,(24u+r2),6328705u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6328713u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),6328724u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6328733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328742u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328743u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328749u,6328744u);r4=p;pc=t;goto out;}
L6091ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328756u,6328751u);r4=p;pc=t;goto out;}
L6091b4:steps+=10;
r1=LD(u32,4,(76u+r4),6328756u);
r2=LD(u32,4,(72u+r4),6328760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328764u);r4=p;}
r1=LD(u32,4,(148u+r4),6328765u);
ST(u32,4,(156u+r4),r0,6328772u);
r0=LD(u32,4,(152u+r4),6328779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328788u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328794u,6328789u);r4=p;pc=t;goto out;}
L6091da:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328801u,6328796u);r4=p;pc=t;goto out;}
L6091e1:steps+=20;
r3=r2;
r2=LD(u32,4,(128u+r4),6328803u);
r1=r0;
r0=LD(u32,4,(28u+r2),6328812u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6328822u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),6328831u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6328840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328850u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328856u,6328851u);r4=p;pc=t;goto out;}
L609218:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328863u,6328858u);r4=p;pc=t;goto out;}
L60921f:steps+=10;
r2=LD(u32,4,(12u+r5),6328863u);
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6328868u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(132u+r4),r0,6328873u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(60u+r4),r0,6328883u);
r0=LD(u32,4,(92u+r4),6328887u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6328893u);
if(zf)goto L609a02;
L609247:steps+=12;
r0=LD(u32,4,(36u+r4),6328903u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6328907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6328911u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328916u);r4=p;}
r3=r2;
r2=LD(u32,4,(76u+r4),6328919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328923u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6328924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6328929u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6328938u,6328933u);r4=p;pc=t;goto out;}
L60926a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6328941u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328947u,6328942u);r4=p;pc=t;goto out;}
L609273:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328954u,6328949u);r4=p;pc=t;goto out;}
L60927a:steps+=9;
r1=LD(u32,4,(108u+r4),6328954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328958u);r4=p;}
r1=LD(u32,4,(108u+r4),6328959u);
ST(u32,4,(48u+r4),r0,6328963u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328970u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6328976u,6328971u);r4=p;pc=t;goto out;}
L609290:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6328983u,6328978u);r4=p;pc=t;goto out;}
L609297:steps+=7;
r2=LD(u32,4,(128u+r4),6328983u);
r1=r0;
r0=LD(u32,4,(0u+r2),6328992u);
r2=LD(u32,4,(80u+r4),6328994u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),6328998u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L609653;
L6092b2:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6329010u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L609a02;
L6092bd:steps+=12;
r0=LD(u32,4,(152u+r4),6329021u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6329029u);
r0=LD(u32,4,(132u+r4),6329033u);
ST(u32,4,(108u+r4),r2,6329040u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6329045u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(76u+r4),r2,6329061u);
ST(u32,4,(20u+r4),r1,6329065u);
ST(u32,4,(36u+r4),r0,6329069u);
L6092f1:steps+=15;
r3=LD(u32,4,(36u+r4),6329073u);
r1=LD(u32,4,(108u+r4),6329077u);
{u32 x=LD(u32,4,(24u+r4),6329081u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6329081u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329098u);r4=p;}
ST(u32,4,(148u+r4),r2,6329099u);
r2=LD(u32,4,(112u+r4),6329106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329111u);r4=p;}
ST(u32,4,(152u+r4),r0,6329112u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6329124u,6329119u);r4=p;pc=t;goto out;}
L609324:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6329131u,6329126u);r4=p;pc=t;goto out;}
L60932b:steps+=11;
r1=LD(u32,4,(136u+r4),6329131u);
r2=LD(u32,4,(76u+r4),6329138u);
r7=r0;
r0=LD(u32,4,(140u+r4),6329144u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6329151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329155u);r4=p;}
r0=LD(u32,4,(76u+r4),6329156u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329162u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6329168u,6329163u);r4=p;pc=t;goto out;}
L609350:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6329175u,6329170u);r4=p;pc=t;goto out;}
L609357:steps+=12;
r2=LD(u32,4,(60u+r4),6329175u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6329179u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(20u+r4),6329191u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r1,6329208u);
if(((sf^of)|zf))goto L609607;
L609382:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(48u+r4),r1,6329230u);
ST(u32,4,(144u+r4),r6,6329234u);
r4=(0u+r4);
L6093a0:steps+=5;
r3=LD(u32,4,(52u+r4),6329248u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,6329257u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6329269u,6329264u);r4=p;pc=t;goto out;}
L6093b5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6329278u,6329273u);r4=p;pc=t;goto out;}
L6093be:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6329283u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(120u+r4),r0,6329288u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6093e4;
L6093d7:steps+=4;
r0=LD(u32,4,(32u+r4),6329303u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6329307u);
ST(u32,4,(16u+r4),r0,6329310u);
goto L6093ec;
L6093e4:steps+=1;
ST(u32,4,(16u+r4),0u,6329316u);
L6093ec:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609401;
L6093f3:steps+=4;
r0=LD(u32,4,(32u+r4),6329331u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6329335u);
ST(u32,4,(12u+r4),r0,6329339u);
goto L609409;
L609401:steps+=1;
ST(u32,4,(12u+r4),0u,6329345u);
L609409:steps+=5;
r0=LD(u32,4,(68u+r4),6329353u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6329361u);
if(!cf)goto L609428;
L609417:steps+=5;
r3=LD(u32,4,(32u+r4),6329367u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6329371u);
r3=LD(u32,4,(52u+r4),6329374u);
ST(u32,4,(84u+r4),r0,6329378u);
goto L609430;
L609428:steps+=1;
ST(u32,4,(84u+r4),0u,6329384u);
L609430:steps+=4;
r0=LD(u32,4,(68u+r4),6329392u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60944a;
L60943c:steps+=4;
r0=LD(u32,4,(32u+r4),6329404u);
r2=LD(u32,4,(40u+r4),6329408u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6329412u);
goto L60944c;
L60944a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L60944c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(120u+r4),6329420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6329435u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),r6,6329448u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(116u+r4),6329471u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),6329479u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),6329496u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(84u+r4),6329511u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(116u+r4),r1,6329538u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),6329555u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6329570u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6329585u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(124u+r4),r3,6329601u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(84u+r4),6329607u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(116u+r4),6329618u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6329625u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),6329630u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r7,6329635u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6329641u);
L60952d:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(84u+r4),6329653u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),6329663u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),6329674u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),6329681u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(124u+r4),6329698u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),6329724u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6329736u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),6329746u);
{u32 x=r6,y=(LD(u32,4,(152u+r4),6329753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),6329798u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),6329802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6329816u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6329820u);
r2=LD(u32,4,(184u+r4),6329823u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6329835u);
ST(u32,4,(144u+r4),r6,6329839u);
ST(u32,4,(48u+r4),r1,6329846u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6329248u;goto out_flags;}goto L6093a0;}
L609600:steps+=1;
r6=LD(u32,4,(156u+r4),6329856u);
L609607:steps+=15;
r0=LD(u32,4,(180u+r4),6329863u);
{u32 x=LD(u32,4,(36u+r4),6329870u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6329870u);}
r2=LD(u32,4,(44u+r4),6329874u);
r1=LD(u32,4,(172u+r4),6329878u);
{u32 x=LD(u32,4,(20u+r4),6329885u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6329885u);}
{u32 x=LD(u32,4,(56u+r4),6329889u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6329889u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6329895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6329901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6329901u);}
r0=LD(u32,4,(176u+r4),6329905u);
{u32 x=LD(u32,4,(64u+r4),6329912u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6329912u);}
{u32 x=LD(u32,4,(24u+r4),6329916u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,6329921u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6329073u;goto out_flags;}goto L6092f1;}
L60964e:steps+=1;
goto L609a02;
L609653:steps+=1;
if(((sf^of)|zf))goto L609a02;
L609659:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6329945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L609a02;
L609664:steps+=13;
r0=LD(u32,4,(152u+r4),6329956u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6329964u);
r0=LD(u32,4,(132u+r4),6329968u);
ST(u32,4,(108u+r4),r2,6329975u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,6329980u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,6329996u);
ST(u32,4,(36u+r4),r2,6330000u);
ST(u32,4,(116u+r4),r1,6330004u);
goto L6096a0;
L6096a0:steps+=15;
r3=LD(u32,4,(116u+r4),6330016u);
r1=LD(u32,4,(104u+r4),6330020u);
{u32 x=LD(u32,4,(24u+r4),6330024u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6330024u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330041u);r4=p;}
ST(u32,4,(168u+r4),r0,6330042u);
r0=LD(u32,4,(116u+r4),6330049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330054u);r4=p;}
ST(u32,4,(180u+r4),r2,6330055u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6330067u,6330062u);r4=p;pc=t;goto out;}
L6096d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6330074u,6330069u);r4=p;pc=t;goto out;}
L6096da:steps+=11;
r2=LD(u32,4,(164u+r4),6330074u);
r1=LD(u32,4,(76u+r4),6330081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330085u);r4=p;}
r2=LD(u32,4,(76u+r4),6330086u);
r7=r0;
r0=LD(u32,4,(164u+r4),6330092u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6330099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330105u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6330111u,6330106u);r4=p;pc=t;goto out;}
L6096ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6330118u,6330113u);r4=p;pc=t;goto out;}
L609706:steps+=12;
r2=LD(u32,4,(60u+r4),6330118u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6330122u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(36u+r4),6330134u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,6330151u);
if(((sf^of)|zf))goto L6099bb;
L609731:steps+=4;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(40u+r4),r1,6330173u);
ST(u32,4,(124u+r4),r6,6330177u);
L609745:steps+=5;
r3=LD(u32,4,(52u+r4),6330181u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,6330190u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6330202u,6330197u);r4=p;pc=t;goto out;}
L60975a:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6330211u,6330206u);r4=p;pc=t;goto out;}
L609763:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6330216u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(144u+r4),r0,6330221u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60978c;
L60977f:steps+=4;
r0=LD(u32,4,(32u+r4),6330239u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6330243u);
ST(u32,4,(16u+r4),r0,6330246u);
goto L609794;
L60978c:steps+=1;
ST(u32,4,(16u+r4),0u,6330252u);
L609794:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6097a9;
L60979b:steps+=4;
r0=LD(u32,4,(32u+r4),6330267u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6330271u);
ST(u32,4,(84u+r4),r0,6330275u);
goto L6097b1;
L6097a9:steps+=1;
ST(u32,4,(84u+r4),0u,6330281u);
L6097b1:steps+=5;
r0=LD(u32,4,(68u+r4),6330289u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,6330297u);
if(!cf)goto L6097d3;
L6097c2:steps+=5;
r3=LD(u32,4,(32u+r4),6330306u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6330310u);
r3=LD(u32,4,(52u+r4),6330313u);
ST(u32,4,(12u+r4),r0,6330317u);
goto L6097db;
L6097d3:steps+=1;
ST(u32,4,(12u+r4),0u,6330323u);
L6097db:steps+=4;
r0=LD(u32,4,(68u+r4),6330331u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6097f8;
L6097e7:steps+=4;
r0=LD(u32,4,(32u+r4),6330343u);
r2=LD(u32,4,(184u+r4),6330347u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6330354u);
goto L6097fa;
L6097f8:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6097fa:steps+=64;
{u32 x=r1,y=(LD(u32,4,(144u+r4),6330362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6330380u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,6330393u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6330416u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),6330424u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(84u+r4),6330441u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(12u+r4),6330456u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6330483u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(12u+r4),6330500u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6330515u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6330530u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(144u+r4),r3,6330546u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(12u+r4),6330555u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6330566u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(84u+r4),6330573u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6330578u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(100u+r4),r7,6330586u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6330592u);
L6098e4:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(12u+r4),6330604u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(100u+r4),6330614u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6330625u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(84u+r4),6330632u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(144u+r4),6330649u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),6330678u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6330690u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(124u+r4),6330700u);
{u32 x=r6,y=(LD(u32,4,(152u+r4),6330704u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6330749u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),6330753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(120u+r4),6330767u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6330771u);
r2=LD(u32,4,(136u+r4),6330774u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r0,6330786u);
ST(u32,4,(124u+r4),r6,6330790u);
ST(u32,4,(40u+r4),r1,6330794u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6330181u;goto out_flags;}goto L609745;}
goto L6099b4;
L60996d:steps+=1;
{pc=3779271285u;goto out_flags;}
L6099b4:steps+=1;
r6=LD(u32,4,(156u+r4),6330804u);
L6099bb:steps+=15;
r0=LD(u32,4,(180u+r4),6330811u);
{u32 x=LD(u32,4,(36u+r4),6330818u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6330818u);}
r2=LD(u32,4,(44u+r4),6330822u);
r1=LD(u32,4,(172u+r4),6330826u);
{u32 x=LD(u32,4,(116u+r4),6330833u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6330833u);}
{u32 x=LD(u32,4,(56u+r4),6330837u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6330837u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6330843u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6330849u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6330849u);}
r0=LD(u32,4,(176u+r4),6330853u);
{u32 x=LD(u32,4,(64u+r4),6330860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6330860u);}
{u32 x=LD(u32,4,(24u+r4),6330864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,6330869u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6330016u;goto out_flags;}goto L6096a0;}
L609a02:steps+=4;
r0=LD(u32,4,(96u+r4),6330882u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6330886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6330890u);
if(zf)goto L60a1e7;
L609a14:steps+=13;
r0=LD(u32,4,(128u+r4),6330900u);
r1=LD(u32,4,(4u+r0),6330907u);
r7=LD(u32,4,(0u+r0),6330910u);
r3=LD(u32,4,(28u+r4),6330912u);
r0=LD(u32,4,(4u+r3),6330916u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330923u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6330924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6330929u);r4=p;}
ST(u32,4,(152u+r4),r1,6330931u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6330943u,6330938u);r4=p;pc=t;goto out;}
L609a3f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(96u+r4),r0,6330947u);
r0=LD(u32,4,(0u+r3),6330951u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330957u);r4=p;}
r0=LD(u32,4,(104u+r4),6330958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330963u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6330969u,6330964u);r4=p;pc=t;goto out;}
L609a59:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6330976u,6330971u);r4=p;pc=t;goto out;}
L609a60:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6330978u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),6330985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r1,6330992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6330996u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6330996u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6331005u,6331000u);r4=p;pc=t;goto out;}
L609a7d:steps+=5;
r1=r0;
r0=LD(u32,4,(80u+r4),6331007u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L609e3b;
L609a8d:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6331021u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60a1e7;
L609a98:steps+=15;
r0=LD(u32,4,(152u+r4),6331032u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6331040u);
r0=LD(u32,4,(132u+r4),6331044u);
ST(u32,4,(108u+r4),r2,6331051u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,6331062u);
r2=LD(u32,4,(88u+r4),6331066u);
ST(u32,4,(72u+r4),r0,6331070u);
ST(u32,4,(20u+r4),r1,6331074u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(36u+r4),r0,6331087u);
ST(u32,4,(92u+r4),r1,6331091u);
L609ad7:steps+=15;
r3=LD(u32,4,(92u+r4),6331095u);
{u32 x=LD(u32,4,(24u+r4),6331099u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6331099u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331116u);r4=p;}
ST(u32,4,(172u+r4),r2,6331117u);
r2=LD(u32,4,(116u+r4),6331124u);
ST(u32,4,(168u+r4),r0,6331128u);
r0=LD(u32,4,(112u+r4),6331135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331140u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6331146u,6331141u);r4=p;pc=t;goto out;}
L609b0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6331153u,6331148u);r4=p;pc=t;goto out;}
L609b11:steps+=11;
r1=LD(u32,4,(164u+r4),6331153u);
r2=LD(u32,4,(160u+r4),6331160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331167u);r4=p;}
r1=LD(u32,4,(76u+r4),6331168u);
r7=r0;
r0=LD(u32,4,(80u+r4),6331174u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6331178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331184u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6331190u,6331185u);r4=p;pc=t;goto out;}
L609b36:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6331197u,6331192u);r4=p;pc=t;goto out;}
L609b3d:steps+=12;
r1=LD(u32,4,(60u+r4),6331197u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6331201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
ST(u32,4,(48u+r4),r2,6331213u);
r2=LD(u32,4,(20u+r4),6331217u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L609def;
L609b68:steps+=5;
r1=(4294934528u+r0);
r3=(4294934528u+r7);
ST(u32,4,(100u+r4),r1,6331252u);
ST(u32,4,(144u+r4),r3,6331256u);

L609b80:steps+=5;
r7=LD(u32,4,(52u+r4),6331264u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,6331273u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6331282u,6331277u);r4=p;pc=t;goto out;}
L609b92:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6331291u,6331286u);r4=p;pc=t;goto out;}
L609b9b:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6331296u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,6331301u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609bc4;
L609bb7:steps+=4;
r0=LD(u32,4,(32u+r4),6331319u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6331323u);
ST(u32,4,(16u+r4),r0,6331326u);
goto L609bcc;
L609bc4:steps+=1;
ST(u32,4,(16u+r4),0u,6331332u);
L609bcc:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609be1;
L609bd3:steps+=4;
r0=LD(u32,4,(32u+r4),6331347u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6331351u);
ST(u32,4,(12u+r4),r0,6331355u);
goto L609be9;
L609be1:steps+=1;
ST(u32,4,(12u+r4),0u,6331361u);
L609be9:steps+=5;
r0=LD(u32,4,(68u+r4),6331369u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6331377u);
if(!cf)goto L609c08;
L609bf7:steps+=5;
r7=LD(u32,4,(32u+r4),6331383u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6331387u);
r7=LD(u32,4,(52u+r4),6331390u);
ST(u32,4,(28u+r4),r0,6331394u);
goto L609c10;
L609c08:steps+=1;
ST(u32,4,(28u+r4),0u,6331400u);
L609c10:steps+=4;
r0=LD(u32,4,(68u+r4),6331408u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609c2a;
L609c1c:steps+=4;
r0=LD(u32,4,(32u+r4),6331420u);
r2=LD(u32,4,(96u+r4),6331424u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6331428u);
goto L609c2c;
L609c2a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L609c2c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),6331436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6331454u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(184u+r4),r3,6331467u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r6,6331481u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),6331500u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),6331508u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(12u+r4),6331525u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(28u+r4),6331535u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,6331562u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(28u+r4),6331579u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6331594u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6331612u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,6331628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(28u+r4),6331634u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),6331645u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6331652u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6331657u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(40u+r4),r7,6331662u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6331668u);
L609d18:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(28u+r4),6331680u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6331690u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6331701u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),6331708u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),6331725u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6331751u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6331763u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(144u+r4),6331771u);
{u32 x=r3,y=(LD(u32,4,(152u+r4),6331778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),6331825u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),6331829u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),6331843u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6331847u);
r2=LD(u32,4,(124u+r4),6331850u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6331859u);
ST(u32,4,(144u+r4),r3,6331863u);
ST(u32,4,(100u+r4),r1,6331870u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6331264u;goto out_flags;}goto L609b80;}
L609de8:steps+=1;
r6=LD(u32,4,(156u+r4),6331880u);
L609def:steps+=14;
r0=LD(u32,4,(180u+r4),6331887u);
r2=LD(u32,4,(120u+r4),6331894u);
{u32 x=LD(u32,4,(92u+r4),6331898u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6331898u);}
{u32 x=LD(u32,4,(20u+r4),6331902u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6331902u);}
r1=LD(u32,4,(176u+r4),6331906u);
r2=LD(u32,4,(172u+r4),6331913u);
{u32 x=LD(u32,4,(64u+r4),6331920u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6331920u);}
{u32 x=LD(u32,4,(56u+r4),6331924u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6331924u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),6331930u);
{u32 x=LD(u32,4,(60u+r4),6331934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6331934u);}
{u32 x=LD(u32,4,(24u+r4),6331938u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,6331943u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6331095u;goto out_flags;}goto L609ad7;}
L609e34:steps+=6;
{u32 x=LD(u32,4,r4,6331956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6331957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6331958u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6331961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6331962u);r4+=4;goto out;}
L609e3b:steps+=1;
if(((sf^of)|zf))goto L60a1e7;
L609e41:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6331969u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60a1e7;
L609e4c:steps+=15;
r0=LD(u32,4,(152u+r4),6331980u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6331988u);
r0=LD(u32,4,(132u+r4),6331992u);
ST(u32,4,(108u+r4),r2,6331999u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6332004u);
r0=LD(u32,4,(88u+r4),6332008u);
ST(u32,4,(76u+r4),r2,6332012u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6332031u);
ST(u32,4,(92u+r4),r0,6332035u);
ST(u32,4,(20u+r4),r1,6332039u);
L609e8b:steps+=15;
r3=LD(u32,4,(20u+r4),6332043u);
r1=LD(u32,4,(108u+r4),6332047u);
{u32 x=LD(u32,4,(24u+r4),6332051u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6332051u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332068u);r4=p;}
ST(u32,4,(172u+r4),r2,6332069u);
r2=LD(u32,4,(112u+r4),6332076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332081u);r4=p;}
ST(u32,4,(176u+r4),r0,6332082u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6332094u,6332089u);r4=p;pc=t;goto out;}
L609ebe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6332101u,6332096u);r4=p;pc=t;goto out;}
L609ec5:steps+=11;
r1=LD(u32,4,(160u+r4),6332101u);
r2=LD(u32,4,(76u+r4),6332108u);
r7=r0;
r0=LD(u32,4,(164u+r4),6332114u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6332121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332125u);r4=p;}
r0=LD(u32,4,(76u+r4),6332126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332130u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6332138u,6332133u);r4=p;pc=t;goto out;}
L609eea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6332145u,6332140u);r4=p;pc=t;goto out;}
L609ef1:steps+=12;
r2=LD(u32,4,(60u+r4),6332145u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6332149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(92u+r4),6332161u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,6332178u);
if(((sf^of)|zf))goto L60a1a2;
L609f1c:steps+=4;
r1=(4294934528u+r0);
r3=(4294934528u+r7);
ST(u32,4,(100u+r4),r1,6332200u);
ST(u32,4,(144u+r4),r3,6332204u);
L609f33:steps+=5;
r7=LD(u32,4,(52u+r4),6332211u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,6332220u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6332229u,6332224u);r4=p;pc=t;goto out;}
L609f45:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6332238u,6332233u);r4=p;pc=t;goto out;}
L609f4e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6332243u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,6332248u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609f77;
L609f6a:steps+=4;
r0=LD(u32,4,(32u+r4),6332266u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6332270u);
ST(u32,4,(16u+r4),r0,6332273u);
goto L609f7f;
L609f77:steps+=1;
ST(u32,4,(16u+r4),0u,6332279u);
L609f7f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609f94;
L609f86:steps+=4;
r0=LD(u32,4,(32u+r4),6332294u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6332298u);
ST(u32,4,(28u+r4),r0,6332302u);
goto L609f9c;
L609f94:steps+=1;
ST(u32,4,(28u+r4),0u,6332308u);
L609f9c:steps+=5;
r0=LD(u32,4,(68u+r4),6332316u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6332324u);
if(!cf)goto L609fbb;
L609faa:steps+=5;
r7=LD(u32,4,(32u+r4),6332330u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6332334u);
r7=LD(u32,4,(52u+r4),6332337u);
ST(u32,4,(88u+r4),r0,6332341u);
goto L609fc3;
L609fbb:steps+=1;
ST(u32,4,(88u+r4),0u,6332347u);
L609fc3:steps+=4;
r0=LD(u32,4,(68u+r4),6332355u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L609fdd;
L609fcf:steps+=4;
r0=LD(u32,4,(32u+r4),6332367u);
r2=LD(u32,4,(96u+r4),6332371u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6332375u);
goto L609fdf;
L609fdd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L609fdf:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),6332383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6332401u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(184u+r4),r3,6332414u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r6,6332428u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),6332447u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),6332455u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),6332472u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(88u+r4),6332482u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,6332509u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(88u+r4),6332526u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6332541u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6332559u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,6332575u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(88u+r4),6332581u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),6332592u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6332599u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6332604u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(40u+r4),r7,6332609u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6332615u);
L60a0cb:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(88u+r4),6332627u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6332637u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6332648u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6332655u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),6332672u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6332698u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6332710u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(144u+r4),6332718u);
{u32 x=r3,y=(LD(u32,4,(152u+r4),6332725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),6332772u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),6332776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),6332790u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6332794u);
r2=LD(u32,4,(124u+r4),6332797u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6332806u);
ST(u32,4,(144u+r4),r3,6332810u);
ST(u32,4,(100u+r4),r1,6332817u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6332211u;goto out_flags;}goto L609f33;}
L60a19b:steps+=1;
r6=LD(u32,4,(156u+r4),6332827u);
L60a1a2:steps+=14;
r0=LD(u32,4,(180u+r4),6332834u);
r2=LD(u32,4,(120u+r4),6332841u);
{u32 x=LD(u32,4,(92u+r4),6332845u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6332845u);}
{u32 x=LD(u32,4,(20u+r4),6332849u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6332849u);}
r1=LD(u32,4,(176u+r4),6332853u);
r2=LD(u32,4,(172u+r4),6332860u);
{u32 x=LD(u32,4,(64u+r4),6332867u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6332867u);}
{u32 x=LD(u32,4,(56u+r4),6332871u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6332871u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),6332877u);
{u32 x=LD(u32,4,(60u+r4),6332881u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6332881u);}
{u32 x=LD(u32,4,(24u+r4),6332885u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,6332890u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6332043u;goto out_flags;}goto L609e8b;}
L60a1e7:steps+=6;
{u32 x=LD(u32,4,r4,6332903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332905u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6332908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6332909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f60a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6332912u:goto L60a1f0;
case 6332995u:goto L60a243;
case 6333003u:goto L60a24b;
case 6333011u:goto L60a253;
case 6333025u:goto L60a261;
case 6333033u:goto L60a269;
case 6333043u:goto L60a273;
case 6333082u:goto L60a29a;
case 6333122u:goto L60a2c2;
case 6333154u:goto L60a2e2;
case 6333161u:goto L60a2e9;
case 6333192u:goto L60a308;
case 6333199u:goto L60a30f;
case 6333230u:goto L60a32e;
case 6333237u:goto L60a335;
case 6333289u:goto L60a369;
case 6333296u:goto L60a370;
case 6333322u:goto L60a38a;
case 6333352u:goto L60a3a8;
case 6333359u:goto L60a3af;
case 6333409u:goto L60a3e1;
case 6333416u:goto L60a3e8;
case 6333464u:goto L60a418;
case 6333471u:goto L60a41f;
case 6333500u:goto L60a43c;
case 6333533u:goto L60a45d;
case 6333540u:goto L60a464;
case 6333586u:goto L60a492;
case 6333593u:goto L60a499;
case 6333622u:goto L60a4b6;
case 6333629u:goto L60a4bd;
case 6333675u:goto L60a4eb;
case 6333682u:goto L60a4f2;
case 6333719u:goto L60a517;
case 6333754u:goto L60a53a;
case 6333763u:goto L60a543;
case 6333770u:goto L60a54a;
case 6333792u:goto L60a560;
case 6333799u:goto L60a567;
case 6333823u:goto L60a57f;
case 6333834u:goto L60a58a;
case 6333891u:goto L60a5c3;
case 6333937u:goto L60a5f1;
case 6333944u:goto L60a5f8;
case 6333976u:goto L60a618;
case 6333983u:goto L60a61f;
case 6334034u:goto L60a652;
case 6334068u:goto L60a674;
case 6334080u:goto L60a680;
case 6334082u:goto L60a682;
case 6334165u:goto L60a6d5;
case 6334296u:goto L60a758;
case 6334334u:goto L60a77e;
case 6334363u:goto L60a79b;
case 6334367u:goto L60a79f;
case 6334433u:goto L60a7e1;
case 6334438u:goto L60a7e6;
case 6334444u:goto L60a7ec;
case 6334455u:goto L60a7f7;
case 6334501u:goto L60a825;
case 6334547u:goto L60a853;
case 6334554u:goto L60a85a;
case 6334586u:goto L60a87a;
case 6334593u:goto L60a881;
case 6334644u:goto L60a8b4;
case 6334678u:goto L60a8d6;
case 6334690u:goto L60a8e2;
case 6334692u:goto L60a8e4;
case 6334775u:goto L60a937;
case 6334906u:goto L60a9ba;
case 6334944u:goto L60a9e0;
case 6334973u:goto L60a9fd;
case 6334977u:goto L60aa01;
case 6335045u:goto L60aa45;
case 6335066u:goto L60aa5a;
case 6335103u:goto L60aa7f;
case 6335135u:goto L60aa9f;
case 6335142u:goto L60aaa6;
case 6335168u:goto L60aac0;
case 6335184u:goto L60aad0;
case 6335195u:goto L60aadb;
case 6335252u:goto L60ab14;
case 6335298u:goto L60ab42;
case 6335305u:goto L60ab49;
case 6335337u:goto L60ab69;
case 6335344u:goto L60ab70;
case 6335395u:goto L60aba3;
case 6335429u:goto L60abc5;
case 6335441u:goto L60abd1;
case 6335443u:goto L60abd3;
case 6335526u:goto L60ac26;
case 6335657u:goto L60aca9;
case 6335695u:goto L60accf;
case 6335724u:goto L60acec;
case 6335728u:goto L60acf0;
case 6335794u:goto L60ad32;
case 6335801u:goto L60ad39;
case 6335807u:goto L60ad3f;
case 6335818u:goto L60ad4a;
case 6335875u:goto L60ad83;
case 6335921u:goto L60adb1;
case 6335928u:goto L60adb8;
case 6335960u:goto L60add8;
case 6335967u:goto L60addf;
case 6336018u:goto L60ae12;
case 6336052u:goto L60ae34;
case 6336064u:goto L60ae40;
case 6336066u:goto L60ae42;
case 6336149u:goto L60ae95;
case 6336280u:goto L60af18;
case 6336318u:goto L60af3e;
case 6336347u:goto L60af5b;
case 6336351u:goto L60af5f;
case 6336417u:goto L60afa1;
default:goto out_flags;}
L60a1f0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6332912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6332924u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r0,6332929u);
r0=LD(u32,4,(20u+r5),6332933u);
r1=LD(u32,4,(16u+r0),6332936u);
r2=LD(u32,4,(20u+r0),6332939u);
r0=LD(u32,4,(0u+r0),6332942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6332944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332945u);r4=p;}
ST(u32,4,(144u+r4),r0,6332946u);
r0=LD(u32,4,(8u+r5),6332953u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6332956u);r4=p;}
r7=LD(u32,4,(4u+r0),6332957u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6332960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r1,6332963u);
r1=(32u+r0);
ST(u32,4,(152u+r4),r2,6332973u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,6332985u);
ST(u32,4,(116u+r4),r2,6332989u);
if(((sf^of)|zf))goto L60a24b;
L60a243:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,6332997u);
r1=r0;
L60a24b:steps+=3;
r0=LD(u32,4,(4u+r1),6333003u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6333006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60a261;
L60a253:steps+=4;
ST(u32,4,(116u+r4),r1,6333011u);
ST(u32,4,(68u+r4),r2,6333015u);
r1=r2;
r2=LD(u32,4,(116u+r4),6333021u);
L60a261:steps+=3;
r0=LD(u32,4,(4u+r6),6333025u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6333028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60a273;
L60a269:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,6333037u);
r1=r0;
L60a273:steps+=9;
r0=LD(u32,4,(4u+r2),6333043u);
r3=LD(u32,4,(4u+r6),6333046u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r2,6333069u);
if(zf)goto L60afa1;
L60a29a:steps+=13;
r1=LD(u32,4,(4u+r1),6333082u);
ST(u32,4,(72u+r4),r1,6333085u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r1,6333098u);
r1=LD(u32,4,(4u+r6),6333102u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333109u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6333110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6333115u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6333122u,6333117u);r4=p;pc=t;goto out;}
L60a2c2:steps+=14;
r7=r0;
r0=LD(u32,4,(116u+r4),6333124u);
r0=LD(u32,4,(0u+r0),6333128u);
r1=r2;
r2=LD(u32,4,(0u+r6),6333132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333134u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r2,6333137u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333142u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333144u);r4=p;}
ST(u32,4,(44u+r4),r1,6333145u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333154u,6333149u);r4=p;pc=t;goto out;}
L60a2e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333161u,6333156u);r4=p;pc=t;goto out;}
L60a2e9:steps+=11;
r1=LD(u32,4,(116u+r4),6333161u);
ST(u32,4,(140u+r4),r0,6333165u);
r0=LD(u32,4,(24u+r1),6333172u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6333175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6333178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333182u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333186u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333192u,6333187u);r4=p;pc=t;goto out;}
L60a308:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333199u,6333194u);r4=p;pc=t;goto out;}
L60a30f:steps+=11;
r2=LD(u32,4,(116u+r4),6333199u);
r1=LD(u32,4,(28u+r4),6333203u);
ST(u32,4,(136u+r4),r0,6333207u);
r0=LD(u32,4,(28u+r2),6333214u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6333217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333220u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333222u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333224u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333230u,6333225u);r4=p;pc=t;goto out;}
L60a32e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333237u,6333232u);r4=p;pc=t;goto out;}
L60a335:steps+=17;
ST(u32,4,(132u+r4),r0,6333237u);
r0=LD(u32,4,(72u+r4),6333244u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6333248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(140u+r4),6333254u);
ST(u32,4,(28u+r4),r2,6333261u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),6333268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333273u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333275u);r4=p;}
ST(u32,4,(40u+r4),r1,6333276u);
ST(u32,4,(92u+r4),r2,6333280u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333289u,6333284u);r4=p;pc=t;goto out;}
L60a369:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333296u,6333291u);r4=p;pc=t;goto out;}
L60a370:steps+=7;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6333296u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6333300u);
r1=LD(u32,4,(0u+r1),6333304u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6333308u);
ST(u32,4,(84u+r4),r1,6333312u);
if(zf)goto L60afa1;
L60a38a:steps+=12;
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6333327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333331u);r4=p;}
ST(u32,4,(64u+r4),r2,6333332u);
r2=LD(u32,4,(80u+r4),6333336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333342u);r4=p;}
ST(u32,4,(72u+r4),r0,6333343u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333352u,6333347u);r4=p;pc=t;goto out;}
L60a3a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333359u,6333354u);r4=p;pc=t;goto out;}
L60a3af:steps+=16;
r1=LD(u32,4,(24u+r6),6333359u);
ST(u32,4,(12u+r4),r1,6333362u);
r1=LD(u32,4,(60u+r4),6333366u);
r7=r0;
r0=LD(u32,4,(136u+r4),6333372u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6333379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333383u);r4=p;}
r1=LD(u32,4,(60u+r4),6333384u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333391u);r4=p;}
ST(u32,4,(124u+r4),r7,6333392u);
ST(u32,4,(88u+r4),r0,6333396u);
ST(u32,4,(92u+r4),r2,6333400u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333409u,6333404u);r4=p;pc=t;goto out;}
L60a3e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333416u,6333411u);r4=p;pc=t;goto out;}
L60a3e8:steps+=15;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6333416u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),6333420u);
r6=LD(u32,4,(28u+r6),6333424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333427u);r4=p;}
r1=LD(u32,4,(60u+r4),6333428u);
ST(u32,4,(48u+r4),r0,6333432u);
r0=LD(u32,4,(136u+r4),6333436u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333444u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333446u);r4=p;}
ST(u32,4,(112u+r4),r0,6333447u);
ST(u32,4,(116u+r4),r2,6333451u);
ST(u32,4,(108u+r4),r6,6333455u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333464u,6333459u);r4=p;pc=t;goto out;}
L60a418:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333471u,6333466u);r4=p;pc=t;goto out;}
L60a41f:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6333473u);
r0=LD(u32,4,(84u+r4),6333477u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6333481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333487u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6333488u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6333493u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6333500u,6333495u);r4=p;pc=t;goto out;}
L60a43c:steps+=11;
r1=LD(u32,4,(76u+r4),6333500u);
ST(u32,4,(124u+r4),r2,6333504u);
r2=LD(u32,4,(28u+r4),6333508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333512u);r4=p;}
r2=LD(u32,4,(76u+r4),6333513u);
ST(u32,4,(124u+r4),r0,6333517u);
r0=LD(u32,4,(28u+r4),6333521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333526u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333527u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333533u,6333528u);r4=p;pc=t;goto out;}
L60a45d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333540u,6333535u);r4=p;pc=t;goto out;}
L60a464:steps+=20;
r6=r2;
r2=LD(u32,4,(68u+r4),6333542u);
r1=r0;
r0=LD(u32,4,(24u+r2),6333548u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6333556u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),6333567u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r4),6333573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333580u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333586u,6333581u);r4=p;pc=t;goto out;}
L60a492:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333593u,6333588u);r4=p;pc=t;goto out;}
L60a499:steps+=10;
r1=LD(u32,4,(28u+r4),6333593u);
r2=LD(u32,4,(24u+r4),6333597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333601u);r4=p;}
r1=LD(u32,4,(100u+r4),6333602u);
ST(u32,4,(116u+r4),r0,6333606u);
r0=LD(u32,4,(104u+r4),6333610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333616u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333622u,6333617u);r4=p;pc=t;goto out;}
L60a4b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333629u,6333624u);r4=p;pc=t;goto out;}
L60a4bd:steps+=20;
r6=r2;
r2=LD(u32,4,(68u+r4),6333631u);
r1=r0;
r0=LD(u32,4,(28u+r2),6333637u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(92u+r4),6333647u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),6333656u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r4),6333662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333669u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333675u,6333670u);r4=p;pc=t;goto out;}
L60a4eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333682u,6333677u);r4=p;pc=t;goto out;}
L60a4f2:steps+=10;
r2=LD(u32,4,(12u+r5),6333682u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6333687u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(104u+r4),r0,6333692u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(40u+r4),r0,6333699u);
r0=LD(u32,4,(52u+r4),6333703u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6333709u);
if(zf)goto L60aa45;
L60a517:steps+=12;
r0=LD(u32,4,(84u+r4),6333719u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6333723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6333727u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333732u);r4=p;}
r3=r2;
r2=LD(u32,4,(28u+r4),6333735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333739u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6333740u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6333745u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6333754u,6333749u);r4=p;pc=t;goto out;}
L60a53a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333755u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6333756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333757u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333763u,6333758u);r4=p;pc=t;goto out;}
L60a543:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333770u,6333765u);r4=p;pc=t;goto out;}
L60a54a:steps+=9;
r1=LD(u32,4,(60u+r4),6333770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333774u);r4=p;}
r1=LD(u32,4,(60u+r4),6333775u);
ST(u32,4,(76u+r4),r0,6333779u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333786u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333792u,6333787u);r4=p;pc=t;goto out;}
L60a560:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333799u,6333794u);r4=p;pc=t;goto out;}
L60a567:steps+=7;
r2=LD(u32,4,(68u+r4),6333799u);
r1=r0;
r0=LD(u32,4,(0u+r2),6333805u);
r2=LD(u32,4,(64u+r4),6333807u);
{u32 x=r1,y=(LD(u32,4,(88u+r4),6333811u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60a7e6;
L60a57f:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6333823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60aa45;
L60a58a:steps+=15;
r0=LD(u32,4,(112u+r4),6333834u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6333839u);
r0=LD(u32,4,(104u+r4),6333843u);
ST(u32,4,(60u+r4),r2,6333847u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6333852u);
r0=LD(u32,4,(48u+r4),6333856u);
ST(u32,4,(28u+r4),r2,6333860u);
r2=(0u+r0+(r0<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(88u+r4),r2,6333879u);
ST(u32,4,(12u+r4),r1,6333883u);
ST(u32,4,(84u+r4),r0,6333887u);
L60a5c3:steps+=15;
r6=LD(u32,4,(84u+r4),6333891u);
r1=LD(u32,4,(60u+r4),6333895u);
{u32 x=LD(u32,4,(16u+r4),6333899u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6333899u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333915u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6333918u);r4=p;}
ST(u32,4,(172u+r4),r2,6333919u);
r2=LD(u32,4,(64u+r4),6333926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333931u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333937u,6333932u);r4=p;pc=t;goto out;}
L60a5f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333944u,6333939u);r4=p;pc=t;goto out;}
L60a5f8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6333944u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6333948u);
r2=LD(u32,4,(24u+r4),6333952u);
ST(u32,4,(120u+r4),r0,6333956u);
r0=LD(u32,4,(164u+r4),6333960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333967u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6333968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333970u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6333976u,6333971u);r4=p;pc=t;goto out;}
L60a618:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6333983u,6333978u);r4=p;pc=t;goto out;}
L60a61f:steps+=15;
r3=LD(u32,4,(12u+r4),6333983u);
r1=r2;
r1=LD(u32,4,(40u+r4),6333989u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6333995u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6334020u);
ST(u32,4,(96u+r4),r0,6334024u);
if(((sf^of)|zf))goto L60a79f;
L60a652:steps+=9;
r0=LD(u32,4,(120u+r4),6334034u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6334043u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6334059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60a680;
L60a674:steps+=3;
r0=LD(u32,4,(148u+r4),6334068u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6334075u);
goto L60a682;
L60a680:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60a682:steps+=20;
r6=LD(u32,4,(24u+r5),6334082u);
r7=LD(u32,4,(0u+r6),6334085u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(92u+r4),r0,6334095u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6334105u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6334114u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(92u+r4),6334131u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6334136u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60a758;
L60a6d5:steps+=36;
r0=LD(u32,4,(96u+r4),6334165u);
r6=LD(u16,2,(0u+r0),6334169u);
r2=r1;
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r6;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6334265u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6334283u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6334291u);
goto L60a77e;
L60a758:steps+=12;
r0=r1;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6334327u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6334331u);
L60a77e:steps+=7;
r0=LD(u32,4,(112u+r4),6334334u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6334338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),6334342u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6334342u);}
{u32 x=LD(u32,4,(120u+r4),6334347u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6334347u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6334353u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6334034u;goto out_flags;}goto L60a652;}
L60a79b:steps+=1;
r7=LD(u32,4,(108u+r4),6334363u);
L60a79f:steps+=14;
r0=LD(u32,4,(140u+r4),6334367u);
r1=LD(u32,4,(72u+r4),6334374u);
{u32 x=LD(u32,4,(84u+r4),6334378u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6334378u);}
{u32 x=LD(u32,4,(12u+r4),6334382u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6334382u);}
r2=LD(u32,4,(88u+r4),6334386u);
r1=LD(u32,4,(132u+r4),6334390u);
{u32 x=LD(u32,4,(40u+r4),6334397u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6334397u);}
{u32 x=LD(u32,4,(36u+r4),6334401u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6334401u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),6334407u);
{u32 x=LD(u32,4,(44u+r4),6334414u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6334414u);}
{u32 x=LD(u32,4,(16u+r4),6334418u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6334423u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6333891u;goto out_flags;}goto L60a5c3;}
L60a7e1:steps+=1;
goto L60aa45;
L60a7e6:steps+=1;
if(((sf^of)|zf))goto L60aa45;
L60a7ec:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6334444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60aa45;
L60a7f7:steps+=12;
r0=LD(u32,4,(112u+r4),6334455u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6334460u);
r0=LD(u32,4,(104u+r4),6334464u);
ST(u32,4,(60u+r4),r2,6334468u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6334473u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6334489u);
ST(u32,4,(84u+r4),r2,6334493u);
ST(u32,4,(120u+r4),r1,6334497u);
L60a825:steps+=15;
r6=LD(u32,4,(120u+r4),6334501u);
r1=LD(u32,4,(56u+r4),6334505u);
{u32 x=LD(u32,4,(16u+r4),6334509u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6334509u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6334525u);r4=p;}
r3=r0;
r0=LD(u32,4,(64u+r4),6334528u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6334532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334534u);r4=p;}
ST(u32,4,(180u+r4),r2,6334535u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6334547u,6334542u);r4=p;pc=t;goto out;}
L60a853:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6334554u,6334549u);r4=p;pc=t;goto out;}
L60a85a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6334554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6334558u);
r1=LD(u32,4,(24u+r4),6334565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6334569u);r4=p;}
ST(u32,4,(16u+r4),r0,6334570u);
r0=LD(u32,4,(32u+r4),6334574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6334578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334580u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6334586u,6334581u);r4=p;pc=t;goto out;}
L60a87a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6334593u,6334588u);r4=p;pc=t;goto out;}
L60a881:steps+=15;
r3=LD(u32,4,(84u+r4),6334593u);
r1=r2;
r1=LD(u32,4,(40u+r4),6334599u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6334605u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(92u+r4),r2,6334630u);
ST(u32,4,(96u+r4),r0,6334634u);
if(((sf^of)|zf))goto L60aa01;
L60a8b4:steps+=9;
r0=LD(u32,4,(12u+r4),6334644u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6334653u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6334669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60a8e2;
L60a8d6:steps+=3;
r0=LD(u32,4,(148u+r4),6334678u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6334685u);
goto L60a8e4;
L60a8e2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60a8e4:steps+=20;
r6=LD(u32,4,(24u+r5),6334692u);
r7=LD(u32,4,(0u+r6),6334695u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6334705u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6334715u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6334724u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(20u+r4),6334741u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6334746u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60a9ba;
L60a937:steps+=36;
r0=LD(u32,4,(96u+r4),6334775u);
r6=LD(u16,2,(0u+r0),6334779u);
r2=r1;
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r6;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),6334875u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6334893u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6334901u);
goto L60a9e0;
L60a9ba:steps+=12;
r0=r1;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6334937u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6334941u);
L60a9e0:steps+=7;
r0=LD(u32,4,(112u+r4),6334944u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6334948u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),6334952u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6334952u);}
{u32 x=LD(u32,4,(12u+r4),6334957u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6334957u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6334963u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6334644u;goto out_flags;}goto L60a8b4;}
L60a9fd:steps+=1;
r7=LD(u32,4,(108u+r4),6334973u);
L60aa01:steps+=15;
r0=LD(u32,4,(140u+r4),6334977u);
{u32 x=LD(u32,4,(84u+r4),6334984u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6334984u);}
r1=LD(u32,4,(72u+r4),6334988u);
r2=LD(u32,4,(136u+r4),6334992u);
{u32 x=LD(u32,4,(120u+r4),6334999u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6334999u);}
{u32 x=LD(u32,4,(44u+r4),6335003u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6335003u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(48u+r4),6335009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6335015u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6335015u);}
r0=LD(u32,4,(132u+r4),6335019u);
{u32 x=LD(u32,4,(36u+r4),6335026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6335026u);}
{u32 x=LD(u32,4,(16u+r4),6335030u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6335035u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6334501u;goto out_flags;}goto L60a825;}
L60aa45:steps+=4;
r0=LD(u32,4,(156u+r4),6335045u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),6335052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6335056u);
if(zf)goto L60afa1;
L60aa5a:steps+=13;
r0=LD(u32,4,(68u+r4),6335066u);
r1=LD(u32,4,(4u+r0),6335070u);
r6=LD(u32,4,(0u+r0),6335073u);
r3=LD(u32,4,(116u+r4),6335075u);
r0=LD(u32,4,(4u+r3),6335079u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335086u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6335087u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6335092u);r4=p;}
ST(u32,4,(88u+r4),r1,6335094u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6335103u,6335098u);r4=p;pc=t;goto out;}
L60aa7f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(156u+r4),r0,6335107u);
r0=LD(u32,4,(0u+r3),6335114u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335120u);r4=p;}
r0=LD(u32,4,(164u+r4),6335121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335129u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6335135u,6335130u);r4=p;pc=t;goto out;}
L60aa9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335142u,6335137u);r4=p;pc=t;goto out;}
L60aaa6:steps+=8;
r1=r0;
r0=LD(u32,4,(52u+r4),6335144u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(72u+r4),6335151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,6335155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6335159u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6335159u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335168u,6335163u);r4=p;pc=t;goto out;}
L60aac0:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6335170u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60ad39;
L60aad0:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6335184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60afa1;
L60aadb:steps+=15;
r0=LD(u32,4,(112u+r4),6335195u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6335200u);
r0=LD(u32,4,(104u+r4),6335204u);
ST(u32,4,(60u+r4),r2,6335208u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6335219u);
r2=LD(u32,4,(48u+r4),6335223u);
ST(u32,4,(24u+r4),r0,6335227u);
ST(u32,4,(12u+r4),r1,6335231u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r7);
ST(u32,4,(88u+r4),r0,6335244u);
ST(u32,4,(52u+r4),r1,6335248u);
L60ab14:steps+=15;
r6=LD(u32,4,(52u+r4),6335252u);
{u32 x=LD(u32,4,(16u+r4),6335256u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6335256u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335272u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6335275u);
ST(u32,4,(168u+r4),r2,6335279u);
r2=LD(u32,4,(64u+r4),6335286u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335292u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6335298u,6335293u);r4=p;pc=t;goto out;}
L60ab42:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335305u,6335300u);r4=p;pc=t;goto out;}
L60ab49:steps+=10;
r1=LD(u32,4,(164u+r4),6335305u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6335312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6335316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335321u);r4=p;}
ST(u32,4,(72u+r4),r0,6335322u);
r0=LD(u32,4,(32u+r4),6335326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335331u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6335337u,6335332u);r4=p;pc=t;goto out;}
L60ab69:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335344u,6335339u);r4=p;pc=t;goto out;}
L60ab70:steps+=15;
r3=LD(u32,4,(12u+r4),6335344u);
r1=r2;
r1=LD(u32,4,(40u+r4),6335350u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6335356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6335381u);
ST(u32,4,(96u+r4),r0,6335385u);
if(((sf^of)|zf))goto L60acf0;
L60aba3:steps+=9;
r0=LD(u32,4,(64u+r4),6335395u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6335404u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6335420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60abd1;
L60abc5:steps+=3;
r0=LD(u32,4,(148u+r4),6335429u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6335436u);
goto L60abd3;
L60abd1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60abd3:steps+=20;
r6=LD(u32,4,(24u+r5),6335443u);
r7=LD(u32,4,(0u+r6),6335446u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(72u+r4),r0,6335456u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6335466u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6335475u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(72u+r4),6335492u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6335497u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60aca9;
L60ac26:steps+=36;
r0=LD(u32,4,(96u+r4),6335526u);
r6=LD(u16,2,(0u+r0),6335530u);
r2=r1;
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r6;
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6335626u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6335644u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6335652u);
goto L60accf;
L60aca9:steps+=12;
r0=r1;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6335688u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6335692u);
L60accf:steps+=7;
r0=LD(u32,4,(112u+r4),6335695u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6335699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),6335703u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6335703u);}
{u32 x=LD(u32,4,(64u+r4),6335708u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6335708u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6335714u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6335395u;goto out_flags;}goto L60aba3;}
L60acec:steps+=1;
r7=LD(u32,4,(108u+r4),6335724u);
L60acf0:steps+=14;
r0=LD(u32,4,(140u+r4),6335728u);
r1=LD(u32,4,(92u+r4),6335735u);
{u32 x=LD(u32,4,(52u+r4),6335739u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6335739u);}
{u32 x=LD(u32,4,(12u+r4),6335743u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6335743u);}
r2=LD(u32,4,(88u+r4),6335747u);
r1=LD(u32,4,(132u+r4),6335751u);
{u32 x=LD(u32,4,(40u+r4),6335758u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6335758u);}
{u32 x=LD(u32,4,(36u+r4),6335762u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6335762u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),6335768u);
{u32 x=LD(u32,4,(44u+r4),6335775u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6335775u);}
{u32 x=LD(u32,4,(16u+r4),6335779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6335784u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6335252u;goto out_flags;}goto L60ab14;}
L60ad32:steps+=6;
{u32 x=LD(u32,4,r4,6335794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6335795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6335796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6335799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6335800u);r4+=4;goto out;}
L60ad39:steps+=1;
if(((sf^of)|zf))goto L60afa1;
L60ad3f:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6335807u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60afa1;
L60ad4a:steps+=15;
r0=LD(u32,4,(112u+r4),6335818u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6335823u);
r0=LD(u32,4,(104u+r4),6335827u);
ST(u32,4,(60u+r4),r2,6335831u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6335836u);
r2=LD(u32,4,(48u+r4),6335840u);
ST(u32,4,(24u+r4),r0,6335844u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r0,6335863u);
ST(u32,4,(52u+r4),r2,6335867u);
ST(u32,4,(12u+r4),r1,6335871u);
L60ad83:steps+=15;
r6=LD(u32,4,(12u+r4),6335875u);
r1=LD(u32,4,(56u+r4),6335879u);
{u32 x=LD(u32,4,(16u+r4),6335883u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6335883u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335899u);r4=p;}
r3=r0;
r0=LD(u32,4,(64u+r4),6335902u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335908u);r4=p;}
ST(u32,4,(180u+r4),r2,6335909u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6335921u,6335916u);r4=p;pc=t;goto out;}
L60adb1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335928u,6335923u);r4=p;pc=t;goto out;}
L60adb8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6335928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6335932u);
r1=LD(u32,4,(24u+r4),6335939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335943u);r4=p;}
ST(u32,4,(68u+r4),r0,6335944u);
r0=LD(u32,4,(32u+r4),6335948u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335954u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6335960u,6335955u);r4=p;pc=t;goto out;}
L60add8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6335967u,6335962u);r4=p;pc=t;goto out;}
L60addf:steps+=15;
r3=LD(u32,4,(52u+r4),6335967u);
r1=r2;
r1=LD(u32,4,(40u+r4),6335973u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6335979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6336004u);
ST(u32,4,(48u+r4),r0,6336008u);
if(((sf^of)|zf))goto L60af5f;
L60ae12:steps+=9;
r0=LD(u32,4,(64u+r4),6336018u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6336027u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6336043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ae40;
L60ae34:steps+=3;
r0=LD(u32,4,(148u+r4),6336052u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6336059u);
goto L60ae42;
L60ae40:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60ae42:steps+=20;
r6=LD(u32,4,(24u+r5),6336066u);
r7=LD(u32,4,(0u+r6),6336069u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(72u+r4),r0,6336079u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6336089u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6336098u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(72u+r4),6336115u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6336120u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60af18;
L60ae95:steps+=36;
r0=LD(u32,4,(48u+r4),6336149u);
r6=LD(u16,2,(0u+r0),6336153u);
r2=r1;
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r6;
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6336249u);
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6336267u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6336275u);
goto L60af3e;
L60af18:steps+=12;
r0=r1;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6336311u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6336315u);
L60af3e:steps+=7;
r0=LD(u32,4,(112u+r4),6336318u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6336322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),6336326u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6336326u);}
{u32 x=LD(u32,4,(64u+r4),6336331u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6336331u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6336337u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6336018u;goto out_flags;}goto L60ae12;}
L60af5b:steps+=1;
r7=LD(u32,4,(108u+r4),6336347u);
L60af5f:steps+=14;
r0=LD(u32,4,(140u+r4),6336351u);
r1=LD(u32,4,(92u+r4),6336358u);
{u32 x=LD(u32,4,(52u+r4),6336362u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6336362u);}
{u32 x=LD(u32,4,(12u+r4),6336366u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6336366u);}
r2=LD(u32,4,(88u+r4),6336370u);
r1=LD(u32,4,(132u+r4),6336374u);
{u32 x=LD(u32,4,(40u+r4),6336381u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6336381u);}
{u32 x=LD(u32,4,(36u+r4),6336385u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6336385u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),6336391u);
{u32 x=LD(u32,4,(44u+r4),6336398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6336398u);}
{u32 x=LD(u32,4,(16u+r4),6336402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6336407u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6335875u;goto out_flags;}goto L60ad83;}
L60afa1:steps+=6;
{u32 x=LD(u32,4,r4,6336417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6336418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6336419u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
