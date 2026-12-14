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
u32 a2_f5c9420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6067232u:goto L5c9420;
case 6067318u:goto L5c9476;
case 6067326u:goto L5c947e;
case 6067334u:goto L5c9486;
case 6067351u:goto L5c9497;
case 6067359u:goto L5c949f;
case 6067369u:goto L5c94a9;
case 6067576u:goto L5c9578;
case 6067609u:goto L5c9599;
case 6067640u:goto L5c95b8;
case 6067647u:goto L5c95bf;
case 6067683u:goto L5c95e3;
case 6067690u:goto L5c95ea;
case 6067726u:goto L5c960e;
case 6067733u:goto L5c9615;
case 6067769u:goto L5c9639;
case 6067776u:goto L5c9640;
case 6067806u:goto L5c965e;
case 6067813u:goto L5c9665;
case 6067849u:goto L5c9689;
case 6067856u:goto L5c9690;
case 6067892u:goto L5c96b4;
case 6067899u:goto L5c96bb;
case 6067953u:goto L5c96f1;
case 6067960u:goto L5c96f8;
case 6067986u:goto L5c9712;
case 6068024u:goto L5c9738;
case 6068031u:goto L5c973f;
case 6068070u:goto L5c9766;
case 6068077u:goto L5c976d;
case 6068116u:goto L5c9794;
case 6068123u:goto L5c979b;
case 6068162u:goto L5c97c2;
case 6068169u:goto L5c97c9;
case 6068208u:goto L5c97f0;
case 6068215u:goto L5c97f7;
case 6068254u:goto L5c981e;
case 6068261u:goto L5c9825;
case 6068300u:goto L5c984c;
case 6068307u:goto L5c9853;
case 6068338u:goto L5c9872;
case 6068373u:goto L5c9895;
case 6068380u:goto L5c989c;
case 6068426u:goto L5c98ca;
case 6068433u:goto L5c98d1;
case 6068467u:goto L5c98f3;
case 6068474u:goto L5c98fa;
case 6068520u:goto L5c9928;
case 6068527u:goto L5c992f;
case 6068561u:goto L5c9951;
case 6068568u:goto L5c9958;
case 6068614u:goto L5c9986;
case 6068621u:goto L5c998d;
case 6068652u:goto L5c99ac;
case 6068659u:goto L5c99b3;
case 6068705u:goto L5c99e1;
case 6068712u:goto L5c99e8;
case 6068746u:goto L5c9a0a;
case 6068753u:goto L5c9a11;
case 6068799u:goto L5c9a3f;
case 6068806u:goto L5c9a46;
case 6068840u:goto L5c9a68;
case 6068847u:goto L5c9a6f;
case 6068893u:goto L5c9a9d;
case 6068900u:goto L5c9aa4;
case 6068944u:goto L5c9ad0;
case 6068979u:goto L5c9af3;
case 6068992u:goto L5c9b00;
case 6068999u:goto L5c9b07;
case 6069020u:goto L5c9b1c;
case 6069027u:goto L5c9b23;
case 6069051u:goto L5c9b3b;
case 6069062u:goto L5c9b46;
case 6069213u:goto L5c9bdd;
case 6069256u:goto L5c9c08;
case 6069263u:goto L5c9c0f;
case 6069294u:goto L5c9c2e;
case 6069301u:goto L5c9c35;
case 6069332u:goto L5c9c54;
case 6069339u:goto L5c9c5b;
case 6069370u:goto L5c9c7a;
case 6069377u:goto L5c9c81;
case 6069402u:goto L5c9c9a;
case 6069409u:goto L5c9ca1;
case 6069434u:goto L5c9cba;
case 6069441u:goto L5c9cc1;
case 6069489u:goto L5c9cf1;
case 6069523u:goto L5c9d13;
case 6069535u:goto L5c9d1f;
case 6069537u:goto L5c9d21;
case 6069551u:goto L5c9d2f;
case 6069671u:goto L5c9da7;
case 6069798u:goto L5c9e26;
case 6069835u:goto L5c9e4b;
case 6069839u:goto L5c9e4f;
case 6069918u:goto L5c9e9e;
case 6070029u:goto L5c9f0d;
case 6070034u:goto L5c9f12;
case 6070040u:goto L5c9f18;
case 6070051u:goto L5c9f23;
case 6070203u:goto L5c9fbb;
case 6070249u:goto L5c9fe9;
case 6070256u:goto L5c9ff0;
case 6070287u:goto L5ca00f;
case 6070294u:goto L5ca016;
case 6070325u:goto L5ca035;
case 6070332u:goto L5ca03c;
case 6070363u:goto L5ca05b;
case 6070370u:goto L5ca062;
case 6070395u:goto L5ca07b;
case 6070402u:goto L5ca082;
case 6070427u:goto L5ca09b;
case 6070434u:goto L5ca0a2;
case 6070482u:goto L5ca0d2;
case 6070516u:goto L5ca0f4;
case 6070528u:goto L5ca100;
case 6070530u:goto L5ca102;
case 6070544u:goto L5ca110;
case 6070664u:goto L5ca188;
case 6070791u:goto L5ca207;
case 6070828u:goto L5ca22c;
case 6070832u:goto L5ca230;
case 6070911u:goto L5ca27f;
case 6071022u:goto L5ca2ee;
case 6071043u:goto L5ca303;
case 6071079u:goto L5ca327;
case 6071111u:goto L5ca347;
case 6071118u:goto L5ca34e;
case 6071142u:goto L5ca366;
case 6071158u:goto L5ca376;
case 6071169u:goto L5ca381;
case 6071321u:goto L5ca419;
case 6071364u:goto L5ca444;
case 6071371u:goto L5ca44b;
case 6071402u:goto L5ca46a;
case 6071409u:goto L5ca471;
case 6071440u:goto L5ca490;
case 6071447u:goto L5ca497;
case 6071478u:goto L5ca4b6;
case 6071485u:goto L5ca4bd;
case 6071510u:goto L5ca4d6;
case 6071517u:goto L5ca4dd;
case 6071542u:goto L5ca4f6;
case 6071549u:goto L5ca4fd;
case 6071597u:goto L5ca52d;
case 6071600u:goto L5ca530;
case 6071634u:goto L5ca552;
case 6071646u:goto L5ca55e;
case 6071648u:goto L5ca560;
case 6071662u:goto L5ca56e;
case 6071782u:goto L5ca5e6;
case 6071909u:goto L5ca665;
case 6071946u:goto L5ca68a;
case 6071950u:goto L5ca68e;
case 6072029u:goto L5ca6dd;
case 6072140u:goto L5ca74c;
case 6072147u:goto L5ca753;
case 6072153u:goto L5ca759;
case 6072164u:goto L5ca764;
case 6072316u:goto L5ca7fc;
case 6072362u:goto L5ca82a;
case 6072369u:goto L5ca831;
case 6072400u:goto L5ca850;
case 6072407u:goto L5ca857;
case 6072438u:goto L5ca876;
case 6072445u:goto L5ca87d;
case 6072476u:goto L5ca89c;
case 6072483u:goto L5ca8a3;
case 6072508u:goto L5ca8bc;
case 6072515u:goto L5ca8c3;
case 6072540u:goto L5ca8dc;
case 6072547u:goto L5ca8e3;
case 6072595u:goto L5ca913;
case 6072629u:goto L5ca935;
case 6072641u:goto L5ca941;
case 6072643u:goto L5ca943;
case 6072657u:goto L5ca951;
case 6072777u:goto L5ca9c9;
case 6072904u:goto L5caa48;
case 6072941u:goto L5caa6d;
case 6072945u:goto L5caa71;
case 6073024u:goto L5caac0;
case 6073135u:goto L5cab2f;
default:goto out_flags;}
L5c9420:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6067232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6067244u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,6067249u);
r0=LD(u32,4,(20u+r5),6067253u);
r1=LD(u32,4,(16u+r0),6067256u);
r2=LD(u32,4,(20u+r0),6067259u);
r0=LD(u32,4,(0u+r0),6067262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6067265u);r4=p;}
ST(u32,4,(232u+r4),r0,6067266u);
r0=LD(u32,4,(8u+r5),6067273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067276u);r4=p;}
r7=LD(u32,4,(4u+r0),6067277u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6067280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r1,6067283u);
r1=(32u+r0);
ST(u32,4,(232u+r4),r2,6067293u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,6067305u);
ST(u32,4,(132u+r4),r2,6067309u);
if(((sf^of)|zf))goto L5c947e;
L5c9476:steps+=3;
r6=r1;
ST(u32,4,(60u+r4),r0,6067320u);
r1=r0;
L5c947e:steps+=3;
r0=LD(u32,4,(4u+r1),6067326u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6067329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9497;
L5c9486:steps+=4;
ST(u32,4,(60u+r4),r2,6067334u);
ST(u32,4,(132u+r4),r1,6067338u);
r2=r1;
r1=LD(u32,4,(60u+r4),6067347u);
L5c9497:steps+=3;
r0=LD(u32,4,(4u+r6),6067351u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6067354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c94a9;
L5c949f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,6067363u);
r1=r0;
L5c94a9:steps+=61;
r0=LD(u32,4,(24u+r5),6067369u);
r7=LD(u32,4,(8u+r6),6067372u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6067375u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6067381u);
r7=LD(u32,4,(4u+r0),6067384u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6067387u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6067394u);
r7=LD(u32,4,(8u+r0),6067397u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6067400u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6067407u);
r7=LD(u32,4,(12u+r0),6067410u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6067413u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6067420u);
r7=LD(u32,4,(8u+r1),6067423u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6067426u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6067432u);
r7=LD(u32,4,(12u+r1),6067435u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6067438u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6067445u);
r7=LD(u32,4,(16u+r1),6067448u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6067451u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6067458u);
r7=LD(u32,4,(12u+r0),6067461u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6067464u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6067471u);
r7=LD(u32,4,(8u+r2),6067474u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6067477u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6067483u);
r7=LD(u32,4,(12u+r2),6067486u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6067489u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6067496u);
r7=LD(u32,4,(16u+r2),6067499u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6067502u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6067509u);
r0=LD(u32,4,(12u+r0),6067512u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6067515u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6067522u);
r7=LD(u32,4,(4u+r6),6067525u);
ST(u32,4,(20u+r4),r0,6067528u);
r0=LD(u32,4,(4u+r2),6067532u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,6067555u);
ST(u32,4,(112u+r4),r3,6067559u);
ST(u32,4,(244u+r4),r2,6067563u);
if(zf)goto L5cab2f;
L5c9578:steps+=11;
r1=LD(u32,4,(4u+r1),6067576u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067583u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6067590u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6067598u);r4=p;}
ST(u32,4,(116u+r4),r1,6067600u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6067609u,6067604u);r4=p;pc=t;goto out;}
L5c9599:steps+=13;
r1=LD(u32,4,(0u+r6),6067609u);
r7=r2;
r2=LD(u32,4,(132u+r4),6067613u);
r3=r0;
r0=LD(u32,4,(0u+r2),6067622u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067624u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067628u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067630u);r4=p;}
ST(u32,4,(32u+r4),r1,6067631u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067640u,6067635u);r4=p;pc=t;goto out;}
L5c95b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067647u,6067642u);r4=p;pc=t;goto out;}
L5c95bf:steps+=12;
r1=LD(u32,4,(8u+r6),6067647u);
ST(u32,4,(224u+r4),r0,6067650u);
r0=LD(u32,4,(132u+r4),6067657u);
r0=LD(u32,4,(8u+r0),6067664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067667u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067673u);r4=p;}
ST(u32,4,(28u+r4),r1,6067674u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067683u,6067678u);r4=p;pc=t;goto out;}
L5c95e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067690u,6067685u);r4=p;pc=t;goto out;}
L5c95ea:steps+=12;
r2=LD(u32,4,(132u+r4),6067690u);
r1=LD(u32,4,(12u+r6),6067697u);
ST(u32,4,(200u+r4),r0,6067700u);
r0=LD(u32,4,(12u+r2),6067707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067710u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067716u);r4=p;}
ST(u32,4,(48u+r4),r1,6067717u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067726u,6067721u);r4=p;pc=t;goto out;}
L5c960e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067733u,6067728u);r4=p;pc=t;goto out;}
L5c9615:steps+=12;
r1=LD(u32,4,(16u+r6),6067733u);
ST(u32,4,(204u+r4),r0,6067736u);
r0=LD(u32,4,(132u+r4),6067743u);
r0=LD(u32,4,(16u+r0),6067750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067753u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067757u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067759u);r4=p;}
ST(u32,4,(52u+r4),r1,6067760u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067769u,6067764u);r4=p;pc=t;goto out;}
L5c9639:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067776u,6067771u);r4=p;pc=t;goto out;}
L5c9640:steps+=11;
r1=LD(u32,4,(20u+r6),6067776u);
ST(u32,4,(208u+r4),r0,6067779u);
r0=LD(u32,4,(20u+r4),6067786u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067790u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067796u);r4=p;}
ST(u32,4,(56u+r4),r1,6067797u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067806u,6067801u);r4=p;pc=t;goto out;}
L5c965e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067813u,6067808u);r4=p;pc=t;goto out;}
L5c9665:steps+=12;
r2=LD(u32,4,(132u+r4),6067813u);
r1=LD(u32,4,(24u+r6),6067820u);
ST(u32,4,(196u+r4),r0,6067823u);
r0=LD(u32,4,(24u+r2),6067830u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067833u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067837u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067839u);r4=p;}
ST(u32,4,(44u+r4),r1,6067840u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067849u,6067844u);r4=p;pc=t;goto out;}
L5c9689:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067856u,6067851u);r4=p;pc=t;goto out;}
L5c9690:steps+=12;
r6=LD(u32,4,(28u+r6),6067856u);
ST(u32,4,(228u+r4),r0,6067859u);
r0=LD(u32,4,(132u+r4),6067866u);
r0=LD(u32,4,(28u+r0),6067873u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6067876u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067882u);r4=p;}
ST(u32,4,(40u+r4),r6,6067883u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067892u,6067887u);r4=p;pc=t;goto out;}
L5c96b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067899u,6067894u);r4=p;pc=t;goto out;}
L5c96bb:steps+=18;
r1=LD(u32,4,(60u+r4),6067899u);
r6=LD(u32,4,(64u+r4),6067903u);
ST(u32,4,(212u+r4),r0,6067907u);
r0=LD(u32,4,(4u+r1),6067914u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(224u+r4),6067922u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6067932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6067933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6067934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6067935u);r4=p;}
ST(u32,4,(124u+r4),r1,6067936u);
ST(u32,4,(64u+r4),r0,6067940u);
ST(u32,4,(68u+r4),r2,6067944u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6067953u,6067948u);r4=p;pc=t;goto out;}
L5c96f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6067960u,6067955u);r4=p;pc=t;goto out;}
L5c96f8:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6067960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6067964u);
r1=LD(u32,4,(0u+r2),6067968u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6067972u);
ST(u32,4,(116u+r4),r1,6067976u);
if(zf)goto L5cab2f;
L5c9712:steps+=14;
r0=LD(u32,4,(112u+r4),6067986u);
r1=LD(u32,4,(48u+r4),6067990u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068002u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6068005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068011u);r4=p;}
ST(u32,4,(268u+r4),r7,6068012u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068024u,6068019u);r4=p;pc=t;goto out;}
L5c9738:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068031u,6068026u);r4=p;pc=t;goto out;}
L5c973f:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6068031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068035u);r4=p;}
ST(u32,4,(60u+r4),r0,6068036u);
r0=LD(u32,4,(204u+r4),6068040u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068050u);r4=p;}
ST(u32,4,(160u+r4),r0,6068051u);
ST(u32,4,(164u+r4),r2,6068058u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068070u,6068065u);r4=p;pc=t;goto out;}
L5c9766:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068077u,6068072u);r4=p;pc=t;goto out;}
L5c976d:steps+=11;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6068077u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068081u);r4=p;}
ST(u32,4,(88u+r4),r0,6068082u);
r0=LD(u32,4,(208u+r4),6068086u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068094u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068096u);r4=p;}
ST(u32,4,(168u+r4),r0,6068097u);
ST(u32,4,(172u+r4),r2,6068104u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068116u,6068111u);r4=p;pc=t;goto out;}
L5c9794:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068123u,6068118u);r4=p;pc=t;goto out;}
L5c979b:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6068123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068127u);r4=p;}
ST(u32,4,(96u+r4),r0,6068128u);
r0=LD(u32,4,(212u+r4),6068132u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068142u);r4=p;}
ST(u32,4,(152u+r4),r0,6068143u);
ST(u32,4,(156u+r4),r2,6068150u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068162u,6068157u);r4=p;pc=t;goto out;}
L5c97c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068169u,6068164u);r4=p;pc=t;goto out;}
L5c97c9:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6068169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068173u);r4=p;}
ST(u32,4,(72u+r4),r0,6068174u);
r0=LD(u32,4,(200u+r4),6068178u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068186u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068188u);r4=p;}
ST(u32,4,(136u+r4),r0,6068189u);
ST(u32,4,(140u+r4),r2,6068196u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068208u,6068203u);r4=p;pc=t;goto out;}
L5c97f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068215u,6068210u);r4=p;pc=t;goto out;}
L5c97f7:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6068215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068219u);r4=p;}
ST(u32,4,(84u+r4),r0,6068220u);
r0=LD(u32,4,(232u+r4),6068224u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068234u);r4=p;}
ST(u32,4,(232u+r4),r0,6068235u);
ST(u32,4,(236u+r4),r2,6068242u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068254u,6068249u);r4=p;pc=t;goto out;}
L5c981e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068261u,6068256u);r4=p;pc=t;goto out;}
L5c9825:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6068261u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068265u);r4=p;}
ST(u32,4,(76u+r4),r0,6068266u);
r0=LD(u32,4,(216u+r4),6068270u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6068278u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068280u);r4=p;}
ST(u32,4,(200u+r4),r0,6068281u);
ST(u32,4,(204u+r4),r2,6068288u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068300u,6068295u);r4=p;pc=t;goto out;}
L5c984c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068307u,6068302u);r4=p;pc=t;goto out;}
L5c9853:steps+=10;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6068307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6068311u);
r0=LD(u32,4,(116u+r4),6068315u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6068319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068325u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6068326u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6068331u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6068338u,6068333u);r4=p;pc=t;goto out;}
L5c9872:steps+=10;
r1=LD(u32,4,(144u+r4),6068338u);
ST(u32,4,(52u+r4),r2,6068345u);
r2=LD(u32,4,(108u+r4),6068349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068353u);r4=p;}
ST(u32,4,(52u+r4),r0,6068354u);
r0=LD(u32,4,(152u+r4),6068358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068367u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068373u,6068368u);r4=p;pc=t;goto out;}
L5c9895:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068380u,6068375u);r4=p;pc=t;goto out;}
L5c989c:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068382u);
r1=r0;
r0=LD(u32,4,(8u+r2),6068388u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6068398u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068407u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068420u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068426u,6068421u);r4=p;pc=t;goto out;}
L5c98ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068433u,6068428u);r4=p;pc=t;goto out;}
L5c98d1:steps+=9;
r1=LD(u32,4,(108u+r4),6068433u);
r2=LD(u32,4,(156u+r4),6068437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068445u);r4=p;}
ST(u32,4,(180u+r4),r0,6068446u);
r0=LD(u32,4,(160u+r4),6068453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068461u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068467u,6068462u);r4=p;pc=t;goto out;}
L5c98f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068474u,6068469u);r4=p;pc=t;goto out;}
L5c98fa:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068476u);
r1=r0;
r0=LD(u32,4,(12u+r2),6068482u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6068492u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068501u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068514u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068520u,6068515u);r4=p;pc=t;goto out;}
L5c9928:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068527u,6068522u);r4=p;pc=t;goto out;}
L5c992f:steps+=9;
r1=LD(u32,4,(108u+r4),6068527u);
r2=LD(u32,4,(140u+r4),6068531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068539u);r4=p;}
ST(u32,4,(172u+r4),r0,6068540u);
r0=LD(u32,4,(144u+r4),6068547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068555u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068561u,6068556u);r4=p;pc=t;goto out;}
L5c9951:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068568u,6068563u);r4=p;pc=t;goto out;}
L5c9958:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068570u);
r1=r0;
r0=LD(u32,4,(16u+r2),6068576u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6068586u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068595u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068608u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068614u,6068609u);r4=p;pc=t;goto out;}
L5c9986:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068621u,6068616u);r4=p;pc=t;goto out;}
L5c998d:steps+=9;
r1=LD(u32,4,(108u+r4),6068621u);
r2=LD(u32,4,(124u+r4),6068625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068630u);r4=p;}
ST(u32,4,(188u+r4),r0,6068631u);
r0=LD(u32,4,(128u+r4),6068638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068646u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068652u,6068647u);r4=p;pc=t;goto out;}
L5c99ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068659u,6068654u);r4=p;pc=t;goto out;}
L5c99b3:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068661u);
r1=r0;
r0=LD(u32,4,(20u+r2),6068667u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6068677u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068686u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068699u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068705u,6068700u);r4=p;pc=t;goto out;}
L5c99e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068712u,6068707u);r4=p;pc=t;goto out;}
L5c99e8:steps+=9;
r1=LD(u32,4,(108u+r4),6068712u);
r2=LD(u32,4,(220u+r4),6068716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068723u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068724u);r4=p;}
ST(u32,4,(184u+r4),r0,6068725u);
r0=LD(u32,4,(224u+r4),6068732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068740u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068746u,6068741u);r4=p;pc=t;goto out;}
L5c9a0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068753u,6068748u);r4=p;pc=t;goto out;}
L5c9a11:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068755u);
r1=r0;
r0=LD(u32,4,(24u+r2),6068761u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6068771u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068780u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068793u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068799u,6068794u);r4=p;pc=t;goto out;}
L5c9a3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068806u,6068801u);r4=p;pc=t;goto out;}
L5c9a46:steps+=9;
r1=LD(u32,4,(108u+r4),6068806u);
r2=LD(u32,4,(188u+r4),6068810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068818u);r4=p;}
ST(u32,4,(176u+r4),r0,6068819u);
r0=LD(u32,4,(192u+r4),6068826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068834u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068840u,6068835u);r4=p;pc=t;goto out;}
L5c9a68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068847u,6068842u);r4=p;pc=t;goto out;}
L5c9a6f:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6068849u);
r1=r0;
r0=LD(u32,4,(28u+r2),6068855u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6068865u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6068874u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6068880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068886u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068887u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068893u,6068888u);r4=p;pc=t;goto out;}
L5c9a9d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068900u,6068895u);r4=p;pc=t;goto out;}
L5c9aa4:steps+=11;
r1=LD(u32,4,(112u+r4),6068900u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6068906u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6068911u);
r0=LD(u32,4,(12u+r5),6068918u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(100u+r4),6068924u);
ST(u32,4,(88u+r4),r2,6068928u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6068934u);
if(zf)goto L5ca2ee;
L5c9ad0:steps+=12;
r0=LD(u32,4,(116u+r4),6068944u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6068948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6068952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6068956u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6068958u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6068961u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6068968u);r4=p;}
ST(u32,4,(36u+r4),r0,6068970u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6068979u,6068974u);r4=p;pc=t;goto out;}
L5c9af3:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6068979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068980u);r4=p;}
r0=LD(u32,4,(28u+r4),6068981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6068985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6068986u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6068992u,6068987u);r4=p;pc=t;goto out;}
L5c9b00:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6068999u,6068994u);r4=p;pc=t;goto out;}
L5c9b07:steps+=8;
r1=LD(u32,4,(252u+r4),6068999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069006u);r4=p;}
ST(u32,4,(24u+r4),r0,6069007u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069014u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069020u,6069015u);r4=p;pc=t;goto out;}
L5c9b1c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069027u,6069022u);r4=p;pc=t;goto out;}
L5c9b23:steps+=7;
r2=LD(u32,4,(60u+r4),6069027u);
r1=r0;
r0=LD(u32,4,(0u+r2),6069033u);
r2=LD(u32,4,(64u+r4),6069035u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6069039u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c9f12;
L5c9b3b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6069051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca2ee;
L5c9b46:steps+=32;
r0=LD(u32,4,(172u+r4),6069062u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6069070u);
r0=LD(u32,4,(164u+r4),6069074u);
ST(u32,4,(124u+r4),r2,6069081u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6069086u);
r0=LD(u32,4,(180u+r4),6069093u);
ST(u32,4,(140u+r4),r2,6069100u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6069108u);
r0=LD(u32,4,(176u+r4),6069115u);
ST(u32,4,(156u+r4),r2,6069122u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6069130u);
r0=LD(u32,4,(168u+r4),6069137u);
ST(u32,4,(148u+r4),r2,6069144u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6069152u);
r0=LD(u32,4,(184u+r4),6069156u);
ST(u32,4,(108u+r4),r2,6069163u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6069168u);
r0=LD(u32,4,(96u+r4),6069172u);
ST(u32,4,(52u+r4),r2,6069176u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(56u+r4),6069183u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),r2,6069198u);
ST(u32,4,(12u+r4),r1,6069205u);
ST(u32,4,(32u+r4),r0,6069209u);
L5c9bdd:steps+=15;
r3=LD(u32,4,(32u+r4),6069213u);
r1=LD(u32,4,(124u+r4),6069217u);
{u32 x=LD(u32,4,(44u+r4),6069221u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6069221u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6069234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(120u+r4),6069241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069245u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069249u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069250u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069256u,6069251u);r4=p;pc=t;goto out;}
L5c9c08:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069263u,6069258u);r4=p;pc=t;goto out;}
L5c9c0f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6069263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6069267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069274u);r4=p;}
ST(u32,4,(120u+r4),r0,6069275u);
r0=LD(u32,4,(144u+r4),6069279u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069288u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069294u,6069289u);r4=p;pc=t;goto out;}
L5c9c2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069301u,6069296u);r4=p;pc=t;goto out;}
L5c9c35:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6069301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6069305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069313u);r4=p;}
ST(u32,4,(120u+r4),r0,6069314u);
r0=LD(u32,4,(160u+r4),6069318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069326u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069332u,6069327u);r4=p;pc=t;goto out;}
L5c9c54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069339u,6069334u);r4=p;pc=t;goto out;}
L5c9c5b:steps+=9;
r1=LD(u32,4,(148u+r4),6069339u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6069346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6069350u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069360u);r4=p;}
ST(u32,4,(40u+r4),r0,6069361u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069370u,6069365u);r4=p;pc=t;goto out;}
L5c9c7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069377u,6069372u);r4=p;pc=t;goto out;}
L5c9c81:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6069377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),6069381u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069385u);r4=p;}
ST(u32,4,(32u+r4),r0,6069386u);
r0=LD(u32,4,(112u+r4),6069390u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6069396u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069402u,6069397u);r4=p;pc=t;goto out;}
L5c9c9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069409u,6069404u);r4=p;pc=t;goto out;}
L5c9ca1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6069409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6069413u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6069417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6069418u);r4=p;}
ST(u32,4,(48u+r4),r0,6069419u);
r0=LD(u32,4,(56u+r4),6069423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6069427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6069428u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6069434u,6069429u);r4=p;pc=t;goto out;}
L5c9cba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6069441u,6069436u);r4=p;pc=t;goto out;}
L5c9cc1:steps+=14;
r2=LD(u32,4,(88u+r4),6069441u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6069447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6069459u);
r0=LD(u32,4,(12u+r4),6069463u);
ST(u32,4,(36u+r4),r6,6069467u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c9e9e;
L5c9cf1:steps+=9;
r2=LD(u32,4,(40u+r4),6069489u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6069498u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6069514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c9d1f;
L5c9d13:steps+=3;
r2=LD(u32,4,(236u+r4),6069523u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6069530u);
goto L5c9d21;
L5c9d1f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c9d21:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c9e4f;
L5c9d2f:steps+=32;
r7=LD(u32,4,(24u+r5),6069551u);
r6=LD(u32,4,(0u+r7),6069554u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),6069556u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6069567u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6069570u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6069575u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6069578u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6069620u);
r7=LD(u32,4,(8u+r7),6069623u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(24u+r4),6069626u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5c9e26;
L5c9da7:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6069691u);
r7=LD(u16,2,(0u+r1),6069695u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6069771u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6069793u);
goto L5c9e4b;
L5c9e26:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6069828u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6069832u);
L5c9e4b:steps+=1;
r6=LD(u32,4,(36u+r4),6069835u);
L5c9e4f:steps+=15;
r2=LD(u32,4,(172u+r4),6069839u);
{u32 x=LD(u32,4,(116u+r4),6069846u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6069846u);}
r1=LD(u32,4,(164u+r4),6069850u);
r2=LD(u32,4,(180u+r4),6069857u);
{u32 x=LD(u32,4,(112u+r4),6069864u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6069864u);}
{u32 x=LD(u32,4,(24u+r4),6069868u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6069868u);}
r1=LD(u32,4,(176u+r4),6069872u);
r2=LD(u32,4,(168u+r4),6069879u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6069886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6069893u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6069893u);}
{u32 x=LD(u32,4,(28u+r4),6069898u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6069898u);}
{u32 x=LD(u32,4,(40u+r4),6069902u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6069902u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6069908u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6069489u;goto out_flags;}goto L5c9cf1;}
L5c9e9e:steps+=21;
r0=LD(u32,4,(224u+r4),6069918u);
{u32 x=LD(u32,4,(56u+r4),6069925u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6069925u);}
{u32 x=LD(u32,4,(32u+r4),6069929u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6069929u);}
r0=LD(u32,4,(20u+r4),6069933u);
r1=LD(u32,4,(216u+r4),6069937u);
{u32 x=LD(u32,4,(12u+r4),6069944u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6069944u);}
{u32 x=LD(u32,4,(88u+r4),6069948u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6069948u);}
r2=LD(u32,4,(200u+r4),6069952u);
r0=LD(u32,4,(204u+r4),6069959u);
r1=LD(u32,4,(208u+r4),6069966u);
{u32 x=LD(u32,4,(84u+r4),6069973u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6069973u);}
{u32 x=LD(u32,4,(92u+r4),6069977u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6069977u);}
{u32 x=LD(u32,4,(68u+r4),6069981u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6069981u);}
r2=LD(u32,4,(196u+r4),6069985u);
r0=LD(u32,4,(228u+r4),6069992u);
r1=LD(u32,4,(212u+r4),6069999u);
{u32 x=LD(u32,4,(80u+r4),6070006u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6070006u);}
{u32 x=LD(u32,4,(72u+r4),6070010u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6070010u);}
{u32 x=LD(u32,4,(76u+r4),6070014u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6070014u);}
{u32 x=LD(u32,4,(44u+r4),6070018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6069213u;goto out_flags;}goto L5c9bdd;}
L5c9f0d:steps+=1;
goto L5ca2ee;
L5c9f12:steps+=1;
if(((sf^of)|zf))goto L5ca2ee;
L5c9f18:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6070040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca2ee;
L5c9f23:steps+=32;
r0=LD(u32,4,(172u+r4),6070051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6070059u);
r0=LD(u32,4,(164u+r4),6070063u);
ST(u32,4,(124u+r4),r2,6070070u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6070075u);
r0=LD(u32,4,(180u+r4),6070082u);
ST(u32,4,(140u+r4),r2,6070089u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6070097u);
r0=LD(u32,4,(176u+r4),6070104u);
ST(u32,4,(156u+r4),r2,6070111u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6070119u);
r0=LD(u32,4,(168u+r4),6070126u);
ST(u32,4,(148u+r4),r2,6070133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6070141u);
r0=LD(u32,4,(184u+r4),6070145u);
ST(u32,4,(108u+r4),r2,6070152u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6070157u);
r2=LD(u32,4,(96u+r4),6070161u);
ST(u32,4,(48u+r4),r0,6070165u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6070172u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6070188u);
ST(u32,4,(112u+r4),r2,6070195u);
ST(u32,4,(116u+r4),r1,6070199u);
L5c9fbb:steps+=15;
r3=LD(u32,4,(116u+r4),6070203u);
r1=LD(u32,4,(120u+r4),6070207u);
{u32 x=LD(u32,4,(44u+r4),6070211u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6070211u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6070224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070231u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6070234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070243u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070249u,6070244u);r4=p;pc=t;goto out;}
L5c9fe9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070256u,6070251u);r4=p;pc=t;goto out;}
L5c9ff0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6070256u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6070260u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070268u);r4=p;}
ST(u32,4,(20u+r4),r0,6070269u);
r0=LD(u32,4,(144u+r4),6070273u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070281u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070287u,6070282u);r4=p;pc=t;goto out;}
L5ca00f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070294u,6070289u);r4=p;pc=t;goto out;}
L5ca016:steps+=9;
r1=LD(u32,4,(156u+r4),6070294u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6070301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6070305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070315u);r4=p;}
ST(u32,4,(48u+r4),r0,6070316u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070325u,6070320u);r4=p;pc=t;goto out;}
L5ca035:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070332u,6070327u);r4=p;pc=t;goto out;}
L5ca03c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6070332u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6070336u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070343u);r4=p;}
ST(u32,4,(40u+r4),r0,6070344u);
r0=LD(u32,4,(152u+r4),6070348u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070356u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070357u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070363u,6070358u);r4=p;pc=t;goto out;}
L5ca05b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070370u,6070365u);r4=p;pc=t;goto out;}
L5ca062:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6070370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6070374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070379u);r4=p;}
ST(u32,4,(48u+r4),r0,6070380u);
r0=LD(u32,4,(112u+r4),6070384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6070389u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070395u,6070390u);r4=p;pc=t;goto out;}
L5ca07b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070402u,6070397u);r4=p;pc=t;goto out;}
L5ca082:steps+=9;
r1=LD(u32,4,(52u+r4),6070402u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6070406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6070410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6070416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6070417u);r4=p;}
ST(u32,4,(44u+r4),r0,6070418u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6070427u,6070422u);r4=p;pc=t;goto out;}
L5ca09b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6070434u,6070429u);r4=p;pc=t;goto out;}
L5ca0a2:steps+=14;
r1=LD(u32,4,(88u+r4),6070434u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6070440u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(112u+r4),6070452u);
ST(u32,4,(24u+r4),r6,6070456u);
ST(u32,4,(16u+r4),r2,6070460u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca27f;
L5ca0d2:steps+=9;
r2=LD(u32,4,(28u+r4),6070482u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6070491u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6070507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ca100;
L5ca0f4:steps+=3;
r2=LD(u32,4,(236u+r4),6070516u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6070523u);
goto L5ca102;
L5ca100:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ca102:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ca230;
L5ca110:steps+=32;
r7=LD(u32,4,(24u+r5),6070544u);
r6=LD(u32,4,(0u+r7),6070547u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6070549u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6070560u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6070563u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6070568u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6070571u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6070613u);
r7=LD(u32,4,(8u+r7),6070616u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6070619u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5ca207;
L5ca188:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6070684u);
r7=LD(u16,2,(0u+r1),6070688u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6070764u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6070786u);
goto L5ca22c;
L5ca207:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6070821u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6070825u);
L5ca22c:steps+=1;
r6=LD(u32,4,(24u+r4),6070828u);
L5ca230:steps+=15;
r2=LD(u32,4,(172u+r4),6070832u);
{u32 x=LD(u32,4,(12u+r4),6070839u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6070839u);}
r1=LD(u32,4,(164u+r4),6070843u);
r2=LD(u32,4,(180u+r4),6070850u);
{u32 x=LD(u32,4,(32u+r4),6070857u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6070857u);}
{u32 x=LD(u32,4,(36u+r4),6070861u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6070861u);}
r1=LD(u32,4,(176u+r4),6070865u);
r2=LD(u32,4,(168u+r4),6070872u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6070879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6070886u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6070886u);}
{u32 x=LD(u32,4,(40u+r4),6070891u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6070891u);}
{u32 x=LD(u32,4,(28u+r4),6070895u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6070895u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,6070901u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6070482u;goto out_flags;}goto L5ca0d2;}
L5ca27f:steps+=21;
r0=LD(u32,4,(224u+r4),6070911u);
{u32 x=LD(u32,4,(56u+r4),6070918u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6070918u);}
{u32 x=LD(u32,4,(112u+r4),6070922u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6070922u);}
r0=LD(u32,4,(20u+r4),6070926u);
r1=LD(u32,4,(216u+r4),6070930u);
{u32 x=LD(u32,4,(116u+r4),6070937u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6070937u);}
{u32 x=LD(u32,4,(88u+r4),6070941u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6070941u);}
r2=LD(u32,4,(200u+r4),6070945u);
r0=LD(u32,4,(204u+r4),6070952u);
r1=LD(u32,4,(208u+r4),6070959u);
{u32 x=LD(u32,4,(84u+r4),6070966u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6070966u);}
{u32 x=LD(u32,4,(92u+r4),6070970u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6070970u);}
{u32 x=LD(u32,4,(68u+r4),6070974u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6070974u);}
r2=LD(u32,4,(196u+r4),6070978u);
r0=LD(u32,4,(228u+r4),6070985u);
r1=LD(u32,4,(212u+r4),6070992u);
{u32 x=LD(u32,4,(80u+r4),6070999u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6070999u);}
{u32 x=LD(u32,4,(72u+r4),6071003u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6071003u);}
{u32 x=LD(u32,4,(76u+r4),6071007u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6071007u);}
{u32 x=LD(u32,4,(44u+r4),6071011u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6070203u;goto out_flags;}goto L5c9fbb;}
L5ca2ee:steps+=4;
r0=LD(u32,4,(244u+r4),6071022u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6071029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6071033u);
if(zf)goto L5cab2f;
L5ca303:steps+=12;
r0=LD(u32,4,(60u+r4),6071043u);
r7=LD(u32,4,(4u+r0),6071047u);
r6=LD(u32,4,(0u+r0),6071050u);
r3=LD(u32,4,(132u+r4),6071052u);
r0=LD(u32,4,(4u+r3),6071059u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071066u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6071067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6071072u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6071079u,6071074u);r4=p;pc=t;goto out;}
L5ca327:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(244u+r4),r0,6071083u);
r0=LD(u32,4,(0u+r3),6071090u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071096u);r4=p;}
r0=LD(u32,4,(252u+r4),6071097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071105u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071111u,6071106u);r4=p;pc=t;goto out;}
L5ca347:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071118u,6071113u);r4=p;pc=t;goto out;}
L5ca34e:steps+=8;
r1=r0;
r0=LD(u32,4,(100u+r4),6071120u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6071129u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6071129u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6071131u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071142u,6071137u);r4=p;pc=t;goto out;}
L5ca366:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6071144u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ca753;
L5ca376:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6071158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cab2f;
L5ca381:steps+=32;
r0=LD(u32,4,(172u+r4),6071169u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6071177u);
r0=LD(u32,4,(164u+r4),6071181u);
ST(u32,4,(124u+r4),r2,6071188u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6071193u);
r0=LD(u32,4,(180u+r4),6071200u);
ST(u32,4,(140u+r4),r2,6071207u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6071215u);
r0=LD(u32,4,(176u+r4),6071222u);
ST(u32,4,(156u+r4),r2,6071229u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6071237u);
r0=LD(u32,4,(168u+r4),6071244u);
ST(u32,4,(148u+r4),r2,6071251u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6071259u);
r0=LD(u32,4,(184u+r4),6071263u);
ST(u32,4,(108u+r4),r2,6071270u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6071281u);
r1=LD(u32,4,(56u+r4),6071285u);
ST(u32,4,(52u+r4),r2,6071289u);
r2=LD(u32,4,(96u+r4),6071293u);
ST(u32,4,(48u+r4),r0,6071297u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6071310u);
ST(u32,4,(28u+r4),r1,6071317u);
L5ca419:steps+=15;
r3=LD(u32,4,(28u+r4),6071321u);
{u32 x=LD(u32,4,(44u+r4),6071325u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6071325u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6071338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(124u+r4),6071345u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071349u);r4=p;}
r6=r0;
r0=LD(u32,4,(124u+r4),6071352u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071358u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071364u,6071359u);r4=p;pc=t;goto out;}
L5ca444:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071371u,6071366u);r4=p;pc=t;goto out;}
L5ca44b:steps+=9;
r1=LD(u32,4,(140u+r4),6071371u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6071378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6071382u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071392u);r4=p;}
ST(u32,4,(80u+r4),r0,6071393u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071402u,6071397u);r4=p;pc=t;goto out;}
L5ca46a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071409u,6071404u);r4=p;pc=t;goto out;}
L5ca471:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6071409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6071413u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071420u);r4=p;}
ST(u32,4,(104u+r4),r0,6071421u);
r0=LD(u32,4,(160u+r4),6071425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071434u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071440u,6071435u);r4=p;pc=t;goto out;}
L5ca490:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071447u,6071442u);r4=p;pc=t;goto out;}
L5ca497:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6071447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6071451u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071459u);r4=p;}
ST(u32,4,(20u+r4),r0,6071460u);
r0=LD(u32,4,(152u+r4),6071464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071472u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071478u,6071473u);r4=p;pc=t;goto out;}
L5ca4b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071485u,6071480u);r4=p;pc=t;goto out;}
L5ca4bd:steps+=9;
r1=LD(u32,4,(108u+r4),6071485u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6071489u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),6071493u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071500u);r4=p;}
ST(u32,4,(48u+r4),r0,6071501u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071510u,6071505u);r4=p;pc=t;goto out;}
L5ca4d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071517u,6071512u);r4=p;pc=t;goto out;}
L5ca4dd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6071517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6071521u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071525u);r4=p;}
ST(u32,4,(40u+r4),r0,6071526u);
r0=LD(u32,4,(56u+r4),6071530u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071536u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6071542u,6071537u);r4=p;pc=t;goto out;}
L5ca4f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6071549u,6071544u);r4=p;pc=t;goto out;}
L5ca4fd:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6071551u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6071555u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(24u+r4),6071567u);
ST(u32,4,(40u+r4),r6,6071571u);
ST(u32,4,(16u+r4),r1,6071575u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca6dd;
L5ca52d:steps+=1;
r1=(0u+r1);
L5ca530:steps+=9;
r2=LD(u32,4,(36u+r4),6071600u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6071609u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6071625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ca55e;
L5ca552:steps+=3;
r2=LD(u32,4,(236u+r4),6071634u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6071641u);
goto L5ca560;
L5ca55e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ca560:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ca68e;
L5ca56e:steps+=32;
r7=LD(u32,4,(24u+r5),6071662u);
r6=LD(u32,4,(0u+r7),6071665u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6071667u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6071678u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6071681u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6071686u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6071689u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6071731u);
r7=LD(u32,4,(8u+r7),6071734u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6071737u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5ca665;
L5ca5e6:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6071802u);
r7=LD(u16,2,(0u+r1),6071806u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6071882u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6071904u);
goto L5ca68a;
L5ca665:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6071939u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6071943u);
L5ca68a:steps+=1;
r6=LD(u32,4,(40u+r4),6071946u);
L5ca68e:steps+=15;
r2=LD(u32,4,(172u+r4),6071950u);
{u32 x=LD(u32,4,(64u+r4),6071957u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6071957u);}
r1=LD(u32,4,(164u+r4),6071961u);
r2=LD(u32,4,(180u+r4),6071968u);
{u32 x=LD(u32,4,(100u+r4),6071975u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6071975u);}
{u32 x=LD(u32,4,(12u+r4),6071979u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6071979u);}
r1=LD(u32,4,(176u+r4),6071983u);
r2=LD(u32,4,(168u+r4),6071990u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6071997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6072004u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6072004u);}
{u32 x=LD(u32,4,(32u+r4),6072009u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6072009u);}
{u32 x=LD(u32,4,(36u+r4),6072013u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6072013u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6072019u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6071600u;goto out_flags;}goto L5ca530;}
L5ca6dd:steps+=21;
r0=LD(u32,4,(224u+r4),6072029u);
{u32 x=LD(u32,4,(56u+r4),6072036u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6072036u);}
{u32 x=LD(u32,4,(28u+r4),6072040u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6072040u);}
r0=LD(u32,4,(20u+r4),6072044u);
r1=LD(u32,4,(216u+r4),6072048u);
{u32 x=LD(u32,4,(24u+r4),6072055u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6072055u);}
{u32 x=LD(u32,4,(88u+r4),6072059u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6072059u);}
r2=LD(u32,4,(200u+r4),6072063u);
r0=LD(u32,4,(204u+r4),6072070u);
r1=LD(u32,4,(208u+r4),6072077u);
{u32 x=LD(u32,4,(84u+r4),6072084u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6072084u);}
{u32 x=LD(u32,4,(92u+r4),6072088u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6072088u);}
{u32 x=LD(u32,4,(68u+r4),6072092u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6072092u);}
r2=LD(u32,4,(196u+r4),6072096u);
r0=LD(u32,4,(228u+r4),6072103u);
r1=LD(u32,4,(212u+r4),6072110u);
{u32 x=LD(u32,4,(80u+r4),6072117u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6072117u);}
{u32 x=LD(u32,4,(72u+r4),6072121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6072121u);}
{u32 x=LD(u32,4,(76u+r4),6072125u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6072125u);}
{u32 x=LD(u32,4,(44u+r4),6072129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6071321u;goto out_flags;}goto L5ca419;}
L5ca74c:steps+=6;
{u32 x=LD(u32,4,r4,6072140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6072141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6072142u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6072145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6072146u);r4+=4;goto out;}
L5ca753:steps+=1;
if(((sf^of)|zf))goto L5cab2f;
L5ca759:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6072153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cab2f;
L5ca764:steps+=32;
r0=LD(u32,4,(172u+r4),6072164u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6072172u);
r0=LD(u32,4,(164u+r4),6072176u);
ST(u32,4,(124u+r4),r2,6072183u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6072188u);
r0=LD(u32,4,(180u+r4),6072195u);
ST(u32,4,(140u+r4),r2,6072202u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6072210u);
r0=LD(u32,4,(176u+r4),6072217u);
ST(u32,4,(156u+r4),r2,6072224u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6072232u);
r0=LD(u32,4,(168u+r4),6072239u);
ST(u32,4,(148u+r4),r2,6072246u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6072254u);
r0=LD(u32,4,(184u+r4),6072258u);
ST(u32,4,(108u+r4),r2,6072265u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6072270u);
r2=LD(u32,4,(96u+r4),6072274u);
ST(u32,4,(48u+r4),r0,6072278u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6072285u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6072301u);
ST(u32,4,(28u+r4),r2,6072308u);
ST(u32,4,(24u+r4),r1,6072312u);
L5ca7fc:steps+=15;
r3=LD(u32,4,(24u+r4),6072316u);
r1=LD(u32,4,(120u+r4),6072320u);
{u32 x=LD(u32,4,(44u+r4),6072324u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6072324u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6072337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072344u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6072347u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072356u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072362u,6072357u);r4=p;pc=t;goto out;}
L5ca82a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072369u,6072364u);r4=p;pc=t;goto out;}
L5ca831:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6072369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6072373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072381u);r4=p;}
ST(u32,4,(72u+r4),r0,6072382u);
r0=LD(u32,4,(144u+r4),6072386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072394u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072400u,6072395u);r4=p;pc=t;goto out;}
L5ca850:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072407u,6072402u);r4=p;pc=t;goto out;}
L5ca857:steps+=9;
r1=LD(u32,4,(156u+r4),6072407u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6072414u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6072418u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072428u);r4=p;}
ST(u32,4,(116u+r4),r0,6072429u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072438u,6072433u);r4=p;pc=t;goto out;}
L5ca876:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072445u,6072440u);r4=p;pc=t;goto out;}
L5ca87d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6072445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6072449u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072456u);r4=p;}
ST(u32,4,(16u+r4),r0,6072457u);
r0=LD(u32,4,(152u+r4),6072461u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072470u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072476u,6072471u);r4=p;pc=t;goto out;}
L5ca89c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072483u,6072478u);r4=p;pc=t;goto out;}
L5ca8a3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6072483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6072487u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072492u);r4=p;}
ST(u32,4,(40u+r4),r0,6072493u);
r0=LD(u32,4,(112u+r4),6072497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072502u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072508u,6072503u);r4=p;pc=t;goto out;}
L5ca8bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072515u,6072510u);r4=p;pc=t;goto out;}
L5ca8c3:steps+=9;
r1=LD(u32,4,(52u+r4),6072515u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6072519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6072523u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6072527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6072528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072529u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072530u);r4=p;}
ST(u32,4,(52u+r4),r0,6072531u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6072540u,6072535u);r4=p;pc=t;goto out;}
L5ca8dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6072547u,6072542u);r4=p;pc=t;goto out;}
L5ca8e3:steps+=14;
r1=LD(u32,4,(88u+r4),6072547u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6072553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(28u+r4),6072565u);
ST(u32,4,(40u+r4),r6,6072569u);
ST(u32,4,(96u+r4),r2,6072573u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5caac0;
L5ca913:steps+=9;
r2=LD(u32,4,(36u+r4),6072595u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6072604u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6072620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ca941;
L5ca935:steps+=3;
r2=LD(u32,4,(236u+r4),6072629u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6072636u);
goto L5ca943;
L5ca941:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ca943:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5caa71;
L5ca951:steps+=32;
r7=LD(u32,4,(24u+r5),6072657u);
r6=LD(u32,4,(0u+r7),6072660u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6072662u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6072673u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6072676u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6072681u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6072684u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6072726u);
r7=LD(u32,4,(8u+r7),6072729u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6072732u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5caa48;
L5ca9c9:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(96u+r4),6072797u);
r7=LD(u16,2,(0u+r1),6072801u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(96u+r4),6072877u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6072899u);
goto L5caa6d;
L5caa48:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6072934u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6072938u);
L5caa6d:steps+=1;
r6=LD(u32,4,(40u+r4),6072941u);
L5caa71:steps+=15;
r2=LD(u32,4,(172u+r4),6072945u);
{u32 x=LD(u32,4,(64u+r4),6072952u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6072952u);}
r1=LD(u32,4,(164u+r4),6072956u);
r2=LD(u32,4,(180u+r4),6072963u);
{u32 x=LD(u32,4,(100u+r4),6072970u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6072970u);}
{u32 x=LD(u32,4,(12u+r4),6072974u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6072974u);}
r1=LD(u32,4,(176u+r4),6072978u);
r2=LD(u32,4,(168u+r4),6072985u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6072992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(96u+r4),6072999u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6072999u);}
{u32 x=LD(u32,4,(32u+r4),6073004u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6073004u);}
{u32 x=LD(u32,4,(36u+r4),6073008u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6073008u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6073014u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072595u;goto out_flags;}goto L5ca913;}
L5caac0:steps+=21;
r0=LD(u32,4,(224u+r4),6073024u);
{u32 x=LD(u32,4,(56u+r4),6073031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6073031u);}
{u32 x=LD(u32,4,(28u+r4),6073035u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6073035u);}
r0=LD(u32,4,(20u+r4),6073039u);
r1=LD(u32,4,(216u+r4),6073043u);
{u32 x=LD(u32,4,(24u+r4),6073050u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6073050u);}
{u32 x=LD(u32,4,(88u+r4),6073054u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6073054u);}
r2=LD(u32,4,(200u+r4),6073058u);
r0=LD(u32,4,(204u+r4),6073065u);
r1=LD(u32,4,(208u+r4),6073072u);
{u32 x=LD(u32,4,(84u+r4),6073079u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6073079u);}
{u32 x=LD(u32,4,(92u+r4),6073083u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6073083u);}
{u32 x=LD(u32,4,(68u+r4),6073087u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6073087u);}
r2=LD(u32,4,(196u+r4),6073091u);
r0=LD(u32,4,(228u+r4),6073098u);
r1=LD(u32,4,(212u+r4),6073105u);
{u32 x=LD(u32,4,(80u+r4),6073112u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6073112u);}
{u32 x=LD(u32,4,(72u+r4),6073116u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6073116u);}
{u32 x=LD(u32,4,(76u+r4),6073120u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6073120u);}
{u32 x=LD(u32,4,(44u+r4),6073124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072316u;goto out_flags;}goto L5ca7fc;}
L5cab2f:steps+=6;
{u32 x=LD(u32,4,r4,6073135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6073136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6073137u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6073140u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6073141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6073152u:goto L5cab40;
case 6073232u:goto L5cab90;
case 6073240u:goto L5cab98;
case 6073248u:goto L5caba0;
case 6073265u:goto L5cabb1;
case 6073273u:goto L5cabb9;
case 6073283u:goto L5cabc3;
case 6073487u:goto L5cac8f;
case 6073529u:goto L5cacb9;
case 6073557u:goto L5cacd5;
case 6073564u:goto L5cacdc;
case 6073597u:goto L5cacfd;
case 6073604u:goto L5cad04;
case 6073637u:goto L5cad25;
case 6073644u:goto L5cad2c;
case 6073677u:goto L5cad4d;
case 6073684u:goto L5cad54;
case 6073718u:goto L5cad76;
case 6073725u:goto L5cad7d;
case 6073758u:goto L5cad9e;
case 6073765u:goto L5cada5;
case 6073798u:goto L5cadc6;
case 6073805u:goto L5cadcd;
case 6073858u:goto L5cae02;
case 6073865u:goto L5cae09;
case 6073894u:goto L5cae26;
case 6073929u:goto L5cae49;
case 6073936u:goto L5cae50;
case 6073984u:goto L5cae80;
case 6073991u:goto L5cae87;
case 6074034u:goto L5caeb2;
case 6074041u:goto L5caeb9;
case 6074084u:goto L5caee4;
case 6074091u:goto L5caeeb;
case 6074134u:goto L5caf16;
case 6074141u:goto L5caf1d;
case 6074184u:goto L5caf48;
case 6074191u:goto L5caf4f;
case 6074234u:goto L5caf7a;
case 6074241u:goto L5caf81;
case 6074278u:goto L5cafa6;
case 6074316u:goto L5cafcc;
case 6074323u:goto L5cafd3;
case 6074369u:goto L5cb001;
case 6074376u:goto L5cb008;
case 6074413u:goto L5cb02d;
case 6074420u:goto L5cb034;
case 6074466u:goto L5cb062;
case 6074473u:goto L5cb069;
case 6074510u:goto L5cb08e;
case 6074517u:goto L5cb095;
case 6074563u:goto L5cb0c3;
case 6074570u:goto L5cb0ca;
case 6074607u:goto L5cb0ef;
case 6074614u:goto L5cb0f6;
case 6074660u:goto L5cb124;
case 6074667u:goto L5cb12b;
case 6074704u:goto L5cb150;
case 6074711u:goto L5cb157;
case 6074757u:goto L5cb185;
case 6074764u:goto L5cb18c;
case 6074801u:goto L5cb1b1;
case 6074808u:goto L5cb1b8;
case 6074854u:goto L5cb1e6;
case 6074861u:goto L5cb1ed;
case 6074914u:goto L5cb222;
case 6074952u:goto L5cb248;
case 6074965u:goto L5cb255;
case 6074972u:goto L5cb25c;
case 6074994u:goto L5cb272;
case 6075001u:goto L5cb279;
case 6075028u:goto L5cb294;
case 6075039u:goto L5cb29f;
case 6075184u:goto L5cb330;
case 6075232u:goto L5cb360;
case 6075239u:goto L5cb367;
case 6075270u:goto L5cb386;
case 6075277u:goto L5cb38d;
case 6075308u:goto L5cb3ac;
case 6075315u:goto L5cb3b3;
case 6075346u:goto L5cb3d2;
case 6075353u:goto L5cb3d9;
case 6075378u:goto L5cb3f2;
case 6075385u:goto L5cb3f9;
case 6075413u:goto L5cb415;
case 6075420u:goto L5cb41c;
case 6075473u:goto L5cb451;
case 6075504u:goto L5cb470;
case 6075525u:goto L5cb485;
case 6075534u:goto L5cb48e;
case 6075562u:goto L5cb4aa;
case 6075575u:goto L5cb4b7;
case 6075583u:goto L5cb4bf;
case 6075590u:goto L5cb4c6;
case 6075604u:goto L5cb4d4;
case 6075612u:goto L5cb4dc;
case 6075629u:goto L5cb4ed;
case 6075649u:goto L5cb501;
case 6075660u:goto L5cb50c;
case 6075672u:goto L5cb518;
case 6075689u:goto L5cb529;
case 6075691u:goto L5cb52b;
case 6075937u:goto L5cb621;
case 6076078u:goto L5cb6ae;
case 6076246u:goto L5cb756;
case 6076345u:goto L5cb7b9;
case 6076381u:goto L5cb7dd;
case 6076481u:goto L5cb841;
case 6076488u:goto L5cb848;
case 6076612u:goto L5cb8c4;
case 6076617u:goto L5cb8c9;
case 6076623u:goto L5cb8cf;
case 6076634u:goto L5cb8da;
case 6076784u:goto L5cb970;
case 6076835u:goto L5cb9a3;
case 6076842u:goto L5cb9aa;
case 6076873u:goto L5cb9c9;
case 6076880u:goto L5cb9d0;
case 6076911u:goto L5cb9ef;
case 6076918u:goto L5cb9f6;
case 6076949u:goto L5cba15;
case 6076956u:goto L5cba1c;
case 6076981u:goto L5cba35;
case 6076988u:goto L5cba3c;
case 6077013u:goto L5cba55;
case 6077020u:goto L5cba5c;
case 6077076u:goto L5cba94;
case 6077106u:goto L5cbab2;
case 6077127u:goto L5cbac7;
case 6077136u:goto L5cbad0;
case 6077159u:goto L5cbae7;
case 6077172u:goto L5cbaf4;
case 6077180u:goto L5cbafc;
case 6077187u:goto L5cbb03;
case 6077204u:goto L5cbb14;
case 6077215u:goto L5cbb1f;
case 6077232u:goto L5cbb30;
case 6077249u:goto L5cbb41;
case 6077257u:goto L5cbb49;
case 6077269u:goto L5cbb55;
case 6077290u:goto L5cbb6a;
case 6077298u:goto L5cbb72;
case 6077528u:goto L5cbc58;
case 6077647u:goto L5cbccf;
case 6077815u:goto L5cbd77;
case 6077914u:goto L5cbdda;
case 6077950u:goto L5cbdfe;
case 6078056u:goto L5cbe68;
case 6078063u:goto L5cbe6f;
case 6078187u:goto L5cbeeb;
case 6078208u:goto L5cbf00;
case 6078251u:goto L5cbf2b;
case 6078277u:goto L5cbf45;
case 6078284u:goto L5cbf4c;
case 6078319u:goto L5cbf6f;
case 6078338u:goto L5cbf82;
case 6078349u:goto L5cbf8d;
case 6078503u:goto L5cc027;
case 6078551u:goto L5cc057;
case 6078558u:goto L5cc05e;
case 6078592u:goto L5cc080;
case 6078599u:goto L5cc087;
case 6078630u:goto L5cc0a6;
case 6078637u:goto L5cc0ad;
case 6078668u:goto L5cc0cc;
case 6078675u:goto L5cc0d3;
case 6078700u:goto L5cc0ec;
case 6078707u:goto L5cc0f3;
case 6078735u:goto L5cc10f;
case 6078742u:goto L5cc116;
case 6078795u:goto L5cc14b;
case 6078832u:goto L5cc170;
case 6078853u:goto L5cc185;
case 6078862u:goto L5cc18e;
case 6078887u:goto L5cc1a7;
case 6078900u:goto L5cc1b4;
case 6078908u:goto L5cc1bc;
case 6078915u:goto L5cc1c3;
case 6078929u:goto L5cc1d1;
case 6078937u:goto L5cc1d9;
case 6078947u:goto L5cc1e3;
case 6078960u:goto L5cc1f0;
case 6078968u:goto L5cc1f8;
case 6078982u:goto L5cc206;
case 6078992u:goto L5cc210;
case 6078994u:goto L5cc212;
case 6079239u:goto L5cc307;
case 6079377u:goto L5cc391;
case 6079548u:goto L5cc43c;
case 6079647u:goto L5cc49f;
case 6079683u:goto L5cc4c3;
case 6079786u:goto L5cc52a;
case 6079793u:goto L5cc531;
case 6079915u:goto L5cc5ab;
case 6079922u:goto L5cc5b2;
case 6079928u:goto L5cc5b8;
case 6079939u:goto L5cc5c3;
case 6080096u:goto L5cc660;
case 6080144u:goto L5cc690;
case 6080151u:goto L5cc697;
case 6080185u:goto L5cc6b9;
case 6080192u:goto L5cc6c0;
case 6080223u:goto L5cc6df;
case 6080230u:goto L5cc6e6;
case 6080261u:goto L5cc705;
case 6080268u:goto L5cc70c;
case 6080293u:goto L5cc725;
case 6080300u:goto L5cc72c;
case 6080328u:goto L5cc748;
case 6080335u:goto L5cc74f;
case 6080388u:goto L5cc784;
case 6080418u:goto L5cc7a2;
case 6080439u:goto L5cc7b7;
case 6080448u:goto L5cc7c0;
case 6080473u:goto L5cc7d9;
case 6080486u:goto L5cc7e6;
case 6080494u:goto L5cc7ee;
case 6080501u:goto L5cc7f5;
case 6080515u:goto L5cc803;
case 6080523u:goto L5cc80b;
case 6080533u:goto L5cc815;
case 6080549u:goto L5cc825;
case 6080560u:goto L5cc830;
case 6080574u:goto L5cc83e;
case 6080584u:goto L5cc848;
case 6080586u:goto L5cc84a;
case 6080840u:goto L5cc948;
case 6080981u:goto L5cc9d5;
case 6081152u:goto L5cca80;
case 6081251u:goto L5ccae3;
case 6081287u:goto L5ccb07;
case 6081390u:goto L5ccb6e;
case 6081397u:goto L5ccb75;
case 6081519u:goto L5ccbef;
default:goto out_flags;}
L5cab40:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6073152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6073164u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,6073169u);
r0=LD(u32,4,(20u+r5),6073176u);
r1=LD(u32,4,(16u+r0),6073179u);
r2=LD(u32,4,(20u+r0),6073182u);
r0=LD(u32,4,(0u+r0),6073185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073188u);r4=p;}
ST(u32,4,(68u+r4),r0,6073189u);
r0=LD(u32,4,(8u+r5),6073193u);
ST(u32,4,(116u+r4),r1,6073196u);
ST(u32,4,(108u+r4),r2,6073200u);
r2=LD(u32,4,(4u+r0),6073204u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6073207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6073213u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(80u+r4),r1,6073219u);
ST(u32,4,(224u+r4),r7,6073223u);
if(((sf^of)|zf))goto L5cab98;
L5cab90:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(80u+r4),r0,6073236u);
L5cab98:steps+=3;
r0=LD(u32,4,(4u+r1),6073240u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6073243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cabb1;
L5caba0:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(80u+r4),r1,6073252u);
r7=r0;
ST(u32,4,(224u+r4),r0,6073258u);
L5cabb1:steps+=3;
r2=LD(u32,4,(4u+r6),6073265u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6073268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cabc3;
L5cabb9:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(80u+r4),r1,6073279u);
L5cabc3:steps+=61;
r0=LD(u32,4,(24u+r5),6073283u);
r2=LD(u32,4,(8u+r6),6073286u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6073289u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,6073295u);
r2=LD(u32,4,(4u+r0),6073298u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6073301u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6073308u);
r2=LD(u32,4,(8u+r0),6073311u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),6073314u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,6073321u);
r2=LD(u32,4,(12u+r0),6073324u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6073327u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6073334u);
r2=LD(u32,4,(8u+r1),6073337u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6073340u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,6073346u);
r2=LD(u32,4,(12u+r1),6073349u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6073352u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,6073359u);
r2=LD(u32,4,(16u+r1),6073362u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),6073365u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,6073372u);
r2=LD(u32,4,(12u+r0),6073375u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),6073378u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,6073385u);
r1=LD(u32,4,(8u+r7),6073388u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6073391u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6073394u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6073400u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6073403u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6073407u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6073413u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6073416u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6073423u);
r0=LD(u32,4,(12u+r0),6073426u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),6073429u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,6073436u);
ST(u32,4,(20u+r7),r0,6073440u);
r0=LD(u32,4,(4u+r6),6073443u);
r1=(65535u+r0);
ST(u32,4,(24u+r4),r0,6073452u);
r0=LD(u32,4,(4u+r7),6073456u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6073473u);
ST(u32,4,(76u+r4),r2,6073477u);
if(zf)goto L5ccbef;
L5cac8f:steps+=12;
r2=LD(u32,4,(80u+r4),6073487u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6073491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6073495u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073500u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6073507u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6073515u);r4=p;}
ST(u32,4,(152u+r4),r1,6073517u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6073529u,6073524u);r4=p;pc=t;goto out;}
L5cacb9:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),6073531u);
r1=r2;
r2=LD(u32,4,(0u+r6),6073535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073537u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,6073540u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073545u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073547u);r4=p;}
ST(u32,4,(60u+r4),r1,6073548u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073557u,6073552u);r4=p;pc=t;goto out;}
L5cacd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073564u,6073559u);r4=p;pc=t;goto out;}
L5cacdc:steps+=12;
r1=LD(u32,4,(8u+r6),6073564u);
ST(u32,4,(256u+r4),r0,6073567u);
r0=LD(u32,4,(8u+r7),6073574u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6073579u);
r1=LD(u32,4,(44u+r4),6073583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073587u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073589u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073591u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073597u,6073592u);r4=p;pc=t;goto out;}
L5cacfd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073604u,6073599u);r4=p;pc=t;goto out;}
L5cad04:steps+=12;
r1=LD(u32,4,(12u+r6),6073604u);
ST(u32,4,(272u+r4),r0,6073607u);
r0=LD(u32,4,(12u+r7),6073614u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6073619u);
r1=LD(u32,4,(44u+r4),6073623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073627u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073631u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073637u,6073632u);r4=p;pc=t;goto out;}
L5cad25:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073644u,6073639u);r4=p;pc=t;goto out;}
L5cad2c:steps+=12;
r1=LD(u32,4,(16u+r6),6073644u);
ST(u32,4,(264u+r4),r0,6073647u);
r0=LD(u32,4,(16u+r7),6073654u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6073659u);
r1=LD(u32,4,(44u+r4),6073663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073667u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073671u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073677u,6073672u);r4=p;pc=t;goto out;}
L5cad4d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073684u,6073679u);r4=p;pc=t;goto out;}
L5cad54:steps+=12;
r1=LD(u32,4,(20u+r6),6073684u);
ST(u32,4,(252u+r4),r0,6073687u);
r0=LD(u32,4,(28u+r4),6073694u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6073700u);
r1=LD(u32,4,(44u+r4),6073704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073708u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073712u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073718u,6073713u);r4=p;pc=t;goto out;}
L5cad76:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073725u,6073720u);r4=p;pc=t;goto out;}
L5cad7d:steps+=12;
r1=LD(u32,4,(24u+r6),6073725u);
ST(u32,4,(260u+r4),r0,6073728u);
r0=LD(u32,4,(24u+r7),6073735u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,6073740u);
r1=LD(u32,4,(44u+r4),6073744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073748u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073750u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073752u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073758u,6073753u);r4=p;pc=t;goto out;}
L5cad9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073765u,6073760u);r4=p;pc=t;goto out;}
L5cada5:steps+=12;
r6=LD(u32,4,(28u+r6),6073765u);
r1=LD(u32,4,(44u+r4),6073768u);
ST(u32,4,(268u+r4),r0,6073772u);
r0=LD(u32,4,(28u+r7),6073779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073782u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073788u);r4=p;}
ST(u32,4,(100u+r4),r6,6073789u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073798u,6073793u);r4=p;pc=t;goto out;}
L5cadc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073805u,6073800u);r4=p;pc=t;goto out;}
L5cadcd:steps+=17;
r2=LD(u32,4,(80u+r4),6073805u);
ST(u32,4,(276u+r4),r0,6073809u);
r0=LD(u32,4,(4u+r2),6073816u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6073819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),6073826u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073835u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6073837u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073841u);r4=p;}
ST(u32,4,(164u+r4),r1,6073842u);
ST(u32,4,(60u+r4),r2,6073849u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073858u,6073853u);r4=p;pc=t;goto out;}
L5cae02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073865u,6073860u);r4=p;pc=t;goto out;}
L5cae09:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6073865u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6073869u);
r1=LD(u32,4,(0u+r1),6073873u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6073877u);
ST(u32,4,(36u+r4),r1,6073884u);
if(zf)goto L5ccbef;
L5cae26:steps+=13;
r0=LD(u32,4,(32u+r4),6073894u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6073901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073906u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,6073909u);
r2=LD(u32,4,(48u+r4),6073913u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073917u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073919u);r4=p;}
ST(u32,4,(112u+r4),r3,6073920u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073929u,6073924u);r4=p;pc=t;goto out;}
L5cae49:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073936u,6073931u);r4=p;pc=t;goto out;}
L5cae50:steps+=13;
r1=LD(u32,4,(100u+r4),6073936u);
r6=r0;
r0=LD(u32,4,(272u+r4),6073942u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6073949u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073957u);r4=p;}
ST(u32,4,(232u+r4),r6,6073958u);
ST(u32,4,(192u+r4),r0,6073965u);
ST(u32,4,(196u+r4),r2,6073972u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6073984u,6073979u);r4=p;pc=t;goto out;}
L5cae80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6073991u,6073986u);r4=p;pc=t;goto out;}
L5cae87:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6073991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6073995u);
ST(u32,4,(92u+r4),r0,6073999u);
r0=LD(u32,4,(264u+r4),6074003u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074014u);r4=p;}
ST(u32,4,(200u+r4),r0,6074015u);
ST(u32,4,(204u+r4),r2,6074022u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074034u,6074029u);r4=p;pc=t;goto out;}
L5caeb2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074041u,6074036u);r4=p;pc=t;goto out;}
L5caeb9:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6074041u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6074045u);
ST(u32,4,(108u+r4),r0,6074049u);
r0=LD(u32,4,(252u+r4),6074053u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074064u);r4=p;}
ST(u32,4,(208u+r4),r0,6074065u);
ST(u32,4,(212u+r4),r2,6074072u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074084u,6074079u);r4=p;pc=t;goto out;}
L5caee4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074091u,6074086u);r4=p;pc=t;goto out;}
L5caeeb:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6074091u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6074095u);
ST(u32,4,(88u+r4),r0,6074099u);
r0=LD(u32,4,(260u+r4),6074103u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074114u);r4=p;}
ST(u32,4,(184u+r4),r0,6074115u);
ST(u32,4,(188u+r4),r2,6074122u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074134u,6074129u);r4=p;pc=t;goto out;}
L5caf16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074141u,6074136u);r4=p;pc=t;goto out;}
L5caf1d:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6074141u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6074145u);
ST(u32,4,(116u+r4),r0,6074149u);
r0=LD(u32,4,(268u+r4),6074153u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074161u);r4=p;}
ST(u32,4,(236u+r4),r0,6074162u);
ST(u32,4,(240u+r4),r2,6074169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074178u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074184u,6074179u);r4=p;pc=t;goto out;}
L5caf48:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074191u,6074186u);r4=p;pc=t;goto out;}
L5caf4f:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6074191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6074195u);
ST(u32,4,(124u+r4),r0,6074199u);
r0=LD(u32,4,(276u+r4),6074203u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074214u);r4=p;}
ST(u32,4,(256u+r4),r0,6074215u);
ST(u32,4,(260u+r4),r2,6074222u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074234u,6074229u);r4=p;pc=t;goto out;}
L5caf7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074241u,6074236u);r4=p;pc=t;goto out;}
L5caf81:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6074241u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,6074245u);
r0=LD(u32,4,(36u+r4),6074252u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6074256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074265u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6074266u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6074271u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6074278u,6074273u);r4=p;pc=t;goto out;}
L5cafa6:steps+=10;
r1=LD(u32,4,(176u+r4),6074278u);
ST(u32,4,(44u+r4),r2,6074285u);
r2=LD(u32,4,(148u+r4),6074289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074296u);r4=p;}
ST(u32,4,(44u+r4),r0,6074297u);
r0=LD(u32,4,(184u+r4),6074301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074310u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074316u,6074311u);r4=p;pc=t;goto out;}
L5cafcc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074323u,6074318u);r4=p;pc=t;goto out;}
L5cafd3:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074325u);
r1=r0;
r0=LD(u32,4,(8u+r2),6074331u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6074341u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6074350u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074363u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074369u,6074364u);r4=p;pc=t;goto out;}
L5cb001:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074376u,6074371u);r4=p;pc=t;goto out;}
L5cb008:steps+=9;
r1=LD(u32,4,(148u+r4),6074376u);
r2=LD(u32,4,(188u+r4),6074383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074391u);r4=p;}
ST(u32,4,(216u+r4),r0,6074392u);
r0=LD(u32,4,(192u+r4),6074399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074407u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074413u,6074408u);r4=p;pc=t;goto out;}
L5cb02d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074420u,6074415u);r4=p;pc=t;goto out;}
L5cb034:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074422u);
r1=r0;
r0=LD(u32,4,(12u+r2),6074428u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6074438u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6074447u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074460u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074466u,6074461u);r4=p;pc=t;goto out;}
L5cb062:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074473u,6074468u);r4=p;pc=t;goto out;}
L5cb069:steps+=9;
r1=LD(u32,4,(148u+r4),6074473u);
r2=LD(u32,4,(196u+r4),6074480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074488u);r4=p;}
ST(u32,4,(212u+r4),r0,6074489u);
r0=LD(u32,4,(200u+r4),6074496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074504u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074510u,6074505u);r4=p;pc=t;goto out;}
L5cb08e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074517u,6074512u);r4=p;pc=t;goto out;}
L5cb095:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074519u);
r1=r0;
r0=LD(u32,4,(16u+r2),6074525u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6074535u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6074544u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074555u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074557u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074563u,6074558u);r4=p;pc=t;goto out;}
L5cb0c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074570u,6074565u);r4=p;pc=t;goto out;}
L5cb0ca:steps+=9;
r1=LD(u32,4,(148u+r4),6074570u);
r2=LD(u32,4,(172u+r4),6074577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074585u);r4=p;}
ST(u32,4,(220u+r4),r0,6074586u);
r0=LD(u32,4,(176u+r4),6074593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074601u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074607u,6074602u);r4=p;pc=t;goto out;}
L5cb0ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074614u,6074609u);r4=p;pc=t;goto out;}
L5cb0f6:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074616u);
r1=r0;
r0=LD(u32,4,(20u+r2),6074622u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6074632u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074643u);
r0=LD(u32,4,(40u+r4),6074647u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074652u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074654u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074660u,6074655u);r4=p;pc=t;goto out;}
L5cb124:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074667u,6074662u);r4=p;pc=t;goto out;}
L5cb12b:steps+=9;
r1=LD(u32,4,(148u+r4),6074667u);
r2=LD(u32,4,(236u+r4),6074674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074682u);r4=p;}
ST(u32,4,(236u+r4),r0,6074683u);
r0=LD(u32,4,(240u+r4),6074690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074698u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074704u,6074699u);r4=p;pc=t;goto out;}
L5cb150:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074711u,6074706u);r4=p;pc=t;goto out;}
L5cb157:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074713u);
r1=r0;
r0=LD(u32,4,(24u+r2),6074719u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6074729u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6074738u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074749u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074750u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074751u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074757u,6074752u);r4=p;pc=t;goto out;}
L5cb185:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074764u,6074759u);r4=p;pc=t;goto out;}
L5cb18c:steps+=9;
r1=LD(u32,4,(148u+r4),6074764u);
r2=LD(u32,4,(244u+r4),6074771u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074779u);r4=p;}
ST(u32,4,(208u+r4),r0,6074780u);
r0=LD(u32,4,(248u+r4),6074787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074795u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074801u,6074796u);r4=p;pc=t;goto out;}
L5cb1b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074808u,6074803u);r4=p;pc=t;goto out;}
L5cb1b8:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6074810u);
r1=r0;
r0=LD(u32,4,(28u+r2),6074816u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6074826u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6074835u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6074841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074845u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074848u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074854u,6074849u);r4=p;pc=t;goto out;}
L5cb1e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074861u,6074856u);r4=p;pc=t;goto out;}
L5cb1ed:steps+=11;
r1=LD(u32,4,(32u+r4),6074861u);
ST(u32,4,(220u+r4),r0,6074865u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6074874u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6074882u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(136u+r4),6074888u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r2,6074897u);
ST(u32,4,(68u+r4),r0,6074904u);
if(zf)goto L5cbeeb;
L5cb222:steps+=12;
r0=LD(u32,4,(36u+r4),6074914u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6074918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6074922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074929u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074931u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6074934u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6074941u);r4=p;}
ST(u32,4,(44u+r4),r0,6074943u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6074952u,6074947u);r4=p;pc=t;goto out;}
L5cb248:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074953u);r4=p;}
r0=LD(u32,4,(36u+r4),6074954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074959u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074965u,6074960u);r4=p;pc=t;goto out;}
L5cb255:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6074972u,6074967u);r4=p;pc=t;goto out;}
L5cb25c:steps+=9;
r1=LD(u32,4,(100u+r4),6074972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074976u);r4=p;}
r1=LD(u32,4,(100u+r4),6074977u);
ST(u32,4,(32u+r4),r0,6074981u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074988u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6074994u,6074989u);r4=p;pc=t;goto out;}
L5cb272:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075001u,6074996u);r4=p;pc=t;goto out;}
L5cb279:steps+=7;
r2=LD(u32,4,(80u+r4),6075001u);
r1=r0;
r0=LD(u32,4,(0u+r2),6075007u);
r2=LD(u32,4,(140u+r4),6075009u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6075016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cb8c9;
L5cb294:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6075028u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbeeb;
L5cb29f:steps+=29;
r0=LD(u32,4,(208u+r4),6075039u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6075047u);
r0=LD(u32,4,(204u+r4),6075054u);
ST(u32,4,(196u+r4),r2,6075061u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6075069u);
r0=LD(u32,4,(212u+r4),6075076u);
ST(u32,4,(188u+r4),r2,6075083u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6075091u);
r0=LD(u32,4,(228u+r4),6075098u);
ST(u32,4,(180u+r4),r2,6075105u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6075113u);
r0=LD(u32,4,(200u+r4),6075120u);
ST(u32,4,(148u+r4),r2,6075127u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6075135u);
r0=LD(u32,4,(220u+r4),6075139u);
ST(u32,4,(100u+r4),r2,6075146u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6075151u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,6075167u);
ST(u32,4,(56u+r4),r1,6075171u);
ST(u32,4,(52u+r4),r0,6075175u);
goto L5cb330;
L5cb330:steps+=15;
r0=LD(u32,4,(52u+r4),6075184u);
r1=LD(u32,4,(196u+r4),6075188u);
{u32 x=LD(u32,4,(68u+r4),6075195u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6075195u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6075205u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6075214u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075221u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075226u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075232u,6075227u);r4=p;pc=t;goto out;}
L5cb360:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075239u,6075234u);r4=p;pc=t;goto out;}
L5cb367:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6075239u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6075243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075250u);r4=p;}
ST(u32,4,(88u+r4),r0,6075251u);
r0=LD(u32,4,(192u+r4),6075255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075263u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075264u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075270u,6075265u);r4=p;pc=t;goto out;}
L5cb386:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075277u,6075272u);r4=p;pc=t;goto out;}
L5cb38d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6075277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6075281u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075289u);r4=p;}
ST(u32,4,(72u+r4),r0,6075290u);
r0=LD(u32,4,(184u+r4),6075294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075302u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075308u,6075303u);r4=p;pc=t;goto out;}
L5cb3ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075315u,6075310u);r4=p;pc=t;goto out;}
L5cb3b3:steps+=9;
r1=LD(u32,4,(148u+r4),6075315u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6075322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6075326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075336u);r4=p;}
ST(u32,4,(64u+r4),r0,6075337u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075346u,6075341u);r4=p;pc=t;goto out;}
L5cb3d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075353u,6075348u);r4=p;pc=t;goto out;}
L5cb3d9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6075353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6075357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075361u);r4=p;}
ST(u32,4,(64u+r4),r0,6075362u);
r0=LD(u32,4,(104u+r4),6075366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075372u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075378u,6075373u);r4=p;pc=t;goto out;}
L5cb3f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075385u,6075380u);r4=p;pc=t;goto out;}
L5cb3f9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6075385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6075389u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6075393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6075394u);r4=p;}
ST(u32,4,(240u+r4),r0,6075395u);
r0=LD(u32,4,(48u+r4),6075402u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075407u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6075413u,6075408u);r4=p;pc=t;goto out;}
L5cb415:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6075420u,6075415u);r4=p;pc=t;goto out;}
L5cb41c:steps+=13;
r1=LD(u32,4,(16u+r4),6075420u);
r7=LD(u32,4,(128u+r4),6075424u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6075431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(56u+r4),6075446u);
ST(u32,4,(32u+r4),r2,6075450u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cb848;
L5cb451:steps+=6;
r6=LD(u32,4,(232u+r4),6075473u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,6075492u);
ST(u32,4,(232u+r4),r6,6075496u);

L5cb470:steps+=5;
r2=LD(u32,4,(112u+r4),6075504u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,6075513u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6075525u,6075520u);r4=p;pc=t;goto out;}
L5cb485:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6075534u,6075529u);r4=p;pc=t;goto out;}
L5cb48e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),6075539u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,6075544u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb4b7;
L5cb4aa:steps+=4;
r0=LD(u32,4,(72u+r4),6075562u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6075566u);
ST(u32,4,(20u+r4),r0,6075569u);
goto L5cb4bf;
L5cb4b7:steps+=1;
ST(u32,4,(20u+r4),0u,6075575u);
L5cb4bf:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb4d4;
L5cb4c6:steps+=4;
r0=LD(u32,4,(72u+r4),6075590u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6075594u);
ST(u32,4,(36u+r4),r0,6075598u);
goto L5cb4dc;
L5cb4d4:steps+=1;
ST(u32,4,(36u+r4),0u,6075604u);
L5cb4dc:steps+=5;
r0=LD(u32,4,(120u+r4),6075612u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,6075620u);
if(!cf)goto L5cb501;
L5cb4ed:steps+=5;
r2=LD(u32,4,(72u+r4),6075629u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6075633u);
r2=LD(u32,4,(112u+r4),6075636u);
ST(u32,4,(160u+r4),r0,6075640u);
goto L5cb50c;
L5cb501:steps+=1;
ST(u32,4,(160u+r4),0u,6075649u);
L5cb50c:steps+=4;
r0=LD(u32,4,(120u+r4),6075660u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb529;
L5cb518:steps+=4;
r2=LD(u32,4,(72u+r4),6075672u);
r0=LD(u32,4,(240u+r4),6075676u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6075683u);
goto L5cb52b;
L5cb529:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cb52b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),6075691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6075709u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6075722u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6075745u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6075753u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),6075770u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(160u+r4),6075785u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6075815u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(160u+r4),6075832u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6075850u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6075865u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6075881u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(160u+r4),6075890u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(24u+r4),6075904u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6075911u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6075916u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,6075924u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6075933u);
L5cb621:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(160u+r4),6075945u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6075958u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),6075972u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6075979u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6075996u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),6076025u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6076040u);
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
if((cf|zf))goto L5cb7dd;
L5cb6ae:steps+=47;
r7=LD(u32,4,(24u+r5),6076078u);
r2=LD(u32,4,(0u+r7),6076081u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6076083u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6076096u);
r7=LD(u32,4,(12u+r7),6076099u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6076102u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6076107u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6076149u);
r7=LD(u32,4,(8u+r7),6076152u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6076155u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5cb7b9;
L5cb756:steps+=28;
r3=LD(u32,4,(32u+r4),6076246u);
r1=LD(u16,2,(0u+r3),6076250u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6076340u);
goto L5cb7dd;
L5cb7b9:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6076374u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6076378u);
L5cb7dd:steps+=18;
r1=LD(u32,4,(208u+r4),6076381u);
{u32 x=LD(u32,4,(84u+r4),6076388u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6076388u);}
r1=LD(u32,4,(228u+r4),6076392u);
{u32 x=LD(u32,4,(60u+r4),6076399u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6076399u);}
r6=LD(u32,4,(232u+r4),6076403u);
r1=LD(u32,4,(16u+r4),6076410u);
r2=LD(u32,4,(204u+r4),6076414u);
r0=LD(u32,4,(212u+r4),6076421u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6076428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6076435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),6076442u);
{u32 x=LD(u32,4,(32u+r4),6076449u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6076449u);}
{u32 x=LD(u32,4,(64u+r4),6076454u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6076454u);}
{u32 x=LD(u32,4,(48u+r4),6076458u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6076458u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6076464u);
ST(u32,4,(16u+r4),r1,6076471u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6075504u;goto out_flags;}goto L5cb470;}
L5cb841:steps+=1;
r6=LD(u32,4,(216u+r4),6076481u);
L5cb848:steps+=23;
r0=LD(u32,4,(256u+r4),6076488u);
{u32 x=LD(u32,4,(52u+r4),6076495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6076495u);}
r2=LD(u32,4,(28u+r4),6076499u);
{u32 x=LD(u32,4,(56u+r4),6076503u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6076503u);}
r1=LD(u32,4,(264u+r4),6076507u);
r2=LD(u32,4,(252u+r4),6076514u);
{u32 x=LD(u32,4,(108u+r4),6076521u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6076521u);}
{u32 x=LD(u32,4,(88u+r4),6076525u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6076525u);}
r1=LD(u32,4,(268u+r4),6076529u);
r2=LD(u32,4,(276u+r4),6076536u);
{u32 x=LD(u32,4,(124u+r4),6076543u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6076543u);}
{u32 x=LD(u32,4,(132u+r4),6076547u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6076547u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(156u+r4),6076556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6076565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6076565u);}
r0=LD(u32,4,(272u+r4),6076572u);
{u32 x=LD(u32,4,(92u+r4),6076579u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6076579u);}
r0=LD(u32,4,(260u+r4),6076583u);
{u32 x=LD(u32,4,(116u+r4),6076590u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6076590u);}
{u32 x=LD(u32,4,(68u+r4),6076594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6076599u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6075184u;goto out_flags;}goto L5cb330;}
L5cb8c4:steps+=1;
goto L5cbeeb;
L5cb8c9:steps+=1;
if(((sf^of)|zf))goto L5cbeeb;
L5cb8cf:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6076623u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbeeb;
L5cb8da:steps+=29;
r0=LD(u32,4,(208u+r4),6076634u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6076642u);
r0=LD(u32,4,(204u+r4),6076649u);
ST(u32,4,(196u+r4),r2,6076656u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6076664u);
r0=LD(u32,4,(212u+r4),6076671u);
ST(u32,4,(188u+r4),r2,6076678u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6076686u);
r0=LD(u32,4,(228u+r4),6076693u);
ST(u32,4,(180u+r4),r2,6076700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6076708u);
r0=LD(u32,4,(200u+r4),6076715u);
ST(u32,4,(148u+r4),r2,6076722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6076730u);
r0=LD(u32,4,(220u+r4),6076734u);
ST(u32,4,(100u+r4),r2,6076741u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6076746u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6076762u);
ST(u32,4,(64u+r4),r0,6076766u);
ST(u32,4,(84u+r4),r1,6076770u);
goto L5cb970;
L5cb970:steps+=15;
r0=LD(u32,4,(84u+r4),6076784u);
r1=LD(u32,4,(196u+r4),6076788u);
{u32 x=LD(u32,4,(68u+r4),6076795u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6076795u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6076805u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6076817u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076824u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076829u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6076835u,6076830u);r4=p;pc=t;goto out;}
L5cb9a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6076842u,6076837u);r4=p;pc=t;goto out;}
L5cb9aa:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6076842u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6076846u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076853u);r4=p;}
ST(u32,4,(60u+r4),r0,6076854u);
r0=LD(u32,4,(192u+r4),6076858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076866u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076867u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6076873u,6076868u);r4=p;pc=t;goto out;}
L5cb9c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6076880u,6076875u);r4=p;pc=t;goto out;}
L5cb9d0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6076880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6076884u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076892u);r4=p;}
ST(u32,4,(60u+r4),r0,6076893u);
r0=LD(u32,4,(184u+r4),6076897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076905u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6076911u,6076906u);r4=p;pc=t;goto out;}
L5cb9ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6076918u,6076913u);r4=p;pc=t;goto out;}
L5cb9f6:steps+=9;
r1=LD(u32,4,(148u+r4),6076918u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6076925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6076929u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076939u);r4=p;}
ST(u32,4,(76u+r4),r0,6076940u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6076949u,6076944u);r4=p;pc=t;goto out;}
L5cba15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6076956u,6076951u);r4=p;pc=t;goto out;}
L5cba1c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6076956u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6076960u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076964u);r4=p;}
ST(u32,4,(52u+r4),r0,6076965u);
r0=LD(u32,4,(104u+r4),6076969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076975u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6076981u,6076976u);r4=p;pc=t;goto out;}
L5cba35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6076988u,6076983u);r4=p;pc=t;goto out;}
L5cba3c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6076988u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6076992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6076996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6076997u);r4=p;}
ST(u32,4,(24u+r4),r0,6076998u);
r0=LD(u32,4,(48u+r4),6077002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6077006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6077007u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6077013u,6077008u);r4=p;pc=t;goto out;}
L5cba55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6077020u,6077015u);r4=p;pc=t;goto out;}
L5cba5c:steps+=13;
r1=LD(u32,4,(168u+r4),6077020u);
r7=LD(u32,4,(128u+r4),6077027u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6077034u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,6077049u);
r2=LD(u32,4,(64u+r4),6077053u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbe6f;
L5cba94:steps+=5;
r7=LD(u32,4,(16u+r4),6077076u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(240u+r4),r1,6077092u);
ST(u32,4,(232u+r4),r7,6077099u);
L5cbab2:steps+=5;
r6=LD(u32,4,(112u+r4),6077106u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(164u+r4),r2,6077115u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6077127u,6077122u);r4=p;pc=t;goto out;}
L5cbac7:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6077136u,6077131u);r4=p;pc=t;goto out;}
L5cbad0:steps+=8;
ST(u32,4,(16u+r4),r0,6077136u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),6077143u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbaf4;
L5cbae7:steps+=4;
r3=LD(u32,4,(72u+r4),6077159u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6077163u);
ST(u32,4,(20u+r4),r3,6077166u);
goto L5cbafc;
L5cbaf4:steps+=1;
ST(u32,4,(20u+r4),0u,6077172u);
L5cbafc:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbb14;
L5cbb03:steps+=4;
r3=LD(u32,4,(72u+r4),6077187u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6077191u);
ST(u32,4,(160u+r4),r3,6077195u);
goto L5cbb1f;
L5cbb14:steps+=1;
ST(u32,4,(160u+r4),0u,6077204u);
L5cbb1f:steps+=5;
r3=LD(u32,4,(120u+r4),6077215u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,6077223u);
if(!cf)goto L5cbb41;
L5cbb30:steps+=5;
r6=LD(u32,4,(72u+r4),6077232u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6077236u);
ST(u32,4,(36u+r4),r6,6077239u);
r6=LD(u32,4,(112u+r4),6077243u);
goto L5cbb49;
L5cbb41:steps+=1;
ST(u32,4,(36u+r4),0u,6077249u);
L5cbb49:steps+=4;
r3=LD(u32,4,(120u+r4),6077257u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbb6a;
L5cbb55:steps+=5;
r0=LD(u32,4,(72u+r4),6077269u);
r6=LD(u32,4,(168u+r4),6077273u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6077280u);
ST(u32,4,(32u+r4),r0,6077284u);
goto L5cbb72;
L5cbb6a:steps+=1;
ST(u32,4,(32u+r4),0u,6077290u);
L5cbb72:steps+=64;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6077298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),6077302u);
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
r7=LD(u32,4,(160u+r4),6077360u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(36u+r4),6077384u);
r0=LD(u32,4,(32u+r4),6077388u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(36u+r4),6077412u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6077441u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6077462u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6077480u);
ST(u32,4,(16u+r4),r1,6077484u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(36u+r4),6077497u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(160u+r4),6077512u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5cbc58:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6077530u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(32u+r4),6077545u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6077550u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(36u+r4),6077568u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(160u+r4),6077578u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(20u+r4),6077591u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6077609u);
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
if((cf|zf))goto L5cbdfe;
L5cbccf:steps+=47;
r7=LD(u32,4,(24u+r5),6077647u);
r2=LD(u32,4,(0u+r7),6077650u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6077652u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6077665u);
r7=LD(u32,4,(12u+r7),6077668u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6077671u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6077676u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6077718u);
r7=LD(u32,4,(8u+r7),6077721u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6077724u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5cbdda;
L5cbd77:steps+=28;
r3=LD(u32,4,(24u+r4),6077815u);
r1=LD(u16,2,(0u+r3),6077819u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6077909u);
goto L5cbdfe;
L5cbdda:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),6077943u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6077947u);
L5cbdfe:steps+=18;
r1=LD(u32,4,(208u+r4),6077950u);
{u32 x=LD(u32,4,(56u+r4),6077957u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6077957u);}
r1=LD(u32,4,(228u+r4),6077961u);
{u32 x=LD(u32,4,(48u+r4),6077968u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6077968u);}
r2=LD(u32,4,(204u+r4),6077972u);
r7=LD(u32,4,(232u+r4),6077979u);
r1=LD(u32,4,(240u+r4),6077986u);
{u32 x=LD(u32,4,(52u+r4),6077993u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6077993u);}
r0=LD(u32,4,(212u+r4),6077997u);
{u32 x=r7,y=(LD(u32,4,(200u+r4),6078004u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6078011u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6078018u);
{u32 x=LD(u32,4,(24u+r4),6078025u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6078025u);}
{u32 x=LD(u32,4,(60u+r4),6078030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6078030u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r7,6078036u);
ST(u32,4,(240u+r4),r1,6078043u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6077106u;goto out_flags;}goto L5cbab2;}
L5cbe68:steps+=1;
r6=LD(u32,4,(216u+r4),6078056u);
L5cbe6f:steps+=23;
r0=LD(u32,4,(256u+r4),6078063u);
{u32 x=LD(u32,4,(64u+r4),6078070u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6078070u);}
r2=LD(u32,4,(28u+r4),6078074u);
{u32 x=LD(u32,4,(84u+r4),6078078u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6078078u);}
r1=LD(u32,4,(264u+r4),6078082u);
r2=LD(u32,4,(252u+r4),6078089u);
{u32 x=LD(u32,4,(108u+r4),6078096u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6078096u);}
{u32 x=LD(u32,4,(88u+r4),6078100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6078100u);}
r1=LD(u32,4,(268u+r4),6078104u);
r2=LD(u32,4,(276u+r4),6078111u);
{u32 x=LD(u32,4,(124u+r4),6078118u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6078118u);}
{u32 x=LD(u32,4,(132u+r4),6078122u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6078122u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(156u+r4),6078131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6078140u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6078140u);}
r0=LD(u32,4,(272u+r4),6078147u);
{u32 x=LD(u32,4,(92u+r4),6078154u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6078154u);}
r0=LD(u32,4,(260u+r4),6078158u);
{u32 x=LD(u32,4,(116u+r4),6078165u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6078165u);}
{u32 x=LD(u32,4,(68u+r4),6078169u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6078174u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6076784u;goto out_flags;}goto L5cb970;}
L5cbeeb:steps+=4;
r0=LD(u32,4,(76u+r4),6078187u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6078191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6078198u);
if(zf)goto L5ccbef;
L5cbf00:steps+=13;
r0=LD(u32,4,(80u+r4),6078208u);
r1=LD(u32,4,(4u+r0),6078212u);
r7=LD(u32,4,(0u+r0),6078215u);
r3=LD(u32,4,(224u+r4),6078217u);
r0=LD(u32,4,(4u+r3),6078224u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078231u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6078232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6078237u);r4=p;}
ST(u32,4,(184u+r4),r1,6078239u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6078251u,6078246u);r4=p;pc=t;goto out;}
L5cbf2b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(76u+r4),r0,6078255u);
r0=LD(u32,4,(0u+r3),6078259u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078265u);r4=p;}
r0=LD(u32,4,(84u+r4),6078266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078271u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078277u,6078272u);r4=p;pc=t;goto out;}
L5cbf45:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078284u,6078279u);r4=p;pc=t;goto out;}
L5cbf4c:steps+=8;
r1=r0;
r0=LD(u32,4,(136u+r4),6078286u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),6078296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,6078303u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6078310u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6078310u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078319u,6078314u);r4=p;pc=t;goto out;}
L5cbf6f:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),6078321u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cc5b2;
L5cbf82:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6078338u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccbef;
L5cbf8d:steps+=31;
r0=LD(u32,4,(208u+r4),6078349u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6078357u);
r0=LD(u32,4,(204u+r4),6078364u);
ST(u32,4,(196u+r4),r2,6078371u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6078379u);
r0=LD(u32,4,(212u+r4),6078386u);
ST(u32,4,(188u+r4),r2,6078393u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6078401u);
r0=LD(u32,4,(228u+r4),6078408u);
ST(u32,4,(180u+r4),r2,6078415u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6078423u);
r0=LD(u32,4,(200u+r4),6078430u);
ST(u32,4,(148u+r4),r2,6078437u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6078445u);
r0=LD(u32,4,(220u+r4),6078449u);
ST(u32,4,(100u+r4),r2,6078456u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6078467u);
r2=LD(u32,4,(156u+r4),6078471u);
ST(u32,4,(40u+r4),r0,6078478u);
ST(u32,4,(64u+r4),r1,6078482u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,6078495u);
ST(u32,4,(48u+r4),r1,6078499u);
L5cc027:steps+=15;
r0=LD(u32,4,(48u+r4),6078503u);
{u32 x=LD(u32,4,(68u+r4),6078507u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6078507u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6078517u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),6078526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078533u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),6078536u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078543u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078545u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078551u,6078546u);r4=p;pc=t;goto out;}
L5cc057:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078558u,6078553u);r4=p;pc=t;goto out;}
L5cc05e:steps+=9;
r1=LD(u32,4,(188u+r4),6078558u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6078565u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6078569u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078579u);r4=p;}
ST(u32,4,(152u+r4),r0,6078580u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078592u,6078587u);r4=p;pc=t;goto out;}
L5cc080:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078599u,6078594u);r4=p;pc=t;goto out;}
L5cc087:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6078599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6078603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078610u);r4=p;}
ST(u32,4,(60u+r4),r0,6078611u);
r0=LD(u32,4,(184u+r4),6078615u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078624u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078630u,6078625u);r4=p;pc=t;goto out;}
L5cc0a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078637u,6078632u);r4=p;pc=t;goto out;}
L5cc0ad:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6078637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6078641u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078649u);r4=p;}
ST(u32,4,(60u+r4),r0,6078650u);
r0=LD(u32,4,(152u+r4),6078654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078662u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078668u,6078663u);r4=p;pc=t;goto out;}
L5cc0cc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078675u,6078670u);r4=p;pc=t;goto out;}
L5cc0d3:steps+=9;
r1=LD(u32,4,(100u+r4),6078675u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6078679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(96u+r4),6078683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078689u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078690u);r4=p;}
ST(u32,4,(76u+r4),r0,6078691u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078700u,6078695u);r4=p;pc=t;goto out;}
L5cc0ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078707u,6078702u);r4=p;pc=t;goto out;}
L5cc0f3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6078707u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6078711u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078715u);r4=p;}
ST(u32,4,(172u+r4),r0,6078716u);
r0=LD(u32,4,(48u+r4),6078723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078729u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6078735u,6078730u);r4=p;pc=t;goto out;}
L5cc10f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6078742u,6078737u);r4=p;pc=t;goto out;}
L5cc116:steps+=13;
r1=LD(u32,4,(76u+r4),6078742u);
r7=LD(u32,4,(128u+r4),6078746u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6078753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(64u+r4),6078768u);
ST(u32,4,(32u+r4),r2,6078772u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cc531;
L5cc14b:steps+=6;
r3=LD(u32,4,(168u+r4),6078795u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6078814u);
ST(u32,4,(16u+r4),r3,6078821u);
r4=(0u+r4);
L5cc170:steps+=5;
r2=LD(u32,4,(112u+r4),6078832u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,6078841u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6078853u,6078848u);r4=p;pc=t;goto out;}
L5cc185:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6078862u,6078857u);r4=p;pc=t;goto out;}
L5cc18e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),6078867u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(76u+r4),r0,6078872u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc1b4;
L5cc1a7:steps+=4;
r0=LD(u32,4,(72u+r4),6078887u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6078891u);
ST(u32,4,(24u+r4),r0,6078894u);
goto L5cc1bc;
L5cc1b4:steps+=1;
ST(u32,4,(24u+r4),0u,6078900u);
L5cc1bc:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc1d1;
L5cc1c3:steps+=4;
r0=LD(u32,4,(72u+r4),6078915u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6078919u);
ST(u32,4,(36u+r4),r0,6078923u);
goto L5cc1d9;
L5cc1d1:steps+=1;
ST(u32,4,(36u+r4),0u,6078929u);
L5cc1d9:steps+=4;
r0=LD(u32,4,(120u+r4),6078937u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc1f0;
L5cc1e3:steps+=4;
r2=LD(u32,4,(72u+r4),6078947u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6078951u);
ST(u32,4,(20u+r4),r2,6078954u);
goto L5cc1f8;
L5cc1f0:steps+=1;
ST(u32,4,(20u+r4),0u,6078960u);
L5cc1f8:steps+=4;
r2=LD(u32,4,(120u+r4),6078968u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6078976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc210;
L5cc206:steps+=3;
r2=LD(u32,4,(72u+r4),6078982u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6078986u);
goto L5cc212;
L5cc210:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cc212:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6078994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6079009u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6079022u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6079036u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6079055u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6079063u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(36u+r4),6079080u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6079090u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6079117u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),6079137u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6079152u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6079170u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6079186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),6079195u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6079206u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6079216u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6079221u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r7,6079229u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6079235u);
L5cc307:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),6079247u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6079257u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6079268u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6079278u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6079295u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6079324u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6079336u);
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
if((cf|zf))goto L5cc4c3;
L5cc391:steps+=47;
r7=LD(u32,4,(24u+r5),6079377u);
r2=LD(u32,4,(0u+r7),6079380u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6079382u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6079398u);
r7=LD(u32,4,(12u+r7),6079401u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6079404u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6079409u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6079451u);
r7=LD(u32,4,(8u+r7),6079454u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6079457u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5cc49f;
L5cc43c:steps+=28;
r3=LD(u32,4,(32u+r4),6079548u);
r1=LD(u16,2,(0u+r3),6079552u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6079642u);
goto L5cc4c3;
L5cc49f:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6079676u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6079680u);
L5cc4c3:steps+=18;
r1=LD(u32,4,(208u+r4),6079683u);
{u32 x=LD(u32,4,(136u+r4),6079690u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6079690u);}
r1=LD(u32,4,(228u+r4),6079697u);
{u32 x=LD(u32,4,(60u+r4),6079704u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6079704u);}
r3=LD(u32,4,(16u+r4),6079708u);
r1=LD(u32,4,(232u+r4),6079712u);
r2=LD(u32,4,(204u+r4),6079719u);
r0=LD(u32,4,(212u+r4),6079726u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6079733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6079740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),6079747u);
{u32 x=LD(u32,4,(32u+r4),6079754u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6079754u);}
{u32 x=LD(u32,4,(56u+r4),6079759u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6079759u);}
{u32 x=LD(u32,4,(52u+r4),6079763u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6079763u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6079769u);
ST(u32,4,(232u+r4),r1,6079773u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6078832u;goto out_flags;}goto L5cc170;}
L5cc52a:steps+=1;
r6=LD(u32,4,(216u+r4),6079786u);
L5cc531:steps+=22;
r0=LD(u32,4,(256u+r4),6079793u);
{u32 x=LD(u32,4,(48u+r4),6079800u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6079800u);}
r2=LD(u32,4,(240u+r4),6079804u);
{u32 x=LD(u32,4,(64u+r4),6079811u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6079811u);}
r1=LD(u32,4,(272u+r4),6079815u);
r2=LD(u32,4,(264u+r4),6079822u);
{u32 x=LD(u32,4,(92u+r4),6079829u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6079829u);}
{u32 x=LD(u32,4,(108u+r4),6079833u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6079833u);}
r1=LD(u32,4,(260u+r4),6079837u);
r2=LD(u32,4,(268u+r4),6079844u);
{u32 x=LD(u32,4,(116u+r4),6079851u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6079851u);}
{u32 x=LD(u32,4,(124u+r4),6079855u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6079855u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6079861u);
{u32 x=LD(u32,4,(128u+r4),6079865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6079865u);}
r0=LD(u32,4,(252u+r4),6079872u);
{u32 x=LD(u32,4,(88u+r4),6079879u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6079879u);}
r0=LD(u32,4,(276u+r4),6079883u);
{u32 x=LD(u32,4,(132u+r4),6079890u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6079890u);}
{u32 x=LD(u32,4,(68u+r4),6079897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6079902u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6078503u;goto out_flags;}goto L5cc027;}
L5cc5ab:steps+=6;
{u32 x=LD(u32,4,r4,6079915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6079916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6079917u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6079920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6079921u);r4+=4;goto out;}
L5cc5b2:steps+=1;
if(((sf^of)|zf))goto L5ccbef;
L5cc5b8:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6079928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccbef;
L5cc5c3:steps+=32;
r0=LD(u32,4,(208u+r4),6079939u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6079947u);
r0=LD(u32,4,(204u+r4),6079954u);
ST(u32,4,(196u+r4),r2,6079961u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6079969u);
r0=LD(u32,4,(212u+r4),6079976u);
ST(u32,4,(188u+r4),r2,6079983u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6079991u);
r0=LD(u32,4,(228u+r4),6079998u);
ST(u32,4,(180u+r4),r2,6080005u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6080013u);
r0=LD(u32,4,(200u+r4),6080020u);
ST(u32,4,(148u+r4),r2,6080027u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6080035u);
r0=LD(u32,4,(220u+r4),6080039u);
ST(u32,4,(100u+r4),r2,6080046u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6080051u);
r2=LD(u32,4,(156u+r4),6080055u);
ST(u32,4,(40u+r4),r0,6080062u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,6080081u);
ST(u32,4,(48u+r4),r2,6080085u);
ST(u32,4,(64u+r4),r1,6080089u);
r1=(0u+r1);
L5cc660:steps+=15;
r0=LD(u32,4,(64u+r4),6080096u);
r1=LD(u32,4,(192u+r4),6080100u);
{u32 x=LD(u32,4,(68u+r4),6080107u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6080107u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6080117u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080126u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),6080129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080138u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080144u,6080139u);r4=p;pc=t;goto out;}
L5cc690:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080151u,6080146u);r4=p;pc=t;goto out;}
L5cc697:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6080151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6080155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080163u);r4=p;}
ST(u32,4,(144u+r4),r0,6080164u);
r0=LD(u32,4,(192u+r4),6080171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080179u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080185u,6080180u);r4=p;pc=t;goto out;}
L5cc6b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080192u,6080187u);r4=p;pc=t;goto out;}
L5cc6c0:steps+=9;
r1=LD(u32,4,(180u+r4),6080192u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6080199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6080203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080213u);r4=p;}
ST(u32,4,(72u+r4),r0,6080214u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080223u,6080218u);r4=p;pc=t;goto out;}
L5cc6df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080230u,6080225u);r4=p;pc=t;goto out;}
L5cc6e6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6080230u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6080234u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080241u);r4=p;}
ST(u32,4,(56u+r4),r0,6080242u);
r0=LD(u32,4,(152u+r4),6080246u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080254u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080255u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080261u,6080256u);r4=p;pc=t;goto out;}
L5cc705:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080268u,6080263u);r4=p;pc=t;goto out;}
L5cc70c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6080268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6080272u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080277u);r4=p;}
ST(u32,4,(68u+r4),r0,6080278u);
r0=LD(u32,4,(104u+r4),6080282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080287u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080293u,6080288u);r4=p;pc=t;goto out;}
L5cc725:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080300u,6080295u);r4=p;pc=t;goto out;}
L5cc72c:steps+=9;
r1=LD(u32,4,(44u+r4),6080300u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6080304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6080308u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6080313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080315u);r4=p;}
ST(u32,4,(184u+r4),r0,6080316u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6080328u,6080323u);r4=p;pc=t;goto out;}
L5cc748:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6080335u,6080330u);r4=p;pc=t;goto out;}
L5cc74f:steps+=13;
r1=LD(u32,4,(76u+r4),6080335u);
r7=LD(u32,4,(128u+r4),6080339u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6080346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(32u+r4),r2,6080361u);
r2=LD(u32,4,(48u+r4),6080365u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccb75;
L5cc784:steps+=5;
r3=LD(u32,4,(168u+r4),6080388u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6080407u);
ST(u32,4,(16u+r4),r3,6080414u);
L5cc7a2:steps+=5;
r7=LD(u32,4,(112u+r4),6080418u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,6080427u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6080439u,6080434u);r4=p;pc=t;goto out;}
L5cc7b7:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6080448u,6080443u);r4=p;pc=t;goto out;}
L5cc7c0:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(120u+r4),6080453u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,6080458u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc7e6;
L5cc7d9:steps+=4;
r0=LD(u32,4,(72u+r4),6080473u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6080477u);
ST(u32,4,(24u+r4),r0,6080480u);
goto L5cc7ee;
L5cc7e6:steps+=1;
ST(u32,4,(24u+r4),0u,6080486u);
L5cc7ee:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc803;
L5cc7f5:steps+=4;
r0=LD(u32,4,(72u+r4),6080501u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6080505u);
ST(u32,4,(20u+r4),r0,6080509u);
goto L5cc80b;
L5cc803:steps+=1;
ST(u32,4,(20u+r4),0u,6080515u);
L5cc80b:steps+=4;
r0=LD(u32,4,(120u+r4),6080523u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc825;
L5cc815:steps+=4;
r7=LD(u32,4,(72u+r4),6080533u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6080537u);
ST(u32,4,(156u+r4),r7,6080540u);
goto L5cc830;
L5cc825:steps+=1;
ST(u32,4,(156u+r4),0u,6080549u);
L5cc830:steps+=4;
r7=LD(u32,4,(120u+r4),6080560u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6080568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc848;
L5cc83e:steps+=3;
r2=LD(u32,4,(72u+r4),6080574u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6080578u);
goto L5cc84a;
L5cc848:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cc84a:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6080586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6080601u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6080614u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6080628u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6080647u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6080655u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),6080672u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),6080682u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6080712u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6080732u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6080750u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6080768u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6080784u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6080793u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6080807u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),6080817u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6080822u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r7,6080830u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6080836u);
L5cc948:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6080848u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6080861u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6080872u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),6080882u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6080899u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6080928u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6080940u);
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
if((cf|zf))goto L5ccb07;
L5cc9d5:steps+=47;
r7=LD(u32,4,(24u+r5),6080981u);
r2=LD(u32,4,(0u+r7),6080984u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6080986u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6081002u);
r7=LD(u32,4,(12u+r7),6081005u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6081008u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6081013u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6081055u);
r7=LD(u32,4,(8u+r7),6081058u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6081061u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5ccae3;
L5cca80:steps+=28;
r3=LD(u32,4,(32u+r4),6081152u);
r1=LD(u16,2,(0u+r3),6081156u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6081246u);
goto L5ccb07;
L5ccae3:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6081280u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6081284u);
L5ccb07:steps+=18;
r1=LD(u32,4,(208u+r4),6081287u);
{u32 x=LD(u32,4,(136u+r4),6081294u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6081294u);}
r1=LD(u32,4,(228u+r4),6081301u);
{u32 x=LD(u32,4,(60u+r4),6081308u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6081308u);}
r2=LD(u32,4,(204u+r4),6081312u);
r3=LD(u32,4,(16u+r4),6081319u);
r1=LD(u32,4,(232u+r4),6081323u);
{u32 x=LD(u32,4,(56u+r4),6081330u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6081330u);}
r0=LD(u32,4,(212u+r4),6081334u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6081341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6081348u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6081355u);
{u32 x=LD(u32,4,(32u+r4),6081362u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6081362u);}
{u32 x=LD(u32,4,(52u+r4),6081367u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6081367u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6081373u);
ST(u32,4,(232u+r4),r1,6081377u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6080418u;goto out_flags;}goto L5cc7a2;}
L5ccb6e:steps+=1;
r6=LD(u32,4,(216u+r4),6081390u);
L5ccb75:steps+=22;
r0=LD(u32,4,(256u+r4),6081397u);
{u32 x=LD(u32,4,(48u+r4),6081404u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6081404u);}
r2=LD(u32,4,(240u+r4),6081408u);
{u32 x=LD(u32,4,(64u+r4),6081415u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6081415u);}
r1=LD(u32,4,(272u+r4),6081419u);
r2=LD(u32,4,(264u+r4),6081426u);
{u32 x=LD(u32,4,(92u+r4),6081433u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6081433u);}
{u32 x=LD(u32,4,(108u+r4),6081437u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6081437u);}
r1=LD(u32,4,(260u+r4),6081441u);
r2=LD(u32,4,(268u+r4),6081448u);
{u32 x=LD(u32,4,(116u+r4),6081455u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6081455u);}
{u32 x=LD(u32,4,(124u+r4),6081459u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6081459u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6081465u);
{u32 x=LD(u32,4,(128u+r4),6081469u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6081469u);}
r0=LD(u32,4,(252u+r4),6081476u);
{u32 x=LD(u32,4,(88u+r4),6081483u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6081483u);}
r0=LD(u32,4,(276u+r4),6081487u);
{u32 x=LD(u32,4,(132u+r4),6081494u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6081494u);}
{u32 x=LD(u32,4,(68u+r4),6081501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6081506u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6080096u;goto out_flags;}goto L5cc660;}
L5ccbef:steps+=6;
{u32 x=LD(u32,4,r4,6081519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6081520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6081521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6081524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6081525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6081536u:goto L5ccc00;
case 6081599u:goto L5ccc3f;
case 6081601u:goto L5ccc41;
case 6081609u:goto L5ccc49;
case 6081614u:goto L5ccc4e;
case 6081619u:goto L5ccc53;
case 6081624u:goto L5ccc58;
case 6081627u:goto L5ccc5b;
case 6081640u:goto L5ccc68;
case 6081667u:goto L5ccc83;
case 6081670u:goto L5ccc86;
default:goto out_flags;}
L5ccc00:steps+=25;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6081538u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6081539u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081543u);r4=p;}
r6=LD(u32,4,(36u+r4),6081544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(40u+r4),6081582u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ccc5b;
L5ccc3f:steps+=1;
if(zf)goto L5ccc58;
L5ccc41:steps+=2;
{u32 x=r6,y=(1365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5ccc53;
L5ccc49:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5ccc5b;
L5ccc4e:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ccc5b;
L5ccc53:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ccc5b;
L5ccc58:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ccc5b:steps+=5;
r0=LD(u32,4,(7893424u+(r0<<2)),6081627u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6081636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6081637u);r4+=4;r3=x;}
if(zf)goto L5ccc86;
L5ccc68:steps+=11;
r2=LD(u32,4,(24u+r4),6081640u);
r1=LD(u32,4,(20u+r4),6081644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081648u);r4=p;}
r2=LD(u32,4,(20u+r4),6081649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081653u);r4=p;}
r1=LD(u32,4,(20u+r4),6081654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081658u);r4=p;}
r2=LD(u32,4,(20u+r4),6081659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081664u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6081667u,6081665u);r4=p;pc=t;goto out;}
L5ccc83:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ccc86:steps+=1;
{pc=LD(u32,4,r4,6081670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6081680u:goto L5ccc90;
case 6081709u:goto L5cccad;
case 6081715u:goto L5cccb3;
case 6081731u:goto L5cccc3;
case 6081754u:goto L5cccda;
case 6081777u:goto L5cccf1;
case 6081798u:goto L5ccd06;
case 6081805u:goto L5ccd0d;
case 6081827u:goto L5ccd23;
default:goto out_flags;}
L5ccc90:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6081686u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6081693u);
{u32 x=LD(u32,4,(7893936u),6081700u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ccd0d;
L5cccad:steps+=1;
{u32 t=LD(u32,4,(7229572u),6081709u),p=r4-4;ST(u32,4,p,6081715u,6081709u);r4=p;pc=t;goto out;}
L5cccb3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081715u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,6081720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081725u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6081731u,6081726u);r4=p;pc=t;goto out;}
L5cccc3:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081737u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6081738u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6081740u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6081742u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6081744u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6081746u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6081748u),p=r4-4;ST(u32,4,p,6081754u,6081748u);r4=p;pc=t;goto out;}
L5cccda:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6081754u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6081756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6081758u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6081760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081765u);r4=p;}
ST(u32,4,(7893936u),r0,6081766u);
{u32 t=LD(u32,4,(7229588u),6081771u),p=r4-4;ST(u32,4,p,6081777u,6081771u);r4=p;pc=t;goto out;}
L5cccf1:steps+=5;
ST(u32,4,(7893940u),r0,6081777u);
r0=LD(u32,4,(0u+r0),6081782u);
r1=LD(u32,4,(256u+r4),6081784u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6081798u,6081793u);r4=p;pc=t;goto out;}
L5ccd06:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6081804u);r4+=4;goto out;}
L5ccd0d:steps+=5;
r1=LD(u32,4,(256u+r4),6081805u);
r2=LD(u32,4,(7893940u),6081812u);
r0=LD(u32,4,(0u+r2),6081818u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6081827u,6081822u);r4=p;pc=t;goto out;}
L5ccd23:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6081833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6081840u:goto L5ccd30;
case 6081848u:goto L5ccd38;
case 6081858u:goto L5ccd42;
case 6081872u:goto L5ccd50;
case 6081874u:goto L5ccd52;
case 6081879u:goto L5ccd57;
case 6081888u:goto L5ccd60;
case 6081890u:goto L5ccd62;
case 6081897u:goto L5ccd69;
case 6081904u:goto L5ccd70;
case 6081924u:goto L5ccd84;
default:goto out_flags;}
L5ccd30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081840u);r4=p;}
r6=r0;
{u32 t=6081680u,p=r4-4;ST(u32,4,p,6081848u,6081843u);r4=p;pc=t;goto out;}
L5ccd38:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6081850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081855u);r4=p;}
if(zf)goto L5ccd52;
L5ccd42:steps+=5;
r0=LD(u32,4,(7893940u),6081858u);
r1=LD(u32,4,(0u+r0),6081863u);
r2=LD(u32,4,(0u+r1),6081865u);
r0=LD(u32,4,(4u+r2),6081867u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6081872u,6081870u);r4=p;pc=t;goto out;}
L5ccd50:steps+=2;
{u32 x=LD(u32,4,r4,6081872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6081873u);r4+=4;goto out;}
L5ccd52:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6081879u,6081874u);r4=p;pc=t;goto out;}
L5ccd57:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ccd62;
L5ccd60:steps+=2;
{u32 x=LD(u32,4,r4,6081888u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6081889u);r4+=4;goto out;}
L5ccd62:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6081890u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6081897u,6081892u);r4=p;pc=t;goto out;}
L5ccd69:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ccd84;
L5ccd70:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6081906u);
ST(u32,4,(4u+r0),r1,6081908u);
ST(u32,4,(8u+r0),r1,6081911u);
ST(u32,4,(8u+r0),r6,6081914u);
ST(u32,4,(0u+r0),r1,6081917u);
ST(u32,4,(4u+r0),r1,6081919u);
{u32 x=LD(u32,4,r4,6081922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6081923u);r4+=4;goto out;}
L5ccd84:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,6081926u);
ST(u32,4,(0u+r0),r0,6081929u);
ST(u32,4,(4u+r0),r0,6081931u);
{u32 x=LD(u32,4,r4,6081934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6081935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6081936u:goto L5ccd90;
case 6081941u:goto L5ccd95;
case 6081945u:goto L5ccd99;
case 6081960u:goto L5ccda8;
case 6081961u:goto L5ccda9;
case 6081971u:goto L5ccdb3;
case 6081979u:goto L5ccdbb;
default:goto out_flags;}
L5ccd90:steps+=1;
{u32 t=6081680u,p=r4-4;ST(u32,4,p,6081941u,6081936u);r4=p;pc=t;goto out;}
L5ccd95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ccda9;
L5ccd99:steps+=6;
r0=LD(u32,4,(7893940u),6081945u);
r1=LD(u32,4,(0u+r0),6081950u);
r2=LD(u32,4,(0u+r1),6081952u);
r0=LD(u32,4,(8u+r2),6081954u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081957u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6081960u,6081958u);r4=p;pc=t;goto out;}
L5ccda8:steps+=1;
{pc=LD(u32,4,r4,6081960u);r4+=4;goto out;}
L5ccda9:steps+=4;
r1=LD(u32,4,(8u+r6),6081961u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081965u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6081971u,6081966u);r4=p;pc=t;goto out;}
L5ccdb3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081971u);r4=p;}
r7=r0;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6081979u,6081974u);r4=p;pc=t;goto out;}
L5ccdbb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6081984u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6081985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082000u:goto L5ccdd0;
case 6082005u:goto L5ccdd5;
case 6082012u:goto L5ccddc;
case 6082027u:goto L5ccdeb;
case 6082028u:goto L5ccdec;
case 6082037u:goto L5ccdf5;
default:goto out_flags;}
L5ccdd0:steps+=1;
{u32 t=6081680u,p=r4-4;ST(u32,4,p,6082005u,6082000u);r4=p;pc=t;goto out;}
L5ccdd5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6082007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082009u);r4=p;}
if(zf)goto L5ccdec;
L5ccddc:steps+=6;
r0=LD(u32,4,(7893940u),6082012u);
r1=LD(u32,4,(0u+r0),6082017u);
r2=LD(u32,4,(0u+r1),6082019u);
r0=LD(u32,4,(12u+r2),6082021u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082024u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6082027u,6082025u);r4=p;pc=t;goto out;}
L5ccdeb:steps+=1;
{pc=LD(u32,4,r4,6082027u);r4+=4;goto out;}
L5ccdec:steps+=3;
r1=LD(u32,4,(8u+r7),6082028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082031u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6082037u,6082032u);r4=p;pc=t;goto out;}
L5ccdf5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6082040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cce00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082048u:goto L5cce00;
case 6082053u:goto L5cce05;
case 6082057u:goto L5cce09;
case 6082072u:goto L5cce18;
case 6082073u:goto L5cce19;
case 6082082u:goto L5cce22;
default:goto out_flags;}
L5cce00:steps+=1;
{u32 t=6081680u,p=r4-4;ST(u32,4,p,6082053u,6082048u);r4=p;pc=t;goto out;}
L5cce05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cce19;
L5cce09:steps+=6;
r0=LD(u32,4,(7893940u),6082057u);
r1=LD(u32,4,(0u+r0),6082062u);
r2=LD(u32,4,(0u+r1),6082064u);
r0=LD(u32,4,(16u+r2),6082066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082069u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6082072u,6082070u);r4=p;pc=t;goto out;}
L5cce18:steps+=1;
{pc=LD(u32,4,r4,6082072u);r4+=4;goto out;}
L5cce19:steps+=3;
r1=LD(u32,4,(8u+r6),6082073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082076u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6082082u,6082077u);r4=p;pc=t;goto out;}
L5cce22:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6082085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cce30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082096u:goto L5cce30;
case 6082106u:goto L5cce3a;
case 6082110u:goto L5cce3e;
case 6082128u:goto L5cce50;
case 6082130u:goto L5cce52;
case 6082142u:goto L5cce5e;
default:goto out_flags;}
L5cce30:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082096u);r4=p;}
r5=LD(u32,4,(8u+r4),6082097u);
{u32 t=6081680u,p=r4-4;ST(u32,4,p,6082106u,6082101u);r4=p;pc=t;goto out;}
L5cce3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cce52;
L5cce3e:steps+=9;
r0=LD(u32,4,(7893940u),6082110u);
r1=LD(u32,4,(0u+r0),6082115u);
r2=LD(u32,4,(0u+r1),6082117u);
r0=LD(u32,4,(20u+r2),6082119u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082125u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6082128u,6082126u);r4=p;pc=t;goto out;}
L5cce50:steps+=2;
{u32 x=LD(u32,4,r4,6082128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082129u);r4+=4;goto out;}
L5cce52:steps+=6;
r1=LD(u32,4,(8u+r6),6082130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082135u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082136u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6082142u,6082137u);r4=p;pc=t;goto out;}
L5cce5e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6082145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082146u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cce70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082160u:goto L5cce70;
default:goto out_flags;}
L5cce70:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7389988u,6082162u);
ST(u32,4,(4u+r0),r1,6082168u);
ST(u32,4,(8u+r0),r1,6082171u);
ST(u32,4,(12u+r0),r1,6082174u);
{pc=LD(u32,4,r4,6082177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cce90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082192u:goto L5cce90;
case 6082200u:goto L5cce98;
case 6082207u:goto L5cce9f;
case 6082213u:goto L5ccea5;
case 6082216u:goto L5ccea8;
default:goto out_flags;}
L5cce90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082192u);r4=p;}
r6=r1;
{u32 t=6082224u,p=r4-4;ST(u32,4,p,6082200u,6082195u);r4=p;pc=t;goto out;}
L5cce98:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6082200u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ccea8;
L5cce9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082207u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6082213u,6082208u);r4=p;pc=t;goto out;}
L5ccea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ccea8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6082218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6082219u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cceb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082224u:goto L5cceb0;
case 6082239u:goto L5ccebf;
default:goto out_flags;}
L5cceb0:steps+=4;
r0=LD(u32,4,(12u+r1),6082224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082227u);r4=p;}
ST(u32,4,(0u+r1),7389988u,6082228u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6082239u,6082234u);r4=p;pc=t;goto out;}
L5ccebf:steps+=2;
{u32 x=LD(u32,4,r4,6082239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6082240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082256u:goto L5cced0;
case 6082286u:goto L5cceee;
case 6082293u:goto L5ccef5;
case 6082305u:goto L5ccf01;
default:goto out_flags;}
L5cced0:steps+=11;
r0=LD(u32,4,(8u+r4),6082256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082260u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082261u);r4=p;}
r5=LD(u32,4,(12u+r4),6082262u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082266u);r4=p;}
r6=LD(u32,4,(84u+r5),6082267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082270u);r4=p;}
r7=LD(u32,4,(28u+r4),6082271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082275u);r4=p;}
r3=1u;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082286u,6082281u);r4=p;pc=t;goto out;}
L5cceee:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ccf01;
L5ccef5:steps+=3;
r7=7389600u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5ccf01:steps+=5;
{u32 x=LD(u32,4,r4,6082305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6082306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6082307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6082308u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6082309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ccf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082320u:goto L5ccf10;
case 6082343u:goto L5ccf27;
case 6082348u:goto L5ccf2c;
case 6082353u:goto L5ccf31;
case 6082362u:goto L5ccf3a;
case 6082367u:goto L5ccf3f;
case 6082384u:goto L5ccf50;
case 6082388u:goto L5ccf54;
case 6082395u:goto L5ccf5b;
case 6082404u:goto L5ccf64;
case 6082410u:goto L5ccf6a;
case 6082420u:goto L5ccf74;
case 6082427u:goto L5ccf7b;
case 6082438u:goto L5ccf86;
case 6082450u:goto L5ccf92;
case 6082458u:goto L5ccf9a;
case 6082465u:goto L5ccfa1;
case 6082477u:goto L5ccfad;
case 6082488u:goto L5ccfb8;
case 6082497u:goto L5ccfc1;
case 6082510u:goto L5ccfce;
case 6082535u:goto L5ccfe7;
case 6082545u:goto L5ccff1;
case 6082550u:goto L5ccff6;
case 6082555u:goto L5ccffb;
case 6082560u:goto L5cd000;
case 6082565u:goto L5cd005;
case 6082596u:goto L5cd024;
case 6082609u:goto L5cd031;
case 6082624u:goto L5cd040;
case 6082633u:goto L5cd049;
case 6082644u:goto L5cd054;
case 6082647u:goto L5cd057;
case 6082655u:goto L5cd05f;
case 6082670u:goto L5cd06e;
case 6082681u:goto L5cd079;
case 6082688u:goto L5cd080;
case 6082695u:goto L5cd087;
case 6082700u:goto L5cd08c;
case 6082702u:goto L5cd08e;
case 6082704u:goto L5cd090;
default:goto out_flags;}
L5ccf10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082320u);r4=p;}
r5=r4;
r0=LD(u32,4,(7741656u),6082323u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7741676u),6082331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082340u);r4=p;}
if(!cf)goto L5ccf2c;
L5ccf27:steps+=1;
r0=7741656u;
L5ccf2c:steps+=1;
{u32 t=6081840u,p=r4-4;ST(u32,4,p,6082353u,6082348u);r4=p;pc=t;goto out;}
L5ccf31:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,6082357u);
if(zf)goto L5ccf5b;
L5ccf3a:steps+=1;
{u32 t=6142816u,p=r4-4;ST(u32,4,p,6082367u,6082362u);r4=p;pc=t;goto out;}
L5ccf3f:steps+=5;
r6=r0;
r0=6082256u;
r1=r7;
ST(u32,4,(4294967292u+r5),r6,6082376u);
{u32 t=6165264u,p=r4-4;ST(u32,4,p,6082384u,6082379u);r4=p;pc=t;goto out;}
L5ccf50:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ccf64;
L5ccf54:steps+=2;
r6=r7;
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6082395u,6082390u);r4=p;pc=t;goto out;}
L5ccf5b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6082397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6082398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6082399u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6082402u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082403u);r4+=4;goto out;}
L5ccf64:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082404u);r4=p;}
{u32 t=6141424u,p=r4-4;ST(u32,4,p,6082410u,6082405u);r4=p;pc=t;goto out;}
L5ccf6a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6082415u);
if(!zf)goto L5ccf92;
L5ccf74:steps+=2;
r6=r7;
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6082427u,6082422u);r4=p;pc=t;goto out;}
L5ccf7b:steps+=4;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082430u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6150192u,p=r4-4;ST(u32,4,p,6082438u,6082433u);r4=p;pc=t;goto out;}
L5ccf86:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6082443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6082444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6082445u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6082448u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082449u);r4+=4;goto out;}
L5ccf92:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6082450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082452u);r4=p;}
{u32 t=7031440u,p=r4-4;ST(u32,4,p,6082458u,6082453u);r4=p;pc=t;goto out;}
L5ccf9a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ccfc1;
L5ccfa1:steps+=4;
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082468u);r4=p;}
r7=(4294967288u+r5);
{u32 t=6150192u,p=r4-4;ST(u32,4,p,6082477u,6082472u);r4=p;pc=t;goto out;}
L5ccfad:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6082477u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6082488u,6082483u);r4=p;pc=t;goto out;}
L5ccfb8:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6082490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6082491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6082492u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6082495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082496u);r4+=4;goto out;}
L5ccfc1:steps+=5;
r3=LD(u32,4,(4294967288u+r5),6082497u);
r6=LD(u32,4,(4294967292u+r5),6082500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082504u);r4=p;}
{u32 t=6143152u,p=r4-4;ST(u32,4,p,6082510u,6082505u);r4=p;pc=t;goto out;}
L5ccfce:steps+=10;
r2=(4294967264u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082513u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082518u);r4=p;}
r7=(4294967260u+r5);
r2=(4294967256u+r5);
r1=(4294967272u+r5);
r0=r3;
{u32 t=6165344u,p=r4-4;ST(u32,4,p,6082535u,6082530u);r4=p;pc=t;goto out;}
L5ccfe7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6123680u,p=r4-4;ST(u32,4,p,6082545u,6082540u);r4=p;pc=t;goto out;}
L5ccff1:steps+=1;
{u32 t=6141712u,p=r4-4;ST(u32,4,p,6082550u,6082545u);r4=p;pc=t;goto out;}
L5ccff6:steps+=1;
{u32 t=6123680u,p=r4-4;ST(u32,4,p,6082555u,6082550u);r4=p;pc=t;goto out;}
L5ccffb:steps+=1;
{u32 t=6123696u,p=r4-4;ST(u32,4,p,6082560u,6082555u);r4=p;pc=t;goto out;}
L5cd000:steps+=1;
{u32 t=6141696u,p=r4-4;ST(u32,4,p,6082565u,6082560u);r4=p;pc=t;goto out;}
L5cd005:steps+=11;
r0=LD(u32,4,(4294967280u+r5),6082565u);
r7=LD(u32,4,(4294967272u+r5),6082568u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6082581u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6082581u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082590u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6082596u,6082591u);r4=p;pc=t;goto out;}
L5cd024:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6082601u);
ST(u32,4,(4294967284u+r5),r0,6082604u);
if((cf|zf))goto L5cd057;
L5cd031:steps+=4;
r3=LD(u32,4,(4294967280u+r5),6082609u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5cd040;
L5cd040:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082624u);r4=p;}
r0=(4294967284u+r5);
{u32 t=6147312u,p=r4-4;ST(u32,4,p,6082633u,6082628u);r4=p;pc=t;goto out;}
L5cd049:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),6082633u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6082633u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6082624u;goto out_flags;}goto L5cd040;}
L5cd054:steps+=1;
r3=LD(u32,4,(4294967288u+r5),6082644u);
L5cd057:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082647u);r4=p;}
r0=r6;
{u32 t=6147344u,p=r4-4;ST(u32,4,p,6082655u,6082650u);r4=p;pc=t;goto out;}
L5cd05f:steps+=5;
r0=(4294967292u+r5);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082661u);r4=p;}
r7=(4294967288u+r5);
{u32 t=6150192u,p=r4-4;ST(u32,4,p,6082670u,6082665u);r4=p;pc=t;goto out;}
L5cd06e:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6082670u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6082681u,6082676u);r4=p;pc=t;goto out;}
L5cd079:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6082681u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6082688u,6082683u);r4=p;pc=t;goto out;}
L5cd080:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd08e;
L5cd087:steps+=1;
{u32 t=6082160u,p=r4-4;ST(u32,4,p,6082700u,6082695u);r4=p;pc=t;goto out;}
L5cd08c:steps+=1;
goto L5cd090;
L5cd08e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cd090:steps+=12;
r1=LD(u32,4,(4294967280u+r5),6082704u);
r2=LD(u32,4,(4294967272u+r5),6082707u);
{u32 x=LD(u32,4,r4,6082710u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r1,6082711u);
r1=LD(u32,4,(4294967268u+r5),6082714u);
{u32 x=LD(u32,4,r4,6082717u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,6082718u);
ST(u32,4,(12u+r0),r1,6082721u);
{u32 x=LD(u32,4,r4,6082724u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6082727u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6082728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cd0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6082736u:goto L5cd0b0;
case 6082753u:goto L5cd0c1;
case 6082758u:goto L5cd0c6;
case 6082765u:goto L5cd0cd;
case 6082773u:goto L5cd0d5;
case 6082781u:goto L5cd0dd;
case 6082800u:goto L5cd0f0;
case 6082810u:goto L5cd0fa;
case 6082820u:goto L5cd104;
case 6082833u:goto L5cd111;
case 6082843u:goto L5cd11b;
case 6082855u:goto L5cd127;
case 6082868u:goto L5cd134;
case 6082878u:goto L5cd13e;
case 6082892u:goto L5cd14c;
case 6082906u:goto L5cd15a;
case 6082923u:goto L5cd16b;
case 6082938u:goto L5cd17a;
case 6082948u:goto L5cd184;
case 6082955u:goto L5cd18b;
case 6082962u:goto L5cd192;
case 6082969u:goto L5cd199;
case 6082974u:goto L5cd19e;
case 6082976u:goto L5cd1a0;
case 6083027u:goto L5cd1d3;
case 6083048u:goto L5cd1e8;
case 6083056u:goto L5cd1f0;
case 6083066u:goto L5cd1fa;
case 6083071u:goto L5cd1ff;
default:goto out_flags;}
L5cd0b0:steps+=4;
r0=LD(u32,4,(7741656u),6082736u);
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7741676u),6082744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd0c6;
L5cd0c1:steps+=1;
r0=7741656u;
L5cd0c6:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6082758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082759u);r4=p;}
{u32 t=6081840u,p=r4-4;ST(u32,4,p,6082765u,6082760u);r4=p;pc=t;goto out;}
L5cd0cd:steps+=4;
r6=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd0dd;
L5cd0d5:steps+=5;
{u32 x=LD(u32,4,r4,6082773u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6082776u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6082780u);r4+=4;goto out;}
L5cd0dd:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6082781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082782u);r4=p;}
r0=(20u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082792u);r4=p;}
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082800u,6082795u);r4=p;pc=t;goto out;}
L5cd0f0:steps+=3;
r1=(25u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082804u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082810u,6082805u);r4=p;pc=t;goto out;}
L5cd0fa:steps+=3;
r2=(30u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082814u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082820u,6082815u);r4=p;pc=t;goto out;}
L5cd104:steps+=4;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082824u);r4=p;}
r3=(1u+r7);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082833u,6082828u);r4=p;pc=t;goto out;}
L5cd111:steps+=3;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082837u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082843u,6082838u);r4=p;pc=t;goto out;}
L5cd11b:steps+=4;
r2=(43u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082847u);r4=p;}
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082855u,6082850u);r4=p;pc=t;goto out;}
L5cd127:steps+=4;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082859u);r4=p;}
r3=(1u+r7);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082868u,6082863u);r4=p;pc=t;goto out;}
L5cd134:steps+=3;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082872u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082878u,6082873u);r4=p;pc=t;goto out;}
L5cd13e:steps+=4;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082882u);r4=p;}
ST(u32,4,(80u+r4),r5,6082883u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082892u,6082887u);r4=p;pc=t;goto out;}
L5cd14c:steps+=4;
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082896u);r4=p;}
ST(u32,4,(80u+r4),r5,6082897u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082906u,6082901u);r4=p;pc=t;goto out;}
L5cd15a:steps+=5;
r1=(58u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082910u);r4=p;}
r3=r7;
ST(u8,1,(62u+r4),32u,6082913u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082923u,6082918u);r4=p;pc=t;goto out;}
L5cd16b:steps+=4;
r2=(63u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082927u);r4=p;}
ST(u8,1,(67u+r4),40u,6082928u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6082938u,6082933u);r4=p;pc=t;goto out;}
L5cd17a:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(18u+r4),6082941u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd1fa;
L5cd184:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6082948u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd1fa;
L5cd18b:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6082955u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6082962u,6082957u);r4=p;pc=t;goto out;}
L5cd192:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd1a0;
L5cd199:steps+=1;
{u32 t=6082160u,p=r4-4;ST(u32,4,p,6082974u,6082969u);r4=p;pc=t;goto out;}
L5cd19e:steps+=1;
r5=r0;
L5cd1a0:steps+=15;
r0=LD(u16,2,(44u+r4),6082976u);
ST(u32,4,(4u+r5),r0,6082981u);
r1=LD(u16,2,(40u+r4),6082984u);
ST(u32,4,(8u+r5),r1,6082989u);
r2=LD(u16,2,(44u+r4),6082992u);
r0=LD(u16,2,(40u+r4),6082997u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6083012u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6083012u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083021u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6083027u,6083022u);r4=p;pc=t;goto out;}
L5cd1d3:steps+=6;
r7=LD(u32,4,(4u+r5),6083027u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r5),6083030u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083034u);r4=p;}
r3=4u;
ST(u32,4,(12u+r5),r0,6083040u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083048u,6083043u);r4=p;pc=t;goto out;}
L5cd1e8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6083056u,6083051u);r4=p;pc=t;goto out;}
L5cd1f0:steps+=7;
{u32 x=LD(u32,4,r4,6083056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6083057u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6083058u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6083061u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6083065u);r4+=4;goto out;}
L5cd1fa:steps+=1;
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6083071u,6083066u);r4=p;pc=t;goto out;}
L5cd1ff:steps+=7;
{u32 x=LD(u32,4,r4,6083071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6083072u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6083073u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6083076u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6083080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cd210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6083088u:goto L5cd210;
case 6083116u:goto L5cd22c;
case 6083131u:goto L5cd23b;
default:goto out_flags;}
L5cd210:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6083089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6083090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6083091u);r4=p;}
r6=r0;
r0=(15u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083103u);r4=p;}
r3=r7;
ST(u8,1,(19u+r4),0u,6083106u);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083116u,6083111u);r4=p;pc=t;goto out;}
L5cd22c:steps+=4;
r1=LD(u32,4,(24u+r4),6083116u);
r7=LD(u8,1,(19u+r4),6083120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083125u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083131u,6083126u);r4=p;pc=t;goto out;}
L5cd23b:steps+=7;
r0=LD(u8,1,(23u+r4),6083131u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6083139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6083140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6083141u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6083142u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6083143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5cd250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6083152u:goto L5cd250;
case 6083186u:goto L5cd272;
case 6083191u:goto L5cd277;
case 6083197u:goto L5cd27d;
case 6083207u:goto L5cd287;
case 6083222u:goto L5cd296;
case 6083229u:goto L5cd29d;
case 6083255u:goto L5cd2b7;
case 6083275u:goto L5cd2cb;
case 6083282u:goto L5cd2d2;
case 6083302u:goto L5cd2e6;
case 6083313u:goto L5cd2f1;
case 6083345u:goto L5cd311;
case 6083358u:goto L5cd31e;
case 6083370u:goto L5cd32a;
case 6083380u:goto L5cd334;
case 6083390u:goto L5cd33e;
case 6083402u:goto L5cd34a;
case 6083424u:goto L5cd360;
case 6083439u:goto L5cd36f;
case 6083445u:goto L5cd375;
case 6083448u:goto L5cd378;
case 6083456u:goto L5cd380;
case 6083475u:goto L5cd393;
case 6083486u:goto L5cd39e;
case 6083498u:goto L5cd3aa;
case 6083506u:goto L5cd3b2;
case 6083516u:goto L5cd3bc;
case 6083535u:goto L5cd3cf;
case 6083544u:goto L5cd3d8;
case 6083548u:goto L5cd3dc;
case 6083552u:goto L5cd3e0;
case 6083567u:goto L5cd3ef;
case 6083574u:goto L5cd3f6;
case 6083579u:goto L5cd3fb;
case 6083594u:goto L5cd40a;
case 6083601u:goto L5cd411;
case 6083621u:goto L5cd425;
case 6083624u:goto L5cd428;
case 6083639u:goto L5cd437;
case 6083650u:goto L5cd442;
case 6083665u:goto L5cd451;
case 6083672u:goto L5cd458;
case 6083677u:goto L5cd45d;
case 6083694u:goto L5cd46e;
case 6083707u:goto L5cd47b;
case 6083712u:goto L5cd480;
case 6083716u:goto L5cd484;
case 6083725u:goto L5cd48d;
case 6083734u:goto L5cd496;
case 6083737u:goto L5cd499;
case 6083760u:goto L5cd4b0;
case 6083769u:goto L5cd4b9;
case 6083778u:goto L5cd4c2;
case 6083788u:goto L5cd4cc;
case 6083817u:goto L5cd4e9;
case 6083826u:goto L5cd4f2;
case 6083830u:goto L5cd4f6;
case 6083836u:goto L5cd4fc;
case 6083841u:goto L5cd501;
case 6083856u:goto L5cd510;
case 6083863u:goto L5cd517;
case 6083872u:goto L5cd520;
case 6083884u:goto L5cd52c;
case 6083895u:goto L5cd537;
case 6083915u:goto L5cd54b;
case 6083928u:goto L5cd558;
case 6083938u:goto L5cd562;
case 6083948u:goto L5cd56c;
case 6083960u:goto L5cd578;
case 6083971u:goto L5cd583;
case 6083977u:goto L5cd589;
case 6083984u:goto L5cd590;
case 6083986u:goto L5cd592;
case 6084004u:goto L5cd5a4;
case 6084011u:goto L5cd5ab;
case 6084020u:goto L5cd5b4;
case 6084044u:goto L5cd5cc;
case 6084078u:goto L5cd5ee;
case 6084086u:goto L5cd5f6;
case 6084090u:goto L5cd5fa;
case 6084104u:goto L5cd608;
case 6084112u:goto L5cd610;
case 6084157u:goto L5cd63d;
case 6084159u:goto L5cd63f;
case 6084169u:goto L5cd649;
case 6084184u:goto L5cd658;
case 6084195u:goto L5cd663;
case 6084208u:goto L5cd670;
case 6084212u:goto L5cd674;
case 6084257u:goto L5cd6a1;
case 6084267u:goto L5cd6ab;
case 6084270u:goto L5cd6ae;
case 6084278u:goto L5cd6b6;
case 6084284u:goto L5cd6bc;
case 6084287u:goto L5cd6bf;
case 6084297u:goto L5cd6c9;
case 6084311u:goto L5cd6d7;
case 6084325u:goto L5cd6e5;
case 6084339u:goto L5cd6f3;
case 6084364u:goto L5cd70c;
case 6084407u:goto L5cd737;
case 6084419u:goto L5cd743;
case 6084435u:goto L5cd753;
case 6084504u:goto L5cd798;
case 6084535u:goto L5cd7b7;
case 6084544u:goto L5cd7c0;
case 6084583u:goto L5cd7e7;
case 6084592u:goto L5cd7f0;
case 6084602u:goto L5cd7fa;
case 6084608u:goto L5cd800;
case 6084615u:goto L5cd807;
case 6084624u:goto L5cd810;
case 6084636u:goto L5cd81c;
case 6084651u:goto L5cd82b;
case 6084663u:goto L5cd837;
case 6084705u:goto L5cd861;
case 6084733u:goto L5cd87d;
case 6084748u:goto L5cd88c;
case 6084752u:goto L5cd890;
case 6084792u:goto L5cd8b8;
case 6084801u:goto L5cd8c1;
case 6084826u:goto L5cd8da;
case 6084837u:goto L5cd8e5;
case 6084848u:goto L5cd8f0;
case 6084852u:goto L5cd8f4;
case 6084876u:goto L5cd90c;
case 6084880u:goto L5cd910;
case 6084899u:goto L5cd923;
case 6084926u:goto L5cd93e;
case 6084934u:goto L5cd946;
case 6084943u:goto L5cd94f;
case 6084954u:goto L5cd95a;
case 6084980u:goto L5cd974;
case 6084986u:goto L5cd97a;
case 6084998u:goto L5cd986;
case 6085013u:goto L5cd995;
case 6085018u:goto L5cd99a;
case 6085030u:goto L5cd9a6;
case 6085036u:goto L5cd9ac;
case 6085044u:goto L5cd9b4;
case 6085048u:goto L5cd9b8;
case 6085052u:goto L5cd9bc;
case 6085070u:goto L5cd9ce;
case 6085084u:goto L5cd9dc;
case 6085091u:goto L5cd9e3;
case 6085109u:goto L5cd9f5;
case 6085123u:goto L5cda03;
case 6085141u:goto L5cda15;
case 6085154u:goto L5cda22;
case 6085165u:goto L5cda2d;
case 6085186u:goto L5cda42;
case 6085196u:goto L5cda4c;
case 6085206u:goto L5cda56;
case 6085216u:goto L5cda60;
case 6085226u:goto L5cda6a;
case 6085236u:goto L5cda74;
case 6085243u:goto L5cda7b;
case 6085250u:goto L5cda82;
case 6085255u:goto L5cda87;
case 6085259u:goto L5cda8b;
case 6085261u:goto L5cda8d;
case 6085293u:goto L5cdaad;
default:goto out_flags;}
L5cd250:steps+=7;
{u32 x=r4,y=(1804u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6083158u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1800u+r4),r0,6083165u);
{u32 x=LD(u32,4,(7741676u),6083172u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7741656u),6083179u);
if(!cf)goto L5cd277;
L5cd272:steps+=1;
r0=7741656u;
L5cd277:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6083191u);r4=p;}
{u32 t=6081840u,p=r4-4;ST(u32,4,p,6083197u,6083192u);r4=p;pc=t;goto out;}
L5cd27d:steps+=4;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6083201u);
if(!zf)goto L5cd29d;
L5cd287:steps+=4;
{u32 x=LD(u32,4,r4,6083207u);r4+=4;r5=x;}
r1=LD(u32,4,(1800u+r4),6083208u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6083222u,6083217u);r4=p;pc=t;goto out;}
L5cd296:steps+=2;
{u32 x=r4,y=(1804u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6083228u);r4+=4;goto out;}
L5cd29d:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6083229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6083230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6083231u);r4=p;}
r0=(140u+r4);
r7=6u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083244u);r4=p;}
r6=r5;
r3=(4294967291u+r7);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083255u,6083250u);r4=p;pc=t;goto out;}
L5cd2b7:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6083255u);r4=p;}
r1=(148u+r4);
{u32 x=7389620u,p=r4-4;ST(u32,4,p,x,6083264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083269u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6083275u,6083270u);r4=p;pc=t;goto out;}
L5cd2cb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd2f1;
L5cd2d2:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6083282u);r4=p;}
r2=(144u+r4);
{u32 x=7389628u,p=r4-4;ST(u32,4,p,x,6083291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083296u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6083302u,6083297u);r4=p;pc=t;goto out;}
L5cd2e6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd590;
L5cd2f1:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6083315u);
ST(u32,4,(36u+r4),r0,6083319u);
r0=(136u+r4);
r7=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083332u);r4=p;}
r6=r5;
r3=2u;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083345u,6083340u);r4=p;pc=t;goto out;}
L5cd311:steps+=3;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083352u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083358u,6083353u);r4=p;pc=t;goto out;}
L5cd31e:steps+=4;
r2=(26u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083362u);r4=p;}
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083370u,6083365u);r4=p;pc=t;goto out;}
L5cd32a:steps+=3;
r0=(111u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083374u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083380u,6083375u);r4=p;pc=t;goto out;}
L5cd334:steps+=3;
r1=(33u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083384u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083390u,6083385u);r4=p;pc=t;goto out;}
L5cd33e:steps+=4;
r1=LD(u8,1,(38u+r4),6083390u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5cd378;
L5cd34a:steps+=8;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r0<<1));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6083414u);r4=p;}
ST(u32,4,(52u+r4),r0,6083415u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6083424u,6083419u);r4=p;pc=t;goto out;}
L5cd360:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6083429u);
if(zf)goto L5cd590;
L5cd36f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083439u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083445u,6083440u);r4=p;pc=t;goto out;}
L5cd375:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5cd378:steps+=1;
ST(u32,4,(104u+r4),4294967295u,6083448u);
L5cd380:steps+=6;
r2=(17u+r4);
r7=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083465u);r4=p;}
r6=r5;
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083475u,6083470u);r4=p;pc=t;goto out;}
L5cd393:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd589;
L5cd39e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r4),6083486u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd589;
L5cd3aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd52c;
L5cd3b2:steps+=3;
r0=(17u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083510u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083516u,6083511u);r4=p;pc=t;goto out;}
L5cd3bc:steps+=4;
r0=LD(u8,1,(21u+r4),6083516u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(249u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cd501;
L5cd3cf:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cd45d;
L5cd3d8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cd3fb;
L5cd3dc:steps+=1;
r4=(0u+r4);
L5cd3e0:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083559u);r4=p;}
r0=r5;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083567u,6083562u);r4=p;pc=t;goto out;}
L5cd3ef:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083552u;goto out_flags;}goto L5cd3e0;}
L5cd3f6:steps+=1;
goto L5cd52c;
L5cd3fb:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083586u);r4=p;}
r0=r5;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083594u,6083589u);r4=p;pc=t;goto out;}
L5cd40a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd428;
L5cd411:steps+=5;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6083601u);r4=p;}
r0=(156u+r4);
{u32 x=7389636u,p=r4-4;ST(u32,4,p,x,6083610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083615u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6083621u,6083616u);r4=p;pc=t;goto out;}
L5cd425:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5cd428:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083631u);r4=p;}
r0=r5;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083639u,6083634u);r4=p;pc=t;goto out;}
L5cd437:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd52c;
L5cd442:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083657u);r4=p;}
r0=r5;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083665u,6083660u);r4=p;pc=t;goto out;}
L5cd451:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083650u;goto out_flags;}goto L5cd442;}
L5cd458:steps+=1;
goto L5cd52c;
L5cd45d:steps+=5;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083684u);r4=p;}
r0=r5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083694u,6083689u);r4=p;pc=t;goto out;}
L5cd46e:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd52c;
L5cd47b:steps+=1;
goto L5cd480;
L5cd480:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd499;
L5cd484:steps+=3;
r1=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083719u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6083725u,6083720u);r4=p;pc=t;goto out;}
L5cd48d:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd499;
L5cd496:steps+=1;
ST(u8,1,(0u+r3),0u,6083734u);
L5cd499:steps+=4;
r0=(152u+r4);
ST(u8,1,(152u+r4+(r6<<0)),0u,6083744u);
r1=r0;
r3=(0u+r3);
L5cd4b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6083760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6083760u;goto out_flags;}goto L5cd4b0;}
L5cd4b9:steps+=4;
r7=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5cd4c2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6083778u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6083778u;goto out_flags;}goto L5cd4c2;}
L5cd4cc:steps+=10;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6083793u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6083793u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r2=(152u+r4);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083807u);r4=p;}
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6083810u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6083810u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083817u,6083812u);r4=p;pc=t;goto out;}
L5cd4e9:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083712u;goto out_flags;}goto L5cd480;}
L5cd4f2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd52c;
L5cd4f6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6083830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6083836u,6083831u);r4=p;pc=t;goto out;}
L5cd4fc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5cd52c;
L5cd501:steps+=4;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083848u);r4=p;}
r0=r5;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6083856u,6083851u);r4=p;pc=t;goto out;}
L5cd510:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083841u;goto out_flags;}goto L5cd501;}
L5cd517:steps+=2;
{u32 x=LD(u8,1,(152u+r4),6083863u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd52c;
L5cd520:steps+=2;
r1=LD(u8,1,(155u+r4),6083872u);
ST(u32,4,(104u+r4),r1,6083880u);
L5cd52c:steps+=2;
{u32 x=LD(u8,1,(17u+r4),6083884u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6083456u;goto out_flags;}goto L5cd380;}
L5cd537:steps+=6;
r2=(120u+r4);
r7=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083904u);r4=p;}
r6=r5;
r3=(1u+r7);
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083915u,6083910u);r4=p;pc=t;goto out;}
L5cd54b:steps+=3;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083922u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083928u,6083923u);r4=p;pc=t;goto out;}
L5cd558:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083932u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083938u,6083933u);r4=p;pc=t;goto out;}
L5cd562:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083942u);r4=p;}
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083948u,6083943u);r4=p;pc=t;goto out;}
L5cd56c:steps+=4;
r0=(34u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083952u);r4=p;}
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6083960u,6083955u);r4=p;pc=t;goto out;}
L5cd578:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(38u+r4),6083960u)))<<0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L5cd5ab;
L5cd583:steps+=2;
r5=LD(u32,4,(48u+r4),6083971u);
goto L5cd5b4;
L5cd589:steps+=2;
r6=r5;
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6083984u,6083979u);r4=p;pc=t;goto out;}
L5cd590:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cd592:steps+=7;
r1=LD(u32,4,(1816u+r4),6083986u);
{u32 x=LD(u32,4,r4,6083993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6083994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6083995u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6083996u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6084004u,6083999u);r4=p;pc=t;goto out;}
L5cd5a4:steps+=2;
{u32 x=r4,y=(1804u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6084010u);r4+=4;goto out;}
L5cd5ab:steps+=4;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L5cd5b4:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6084029u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6084029u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6084038u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084044u,6084039u);r4=p;pc=t;goto out;}
L5cd5cc:steps+=10;
r3=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6084046u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(43u+r4),zf,6084061u);
{u32 x=LD(u16,2,(24u+r4),6084066u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6084072u);
if(zf){if(steps>=X->end){pc=6083984u;goto out_flags;}goto L5cd590;}
L5cd5ee:steps+=2;
{u32 x=LD(u16,2,(28u+r4),6084078u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6083984u;goto out_flags;}goto L5cd590;}
L5cd5f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L5cd63f;
L5cd5fa:steps+=4;
r1=LD(u32,4,(36u+r4),6084090u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd6ae;
L5cd608:steps+=1;
goto L5cd610;
L5cd610:steps+=15;
r0=LD(u8,1,(0u+r1),6084112u);
r6=LD(u8,1,(1u+r1),6084115u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(1u+r1),6084122u);
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3+(r2<<2)),r0,6084144u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6084112u;goto out_flags;}goto L5cd610;}
L5cd63d:steps+=1;
goto L5cd6ae;
L5cd63f:steps+=3;
r7=(0u+r5+(r5<<1));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6084163u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084169u,6084164u);r4=p;pc=t;goto out;}
L5cd649:steps+=4;
r6=LD(u32,4,(60u+r4),6084169u);
r3=r0;
ST(u32,4,(56u+r4),r3,6084175u);
{u32 t=6082048u,p=r4-4;ST(u32,4,p,6084184u,6084179u);r4=p;pc=t;goto out;}
L5cd658:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6084184u);r4=p;}
r3=1u;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6084195u,6084190u);r4=p;pc=t;goto out;}
L5cd663:steps+=5;
r1=LD(u32,4,(60u+r4),6084195u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd6a1;
L5cd670:steps+=1;
r3=LD(u32,4,(48u+r4),6084208u);
L5cd674:steps+=15;
r0=LD(u8,1,(0u+r1),6084212u);
r6=LD(u8,1,(1u+r1),6084215u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(1u+r1),6084222u);
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3+(r2<<2)),r0,6084244u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6084212u;goto out_flags;}goto L5cd674;}
L5cd6a1:steps+=3;
r2=LD(u32,4,(52u+r4),6084257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6084267u,6084262u);r4=p;pc=t;goto out;}
L5cd6ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5cd6ae:steps+=3;
r0=LD(u32,4,(36u+r4),6084270u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd6bf;
L5cd6b6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084278u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6084284u,6084279u);r4=p;pc=t;goto out;}
L5cd6bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5cd6bf:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6084287u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084297u,6084292u);r4=p;pc=t;goto out;}
L5cd6c9:steps+=3;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,6084297u);r4=p;}
ST(u32,4,(60u+r4),r0,6084302u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084311u,6084306u);r4=p;pc=t;goto out;}
L5cd6d7:steps+=3;
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6084311u);r4=p;}
ST(u32,4,(48u+r4),r0,6084316u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084325u,6084320u);r4=p;pc=t;goto out;}
L5cd6e5:steps+=3;
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,6084325u);r4=p;}
ST(u32,4,(60u+r4),r0,6084330u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084339u,6084334u);r4=p;pc=t;goto out;}
L5cd6f3:steps+=7;
r6=LD(u32,4,(72u+r4),6084339u);
ST(u32,4,(108u+r4),r0,6084343u);
r0=(51u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084356u);r4=p;}
r3=r7;
{u32 t=6082096u,p=r4-4;ST(u32,4,p,6084364u,6084359u);r4=p;pc=t;goto out;}
L5cd70c:steps+=14;
r1=LD(u8,1,(55u+r4),6084364u);
r2=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6084382u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(2u+r2);
ST(u32,4,(68u+r4),4294967295u,6084393u);
ST(u32,4,(72u+r4),r1,6084401u);
if(((sf^of)|zf))goto L5cd753;
L5cd737:steps+=3;
r2=LD(u32,4,(44u+r4),6084407u);
r1=LD(u32,4,(36u+r4),6084411u);
r7=LD(u32,4,(100u+r4),6084415u);
L5cd743:steps+=5;
ST(u16,2,(0u+r1+(r0<<1)),0u,6084419u);
ST(u8,1,(0u+r0+(r2<<0)),((r0>>0)&255u),6084425u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6084419u;goto out_flags;}goto L5cd743;}
L5cd753:steps+=20;
r1=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6084435u));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6084442u);
ST(u32,4,(60u+r4),r0,6084446u);
ST(u8,1,(17u+r4),((r0>>0)&255u),6084450u);
ST(u32,4,(76u+r4),r0,6084454u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6084458u);
ST(u32,4,(20u+r4),r0,6084462u);
ST(u32,4,(64u+r4),r0,6084466u);
r0=(u32)(i32)(i16)(LD(u16,2,(28u+r4),6084470u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(92u+r4),6084478u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6084489u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6084489u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6084498u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6084504u,6084499u);r4=p;pc=t;goto out;}
L5cd798:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(32u+r4),6084504u)))<<0)&65535u);
ST(u32,4,(116u+r4),r0,6084509u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6084521u);
ST(u32,4,(116u+r4),r0,6084525u);
if(((sf^of)|zf))goto L5cda42;
L5cd7b7:steps+=1;
goto L5cd7c0;
L5cd7c0:steps+=9;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6084544u));
r6=LD(u32,4,(112u+r4),6084549u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6084555u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r6+(r2<<2));
ST(u32,4,(108u+r4),r2,6084565u);
ST(u32,4,(88u+r4),0u,6084569u);
if(((sf^of)|zf))goto L5cd99a;
L5cd7e7:steps+=2;
r6=LD(u32,4,(72u+r4),6084583u);
goto L5cd7f0;
L5cd7f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(92u+r4),6084592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd95a;
L5cd7fa:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6084602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cd861;
L5cd800:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6084608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd837;
L5cd807:steps+=2;
r6=LD(u32,4,(56u+r4),6084615u);
{u32 t=6082048u,p=r4-4;ST(u32,4,p,6084624u,6084619u);r4=p;pc=t;goto out;}
L5cd810:steps+=4;
r0=LD(u32,4,(52u+r4),6084624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084628u);r4=p;}
r0=r6;
{u32 t=6083088u,p=r4-4;ST(u32,4,p,6084636u,6084631u);r4=p;pc=t;goto out;}
L5cd81c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,6084641u);
if(((sf^of)|zf))goto L5cd995;
L5cd82b:steps+=3;
r1=LD(u32,4,(52u+r4),6084651u);
r6=LD(u32,4,(72u+r4),6084655u);
ST(u32,4,(84u+r4),r1,6084659u);
L5cd837:steps+=11;
r2=LD(u32,4,(84u+r4),6084663u);
r0=LD(u8,1,(0u+r2),6084667u);
r1=LD(u32,4,(60u+r4),6084670u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,6084679u);
{u32 x=LD(u32,4,(80u+r4),6084683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6084683u);}
r0=1u;
{u32 x=LD(u32,4,(84u+r4),6084692u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6084692u);}
{u32 x=LD(u32,4,(76u+r4),6084696u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6084696u);}
goto L5cd986;
L5cd861:steps+=9;
r2=LD(u32,4,(80u+r4),6084705u);
{u32 x=LD(u32,4,(60u+r4),6084709u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6084709u);}
r0=r2;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r2,6084723u);
if(!((sf^of)|zf))goto L5cd995;
L5cd87d:steps+=4;
r2=LD(u32,4,(100u+r4),6084733u);
r1=(1u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cd995;
L5cd88c:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd8b8;
L5cd890:steps+=10;
r6=LD(u8,1,(35u+r4),6084752u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=1u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(72u+r4),r6,6084769u);
r5=(2u+r2);
ST(u32,4,(68u+r4),4294967295u,6084776u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5cd986;
L5cd8b8:steps+=3;
r1=LD(u32,4,(68u+r4),6084792u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd8da;
L5cd8c1:steps+=7;
r1=LD(u32,4,(44u+r4),6084801u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6084805u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6084808u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r0,6084813u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6084817u);
goto L5cd986;
L5cd8da:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r0,6084828u);
if((sf^of))goto L5cd8f0;
L5cd8e5:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6084837u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6084841u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
L5cd8f0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5cd910;
L5cd8f4:steps+=8;
r1=LD(u32,4,(44u+r4),6084852u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6084856u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6084859u);
r1=LD(u32,4,(36u+r4),6084861u);
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r0<<1)),6084865u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6084852u;goto out_flags;}goto L5cd8f4;}
L5cd90c:steps+=1;
r1=LD(u32,4,(68u+r4),6084876u);
L5cd910:steps+=5;
{u32 x=r5,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6084886u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r2<<0)),6084890u)))<<0)&255u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6084893u);
if(!(sf^of))goto L5cd995;
L5cd923:steps+=9;
r2=LD(u32,4,(36u+r4),6084899u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6084903u);
ST(u16,2,(0u+r2+(r5<<1)),((r1>>0)&65535u),6084905u);
r1=LD(u32,4,(44u+r4),6084909u);
ST(u8,1,(0u+r1+(r5<<0)),((r0>>0)&255u),6084913u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5cd94f;
L5cd93e:steps+=2;
{u32 x=r5,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cd94f;
L5cd946:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r6,6084937u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cd94f:steps+=2;
r2=LD(u32,4,(128u+r4),6084943u);
ST(u32,4,(68u+r4),r2,6084950u);
L5cd95a:steps+=8;
r0=LD(u8,1,(4294967295u+r7),6084954u);
r1=LD(u32,4,(48u+r4),6084958u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6084962u);
r1=LD(u32,4,(108u+r4),6084965u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r4),6084972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r2,6084976u);
if(!zf)goto L5cd97a;
L5cd974:steps+=1;
ST(u32,4,(0u+r1),0u,6084980u);
L5cd97a:steps+=3;
{u32 x=LD(u32,4,(88u+r4),6084986u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6084986u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,6084994u);
L5cd986:steps+=3;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6084998u));
{u32 x=LD(u32,4,(88u+r4),6085003u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6084592u;goto out_flags;}goto L5cd7f0;}
L5cd995:steps+=1;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(28u+r4),6085013u)))<<0)&65535u);
L5cd99a:steps+=3;
{u32 x=LD(u8,1,(43u+r4),6085018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=1u;
if(!zf)goto L5cd9ac;
L5cd9a6:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6085030u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6085030u);}
goto L5cda22;
L5cd9ac:steps+=3;
r0=LD(u32,4,(64u+r4),6085036u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cda03;
L5cd9b4:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cd9e3;
L5cd9b8:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5cd9dc;
L5cd9bc:steps+=6;
r0=LD(u32,4,(20u+r4),6085052u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6085064u);
if((sf^of))goto L5cda22;
L5cd9ce:steps+=3;
{u32 x=LD(u32,4,(64u+r4),6085070u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6085070u);}
ST(u32,4,(20u+r4),4u,6085074u);
goto L5cda22;
L5cd9dc:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6085084u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6085084u);}
goto L5cda22;
L5cd9e3:steps+=6;
r0=LD(u32,4,(20u+r4),6085091u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6085103u);
if((sf^of))goto L5cda22;
L5cd9f5:steps+=3;
ST(u32,4,(64u+r4),3u,6085109u);
ST(u32,4,(20u+r4),r2,6085117u);
goto L5cda22;
L5cda03:steps+=6;
r0=LD(u32,4,(20u+r4),6085123u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6085135u);
if((sf^of))goto L5cda22;
L5cda15:steps+=3;
r0=2u;
ST(u32,4,(64u+r4),r0,6085146u);
ST(u32,4,(20u+r4),r0,6085150u);
L5cda22:steps+=3;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6085154u));
{u32 x=LD(u32,4,(88u+r4),6085159u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5cda42;
L5cda2d:steps+=6;
r0=LD(u32,4,(116u+r4),6085165u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,6085176u);
if((sf^of)){if(steps>=X->end){pc=6084544u;goto out_flags;}goto L5cd7c0;}
L5cda42:steps+=3;
r0=LD(u32,4,(92u+r4),6085186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6085190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6085196u,6085191u);r4=p;pc=t;goto out;}
L5cda4c:steps+=3;
r1=LD(u32,4,(48u+r4),6085196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6085200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6085206u,6085201u);r4=p;pc=t;goto out;}
L5cda56:steps+=3;
r2=LD(u32,4,(44u+r4),6085206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6085210u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6085216u,6085211u);r4=p;pc=t;goto out;}
L5cda60:steps+=3;
r0=LD(u32,4,(64u+r4),6085216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6085220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6085226u,6085221u);r4=p;pc=t;goto out;}
L5cda6a:steps+=3;
r1=LD(u32,4,(64u+r4),6085226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6085230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6085236u,6085231u);r4=p;pc=t;goto out;}
L5cda74:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6085236u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6085243u,6085238u);r4=p;pc=t;goto out;}
L5cda7b:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5cda8b;
L5cda82:steps+=1;
{u32 t=6082160u,p=r4-4;ST(u32,4,p,6085255u,6085250u);r4=p;pc=t;goto out;}
L5cda87:steps+=2;
r7=r0;
goto L5cda8d;
L5cda8b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5cda8d:steps+=8;
r2=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6085261u));
r1=LD(u32,4,(112u+r4),6085266u);
r6=LD(u32,4,(56u+r4),6085270u);
ST(u32,4,(4u+r7),r2,6085274u);
r0=(u32)(i32)(i16)(LD(u16,2,(28u+r4),6085277u));
ST(u32,4,(8u+r7),r0,6085282u);
ST(u32,4,(12u+r7),r1,6085285u);
{u32 t=6081936u,p=r4-4;ST(u32,4,p,6085293u,6085288u);r4=p;pc=t;goto out;}
L5cdaad:steps+=2;
r0=r7;
{if(steps>=X->end){pc=6083986u;goto out_flags;}goto L5cd592;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
