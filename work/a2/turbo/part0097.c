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
u32 a2_f5b0e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5967376u:goto L5b0e10;
case 5967462u:goto L5b0e66;
case 5967470u:goto L5b0e6e;
case 5967478u:goto L5b0e76;
case 5967495u:goto L5b0e87;
case 5967503u:goto L5b0e8f;
case 5967513u:goto L5b0e99;
case 5967720u:goto L5b0f68;
case 5967753u:goto L5b0f89;
case 5967784u:goto L5b0fa8;
case 5967791u:goto L5b0faf;
case 5967827u:goto L5b0fd3;
case 5967834u:goto L5b0fda;
case 5967870u:goto L5b0ffe;
case 5967877u:goto L5b1005;
case 5967913u:goto L5b1029;
case 5967920u:goto L5b1030;
case 5967950u:goto L5b104e;
case 5967957u:goto L5b1055;
case 5967993u:goto L5b1079;
case 5968000u:goto L5b1080;
case 5968036u:goto L5b10a4;
case 5968043u:goto L5b10ab;
case 5968100u:goto L5b10e4;
case 5968107u:goto L5b10eb;
case 5968133u:goto L5b1105;
case 5968171u:goto L5b112b;
case 5968178u:goto L5b1132;
case 5968217u:goto L5b1159;
case 5968224u:goto L5b1160;
case 5968263u:goto L5b1187;
case 5968270u:goto L5b118e;
case 5968309u:goto L5b11b5;
case 5968316u:goto L5b11bc;
case 5968355u:goto L5b11e3;
case 5968362u:goto L5b11ea;
case 5968401u:goto L5b1211;
case 5968408u:goto L5b1218;
case 5968447u:goto L5b123f;
case 5968454u:goto L5b1246;
case 5968485u:goto L5b1265;
case 5968520u:goto L5b1288;
case 5968527u:goto L5b128f;
case 5968573u:goto L5b12bd;
case 5968580u:goto L5b12c4;
case 5968614u:goto L5b12e6;
case 5968621u:goto L5b12ed;
case 5968667u:goto L5b131b;
case 5968674u:goto L5b1322;
case 5968708u:goto L5b1344;
case 5968715u:goto L5b134b;
case 5968761u:goto L5b1379;
case 5968768u:goto L5b1380;
case 5968802u:goto L5b13a2;
case 5968809u:goto L5b13a9;
case 5968855u:goto L5b13d7;
case 5968862u:goto L5b13de;
case 5968896u:goto L5b1400;
case 5968903u:goto L5b1407;
case 5968949u:goto L5b1435;
case 5968956u:goto L5b143c;
case 5968990u:goto L5b145e;
case 5968997u:goto L5b1465;
case 5969043u:goto L5b1493;
case 5969050u:goto L5b149a;
case 5969094u:goto L5b14c6;
case 5969129u:goto L5b14e9;
case 5969142u:goto L5b14f6;
case 5969149u:goto L5b14fd;
case 5969170u:goto L5b1512;
case 5969177u:goto L5b1519;
case 5969201u:goto L5b1531;
case 5969212u:goto L5b153c;
case 5969369u:goto L5b15d9;
case 5969418u:goto L5b160a;
case 5969425u:goto L5b1611;
case 5969456u:goto L5b1630;
case 5969463u:goto L5b1637;
case 5969497u:goto L5b1659;
case 5969504u:goto L5b1660;
case 5969535u:goto L5b167f;
case 5969542u:goto L5b1686;
case 5969567u:goto L5b169f;
case 5969574u:goto L5b16a6;
case 5969599u:goto L5b16bf;
case 5969606u:goto L5b16c6;
case 5969654u:goto L5b16f6;
case 5969688u:goto L5b1718;
case 5969700u:goto L5b1724;
case 5969702u:goto L5b1726;
case 5969716u:goto L5b1734;
case 5969836u:goto L5b17ac;
case 5969981u:goto L5b183d;
case 5970018u:goto L5b1862;
case 5970022u:goto L5b1866;
case 5970101u:goto L5b18b5;
case 5970212u:goto L5b1924;
case 5970217u:goto L5b1929;
case 5970223u:goto L5b192f;
case 5970234u:goto L5b193a;
case 5970392u:goto L5b19d8;
case 5970441u:goto L5b1a09;
case 5970448u:goto L5b1a10;
case 5970479u:goto L5b1a2f;
case 5970486u:goto L5b1a36;
case 5970517u:goto L5b1a55;
case 5970524u:goto L5b1a5c;
case 5970555u:goto L5b1a7b;
case 5970562u:goto L5b1a82;
case 5970587u:goto L5b1a9b;
case 5970594u:goto L5b1aa2;
case 5970619u:goto L5b1abb;
case 5970626u:goto L5b1ac2;
case 5970674u:goto L5b1af2;
case 5970708u:goto L5b1b14;
case 5970720u:goto L5b1b20;
case 5970722u:goto L5b1b22;
case 5970736u:goto L5b1b30;
case 5970856u:goto L5b1ba8;
case 5970999u:goto L5b1c37;
case 5971036u:goto L5b1c5c;
case 5971040u:goto L5b1c60;
case 5971119u:goto L5b1caf;
case 5971230u:goto L5b1d1e;
case 5971251u:goto L5b1d33;
case 5971287u:goto L5b1d57;
case 5971319u:goto L5b1d77;
case 5971326u:goto L5b1d7e;
case 5971350u:goto L5b1d96;
case 5971366u:goto L5b1da6;
case 5971377u:goto L5b1db1;
case 5971535u:goto L5b1e4f;
case 5971584u:goto L5b1e80;
case 5971591u:goto L5b1e87;
case 5971622u:goto L5b1ea6;
case 5971629u:goto L5b1ead;
case 5971660u:goto L5b1ecc;
case 5971667u:goto L5b1ed3;
case 5971698u:goto L5b1ef2;
case 5971705u:goto L5b1ef9;
case 5971730u:goto L5b1f12;
case 5971737u:goto L5b1f19;
case 5971762u:goto L5b1f32;
case 5971769u:goto L5b1f39;
case 5971817u:goto L5b1f69;
case 5971824u:goto L5b1f70;
case 5971858u:goto L5b1f92;
case 5971870u:goto L5b1f9e;
case 5971872u:goto L5b1fa0;
case 5971886u:goto L5b1fae;
case 5972006u:goto L5b2026;
case 5972151u:goto L5b20b7;
case 5972188u:goto L5b20dc;
case 5972192u:goto L5b20e0;
case 5972271u:goto L5b212f;
case 5972382u:goto L5b219e;
case 5972389u:goto L5b21a5;
case 5972395u:goto L5b21ab;
case 5972406u:goto L5b21b6;
case 5972564u:goto L5b2254;
case 5972613u:goto L5b2285;
case 5972620u:goto L5b228c;
case 5972651u:goto L5b22ab;
case 5972658u:goto L5b22b2;
case 5972689u:goto L5b22d1;
case 5972696u:goto L5b22d8;
case 5972727u:goto L5b22f7;
case 5972734u:goto L5b22fe;
case 5972759u:goto L5b2317;
case 5972766u:goto L5b231e;
case 5972791u:goto L5b2337;
case 5972798u:goto L5b233e;
case 5972846u:goto L5b236e;
case 5972848u:goto L5b2370;
case 5972882u:goto L5b2392;
case 5972894u:goto L5b239e;
case 5972896u:goto L5b23a0;
case 5972910u:goto L5b23ae;
case 5973030u:goto L5b2426;
case 5973175u:goto L5b24b7;
case 5973212u:goto L5b24dc;
case 5973216u:goto L5b24e0;
case 5973295u:goto L5b252f;
case 5973406u:goto L5b259e;
default:goto out_flags;}
L5b0e10:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5967376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5967388u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,5967393u);
r0=LD(u32,4,(20u+r5),5967397u);
r1=LD(u32,4,(16u+r0),5967400u);
r2=LD(u32,4,(20u+r0),5967403u);
r0=LD(u32,4,(0u+r0),5967406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967408u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5967409u);r4=p;}
ST(u32,4,(236u+r4),r0,5967410u);
r0=LD(u32,4,(8u+r5),5967417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967420u);r4=p;}
r7=LD(u32,4,(4u+r0),5967421u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5967424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r1,5967427u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,5967437u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,5967449u);
ST(u32,4,(156u+r4),r2,5967453u);
if(((sf^of)|zf))goto L5b0e6e;
L5b0e66:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,5967464u);
r1=r0;
L5b0e6e:steps+=3;
r0=LD(u32,4,(4u+r1),5967470u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5967473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b0e87;
L5b0e76:steps+=4;
ST(u32,4,(68u+r4),r2,5967478u);
ST(u32,4,(156u+r4),r1,5967482u);
r2=r1;
r1=LD(u32,4,(68u+r4),5967491u);
L5b0e87:steps+=3;
r0=LD(u32,4,(4u+r6),5967495u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5967498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b0e99;
L5b0e8f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,5967507u);
r1=r0;
L5b0e99:steps+=61;
r0=LD(u32,4,(24u+r5),5967513u);
r7=LD(u32,4,(8u+r6),5967516u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5967519u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5967525u);
r7=LD(u32,4,(4u+r0),5967528u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5967531u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5967538u);
r7=LD(u32,4,(8u+r0),5967541u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5967544u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5967551u);
r7=LD(u32,4,(12u+r0),5967554u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5967557u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5967564u);
r7=LD(u32,4,(8u+r1),5967567u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5967570u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5967576u);
r7=LD(u32,4,(12u+r1),5967579u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5967582u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5967589u);
r7=LD(u32,4,(16u+r1),5967592u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5967595u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5967602u);
r7=LD(u32,4,(12u+r0),5967605u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5967608u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5967615u);
r7=LD(u32,4,(8u+r2),5967618u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5967621u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5967627u);
r7=LD(u32,4,(12u+r2),5967630u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5967633u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5967640u);
r7=LD(u32,4,(16u+r2),5967643u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5967646u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5967653u);
r0=LD(u32,4,(12u+r0),5967656u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5967659u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5967666u);
r7=LD(u32,4,(4u+r6),5967669u);
ST(u32,4,(16u+r4),r0,5967672u);
r0=LD(u32,4,(4u+r2),5967676u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5967699u);
ST(u32,4,(124u+r4),r3,5967703u);
ST(u32,4,(252u+r4),r2,5967707u);
if(zf)goto L5b259e;
L5b0f68:steps+=11;
r1=LD(u32,4,(4u+r1),5967720u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967727u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5967734u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5967742u);r4=p;}
ST(u32,4,(120u+r4),r1,5967744u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5967753u,5967748u);r4=p;pc=t;goto out;}
L5b0f89:steps+=13;
r1=LD(u32,4,(0u+r6),5967753u);
r7=r2;
r2=LD(u32,4,(156u+r4),5967757u);
r3=r0;
r0=LD(u32,4,(0u+r2),5967766u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967768u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967774u);r4=p;}
ST(u32,4,(40u+r4),r1,5967775u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967784u,5967779u);r4=p;pc=t;goto out;}
L5b0fa8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5967791u,5967786u);r4=p;pc=t;goto out;}
L5b0faf:steps+=12;
r1=LD(u32,4,(8u+r6),5967791u);
ST(u32,4,(216u+r4),r0,5967794u);
r0=LD(u32,4,(156u+r4),5967801u);
r0=LD(u32,4,(8u+r0),5967808u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967811u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967815u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967817u);r4=p;}
ST(u32,4,(52u+r4),r1,5967818u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967827u,5967822u);r4=p;pc=t;goto out;}
L5b0fd3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5967834u,5967829u);r4=p;pc=t;goto out;}
L5b0fda:steps+=12;
r2=LD(u32,4,(156u+r4),5967834u);
r1=LD(u32,4,(12u+r6),5967841u);
ST(u32,4,(232u+r4),r0,5967844u);
r0=LD(u32,4,(12u+r2),5967851u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967854u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967860u);r4=p;}
ST(u32,4,(64u+r4),r1,5967861u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967870u,5967865u);r4=p;pc=t;goto out;}
L5b0ffe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5967877u,5967872u);r4=p;pc=t;goto out;}
L5b1005:steps+=12;
r1=LD(u32,4,(16u+r6),5967877u);
ST(u32,4,(208u+r4),r0,5967880u);
r0=LD(u32,4,(156u+r4),5967887u);
r0=LD(u32,4,(16u+r0),5967894u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967897u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967903u);r4=p;}
ST(u32,4,(56u+r4),r1,5967904u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967913u,5967908u);r4=p;pc=t;goto out;}
L5b1029:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5967920u,5967915u);r4=p;pc=t;goto out;}
L5b1030:steps+=11;
r1=LD(u32,4,(20u+r6),5967920u);
ST(u32,4,(212u+r4),r0,5967923u);
r0=LD(u32,4,(16u+r4),5967930u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967934u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967940u);r4=p;}
ST(u32,4,(48u+r4),r1,5967941u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967950u,5967945u);r4=p;pc=t;goto out;}
L5b104e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5967957u,5967952u);r4=p;pc=t;goto out;}
L5b1055:steps+=12;
r2=LD(u32,4,(156u+r4),5967957u);
r1=LD(u32,4,(24u+r6),5967964u);
ST(u32,4,(204u+r4),r0,5967967u);
r0=LD(u32,4,(24u+r2),5967974u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967977u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5967981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967983u);r4=p;}
ST(u32,4,(60u+r4),r1,5967984u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5967993u,5967988u);r4=p;pc=t;goto out;}
L5b1079:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968000u,5967995u);r4=p;pc=t;goto out;}
L5b1080:steps+=12;
r6=LD(u32,4,(28u+r6),5968000u);
ST(u32,4,(236u+r4),r0,5968003u);
r0=LD(u32,4,(156u+r4),5968010u);
r0=LD(u32,4,(28u+r0),5968017u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968020u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968026u);r4=p;}
ST(u32,4,(44u+r4),r6,5968027u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968036u,5968031u);r4=p;pc=t;goto out;}
L5b10a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968043u,5968038u);r4=p;pc=t;goto out;}
L5b10ab:steps+=18;
r1=LD(u32,4,(68u+r4),5968043u);
r6=LD(u32,4,(20u+r4),5968047u);
ST(u32,4,(220u+r4),r0,5968051u);
r0=LD(u32,4,(4u+r1),5968058u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(216u+r4),5968066u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968079u);r4=p;}
ST(u32,4,(132u+r4),r1,5968080u);
ST(u32,4,(72u+r4),r0,5968087u);
ST(u32,4,(76u+r4),r2,5968091u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968100u,5968095u);r4=p;pc=t;goto out;}
L5b10e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968107u,5968102u);r4=p;pc=t;goto out;}
L5b10eb:steps+=7;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5968107u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5968111u);
r1=LD(u32,4,(0u+r2),5968115u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5968119u);
ST(u32,4,(120u+r4),r1,5968123u);
if(zf)goto L5b259e;
L5b1105:steps+=14;
r0=LD(u32,4,(124u+r4),5968133u);
r1=LD(u32,4,(56u+r4),5968137u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968149u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),5968152u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968158u);r4=p;}
ST(u32,4,(276u+r4),r7,5968159u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968171u,5968166u);r4=p;pc=t;goto out;}
L5b112b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968178u,5968173u);r4=p;pc=t;goto out;}
L5b1132:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5968178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968182u);r4=p;}
ST(u32,4,(68u+r4),r0,5968183u);
r0=LD(u32,4,(236u+r4),5968187u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968197u);r4=p;}
ST(u32,4,(176u+r4),r0,5968198u);
ST(u32,4,(180u+r4),r2,5968205u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968217u,5968212u);r4=p;pc=t;goto out;}
L5b1159:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968224u,5968219u);r4=p;pc=t;goto out;}
L5b1160:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5968224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968228u);r4=p;}
ST(u32,4,(80u+r4),r0,5968229u);
r0=LD(u32,4,(212u+r4),5968233u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968241u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968243u);r4=p;}
ST(u32,4,(160u+r4),r0,5968244u);
ST(u32,4,(164u+r4),r2,5968251u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968263u,5968258u);r4=p;pc=t;goto out;}
L5b1187:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968270u,5968265u);r4=p;pc=t;goto out;}
L5b118e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5968270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968274u);r4=p;}
ST(u32,4,(84u+r4),r0,5968275u);
r0=LD(u32,4,(216u+r4),5968279u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968289u);r4=p;}
ST(u32,4,(152u+r4),r0,5968290u);
ST(u32,4,(156u+r4),r2,5968297u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968309u,5968304u);r4=p;pc=t;goto out;}
L5b11b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968316u,5968311u);r4=p;pc=t;goto out;}
L5b11bc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5968316u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968320u);r4=p;}
ST(u32,4,(92u+r4),r0,5968321u);
r0=LD(u32,4,(208u+r4),5968325u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968333u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968335u);r4=p;}
ST(u32,4,(144u+r4),r0,5968336u);
ST(u32,4,(148u+r4),r2,5968343u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968355u,5968350u);r4=p;pc=t;goto out;}
L5b11e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968362u,5968357u);r4=p;pc=t;goto out;}
L5b11ea:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5968362u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968366u);r4=p;}
ST(u32,4,(100u+r4),r0,5968367u);
r0=LD(u32,4,(240u+r4),5968371u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968381u);r4=p;}
ST(u32,4,(240u+r4),r0,5968382u);
ST(u32,4,(244u+r4),r2,5968389u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968401u,5968396u);r4=p;pc=t;goto out;}
L5b1211:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968408u,5968403u);r4=p;pc=t;goto out;}
L5b1218:steps+=11;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5968408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968412u);r4=p;}
ST(u32,4,(96u+r4),r0,5968413u);
r0=LD(u32,4,(224u+r4),5968417u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968427u);r4=p;}
ST(u32,4,(208u+r4),r0,5968428u);
ST(u32,4,(212u+r4),r2,5968435u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968447u,5968442u);r4=p;pc=t;goto out;}
L5b123f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968454u,5968449u);r4=p;pc=t;goto out;}
L5b1246:steps+=10;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5968454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5968458u);
r0=LD(u32,4,(120u+r4),5968462u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5968466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968472u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5968473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5968478u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5968485u,5968480u);r4=p;pc=t;goto out;}
L5b1265:steps+=10;
r1=LD(u32,4,(160u+r4),5968485u);
ST(u32,4,(60u+r4),r2,5968492u);
r2=LD(u32,4,(116u+r4),5968496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968500u);r4=p;}
ST(u32,4,(60u+r4),r0,5968501u);
r0=LD(u32,4,(168u+r4),5968505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968514u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968520u,5968515u);r4=p;pc=t;goto out;}
L5b1288:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968527u,5968522u);r4=p;pc=t;goto out;}
L5b128f:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968529u);
r1=r0;
r0=LD(u32,4,(8u+r2),5968535u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5968545u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5968554u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5968560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968566u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968567u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968573u,5968568u);r4=p;pc=t;goto out;}
L5b12bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968580u,5968575u);r4=p;pc=t;goto out;}
L5b12c4:steps+=9;
r1=LD(u32,4,(116u+r4),5968580u);
r2=LD(u32,4,(148u+r4),5968584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968592u);r4=p;}
ST(u32,4,(188u+r4),r0,5968593u);
r0=LD(u32,4,(152u+r4),5968600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968608u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968614u,5968609u);r4=p;pc=t;goto out;}
L5b12e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968621u,5968616u);r4=p;pc=t;goto out;}
L5b12ed:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968623u);
r1=r0;
r0=LD(u32,4,(12u+r2),5968629u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5968639u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5968648u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5968654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968661u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968667u,5968662u);r4=p;pc=t;goto out;}
L5b131b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968674u,5968669u);r4=p;pc=t;goto out;}
L5b1322:steps+=9;
r1=LD(u32,4,(116u+r4),5968674u);
r2=LD(u32,4,(140u+r4),5968678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968686u);r4=p;}
ST(u32,4,(192u+r4),r0,5968687u);
r0=LD(u32,4,(144u+r4),5968694u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968702u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968708u,5968703u);r4=p;pc=t;goto out;}
L5b1344:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968715u,5968710u);r4=p;pc=t;goto out;}
L5b134b:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968717u);
r1=r0;
r0=LD(u32,4,(16u+r2),5968723u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5968733u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5968742u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5968748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968754u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968755u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968761u,5968756u);r4=p;pc=t;goto out;}
L5b1379:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968768u,5968763u);r4=p;pc=t;goto out;}
L5b1380:steps+=9;
r1=LD(u32,4,(116u+r4),5968768u);
r2=LD(u32,4,(132u+r4),5968772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968780u);r4=p;}
ST(u32,4,(180u+r4),r0,5968781u);
r0=LD(u32,4,(136u+r4),5968788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968796u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968802u,5968797u);r4=p;pc=t;goto out;}
L5b13a2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968809u,5968804u);r4=p;pc=t;goto out;}
L5b13a9:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968811u);
r1=r0;
r0=LD(u32,4,(20u+r2),5968817u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5968827u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5968836u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5968842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968849u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968855u,5968850u);r4=p;pc=t;goto out;}
L5b13d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968862u,5968857u);r4=p;pc=t;goto out;}
L5b13de:steps+=9;
r1=LD(u32,4,(116u+r4),5968862u);
r2=LD(u32,4,(228u+r4),5968866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968873u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968874u);r4=p;}
ST(u32,4,(184u+r4),r0,5968875u);
r0=LD(u32,4,(232u+r4),5968882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968890u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968896u,5968891u);r4=p;pc=t;goto out;}
L5b1400:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968903u,5968898u);r4=p;pc=t;goto out;}
L5b1407:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968905u);
r1=r0;
r0=LD(u32,4,(24u+r2),5968911u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5968921u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5968930u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5968936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968943u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968949u,5968944u);r4=p;pc=t;goto out;}
L5b1435:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968956u,5968951u);r4=p;pc=t;goto out;}
L5b143c:steps+=9;
r1=LD(u32,4,(116u+r4),5968956u);
r2=LD(u32,4,(196u+r4),5968960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968967u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5968968u);r4=p;}
ST(u32,4,(196u+r4),r0,5968969u);
r0=LD(u32,4,(200u+r4),5968976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968984u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5968990u,5968985u);r4=p;pc=t;goto out;}
L5b145e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5968997u,5968992u);r4=p;pc=t;goto out;}
L5b1465:steps+=20;
r7=r2;
r2=LD(u32,4,(68u+r4),5968999u);
r1=r0;
r0=LD(u32,4,(28u+r2),5969005u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5969015u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5969024u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5969030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969037u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969043u,5969038u);r4=p;pc=t;goto out;}
L5b1493:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969050u,5969045u);r4=p;pc=t;goto out;}
L5b149a:steps+=11;
r1=LD(u32,4,(124u+r4),5969050u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),5969056u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5969061u);
r0=LD(u32,4,(12u+r5),5969068u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(104u+r4),5969074u);
ST(u32,4,(84u+r4),r2,5969078u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5969084u);
if(zf)goto L5b1d1e;
L5b14c6:steps+=12;
r0=LD(u32,4,(120u+r4),5969094u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5969098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5969102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969106u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5969108u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5969111u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5969118u);r4=p;}
ST(u32,4,(32u+r4),r0,5969120u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5969129u,5969124u);r4=p;pc=t;goto out;}
L5b14e9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969129u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969130u);r4=p;}
r0=LD(u32,4,(24u+r4),5969131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969136u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969142u,5969137u);r4=p;pc=t;goto out;}
L5b14f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969149u,5969144u);r4=p;pc=t;goto out;}
L5b14fd:steps+=8;
r1=LD(u32,4,(260u+r4),5969149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969156u);r4=p;}
ST(u32,4,(20u+r4),r0,5969157u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969164u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969170u,5969165u);r4=p;pc=t;goto out;}
L5b1512:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969177u,5969172u);r4=p;pc=t;goto out;}
L5b1519:steps+=7;
r2=LD(u32,4,(68u+r4),5969177u);
r1=r0;
r0=LD(u32,4,(0u+r2),5969183u);
r2=LD(u32,4,(108u+r4),5969185u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5969189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b1929;
L5b1531:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5969201u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b1d1e;
L5b153c:steps+=32;
r0=LD(u32,4,(180u+r4),5969212u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5969220u);
r0=LD(u32,4,(184u+r4),5969227u);
ST(u32,4,(132u+r4),r2,5969234u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5969242u);
r0=LD(u32,4,(172u+r4),5969249u);
ST(u32,4,(140u+r4),r2,5969256u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5969264u);
r0=LD(u32,4,(176u+r4),5969271u);
ST(u32,4,(148u+r4),r2,5969278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5969286u);
r0=LD(u32,4,(188u+r4),5969293u);
ST(u32,4,(164u+r4),r2,5969300u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5969308u);
r0=LD(u32,4,(192u+r4),5969312u);
ST(u32,4,(116u+r4),r2,5969319u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5969324u);
r0=LD(u32,4,(100u+r4),5969328u);
ST(u32,4,(60u+r4),r2,5969332u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(64u+r4),5969339u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r2,5969354u);
ST(u32,4,(36u+r4),r1,5969361u);
ST(u32,4,(48u+r4),r0,5969365u);
L5b15d9:steps+=15;
r3=LD(u32,4,(48u+r4),5969369u);
r1=LD(u32,4,(132u+r4),5969373u);
{u32 x=LD(u32,4,(52u+r4),5969380u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5969380u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5969393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),5969400u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969407u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969412u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969418u,5969413u);r4=p;pc=t;goto out;}
L5b160a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969425u,5969420u);r4=p;pc=t;goto out;}
L5b1611:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5969425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5969429u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969436u);r4=p;}
ST(u32,4,(124u+r4),r0,5969437u);
r0=LD(u32,4,(144u+r4),5969441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969450u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969456u,5969451u);r4=p;pc=t;goto out;}
L5b1630:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969463u,5969458u);r4=p;pc=t;goto out;}
L5b1637:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5969463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5969467u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969475u);r4=p;}
ST(u32,4,(132u+r4),r0,5969476u);
r0=LD(u32,4,(152u+r4),5969483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969491u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969497u,5969492u);r4=p;pc=t;goto out;}
L5b1659:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969504u,5969499u);r4=p;pc=t;goto out;}
L5b1660:steps+=9;
r1=LD(u32,4,(164u+r4),5969504u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5969511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5969515u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969525u);r4=p;}
ST(u32,4,(44u+r4),r0,5969526u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969535u,5969530u);r4=p;pc=t;goto out;}
L5b167f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969542u,5969537u);r4=p;pc=t;goto out;}
L5b1686:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5969542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5969546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969550u);r4=p;}
ST(u32,4,(48u+r4),r0,5969551u);
r0=LD(u32,4,(120u+r4),5969555u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5969561u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969567u,5969562u);r4=p;pc=t;goto out;}
L5b169f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969574u,5969569u);r4=p;pc=t;goto out;}
L5b16a6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5969574u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5969578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5969582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5969583u);r4=p;}
ST(u32,4,(40u+r4),r0,5969584u);
r0=LD(u32,4,(64u+r4),5969588u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5969592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5969593u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5969599u,5969594u);r4=p;pc=t;goto out;}
L5b16bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5969606u,5969601u);r4=p;pc=t;goto out;}
L5b16c6:steps+=14;
r2=LD(u32,4,(84u+r4),5969606u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),5969612u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(24u+r4),r0,5969624u);
r0=LD(u32,4,(36u+r4),5969628u);
ST(u32,4,(40u+r4),r6,5969632u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b18b5;
L5b16f6:steps+=9;
r2=LD(u32,4,(32u+r4),5969654u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5969663u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5969679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1724;
L5b1718:steps+=3;
r2=LD(u32,4,(240u+r4),5969688u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5969695u);
goto L5b1726;
L5b1724:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b1726:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b1866;
L5b1734:steps+=32;
r7=LD(u32,4,(24u+r5),5969716u);
r6=LD(u32,4,(0u+r7),5969719u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),5969721u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5969732u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),5969735u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5969740u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5969743u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5969785u);
r7=LD(u32,4,(8u+r7),5969788u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5969791u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5b183d;
L5b17ac:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),5969856u);
r7=LD(u16,2,(0u+r1),5969860u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5969882u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5969905u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5969919u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(24u+r4),5969957u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5969976u);
goto L5b1862;
L5b183d:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5970011u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5970015u);
L5b1862:steps+=1;
r6=LD(u32,4,(40u+r4),5970018u);
L5b1866:steps+=15;
r2=LD(u32,4,(180u+r4),5970022u);
{u32 x=LD(u32,4,(120u+r4),5970029u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5970029u);}
r1=LD(u32,4,(184u+r4),5970033u);
r2=LD(u32,4,(172u+r4),5970040u);
{u32 x=LD(u32,4,(124u+r4),5970047u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5970047u);}
{u32 x=LD(u32,4,(28u+r4),5970051u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5970051u);}
r1=LD(u32,4,(176u+r4),5970055u);
r2=LD(u32,4,(188u+r4),5970062u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),5970069u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5970076u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5970076u);}
{u32 x=LD(u32,4,(44u+r4),5970081u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5970081u);}
{u32 x=LD(u32,4,(32u+r4),5970085u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5970085u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5970091u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5969654u;goto out_flags;}goto L5b16f6;}
L5b18b5:steps+=21;
r0=LD(u32,4,(216u+r4),5970101u);
{u32 x=LD(u32,4,(64u+r4),5970108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5970108u);}
{u32 x=LD(u32,4,(48u+r4),5970112u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5970112u);}
r0=LD(u32,4,(16u+r4),5970116u);
r1=LD(u32,4,(224u+r4),5970120u);
{u32 x=LD(u32,4,(36u+r4),5970127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5970127u);}
{u32 x=LD(u32,4,(84u+r4),5970131u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5970131u);}
r2=LD(u32,4,(232u+r4),5970135u);
r0=LD(u32,4,(208u+r4),5970142u);
r1=LD(u32,4,(212u+r4),5970149u);
{u32 x=LD(u32,4,(76u+r4),5970156u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5970156u);}
{u32 x=LD(u32,4,(80u+r4),5970160u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5970160u);}
{u32 x=LD(u32,4,(88u+r4),5970164u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5970164u);}
r2=LD(u32,4,(204u+r4),5970168u);
r0=LD(u32,4,(236u+r4),5970175u);
r1=LD(u32,4,(220u+r4),5970182u);
{u32 x=LD(u32,4,(96u+r4),5970189u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5970189u);}
{u32 x=LD(u32,4,(92u+r4),5970193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5970193u);}
{u32 x=LD(u32,4,(72u+r4),5970197u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5970197u);}
{u32 x=LD(u32,4,(52u+r4),5970201u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5969369u;goto out_flags;}goto L5b15d9;}
L5b1924:steps+=1;
goto L5b1d1e;
L5b1929:steps+=1;
if(((sf^of)|zf))goto L5b1d1e;
L5b192f:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5970223u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b1d1e;
L5b193a:steps+=32;
r0=LD(u32,4,(180u+r4),5970234u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5970242u);
r0=LD(u32,4,(184u+r4),5970249u);
ST(u32,4,(132u+r4),r2,5970256u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5970264u);
r0=LD(u32,4,(172u+r4),5970271u);
ST(u32,4,(140u+r4),r2,5970278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5970286u);
r0=LD(u32,4,(176u+r4),5970293u);
ST(u32,4,(148u+r4),r2,5970300u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5970308u);
r0=LD(u32,4,(188u+r4),5970315u);
ST(u32,4,(164u+r4),r2,5970322u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5970330u);
r0=LD(u32,4,(192u+r4),5970334u);
ST(u32,4,(116u+r4),r2,5970341u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5970346u);
r2=LD(u32,4,(100u+r4),5970350u);
ST(u32,4,(56u+r4),r0,5970354u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),5970361u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5970377u);
ST(u32,4,(124u+r4),r2,5970384u);
ST(u32,4,(120u+r4),r1,5970388u);
L5b19d8:steps+=15;
r3=LD(u32,4,(120u+r4),5970392u);
r1=LD(u32,4,(128u+r4),5970396u);
{u32 x=LD(u32,4,(52u+r4),5970403u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5970403u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5970416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970423u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5970426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970435u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970441u,5970436u);r4=p;pc=t;goto out;}
L5b1a09:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970448u,5970443u);r4=p;pc=t;goto out;}
L5b1a10:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5970448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5970452u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970460u);r4=p;}
ST(u32,4,(44u+r4),r0,5970461u);
r0=LD(u32,4,(144u+r4),5970465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970473u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970479u,5970474u);r4=p;pc=t;goto out;}
L5b1a2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970486u,5970481u);r4=p;pc=t;goto out;}
L5b1a36:steps+=9;
r1=LD(u32,4,(148u+r4),5970486u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5970493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5970497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970507u);r4=p;}
ST(u32,4,(64u+r4),r0,5970508u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970517u,5970512u);r4=p;pc=t;goto out;}
L5b1a55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970524u,5970519u);r4=p;pc=t;goto out;}
L5b1a5c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5970524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5970528u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970535u);r4=p;}
ST(u32,4,(44u+r4),r0,5970536u);
r0=LD(u32,4,(168u+r4),5970540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970549u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970555u,5970550u);r4=p;pc=t;goto out;}
L5b1a7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970562u,5970557u);r4=p;pc=t;goto out;}
L5b1a82:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5970562u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5970566u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970571u);r4=p;}
ST(u32,4,(40u+r4),r0,5970572u);
r0=LD(u32,4,(120u+r4),5970576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970581u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970587u,5970582u);r4=p;pc=t;goto out;}
L5b1a9b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970594u,5970589u);r4=p;pc=t;goto out;}
L5b1aa2:steps+=9;
r1=LD(u32,4,(60u+r4),5970594u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5970598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5970602u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970609u);r4=p;}
ST(u32,4,(60u+r4),r0,5970610u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5970619u,5970614u);r4=p;pc=t;goto out;}
L5b1abb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5970626u,5970621u);r4=p;pc=t;goto out;}
L5b1ac2:steps+=14;
r1=LD(u32,4,(84u+r4),5970626u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),5970632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(124u+r4),5970644u);
ST(u32,4,(28u+r4),r6,5970648u);
ST(u32,4,(24u+r4),r2,5970652u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b1caf;
L5b1af2:steps+=9;
r2=LD(u32,4,(44u+r4),5970674u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5970683u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5970699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1b20;
L5b1b14:steps+=3;
r2=LD(u32,4,(240u+r4),5970708u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5970715u);
goto L5b1b22;
L5b1b20:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b1b22:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b1c60;
L5b1b30:steps+=32;
r7=LD(u32,4,(24u+r5),5970736u);
r6=LD(u32,4,(0u+r7),5970739u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),5970741u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5970752u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5970755u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5970760u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5970763u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5970805u);
r7=LD(u32,4,(8u+r7),5970808u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5970811u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5b1c37;
L5b1ba8:steps+=39;
r7=LD(u32,4,(24u+r4),5970856u);
r7=LD(u16,2,(0u+r7),5970860u);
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
ST(u32,4,(20u+r4),r3,5970902u);
r3=r7;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5970914u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5970925u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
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
r1=LD(u32,4,(24u+r4),5970988u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r1),((r6>>0)&65535u),5970994u);
goto L5b1c5c;
L5b1c37:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5971029u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5971033u);
L5b1c5c:steps+=1;
r6=LD(u32,4,(28u+r4),5971036u);
L5b1c60:steps+=15;
r2=LD(u32,4,(180u+r4),5971040u);
{u32 x=LD(u32,4,(36u+r4),5971047u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5971047u);}
r1=LD(u32,4,(184u+r4),5971051u);
r2=LD(u32,4,(172u+r4),5971058u);
{u32 x=LD(u32,4,(48u+r4),5971065u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5971065u);}
{u32 x=LD(u32,4,(40u+r4),5971069u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5971069u);}
r1=LD(u32,4,(176u+r4),5971073u);
r2=LD(u32,4,(188u+r4),5971080u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),5971087u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5971094u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5971094u);}
{u32 x=LD(u32,4,(32u+r4),5971099u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5971099u);}
{u32 x=LD(u32,4,(44u+r4),5971103u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5971103u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5971109u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5970674u;goto out_flags;}goto L5b1af2;}
L5b1caf:steps+=21;
r0=LD(u32,4,(216u+r4),5971119u);
{u32 x=LD(u32,4,(64u+r4),5971126u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5971126u);}
{u32 x=LD(u32,4,(124u+r4),5971130u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5971130u);}
r0=LD(u32,4,(16u+r4),5971134u);
r1=LD(u32,4,(224u+r4),5971138u);
{u32 x=LD(u32,4,(120u+r4),5971145u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5971145u);}
{u32 x=LD(u32,4,(84u+r4),5971149u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5971149u);}
r2=LD(u32,4,(232u+r4),5971153u);
r0=LD(u32,4,(208u+r4),5971160u);
r1=LD(u32,4,(212u+r4),5971167u);
{u32 x=LD(u32,4,(76u+r4),5971174u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5971174u);}
{u32 x=LD(u32,4,(80u+r4),5971178u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5971178u);}
{u32 x=LD(u32,4,(88u+r4),5971182u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5971182u);}
r2=LD(u32,4,(204u+r4),5971186u);
r0=LD(u32,4,(236u+r4),5971193u);
r1=LD(u32,4,(220u+r4),5971200u);
{u32 x=LD(u32,4,(96u+r4),5971207u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5971207u);}
{u32 x=LD(u32,4,(92u+r4),5971211u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5971211u);}
{u32 x=LD(u32,4,(72u+r4),5971215u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5971215u);}
{u32 x=LD(u32,4,(52u+r4),5971219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5970392u;goto out_flags;}goto L5b19d8;}
L5b1d1e:steps+=4;
r0=LD(u32,4,(252u+r4),5971230u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5971237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5971241u);
if(zf)goto L5b259e;
L5b1d33:steps+=12;
r0=LD(u32,4,(68u+r4),5971251u);
r7=LD(u32,4,(4u+r0),5971255u);
r6=LD(u32,4,(0u+r0),5971258u);
r3=LD(u32,4,(156u+r4),5971260u);
r0=LD(u32,4,(4u+r3),5971267u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971274u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5971275u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5971280u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5971287u,5971282u);r4=p;pc=t;goto out;}
L5b1d57:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,5971291u);
r0=LD(u32,4,(0u+r3),5971298u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971304u);r4=p;}
r0=LD(u32,4,(260u+r4),5971305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971313u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971319u,5971314u);r4=p;pc=t;goto out;}
L5b1d77:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971326u,5971321u);r4=p;pc=t;goto out;}
L5b1d7e:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),5971328u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5971337u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5971337u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5971339u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971350u,5971345u);r4=p;pc=t;goto out;}
L5b1d96:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),5971352u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b21a5;
L5b1da6:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5971366u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b259e;
L5b1db1:steps+=32;
r0=LD(u32,4,(180u+r4),5971377u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5971385u);
r0=LD(u32,4,(184u+r4),5971392u);
ST(u32,4,(132u+r4),r2,5971399u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5971407u);
r0=LD(u32,4,(172u+r4),5971414u);
ST(u32,4,(140u+r4),r2,5971421u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5971429u);
r0=LD(u32,4,(176u+r4),5971436u);
ST(u32,4,(148u+r4),r2,5971443u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5971451u);
r0=LD(u32,4,(188u+r4),5971458u);
ST(u32,4,(164u+r4),r2,5971465u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5971473u);
r0=LD(u32,4,(192u+r4),5971477u);
ST(u32,4,(116u+r4),r2,5971484u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5971495u);
r1=LD(u32,4,(64u+r4),5971499u);
ST(u32,4,(60u+r4),r2,5971503u);
r2=LD(u32,4,(100u+r4),5971507u);
ST(u32,4,(56u+r4),r0,5971511u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5971524u);
ST(u32,4,(44u+r4),r1,5971531u);
L5b1e4f:steps+=15;
r3=LD(u32,4,(44u+r4),5971535u);
{u32 x=LD(u32,4,(52u+r4),5971539u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5971539u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5971552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),5971559u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971566u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5971569u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971578u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971584u,5971579u);r4=p;pc=t;goto out;}
L5b1e80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971591u,5971586u);r4=p;pc=t;goto out;}
L5b1e87:steps+=9;
r1=LD(u32,4,(140u+r4),5971591u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5971598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5971602u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971610u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971612u);r4=p;}
ST(u32,4,(124u+r4),r0,5971613u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971622u,5971617u);r4=p;pc=t;goto out;}
L5b1ea6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971629u,5971624u);r4=p;pc=t;goto out;}
L5b1ead:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5971629u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5971633u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971640u);r4=p;}
ST(u32,4,(108u+r4),r0,5971641u);
r0=LD(u32,4,(152u+r4),5971645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971654u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971660u,5971655u);r4=p;pc=t;goto out;}
L5b1ecc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971667u,5971662u);r4=p;pc=t;goto out;}
L5b1ed3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5971667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5971671u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971679u);r4=p;}
ST(u32,4,(44u+r4),r0,5971680u);
r0=LD(u32,4,(168u+r4),5971684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971692u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971698u,5971693u);r4=p;pc=t;goto out;}
L5b1ef2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971705u,5971700u);r4=p;pc=t;goto out;}
L5b1ef9:steps+=9;
r1=LD(u32,4,(116u+r4),5971705u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5971709u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5971713u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971720u);r4=p;}
ST(u32,4,(64u+r4),r0,5971721u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971730u,5971725u);r4=p;pc=t;goto out;}
L5b1f12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971737u,5971732u);r4=p;pc=t;goto out;}
L5b1f19:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5971737u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5971741u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971745u);r4=p;}
ST(u32,4,(44u+r4),r0,5971746u);
r0=LD(u32,4,(64u+r4),5971750u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971756u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5971762u,5971757u);r4=p;pc=t;goto out;}
L5b1f32:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5971769u,5971764u);r4=p;pc=t;goto out;}
L5b1f39:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),5971771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),5971775u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(28u+r4),5971787u);
ST(u32,4,(32u+r4),r6,5971791u);
ST(u32,4,(24u+r4),r1,5971795u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b212f;
L5b1f69:steps+=1;
r4=(0u+r4);
L5b1f70:steps+=9;
r2=LD(u32,4,(40u+r4),5971824u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5971833u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5971849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1f9e;
L5b1f92:steps+=3;
r2=LD(u32,4,(240u+r4),5971858u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5971865u);
goto L5b1fa0;
L5b1f9e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b1fa0:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b20e0;
L5b1fae:steps+=32;
r7=LD(u32,4,(24u+r5),5971886u);
r6=LD(u32,4,(0u+r7),5971889u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5971891u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5971902u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5971905u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5971910u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5971913u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5971955u);
r7=LD(u32,4,(8u+r7),5971958u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5971961u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5b20b7;
L5b2026:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(24u+r4),5972026u);
r7=LD(u16,2,(0u+r1),5972030u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5972052u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5972075u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5972089u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(24u+r4),5972127u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5972146u);
goto L5b20dc;
L5b20b7:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5972181u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5972185u);
L5b20dc:steps+=1;
r6=LD(u32,4,(32u+r4),5972188u);
L5b20e0:steps+=15;
r2=LD(u32,4,(180u+r4),5972192u);
{u32 x=LD(u32,4,(108u+r4),5972199u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5972199u);}
r1=LD(u32,4,(184u+r4),5972203u);
r2=LD(u32,4,(172u+r4),5972210u);
{u32 x=LD(u32,4,(104u+r4),5972217u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5972217u);}
{u32 x=LD(u32,4,(36u+r4),5972221u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5972221u);}
r1=LD(u32,4,(176u+r4),5972225u);
r2=LD(u32,4,(188u+r4),5972232u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),5972239u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5972246u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5972246u);}
{u32 x=LD(u32,4,(48u+r4),5972251u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5972251u);}
{u32 x=LD(u32,4,(40u+r4),5972255u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5972255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5972261u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5971824u;goto out_flags;}goto L5b1f70;}
L5b212f:steps+=21;
r0=LD(u32,4,(216u+r4),5972271u);
{u32 x=LD(u32,4,(64u+r4),5972278u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5972278u);}
{u32 x=LD(u32,4,(44u+r4),5972282u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5972282u);}
r0=LD(u32,4,(20u+r4),5972286u);
r1=LD(u32,4,(224u+r4),5972290u);
{u32 x=LD(u32,4,(28u+r4),5972297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5972297u);}
{u32 x=LD(u32,4,(84u+r4),5972301u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5972301u);}
r2=LD(u32,4,(232u+r4),5972305u);
r0=LD(u32,4,(208u+r4),5972312u);
r1=LD(u32,4,(212u+r4),5972319u);
{u32 x=LD(u32,4,(76u+r4),5972326u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5972326u);}
{u32 x=LD(u32,4,(80u+r4),5972330u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5972330u);}
{u32 x=LD(u32,4,(88u+r4),5972334u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5972334u);}
r2=LD(u32,4,(204u+r4),5972338u);
r0=LD(u32,4,(236u+r4),5972345u);
r1=LD(u32,4,(220u+r4),5972352u);
{u32 x=LD(u32,4,(96u+r4),5972359u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5972359u);}
{u32 x=LD(u32,4,(92u+r4),5972363u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5972363u);}
{u32 x=LD(u32,4,(72u+r4),5972367u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5972367u);}
{u32 x=LD(u32,4,(52u+r4),5972371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5971535u;goto out_flags;}goto L5b1e4f;}
L5b219e:steps+=6;
{u32 x=LD(u32,4,r4,5972382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5972383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5972384u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5972387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5972388u);r4+=4;goto out;}
L5b21a5:steps+=1;
if(((sf^of)|zf))goto L5b259e;
L5b21ab:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5972395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b259e;
L5b21b6:steps+=32;
r0=LD(u32,4,(180u+r4),5972406u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5972414u);
r0=LD(u32,4,(184u+r4),5972421u);
ST(u32,4,(132u+r4),r2,5972428u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5972436u);
r0=LD(u32,4,(172u+r4),5972443u);
ST(u32,4,(140u+r4),r2,5972450u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5972458u);
r0=LD(u32,4,(176u+r4),5972465u);
ST(u32,4,(148u+r4),r2,5972472u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5972480u);
r0=LD(u32,4,(188u+r4),5972487u);
ST(u32,4,(164u+r4),r2,5972494u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5972502u);
r0=LD(u32,4,(192u+r4),5972506u);
ST(u32,4,(116u+r4),r2,5972513u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5972518u);
r2=LD(u32,4,(100u+r4),5972522u);
ST(u32,4,(56u+r4),r0,5972526u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(64u+r4),5972533u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r4),r0,5972549u);
ST(u32,4,(44u+r4),r2,5972556u);
ST(u32,4,(28u+r4),r1,5972560u);
L5b2254:steps+=15;
r3=LD(u32,4,(28u+r4),5972564u);
r1=LD(u32,4,(128u+r4),5972568u);
{u32 x=LD(u32,4,(52u+r4),5972575u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5972575u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5972588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972595u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5972598u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972606u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972607u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972613u,5972608u);r4=p;pc=t;goto out;}
L5b2285:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972620u,5972615u);r4=p;pc=t;goto out;}
L5b228c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5972620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5972624u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972632u);r4=p;}
ST(u32,4,(116u+r4),r0,5972633u);
r0=LD(u32,4,(144u+r4),5972637u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972645u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972651u,5972646u);r4=p;pc=t;goto out;}
L5b22ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972658u,5972653u);r4=p;pc=t;goto out;}
L5b22b2:steps+=9;
r1=LD(u32,4,(148u+r4),5972658u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5972665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5972669u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972678u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972679u);r4=p;}
ST(u32,4,(120u+r4),r0,5972680u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972689u,5972684u);r4=p;pc=t;goto out;}
L5b22d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972696u,5972691u);r4=p;pc=t;goto out;}
L5b22d8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5972696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5972700u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972707u);r4=p;}
ST(u32,4,(40u+r4),r0,5972708u);
r0=LD(u32,4,(168u+r4),5972712u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972721u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972727u,5972722u);r4=p;pc=t;goto out;}
L5b22f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972734u,5972729u);r4=p;pc=t;goto out;}
L5b22fe:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5972734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5972738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972743u);r4=p;}
ST(u32,4,(56u+r4),r0,5972744u);
r0=LD(u32,4,(120u+r4),5972748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972753u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972759u,5972754u);r4=p;pc=t;goto out;}
L5b2317:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972766u,5972761u);r4=p;pc=t;goto out;}
L5b231e:steps+=9;
r1=LD(u32,4,(60u+r4),5972766u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5972770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5972774u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972781u);r4=p;}
ST(u32,4,(56u+r4),r0,5972782u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5972791u,5972786u);r4=p;pc=t;goto out;}
L5b2337:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5972798u,5972793u);r4=p;pc=t;goto out;}
L5b233e:steps+=14;
r1=LD(u32,4,(84u+r4),5972798u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(72u+r4),5972804u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(44u+r4),5972816u);
ST(u32,4,(32u+r4),r6,5972820u);
ST(u32,4,(100u+r4),r2,5972824u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b252f;
L5b236e:steps+=1;
r7=r7;
L5b2370:steps+=9;
r2=LD(u32,4,(40u+r4),5972848u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(248u+r4),5972857u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5972873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b239e;
L5b2392:steps+=3;
r2=LD(u32,4,(240u+r4),5972882u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5972889u);
goto L5b23a0;
L5b239e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b23a0:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b24e0;
L5b23ae:steps+=32;
r7=LD(u32,4,(24u+r5),5972910u);
r6=LD(u32,4,(0u+r7),5972913u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5972915u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5972926u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5972929u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5972934u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5972937u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5972979u);
r7=LD(u32,4,(8u+r7),5972982u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5972985u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5b24b7;
L5b2426:steps+=40;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(100u+r4),5973050u);
r7=LD(u16,2,(0u+r1),5973054u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5973076u);
r6=r7;
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 x=r1,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5973099u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5973113u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r2=LD(u32,4,(100u+r4),5973151u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5973170u);
goto L5b24dc;
L5b24b7:steps+=11;
r6=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),5973205u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5973209u);
L5b24dc:steps+=1;
r6=LD(u32,4,(32u+r4),5973212u);
L5b24e0:steps+=15;
r2=LD(u32,4,(180u+r4),5973216u);
{u32 x=LD(u32,4,(108u+r4),5973223u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5973223u);}
r1=LD(u32,4,(184u+r4),5973227u);
r2=LD(u32,4,(172u+r4),5973234u);
{u32 x=LD(u32,4,(104u+r4),5973241u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5973241u);}
{u32 x=LD(u32,4,(36u+r4),5973245u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5973245u);}
r1=LD(u32,4,(176u+r4),5973249u);
r2=LD(u32,4,(188u+r4),5973256u);
{u32 x=r6,y=(LD(u32,4,(192u+r4),5973263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(100u+r4),5973270u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5973270u);}
{u32 x=LD(u32,4,(48u+r4),5973275u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5973275u);}
{u32 x=LD(u32,4,(40u+r4),5973279u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5973279u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5973285u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5972848u;goto out_flags;}goto L5b2370;}
L5b252f:steps+=21;
r0=LD(u32,4,(216u+r4),5973295u);
{u32 x=LD(u32,4,(64u+r4),5973302u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5973302u);}
{u32 x=LD(u32,4,(44u+r4),5973306u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5973306u);}
r0=LD(u32,4,(20u+r4),5973310u);
r1=LD(u32,4,(224u+r4),5973314u);
{u32 x=LD(u32,4,(28u+r4),5973321u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5973321u);}
{u32 x=LD(u32,4,(84u+r4),5973325u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5973325u);}
r2=LD(u32,4,(232u+r4),5973329u);
r0=LD(u32,4,(208u+r4),5973336u);
r1=LD(u32,4,(212u+r4),5973343u);
{u32 x=LD(u32,4,(76u+r4),5973350u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5973350u);}
{u32 x=LD(u32,4,(80u+r4),5973354u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5973354u);}
{u32 x=LD(u32,4,(88u+r4),5973358u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5973358u);}
r2=LD(u32,4,(204u+r4),5973362u);
r0=LD(u32,4,(236u+r4),5973369u);
r1=LD(u32,4,(220u+r4),5973376u);
{u32 x=LD(u32,4,(96u+r4),5973383u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5973383u);}
{u32 x=LD(u32,4,(92u+r4),5973387u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5973387u);}
{u32 x=LD(u32,4,(72u+r4),5973391u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5973391u);}
{u32 x=LD(u32,4,(52u+r4),5973395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5972564u;goto out_flags;}goto L5b2254;}
L5b259e:steps+=6;
{u32 x=LD(u32,4,r4,5973406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5973407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5973408u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5973411u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5973412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b25b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5973424u:goto L5b25b0;
case 5973501u:goto L5b25fd;
case 5973509u:goto L5b2605;
case 5973517u:goto L5b260d;
case 5973534u:goto L5b261e;
case 5973542u:goto L5b2626;
case 5973552u:goto L5b2630;
case 5973756u:goto L5b26fc;
case 5973798u:goto L5b2726;
case 5973826u:goto L5b2742;
case 5973833u:goto L5b2749;
case 5973866u:goto L5b276a;
case 5973873u:goto L5b2771;
case 5973906u:goto L5b2792;
case 5973913u:goto L5b2799;
case 5973946u:goto L5b27ba;
case 5973953u:goto L5b27c1;
case 5973987u:goto L5b27e3;
case 5973994u:goto L5b27ea;
case 5974027u:goto L5b280b;
case 5974034u:goto L5b2812;
case 5974067u:goto L5b2833;
case 5974074u:goto L5b283a;
case 5974127u:goto L5b286f;
case 5974134u:goto L5b2876;
case 5974163u:goto L5b2893;
case 5974204u:goto L5b28bc;
case 5974211u:goto L5b28c3;
case 5974259u:goto L5b28f3;
case 5974266u:goto L5b28fa;
case 5974309u:goto L5b2925;
case 5974316u:goto L5b292c;
case 5974362u:goto L5b295a;
case 5974369u:goto L5b2961;
case 5974412u:goto L5b298c;
case 5974419u:goto L5b2993;
case 5974462u:goto L5b29be;
case 5974469u:goto L5b29c5;
case 5974515u:goto L5b29f3;
case 5974522u:goto L5b29fa;
case 5974556u:goto L5b2a1c;
case 5974594u:goto L5b2a42;
case 5974601u:goto L5b2a49;
case 5974647u:goto L5b2a77;
case 5974654u:goto L5b2a7e;
case 5974691u:goto L5b2aa3;
case 5974698u:goto L5b2aaa;
case 5974744u:goto L5b2ad8;
case 5974751u:goto L5b2adf;
case 5974788u:goto L5b2b04;
case 5974795u:goto L5b2b0b;
case 5974841u:goto L5b2b39;
case 5974848u:goto L5b2b40;
case 5974885u:goto L5b2b65;
case 5974892u:goto L5b2b6c;
case 5974938u:goto L5b2b9a;
case 5974945u:goto L5b2ba1;
case 5974982u:goto L5b2bc6;
case 5974989u:goto L5b2bcd;
case 5975035u:goto L5b2bfb;
case 5975042u:goto L5b2c02;
case 5975079u:goto L5b2c27;
case 5975086u:goto L5b2c2e;
case 5975132u:goto L5b2c5c;
case 5975139u:goto L5b2c63;
case 5975189u:goto L5b2c95;
case 5975227u:goto L5b2cbb;
case 5975240u:goto L5b2cc8;
case 5975247u:goto L5b2ccf;
case 5975269u:goto L5b2ce5;
case 5975276u:goto L5b2cec;
case 5975303u:goto L5b2d07;
case 5975314u:goto L5b2d12;
case 5975456u:goto L5b2da0;
case 5975504u:goto L5b2dd0;
case 5975511u:goto L5b2dd7;
case 5975542u:goto L5b2df6;
case 5975549u:goto L5b2dfd;
case 5975583u:goto L5b2e1f;
case 5975590u:goto L5b2e26;
case 5975621u:goto L5b2e45;
case 5975628u:goto L5b2e4c;
case 5975656u:goto L5b2e68;
case 5975663u:goto L5b2e6f;
case 5975694u:goto L5b2e8e;
case 5975701u:goto L5b2e95;
case 5975748u:goto L5b2ec4;
case 5975778u:goto L5b2ee2;
case 5975799u:goto L5b2ef7;
case 5975808u:goto L5b2f00;
case 5975836u:goto L5b2f1c;
case 5975849u:goto L5b2f29;
case 5975857u:goto L5b2f31;
case 5975864u:goto L5b2f38;
case 5975878u:goto L5b2f46;
case 5975886u:goto L5b2f4e;
case 5975903u:goto L5b2f5f;
case 5975923u:goto L5b2f73;
case 5975934u:goto L5b2f7e;
case 5975946u:goto L5b2f8a;
case 5975963u:goto L5b2f9b;
case 5975965u:goto L5b2f9d;
case 5976211u:goto L5b3093;
case 5976352u:goto L5b3120;
case 5976520u:goto L5b31c8;
case 5976633u:goto L5b3239;
case 5976669u:goto L5b325d;
case 5976769u:goto L5b32c1;
case 5976776u:goto L5b32c8;
case 5976900u:goto L5b3344;
case 5976905u:goto L5b3349;
case 5976911u:goto L5b334f;
case 5976922u:goto L5b335a;
case 5977072u:goto L5b33f0;
case 5977123u:goto L5b3423;
case 5977130u:goto L5b342a;
case 5977161u:goto L5b3449;
case 5977168u:goto L5b3450;
case 5977202u:goto L5b3472;
case 5977209u:goto L5b3479;
case 5977240u:goto L5b3498;
case 5977247u:goto L5b349f;
case 5977275u:goto L5b34bb;
case 5977282u:goto L5b34c2;
case 5977310u:goto L5b34de;
case 5977317u:goto L5b34e5;
case 5977367u:goto L5b3517;
case 5977397u:goto L5b3535;
case 5977418u:goto L5b354a;
case 5977427u:goto L5b3553;
case 5977450u:goto L5b356a;
case 5977466u:goto L5b357a;
case 5977477u:goto L5b3585;
case 5977484u:goto L5b358c;
case 5977498u:goto L5b359a;
case 5977506u:goto L5b35a2;
case 5977523u:goto L5b35b3;
case 5977540u:goto L5b35c4;
case 5977548u:goto L5b35cc;
case 5977560u:goto L5b35d8;
case 5977581u:goto L5b35ed;
case 5977589u:goto L5b35f5;
case 5977816u:goto L5b36d8;
case 5977938u:goto L5b3752;
case 5978106u:goto L5b37fa;
case 5978219u:goto L5b386b;
case 5978255u:goto L5b388f;
case 5978361u:goto L5b38f9;
case 5978368u:goto L5b3900;
case 5978492u:goto L5b397c;
case 5978513u:goto L5b3991;
case 5978556u:goto L5b39bc;
case 5978582u:goto L5b39d6;
case 5978589u:goto L5b39dd;
case 5978624u:goto L5b3a00;
case 5978643u:goto L5b3a13;
case 5978654u:goto L5b3a1e;
case 5978808u:goto L5b3ab8;
case 5978856u:goto L5b3ae8;
case 5978863u:goto L5b3aef;
case 5978897u:goto L5b3b11;
case 5978904u:goto L5b3b18;
case 5978938u:goto L5b3b3a;
case 5978945u:goto L5b3b41;
case 5978976u:goto L5b3b60;
case 5978983u:goto L5b3b67;
case 5979008u:goto L5b3b80;
case 5979015u:goto L5b3b87;
case 5979046u:goto L5b3ba6;
case 5979053u:goto L5b3bad;
case 5979100u:goto L5b3bdc;
case 5979136u:goto L5b3c00;
case 5979157u:goto L5b3c15;
case 5979166u:goto L5b3c1e;
case 5979191u:goto L5b3c37;
case 5979204u:goto L5b3c44;
case 5979212u:goto L5b3c4c;
case 5979219u:goto L5b3c53;
case 5979233u:goto L5b3c61;
case 5979241u:goto L5b3c69;
case 5979251u:goto L5b3c73;
case 5979264u:goto L5b3c80;
case 5979272u:goto L5b3c88;
case 5979286u:goto L5b3c96;
case 5979296u:goto L5b3ca0;
case 5979298u:goto L5b3ca2;
case 5979543u:goto L5b3d97;
case 5979681u:goto L5b3e21;
case 5979852u:goto L5b3ecc;
case 5979965u:goto L5b3f3d;
case 5980001u:goto L5b3f61;
case 5980104u:goto L5b3fc8;
case 5980111u:goto L5b3fcf;
case 5980233u:goto L5b4049;
case 5980240u:goto L5b4050;
case 5980246u:goto L5b4056;
case 5980257u:goto L5b4061;
case 5980416u:goto L5b4100;
case 5980464u:goto L5b4130;
case 5980471u:goto L5b4137;
case 5980505u:goto L5b4159;
case 5980512u:goto L5b4160;
case 5980546u:goto L5b4182;
case 5980553u:goto L5b4189;
case 5980584u:goto L5b41a8;
case 5980591u:goto L5b41af;
case 5980619u:goto L5b41cb;
case 5980626u:goto L5b41d2;
case 5980657u:goto L5b41f1;
case 5980664u:goto L5b41f8;
case 5980711u:goto L5b4227;
case 5980741u:goto L5b4245;
case 5980762u:goto L5b425a;
case 5980771u:goto L5b4263;
case 5980796u:goto L5b427c;
case 5980809u:goto L5b4289;
case 5980817u:goto L5b4291;
case 5980824u:goto L5b4298;
case 5980838u:goto L5b42a6;
case 5980846u:goto L5b42ae;
case 5980856u:goto L5b42b8;
case 5980872u:goto L5b42c8;
case 5980883u:goto L5b42d3;
case 5980897u:goto L5b42e1;
case 5980907u:goto L5b42eb;
case 5980909u:goto L5b42ed;
case 5981163u:goto L5b43eb;
case 5981304u:goto L5b4478;
case 5981475u:goto L5b4523;
case 5981588u:goto L5b4594;
case 5981624u:goto L5b45b8;
case 5981727u:goto L5b461f;
case 5981734u:goto L5b4626;
case 5981856u:goto L5b46a0;
default:goto out_flags;}
L5b25b0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5973424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5973436u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,5973441u);
r0=LD(u32,4,(20u+r5),5973445u);
r1=LD(u32,4,(16u+r0),5973448u);
r2=LD(u32,4,(20u+r0),5973451u);
r0=LD(u32,4,(0u+r0),5973454u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973457u);r4=p;}
ST(u32,4,(72u+r4),r0,5973458u);
r0=LD(u32,4,(8u+r5),5973462u);
ST(u32,4,(104u+r4),r1,5973465u);
ST(u32,4,(100u+r4),r2,5973469u);
r2=LD(u32,4,(4u+r0),5973473u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5973476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973482u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(88u+r4),r1,5973488u);
ST(u32,4,(224u+r4),r7,5973492u);
if(((sf^of)|zf))goto L5b2605;
L5b25fd:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r0,5973505u);
L5b2605:steps+=3;
r0=LD(u32,4,(4u+r1),5973509u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5973512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b261e;
L5b260d:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(88u+r4),r1,5973521u);
r7=r0;
ST(u32,4,(224u+r4),r0,5973527u);
L5b261e:steps+=3;
r2=LD(u32,4,(4u+r6),5973534u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5973537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b2630;
L5b2626:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r1,5973548u);
L5b2630:steps+=61;
r0=LD(u32,4,(24u+r5),5973552u);
r2=LD(u32,4,(8u+r6),5973555u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),5973558u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,5973564u);
r2=LD(u32,4,(4u+r0),5973567u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5973570u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5973577u);
r2=LD(u32,4,(8u+r0),5973580u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),5973583u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,5973590u);
r2=LD(u32,4,(12u+r0),5973593u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5973596u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5973603u);
r2=LD(u32,4,(8u+r1),5973606u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),5973609u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,5973615u);
r2=LD(u32,4,(12u+r1),5973618u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5973621u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,5973628u);
r2=LD(u32,4,(16u+r1),5973631u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),5973634u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,5973641u);
r2=LD(u32,4,(12u+r0),5973644u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),5973647u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,5973654u);
r1=LD(u32,4,(8u+r7),5973657u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5973660u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5973663u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5973669u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5973672u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5973676u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5973682u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5973685u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5973692u);
r0=LD(u32,4,(12u+r0),5973695u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),5973698u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,5973705u);
ST(u32,4,(20u+r7),r0,5973709u);
r0=LD(u32,4,(4u+r6),5973712u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,5973721u);
r0=LD(u32,4,(4u+r7),5973725u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5973742u);
ST(u32,4,(80u+r4),r2,5973746u);
if(zf)goto L5b46a0;
L5b26fc:steps+=12;
r2=LD(u32,4,(88u+r4),5973756u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5973760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),5973764u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973769u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5973776u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5973784u);r4=p;}
ST(u32,4,(176u+r4),r1,5973786u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5973798u,5973793u);r4=p;pc=t;goto out;}
L5b2726:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),5973800u);
r1=r2;
r2=LD(u32,4,(0u+r6),5973804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973806u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5973809u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973816u);r4=p;}
ST(u32,4,(60u+r4),r1,5973817u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5973826u,5973821u);r4=p;pc=t;goto out;}
L5b2742:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5973833u,5973828u);r4=p;pc=t;goto out;}
L5b2749:steps+=12;
r1=LD(u32,4,(8u+r6),5973833u);
ST(u32,4,(256u+r4),r0,5973836u);
r0=LD(u32,4,(8u+r7),5973843u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,5973848u);
r1=LD(u32,4,(44u+r4),5973852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973856u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973860u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5973866u,5973861u);r4=p;pc=t;goto out;}
L5b276a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5973873u,5973868u);r4=p;pc=t;goto out;}
L5b2771:steps+=12;
r1=LD(u32,4,(12u+r6),5973873u);
ST(u32,4,(264u+r4),r0,5973876u);
r0=LD(u32,4,(12u+r7),5973883u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5973888u);
r1=LD(u32,4,(44u+r4),5973892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973896u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973900u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5973906u,5973901u);r4=p;pc=t;goto out;}
L5b2792:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5973913u,5973908u);r4=p;pc=t;goto out;}
L5b2799:steps+=12;
r1=LD(u32,4,(16u+r6),5973913u);
ST(u32,4,(252u+r4),r0,5973916u);
r0=LD(u32,4,(16u+r7),5973923u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5973928u);
r1=LD(u32,4,(44u+r4),5973932u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973936u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973940u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5973946u,5973941u);r4=p;pc=t;goto out;}
L5b27ba:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5973953u,5973948u);r4=p;pc=t;goto out;}
L5b27c1:steps+=12;
r1=LD(u32,4,(20u+r6),5973953u);
ST(u32,4,(260u+r4),r0,5973956u);
r0=LD(u32,4,(32u+r4),5973963u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5973969u);
r1=LD(u32,4,(44u+r4),5973973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973977u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5973979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973981u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5973987u,5973982u);r4=p;pc=t;goto out;}
L5b27e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5973994u,5973989u);r4=p;pc=t;goto out;}
L5b27ea:steps+=12;
r1=LD(u32,4,(24u+r6),5973994u);
ST(u32,4,(268u+r4),r0,5973997u);
r0=LD(u32,4,(24u+r7),5974004u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5974009u);
r1=LD(u32,4,(44u+r4),5974013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974017u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974019u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974021u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974027u,5974022u);r4=p;pc=t;goto out;}
L5b280b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974034u,5974029u);r4=p;pc=t;goto out;}
L5b2812:steps+=12;
r6=LD(u32,4,(28u+r6),5974034u);
r1=LD(u32,4,(44u+r4),5974037u);
ST(u32,4,(276u+r4),r0,5974041u);
r0=LD(u32,4,(28u+r7),5974048u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974051u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974057u);r4=p;}
ST(u32,4,(100u+r4),r6,5974058u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974067u,5974062u);r4=p;pc=t;goto out;}
L5b2833:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974074u,5974069u);r4=p;pc=t;goto out;}
L5b283a:steps+=17;
r2=LD(u32,4,(88u+r4),5974074u);
ST(u32,4,(272u+r4),r0,5974078u);
r0=LD(u32,4,(4u+r2),5974085u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5974088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),5974095u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974104u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974106u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974110u);r4=p;}
ST(u32,4,(164u+r4),r1,5974111u);
ST(u32,4,(60u+r4),r2,5974118u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974127u,5974122u);r4=p;pc=t;goto out;}
L5b286f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974134u,5974129u);r4=p;pc=t;goto out;}
L5b2876:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5974134u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),5974138u);
r1=LD(u32,4,(0u+r1),5974142u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,5974146u);
ST(u32,4,(36u+r4),r1,5974153u);
if(zf)goto L5b46a0;
L5b2893:steps+=13;
r0=LD(u32,4,(24u+r4),5974163u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5974170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974175u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,5974178u);
r2=LD(u32,4,(48u+r4),5974185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974191u);r4=p;}
ST(u32,4,(136u+r4),r3,5974192u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974204u,5974199u);r4=p;pc=t;goto out;}
L5b28bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974211u,5974206u);r4=p;pc=t;goto out;}
L5b28c3:steps+=13;
r1=LD(u32,4,(124u+r4),5974211u);
r6=r0;
r0=LD(u32,4,(264u+r4),5974217u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5974224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974229u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974230u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974232u);r4=p;}
ST(u32,4,(236u+r4),r6,5974233u);
ST(u32,4,(192u+r4),r0,5974240u);
ST(u32,4,(196u+r4),r2,5974247u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974259u,5974254u);r4=p;pc=t;goto out;}
L5b28f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974266u,5974261u);r4=p;pc=t;goto out;}
L5b28fa:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5974266u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5974270u);
ST(u32,4,(112u+r4),r0,5974274u);
r0=LD(u32,4,(252u+r4),5974278u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974289u);r4=p;}
ST(u32,4,(200u+r4),r0,5974290u);
ST(u32,4,(204u+r4),r2,5974297u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974309u,5974304u);r4=p;pc=t;goto out;}
L5b2925:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974316u,5974311u);r4=p;pc=t;goto out;}
L5b292c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5974316u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5974320u);
ST(u32,4,(132u+r4),r0,5974324u);
r0=LD(u32,4,(260u+r4),5974331u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974342u);r4=p;}
ST(u32,4,(208u+r4),r0,5974343u);
ST(u32,4,(212u+r4),r2,5974350u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974362u,5974357u);r4=p;pc=t;goto out;}
L5b295a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974369u,5974364u);r4=p;pc=t;goto out;}
L5b2961:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5974369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5974373u);
ST(u32,4,(116u+r4),r0,5974377u);
r0=LD(u32,4,(268u+r4),5974381u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974390u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974392u);r4=p;}
ST(u32,4,(184u+r4),r0,5974393u);
ST(u32,4,(188u+r4),r2,5974400u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974412u,5974407u);r4=p;pc=t;goto out;}
L5b298c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974419u,5974414u);r4=p;pc=t;goto out;}
L5b2993:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5974419u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5974423u);
ST(u32,4,(92u+r4),r0,5974427u);
r0=LD(u32,4,(276u+r4),5974431u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974439u);r4=p;}
ST(u32,4,(236u+r4),r0,5974440u);
ST(u32,4,(240u+r4),r2,5974447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974454u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974456u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974462u,5974457u);r4=p;pc=t;goto out;}
L5b29be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974469u,5974464u);r4=p;pc=t;goto out;}
L5b29c5:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5974469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5974473u);
ST(u32,4,(128u+r4),r0,5974477u);
r0=LD(u32,4,(272u+r4),5974484u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974493u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974495u);r4=p;}
ST(u32,4,(256u+r4),r0,5974496u);
ST(u32,4,(260u+r4),r2,5974503u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974515u,5974510u);r4=p;pc=t;goto out;}
L5b29f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974522u,5974517u);r4=p;pc=t;goto out;}
L5b29fa:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5974522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5974526u);
r0=LD(u32,4,(36u+r4),5974530u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5974534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974543u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5974544u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5974549u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5974556u,5974551u);r4=p;pc=t;goto out;}
L5b2a1c:steps+=10;
r1=LD(u32,4,(176u+r4),5974556u);
ST(u32,4,(44u+r4),r2,5974563u);
r2=LD(u32,4,(148u+r4),5974567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974574u);r4=p;}
ST(u32,4,(44u+r4),r0,5974575u);
r0=LD(u32,4,(184u+r4),5974579u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974588u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974594u,5974589u);r4=p;pc=t;goto out;}
L5b2a42:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974601u,5974596u);r4=p;pc=t;goto out;}
L5b2a49:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5974603u);
r1=r0;
r0=LD(u32,4,(8u+r2),5974609u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5974619u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5974628u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5974634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974641u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974647u,5974642u);r4=p;pc=t;goto out;}
L5b2a77:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974654u,5974649u);r4=p;pc=t;goto out;}
L5b2a7e:steps+=9;
r1=LD(u32,4,(148u+r4),5974654u);
r2=LD(u32,4,(188u+r4),5974661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974669u);r4=p;}
ST(u32,4,(236u+r4),r0,5974670u);
r0=LD(u32,4,(192u+r4),5974677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974685u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974691u,5974686u);r4=p;pc=t;goto out;}
L5b2aa3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974698u,5974693u);r4=p;pc=t;goto out;}
L5b2aaa:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5974700u);
r1=r0;
r0=LD(u32,4,(12u+r2),5974706u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5974716u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5974725u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5974731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974738u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974744u,5974739u);r4=p;pc=t;goto out;}
L5b2ad8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974751u,5974746u);r4=p;pc=t;goto out;}
L5b2adf:steps+=9;
r1=LD(u32,4,(148u+r4),5974751u);
r2=LD(u32,4,(196u+r4),5974758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974766u);r4=p;}
ST(u32,4,(224u+r4),r0,5974767u);
r0=LD(u32,4,(200u+r4),5974774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974782u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974788u,5974783u);r4=p;pc=t;goto out;}
L5b2b04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974795u,5974790u);r4=p;pc=t;goto out;}
L5b2b0b:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5974797u);
r1=r0;
r0=LD(u32,4,(16u+r2),5974803u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5974813u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5974822u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5974828u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974833u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974834u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974835u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974841u,5974836u);r4=p;pc=t;goto out;}
L5b2b39:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974848u,5974843u);r4=p;pc=t;goto out;}
L5b2b40:steps+=9;
r1=LD(u32,4,(148u+r4),5974848u);
r2=LD(u32,4,(172u+r4),5974855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974863u);r4=p;}
ST(u32,4,(212u+r4),r0,5974864u);
r0=LD(u32,4,(176u+r4),5974871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974879u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974885u,5974880u);r4=p;pc=t;goto out;}
L5b2b65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974892u,5974887u);r4=p;pc=t;goto out;}
L5b2b6c:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5974894u);
r1=r0;
r0=LD(u32,4,(20u+r2),5974900u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5974910u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5974921u);
r0=LD(u32,4,(40u+r4),5974925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5974931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974932u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974938u,5974933u);r4=p;pc=t;goto out;}
L5b2b9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974945u,5974940u);r4=p;pc=t;goto out;}
L5b2ba1:steps+=9;
r1=LD(u32,4,(148u+r4),5974945u);
r2=LD(u32,4,(236u+r4),5974952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974960u);r4=p;}
ST(u32,4,(220u+r4),r0,5974961u);
r0=LD(u32,4,(240u+r4),5974968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974976u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5974982u,5974977u);r4=p;pc=t;goto out;}
L5b2bc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5974989u,5974984u);r4=p;pc=t;goto out;}
L5b2bcd:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5974991u);
r1=r0;
r0=LD(u32,4,(24u+r2),5974997u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5975007u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5975016u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5975022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975029u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975035u,5975030u);r4=p;pc=t;goto out;}
L5b2bfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975042u,5975037u);r4=p;pc=t;goto out;}
L5b2c02:steps+=9;
r1=LD(u32,4,(148u+r4),5975042u);
r2=LD(u32,4,(244u+r4),5975049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975057u);r4=p;}
ST(u32,4,(208u+r4),r0,5975058u);
r0=LD(u32,4,(248u+r4),5975065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975073u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975079u,5975074u);r4=p;pc=t;goto out;}
L5b2c27:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975086u,5975081u);r4=p;pc=t;goto out;}
L5b2c2e:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5975088u);
r1=r0;
r0=LD(u32,4,(28u+r2),5975094u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),5975104u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5975113u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5975119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975126u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975132u,5975127u);r4=p;pc=t;goto out;}
L5b2c5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975139u,5975134u);r4=p;pc=t;goto out;}
L5b2c63:steps+=11;
r1=LD(u32,4,(24u+r4),5975139u);
ST(u32,4,(208u+r4),r0,5975143u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),5975152u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),5975160u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(160u+r4),5975166u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,5975175u);
ST(u32,4,(72u+r4),r0,5975179u);
if(zf)goto L5b397c;
L5b2c95:steps+=12;
r0=LD(u32,4,(36u+r4),5975189u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5975193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5975197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975204u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975206u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5975209u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5975216u);r4=p;}
ST(u32,4,(48u+r4),r0,5975218u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5975227u,5975222u);r4=p;pc=t;goto out;}
L5b2cbb:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975228u);r4=p;}
r0=LD(u32,4,(40u+r4),5975229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975233u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975234u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975240u,5975235u);r4=p;pc=t;goto out;}
L5b2cc8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975247u,5975242u);r4=p;pc=t;goto out;}
L5b2ccf:steps+=9;
r1=LD(u32,4,(124u+r4),5975247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975251u);r4=p;}
r1=LD(u32,4,(124u+r4),5975252u);
ST(u32,4,(36u+r4),r0,5975256u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975263u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975269u,5975264u);r4=p;pc=t;goto out;}
L5b2ce5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975276u,5975271u);r4=p;pc=t;goto out;}
L5b2cec:steps+=7;
r2=LD(u32,4,(88u+r4),5975276u);
r1=r0;
r0=LD(u32,4,(0u+r2),5975282u);
r2=LD(u32,4,(140u+r4),5975284u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5975291u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b3349;
L5b2d07:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5975303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b397c;
L5b2d12:steps+=29;
r0=LD(u32,4,(228u+r4),5975314u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5975322u);
r0=LD(u32,4,(216u+r4),5975329u);
ST(u32,4,(196u+r4),r2,5975336u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5975344u);
r0=LD(u32,4,(204u+r4),5975351u);
ST(u32,4,(188u+r4),r2,5975358u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5975366u);
r0=LD(u32,4,(212u+r4),5975373u);
ST(u32,4,(180u+r4),r2,5975380u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5975388u);
r0=LD(u32,4,(200u+r4),5975395u);
ST(u32,4,(148u+r4),r2,5975402u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5975410u);
r0=LD(u32,4,(208u+r4),5975414u);
ST(u32,4,(124u+r4),r2,5975421u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5975426u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,5975442u);
ST(u32,4,(64u+r4),r1,5975446u);
ST(u32,4,(68u+r4),r0,5975450u);
r7=r7;
L5b2da0:steps+=15;
r0=LD(u32,4,(68u+r4),5975456u);
r1=LD(u32,4,(196u+r4),5975460u);
{u32 x=LD(u32,4,(72u+r4),5975467u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5975467u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5975477u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),5975486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975493u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975497u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975498u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975504u,5975499u);r4=p;pc=t;goto out;}
L5b2dd0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975511u,5975506u);r4=p;pc=t;goto out;}
L5b2dd7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5975511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5975515u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975522u);r4=p;}
ST(u32,4,(88u+r4),r0,5975523u);
r0=LD(u32,4,(192u+r4),5975527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975536u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975542u,5975537u);r4=p;pc=t;goto out;}
L5b2df6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975549u,5975544u);r4=p;pc=t;goto out;}
L5b2dfd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5975549u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5975556u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975564u);r4=p;}
ST(u32,4,(60u+r4),r0,5975565u);
r0=LD(u32,4,(184u+r4),5975569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975577u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975583u,5975578u);r4=p;pc=t;goto out;}
L5b2e1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975590u,5975585u);r4=p;pc=t;goto out;}
L5b2e26:steps+=9;
r1=LD(u32,4,(148u+r4),5975590u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5975597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5975601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975610u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975611u);r4=p;}
ST(u32,4,(76u+r4),r0,5975612u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975621u,5975616u);r4=p;pc=t;goto out;}
L5b2e45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975628u,5975623u);r4=p;pc=t;goto out;}
L5b2e4c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5975628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5975632u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975636u);r4=p;}
ST(u32,4,(60u+r4),r0,5975637u);
r0=LD(u32,4,(128u+r4),5975641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975650u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975656u,5975651u);r4=p;pc=t;goto out;}
L5b2e68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975663u,5975658u);r4=p;pc=t;goto out;}
L5b2e6f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5975663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5975670u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5975674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975675u);r4=p;}
ST(u32,4,(240u+r4),r0,5975676u);
r0=LD(u32,4,(48u+r4),5975683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975688u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5975694u,5975689u);r4=p;pc=t;goto out;}
L5b2e8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5975701u,5975696u);r4=p;pc=t;goto out;}
L5b2e95:steps+=13;
r1=LD(u32,4,(16u+r4),5975701u);
r7=LD(u32,4,(100u+r4),5975705u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5975709u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(64u+r4),5975721u);
ST(u32,4,(24u+r4),r2,5975725u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b32c8;
L5b2ec4:steps+=5;
r6=LD(u32,4,(232u+r4),5975748u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,5975767u);
ST(u32,4,(232u+r4),r6,5975771u);
L5b2ee2:steps+=5;
r2=LD(u32,4,(104u+r4),5975778u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,5975787u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5975799u,5975794u);r4=p;pc=t;goto out;}
L5b2ef7:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5975808u,5975803u);r4=p;pc=t;goto out;}
L5b2f00:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(108u+r4),5975813u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,5975818u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2f29;
L5b2f1c:steps+=4;
r0=LD(u32,4,(76u+r4),5975836u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5975840u);
ST(u32,4,(20u+r4),r0,5975843u);
goto L5b2f31;
L5b2f29:steps+=1;
ST(u32,4,(20u+r4),0u,5975849u);
L5b2f31:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2f46;
L5b2f38:steps+=4;
r0=LD(u32,4,(76u+r4),5975864u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5975868u);
ST(u32,4,(36u+r4),r0,5975872u);
goto L5b2f4e;
L5b2f46:steps+=1;
ST(u32,4,(36u+r4),0u,5975878u);
L5b2f4e:steps+=5;
r0=LD(u32,4,(108u+r4),5975886u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,5975894u);
if(!cf)goto L5b2f73;
L5b2f5f:steps+=5;
r2=LD(u32,4,(76u+r4),5975903u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5975907u);
r2=LD(u32,4,(104u+r4),5975910u);
ST(u32,4,(156u+r4),r0,5975914u);
goto L5b2f7e;
L5b2f73:steps+=1;
ST(u32,4,(156u+r4),0u,5975923u);
L5b2f7e:steps+=4;
r0=LD(u32,4,(108u+r4),5975934u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2f9b;
L5b2f8a:steps+=4;
r2=LD(u32,4,(76u+r4),5975946u);
r0=LD(u32,4,(240u+r4),5975950u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5975957u);
goto L5b2f9d;
L5b2f9b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b2f9d:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),5975965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5975983u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5975996u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5976019u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5976027u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),5976044u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(156u+r4),5976059u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,5976089u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),5976106u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5976124u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5976139u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,5976155u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),5976164u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),5976178u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),5976185u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),5976190u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,5976198u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5976207u);
L5b3093:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),5976219u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),5976232u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5976246u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5976253u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),5976270u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),5976299u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5976314u);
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
if((cf|zf))goto L5b325d;
L5b3120:steps+=47;
r7=LD(u32,4,(24u+r5),5976352u);
r2=LD(u32,4,(0u+r7),5976355u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5976357u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5976370u);
r7=LD(u32,4,(12u+r7),5976373u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5976376u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5976381u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5976423u);
r7=LD(u32,4,(8u+r7),5976426u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5976429u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5b3239;
L5b31c8:steps+=33;
r1=LD(u32,4,(24u+r4),5976520u);
r1=LD(u16,2,(0u+r1),5976524u);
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
r2=LD(u32,4,(24u+r4),5976615u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5976628u);
goto L5b325d;
L5b3239:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5976662u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5976666u);
L5b325d:steps+=18;
r1=LD(u32,4,(228u+r4),5976669u);
{u32 x=LD(u32,4,(84u+r4),5976676u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5976676u);}
r1=LD(u32,4,(212u+r4),5976680u);
{u32 x=LD(u32,4,(56u+r4),5976687u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5976687u);}
r6=LD(u32,4,(232u+r4),5976691u);
r1=LD(u32,4,(16u+r4),5976698u);
r2=LD(u32,4,(216u+r4),5976702u);
r0=LD(u32,4,(204u+r4),5976709u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),5976716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5976723u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),5976730u);
{u32 x=LD(u32,4,(24u+r4),5976737u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5976737u);}
{u32 x=LD(u32,4,(52u+r4),5976742u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5976742u);}
{u32 x=LD(u32,4,(60u+r4),5976746u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5976746u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5976752u);
ST(u32,4,(16u+r4),r1,5976759u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5975778u;goto out_flags;}goto L5b2ee2;}
L5b32c1:steps+=1;
r6=LD(u32,4,(220u+r4),5976769u);
L5b32c8:steps+=23;
r0=LD(u32,4,(256u+r4),5976776u);
{u32 x=LD(u32,4,(68u+r4),5976783u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5976783u);}
r2=LD(u32,4,(32u+r4),5976787u);
{u32 x=LD(u32,4,(64u+r4),5976791u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5976791u);}
r1=LD(u32,4,(252u+r4),5976795u);
r2=LD(u32,4,(260u+r4),5976802u);
{u32 x=LD(u32,4,(132u+r4),5976809u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5976809u);}
{u32 x=LD(u32,4,(116u+r4),5976816u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5976816u);}
r1=LD(u32,4,(276u+r4),5976820u);
r2=LD(u32,4,(272u+r4),5976827u);
{u32 x=LD(u32,4,(128u+r4),5976834u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5976834u);}
{u32 x=LD(u32,4,(96u+r4),5976841u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5976841u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),5976847u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5976856u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5976856u);}
r0=LD(u32,4,(264u+r4),5976860u);
{u32 x=LD(u32,4,(112u+r4),5976867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5976867u);}
r0=LD(u32,4,(268u+r4),5976871u);
{u32 x=LD(u32,4,(92u+r4),5976878u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5976878u);}
{u32 x=LD(u32,4,(72u+r4),5976882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5976887u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5975456u;goto out_flags;}goto L5b2da0;}
L5b3344:steps+=1;
goto L5b397c;
L5b3349:steps+=1;
if(((sf^of)|zf))goto L5b397c;
L5b334f:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5976911u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b397c;
L5b335a:steps+=29;
r0=LD(u32,4,(228u+r4),5976922u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5976930u);
r0=LD(u32,4,(216u+r4),5976937u);
ST(u32,4,(196u+r4),r2,5976944u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5976952u);
r0=LD(u32,4,(204u+r4),5976959u);
ST(u32,4,(188u+r4),r2,5976966u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5976974u);
r0=LD(u32,4,(212u+r4),5976981u);
ST(u32,4,(180u+r4),r2,5976988u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5976996u);
r0=LD(u32,4,(200u+r4),5977003u);
ST(u32,4,(148u+r4),r2,5977010u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5977018u);
r0=LD(u32,4,(208u+r4),5977022u);
ST(u32,4,(124u+r4),r2,5977029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5977034u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5977050u);
ST(u32,4,(52u+r4),r0,5977054u);
ST(u32,4,(84u+r4),r1,5977058u);
goto L5b33f0;
L5b33f0:steps+=15;
r0=LD(u32,4,(84u+r4),5977072u);
r1=LD(u32,4,(196u+r4),5977076u);
{u32 x=LD(u32,4,(72u+r4),5977083u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5977083u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,5977093u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),5977105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977112u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977117u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977123u,5977118u);r4=p;pc=t;goto out;}
L5b3423:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977130u,5977125u);r4=p;pc=t;goto out;}
L5b342a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5977130u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5977134u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977141u);r4=p;}
ST(u32,4,(68u+r4),r0,5977142u);
r0=LD(u32,4,(192u+r4),5977146u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977155u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977161u,5977156u);r4=p;pc=t;goto out;}
L5b3449:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977168u,5977163u);r4=p;pc=t;goto out;}
L5b3450:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5977168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5977175u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977183u);r4=p;}
ST(u32,4,(76u+r4),r0,5977184u);
r0=LD(u32,4,(184u+r4),5977188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977196u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977202u,5977197u);r4=p;pc=t;goto out;}
L5b3472:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977209u,5977204u);r4=p;pc=t;goto out;}
L5b3479:steps+=9;
r1=LD(u32,4,(148u+r4),5977209u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5977216u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5977220u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977229u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977230u);r4=p;}
ST(u32,4,(72u+r4),r0,5977231u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977240u,5977235u);r4=p;pc=t;goto out;}
L5b3498:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977247u,5977242u);r4=p;pc=t;goto out;}
L5b349f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5977247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5977251u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977255u);r4=p;}
ST(u32,4,(64u+r4),r0,5977256u);
r0=LD(u32,4,(128u+r4),5977260u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977269u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977275u,5977270u);r4=p;pc=t;goto out;}
L5b34bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977282u,5977277u);r4=p;pc=t;goto out;}
L5b34c2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5977282u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5977289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5977294u);r4=p;}
ST(u32,4,(24u+r4),r0,5977295u);
r0=LD(u32,4,(48u+r4),5977299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977304u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5977310u,5977305u);r4=p;pc=t;goto out;}
L5b34de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5977317u,5977312u);r4=p;pc=t;goto out;}
L5b34e5:steps+=13;
r1=LD(u32,4,(168u+r4),5977317u);
r7=LD(u32,4,(100u+r4),5977324u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5977328u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(20u+r4),r2,5977340u);
r2=LD(u32,4,(52u+r4),5977344u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b3900;
L5b3517:steps+=5;
r7=LD(u32,4,(16u+r4),5977367u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(240u+r4),r1,5977383u);
ST(u32,4,(232u+r4),r7,5977390u);
L5b3535:steps+=5;
r6=LD(u32,4,(104u+r4),5977397u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(164u+r4),r2,5977406u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5977418u,5977413u);r4=p;pc=t;goto out;}
L5b354a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5977427u,5977422u);r4=p;pc=t;goto out;}
L5b3553:steps+=8;
ST(u32,4,(16u+r4),r0,5977427u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5977434u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b357a;
L5b356a:steps+=4;
r3=LD(u32,4,(76u+r4),5977450u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5977454u);
ST(u32,4,(156u+r4),r3,5977457u);
goto L5b3585;
L5b357a:steps+=1;
ST(u32,4,(156u+r4),0u,5977466u);
L5b3585:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b359a;
L5b358c:steps+=4;
r3=LD(u32,4,(76u+r4),5977484u);
r3=LD(u32,4,(4u+r3+(r0<<2)),5977488u);
ST(u32,4,(36u+r4),r3,5977492u);
goto L5b35a2;
L5b359a:steps+=1;
ST(u32,4,(36u+r4),0u,5977498u);
L5b35a2:steps+=5;
r3=LD(u32,4,(108u+r4),5977506u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,5977514u);
if(!cf)goto L5b35c4;
L5b35b3:steps+=5;
r6=LD(u32,4,(76u+r4),5977523u);
r6=LD(u32,4,(0u+r6+(r3<<2)),5977527u);
ST(u32,4,(24u+r4),r6,5977530u);
r6=LD(u32,4,(104u+r4),5977534u);
goto L5b35cc;
L5b35c4:steps+=1;
ST(u32,4,(24u+r4),0u,5977540u);
L5b35cc:steps+=4;
r3=LD(u32,4,(108u+r4),5977548u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b35ed;
L5b35d8:steps+=5;
r0=LD(u32,4,(76u+r4),5977560u);
r6=LD(u32,4,(168u+r4),5977564u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5977571u);
ST(u32,4,(28u+r4),r0,5977575u);
goto L5b35f5;
L5b35ed:steps+=1;
ST(u32,4,(28u+r4),0u,5977581u);
L5b35f5:steps+=64;
{u32 x=r1,y=(LD(u32,4,(16u+r4),5977589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(156u+r4),5977593u);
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
r7=LD(u32,4,(36u+r4),5977654u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(24u+r4),5977675u);
r0=LD(u32,4,(28u+r4),5977679u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),5977703u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),5977732u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),5977750u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5977771u);
ST(u32,4,(16u+r4),r1,5977775u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),5977788u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5977803u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5b36d8:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(156u+r4),5977818u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),5977836u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5977841u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),5977859u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(36u+r4),5977869u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(156u+r4),5977879u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5977900u);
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
if((cf|zf))goto L5b388f;
L5b3752:steps+=47;
r7=LD(u32,4,(24u+r5),5977938u);
r2=LD(u32,4,(0u+r7),5977941u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5977943u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5977956u);
r7=LD(u32,4,(12u+r7),5977959u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5977962u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5977967u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5978009u);
r7=LD(u32,4,(8u+r7),5978012u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5978015u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5b386b;
L5b37fa:steps+=33;
r1=LD(u32,4,(20u+r4),5978106u);
r1=LD(u16,2,(0u+r1),5978110u);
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
r2=LD(u32,4,(20u+r4),5978201u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5978214u);
goto L5b388f;
L5b386b:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5978248u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5978252u);
L5b388f:steps+=18;
r1=LD(u32,4,(228u+r4),5978255u);
{u32 x=LD(u32,4,(64u+r4),5978262u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5978262u);}
r1=LD(u32,4,(212u+r4),5978266u);
{u32 x=LD(u32,4,(60u+r4),5978273u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5978273u);}
r2=LD(u32,4,(216u+r4),5978277u);
r7=LD(u32,4,(232u+r4),5978284u);
r1=LD(u32,4,(240u+r4),5978291u);
{u32 x=LD(u32,4,(68u+r4),5978298u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5978298u);}
r0=LD(u32,4,(204u+r4),5978302u);
{u32 x=r7,y=(LD(u32,4,(200u+r4),5978309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5978316u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),5978323u);
{u32 x=LD(u32,4,(20u+r4),5978330u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5978330u);}
{u32 x=LD(u32,4,(56u+r4),5978335u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5978335u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r7,5978341u);
ST(u32,4,(240u+r4),r1,5978348u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5977397u;goto out_flags;}goto L5b3535;}
L5b38f9:steps+=1;
r6=LD(u32,4,(220u+r4),5978361u);
L5b3900:steps+=23;
r0=LD(u32,4,(256u+r4),5978368u);
{u32 x=LD(u32,4,(52u+r4),5978375u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5978375u);}
r2=LD(u32,4,(32u+r4),5978379u);
{u32 x=LD(u32,4,(84u+r4),5978383u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5978383u);}
r1=LD(u32,4,(252u+r4),5978387u);
r2=LD(u32,4,(260u+r4),5978394u);
{u32 x=LD(u32,4,(132u+r4),5978401u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5978401u);}
{u32 x=LD(u32,4,(116u+r4),5978408u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5978408u);}
r1=LD(u32,4,(276u+r4),5978412u);
r2=LD(u32,4,(272u+r4),5978419u);
{u32 x=LD(u32,4,(128u+r4),5978426u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5978426u);}
{u32 x=LD(u32,4,(96u+r4),5978433u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5978433u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),5978439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5978448u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5978448u);}
r0=LD(u32,4,(264u+r4),5978452u);
{u32 x=LD(u32,4,(112u+r4),5978459u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5978459u);}
r0=LD(u32,4,(268u+r4),5978463u);
{u32 x=LD(u32,4,(92u+r4),5978470u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5978470u);}
{u32 x=LD(u32,4,(72u+r4),5978474u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5978479u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5977072u;goto out_flags;}goto L5b33f0;}
L5b397c:steps+=4;
r0=LD(u32,4,(80u+r4),5978492u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5978496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5978503u);
if(zf)goto L5b46a0;
L5b3991:steps+=13;
r0=LD(u32,4,(88u+r4),5978513u);
r1=LD(u32,4,(4u+r0),5978517u);
r7=LD(u32,4,(0u+r0),5978520u);
r3=LD(u32,4,(224u+r4),5978522u);
r0=LD(u32,4,(4u+r3),5978529u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978536u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5978537u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5978542u);r4=p;}
ST(u32,4,(184u+r4),r1,5978544u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5978556u,5978551u);r4=p;pc=t;goto out;}
L5b39bc:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,5978560u);
r0=LD(u32,4,(0u+r3),5978564u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978570u);r4=p;}
r0=LD(u32,4,(88u+r4),5978571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978576u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5978582u,5978577u);r4=p;pc=t;goto out;}
L5b39d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978589u,5978584u);r4=p;pc=t;goto out;}
L5b39dd:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),5978591u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),5978601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,5978608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5978615u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5978615u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978624u,5978619u);r4=p;pc=t;goto out;}
L5b3a00:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),5978626u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b4050;
L5b3a13:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5978643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b46a0;
L5b3a1e:steps+=31;
r0=LD(u32,4,(228u+r4),5978654u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5978662u);
r0=LD(u32,4,(216u+r4),5978669u);
ST(u32,4,(196u+r4),r2,5978676u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5978684u);
r0=LD(u32,4,(204u+r4),5978691u);
ST(u32,4,(188u+r4),r2,5978698u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5978706u);
r0=LD(u32,4,(212u+r4),5978713u);
ST(u32,4,(180u+r4),r2,5978720u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5978728u);
r0=LD(u32,4,(200u+r4),5978735u);
ST(u32,4,(148u+r4),r2,5978742u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5978750u);
r0=LD(u32,4,(208u+r4),5978754u);
ST(u32,4,(124u+r4),r2,5978761u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5978772u);
r2=LD(u32,4,(136u+r4),5978776u);
ST(u32,4,(40u+r4),r0,5978783u);
ST(u32,4,(52u+r4),r1,5978787u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,5978800u);
ST(u32,4,(60u+r4),r1,5978804u);
L5b3ab8:steps+=15;
r0=LD(u32,4,(60u+r4),5978808u);
{u32 x=LD(u32,4,(72u+r4),5978812u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5978812u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5978822u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),5978831u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978838u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),5978841u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978850u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5978856u,5978851u);r4=p;pc=t;goto out;}
L5b3ae8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978863u,5978858u);r4=p;pc=t;goto out;}
L5b3aef:steps+=9;
r1=LD(u32,4,(188u+r4),5978863u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5978870u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5978874u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978881u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978884u);r4=p;}
ST(u32,4,(176u+r4),r0,5978885u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5978897u,5978892u);r4=p;pc=t;goto out;}
L5b3b11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978904u,5978899u);r4=p;pc=t;goto out;}
L5b3b18:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5978904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5978911u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978918u);r4=p;}
ST(u32,4,(68u+r4),r0,5978919u);
r0=LD(u32,4,(184u+r4),5978923u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978932u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5978938u,5978933u);r4=p;pc=t;goto out;}
L5b3b3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978945u,5978940u);r4=p;pc=t;goto out;}
L5b3b41:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5978945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5978949u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978957u);r4=p;}
ST(u32,4,(76u+r4),r0,5978958u);
r0=LD(u32,4,(152u+r4),5978962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978970u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5978976u,5978971u);r4=p;pc=t;goto out;}
L5b3b60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5978983u,5978978u);r4=p;pc=t;goto out;}
L5b3b67:steps+=9;
r1=LD(u32,4,(124u+r4),5978983u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5978987u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5978991u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978998u);r4=p;}
ST(u32,4,(72u+r4),r0,5978999u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5979008u,5979003u);r4=p;pc=t;goto out;}
L5b3b80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5979015u,5979010u);r4=p;pc=t;goto out;}
L5b3b87:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5979015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5979022u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5979026u);r4=p;}
ST(u32,4,(172u+r4),r0,5979027u);
r0=LD(u32,4,(48u+r4),5979034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5979038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5979039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5979040u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5979046u,5979041u);r4=p;pc=t;goto out;}
L5b3ba6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5979053u,5979048u);r4=p;pc=t;goto out;}
L5b3bad:steps+=13;
r1=LD(u32,4,(80u+r4),5979053u);
r7=LD(u32,4,(100u+r4),5979057u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5979061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(52u+r4),5979073u);
ST(u32,4,(36u+r4),r2,5979077u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b3fcf;
L5b3bdc:steps+=6;
r3=LD(u32,4,(168u+r4),5979100u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,5979119u);
ST(u32,4,(16u+r4),r3,5979126u);
r3=(0u+r3);
L5b3c00:steps+=5;
r2=LD(u32,4,(104u+r4),5979136u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,5979145u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5979157u,5979152u);r4=p;pc=t;goto out;}
L5b3c15:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5979166u,5979161u);r4=p;pc=t;goto out;}
L5b3c1e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5979171u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r0,5979176u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3c44;
L5b3c37:steps+=4;
r0=LD(u32,4,(76u+r4),5979191u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5979195u);
ST(u32,4,(28u+r4),r0,5979198u);
goto L5b3c4c;
L5b3c44:steps+=1;
ST(u32,4,(28u+r4),0u,5979204u);
L5b3c4c:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3c61;
L5b3c53:steps+=4;
r0=LD(u32,4,(76u+r4),5979219u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5979223u);
ST(u32,4,(24u+r4),r0,5979227u);
goto L5b3c69;
L5b3c61:steps+=1;
ST(u32,4,(24u+r4),0u,5979233u);
L5b3c69:steps+=4;
r0=LD(u32,4,(108u+r4),5979241u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3c80;
L5b3c73:steps+=4;
r2=LD(u32,4,(76u+r4),5979251u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5979255u);
ST(u32,4,(20u+r4),r2,5979258u);
goto L5b3c88;
L5b3c80:steps+=1;
ST(u32,4,(20u+r4),0u,5979264u);
L5b3c88:steps+=4;
r2=LD(u32,4,(108u+r4),5979272u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5979280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3ca0;
L5b3c96:steps+=3;
r2=LD(u32,4,(76u+r4),5979286u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5979290u);
goto L5b3ca2;
L5b3ca0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b3ca2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5979298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5979313u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,5979326u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,5979340u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),5979359u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5979367u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),5979384u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5979394u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,5979421u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5979441u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5979456u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5979474u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5979490u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5979499u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),5979510u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5979520u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5979525u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,5979533u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5979539u);
L5b3d97:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5979551u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5979561u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5979572u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5979582u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5979599u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5979628u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5979640u);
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
if((cf|zf))goto L5b3f61;
L5b3e21:steps+=47;
r7=LD(u32,4,(24u+r5),5979681u);
r2=LD(u32,4,(0u+r7),5979684u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5979686u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5979702u);
r7=LD(u32,4,(12u+r7),5979705u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5979708u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5979713u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5979755u);
r7=LD(u32,4,(8u+r7),5979758u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5979761u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5b3f3d;
L5b3ecc:steps+=33;
r1=LD(u32,4,(36u+r4),5979852u);
r1=LD(u16,2,(0u+r1),5979856u);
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
r2=LD(u32,4,(36u+r4),5979947u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5979960u);
goto L5b3f61;
L5b3f3d:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5979994u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5979998u);
L5b3f61:steps+=18;
r1=LD(u32,4,(228u+r4),5980001u);
{u32 x=LD(u32,4,(160u+r4),5980008u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5980008u);}
r1=LD(u32,4,(212u+r4),5980015u);
{u32 x=LD(u32,4,(56u+r4),5980022u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5980022u);}
r3=LD(u32,4,(16u+r4),5980026u);
r1=LD(u32,4,(232u+r4),5980030u);
r2=LD(u32,4,(216u+r4),5980037u);
r0=LD(u32,4,(204u+r4),5980044u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),5980051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5980058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),5980065u);
{u32 x=LD(u32,4,(36u+r4),5980072u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5980072u);}
{u32 x=LD(u32,4,(64u+r4),5980077u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5980077u);}
{u32 x=LD(u32,4,(68u+r4),5980081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5980081u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5980087u);
ST(u32,4,(232u+r4),r1,5980091u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5979136u;goto out_flags;}goto L5b3c00;}
L5b3fc8:steps+=1;
r6=LD(u32,4,(220u+r4),5980104u);
L5b3fcf:steps+=22;
r0=LD(u32,4,(256u+r4),5980111u);
{u32 x=LD(u32,4,(60u+r4),5980118u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5980118u);}
r2=LD(u32,4,(240u+r4),5980122u);
{u32 x=LD(u32,4,(52u+r4),5980129u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5980129u);}
r1=LD(u32,4,(264u+r4),5980133u);
r2=LD(u32,4,(252u+r4),5980140u);
{u32 x=LD(u32,4,(112u+r4),5980147u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5980147u);}
{u32 x=LD(u32,4,(132u+r4),5980151u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5980151u);}
r1=LD(u32,4,(268u+r4),5980158u);
r2=LD(u32,4,(276u+r4),5980165u);
{u32 x=LD(u32,4,(92u+r4),5980172u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5980172u);}
{u32 x=LD(u32,4,(128u+r4),5980176u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5980176u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),5980185u);
{u32 x=LD(u32,4,(100u+r4),5980189u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5980189u);}
r0=LD(u32,4,(260u+r4),5980193u);
{u32 x=LD(u32,4,(116u+r4),5980200u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5980200u);}
r0=LD(u32,4,(272u+r4),5980204u);
{u32 x=LD(u32,4,(96u+r4),5980211u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5980211u);}
{u32 x=LD(u32,4,(72u+r4),5980215u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5980220u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5978808u;goto out_flags;}goto L5b3ab8;}
L5b4049:steps+=6;
{u32 x=LD(u32,4,r4,5980233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5980234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5980235u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5980238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5980239u);r4+=4;goto out;}
L5b4050:steps+=1;
if(((sf^of)|zf))goto L5b46a0;
L5b4056:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5980246u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b46a0;
L5b4061:steps+=32;
r0=LD(u32,4,(228u+r4),5980257u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5980265u);
r0=LD(u32,4,(216u+r4),5980272u);
ST(u32,4,(196u+r4),r2,5980279u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5980287u);
r0=LD(u32,4,(204u+r4),5980294u);
ST(u32,4,(188u+r4),r2,5980301u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5980309u);
r0=LD(u32,4,(212u+r4),5980316u);
ST(u32,4,(180u+r4),r2,5980323u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5980331u);
r0=LD(u32,4,(200u+r4),5980338u);
ST(u32,4,(148u+r4),r2,5980345u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5980353u);
r0=LD(u32,4,(208u+r4),5980357u);
ST(u32,4,(124u+r4),r2,5980364u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5980369u);
r2=LD(u32,4,(136u+r4),5980373u);
ST(u32,4,(40u+r4),r0,5980380u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,5980399u);
ST(u32,4,(60u+r4),r2,5980403u);
ST(u32,4,(52u+r4),r1,5980407u);
goto L5b4100;
L5b4100:steps+=15;
r0=LD(u32,4,(52u+r4),5980416u);
r1=LD(u32,4,(192u+r4),5980420u);
{u32 x=LD(u32,4,(72u+r4),5980427u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5980427u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5980437u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980446u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),5980449u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980457u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980458u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980464u,5980459u);r4=p;pc=t;goto out;}
L5b4130:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980471u,5980466u);r4=p;pc=t;goto out;}
L5b4137:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5980471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5980475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980483u);r4=p;}
ST(u32,4,(168u+r4),r0,5980484u);
r0=LD(u32,4,(192u+r4),5980491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980499u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980505u,5980500u);r4=p;pc=t;goto out;}
L5b4159:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980512u,5980507u);r4=p;pc=t;goto out;}
L5b4160:steps+=9;
r1=LD(u32,4,(180u+r4),5980512u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5980519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5980526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980535u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980536u);r4=p;}
ST(u32,4,(80u+r4),r0,5980537u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980546u,5980541u);r4=p;pc=t;goto out;}
L5b4182:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980553u,5980548u);r4=p;pc=t;goto out;}
L5b4189:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5980553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5980557u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980564u);r4=p;}
ST(u32,4,(72u+r4),r0,5980565u);
r0=LD(u32,4,(152u+r4),5980569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980578u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980584u,5980579u);r4=p;pc=t;goto out;}
L5b41a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980591u,5980586u);r4=p;pc=t;goto out;}
L5b41af:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5980591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5980595u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980600u);r4=p;}
ST(u32,4,(64u+r4),r0,5980601u);
r0=LD(u32,4,(128u+r4),5980605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980613u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980619u,5980614u);r4=p;pc=t;goto out;}
L5b41cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980626u,5980621u);r4=p;pc=t;goto out;}
L5b41d2:steps+=9;
r1=LD(u32,4,(44u+r4),5980626u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5980630u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5980637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980642u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980644u);r4=p;}
ST(u32,4,(184u+r4),r0,5980645u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5980657u,5980652u);r4=p;pc=t;goto out;}
L5b41f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5980664u,5980659u);r4=p;pc=t;goto out;}
L5b41f8:steps+=13;
r1=LD(u32,4,(80u+r4),5980664u);
r7=LD(u32,4,(100u+r4),5980668u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5980672u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,5980684u);
r2=LD(u32,4,(60u+r4),5980688u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b4626;
L5b4227:steps+=5;
r3=LD(u32,4,(168u+r4),5980711u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,5980730u);
ST(u32,4,(16u+r4),r3,5980737u);
L5b4245:steps+=5;
r7=LD(u32,4,(104u+r4),5980741u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,5980750u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5980762u,5980757u);r4=p;pc=t;goto out;}
L5b425a:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5980771u,5980766u);r4=p;pc=t;goto out;}
L5b4263:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),5980776u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,5980781u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4289;
L5b427c:steps+=4;
r0=LD(u32,4,(76u+r4),5980796u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5980800u);
ST(u32,4,(28u+r4),r0,5980803u);
goto L5b4291;
L5b4289:steps+=1;
ST(u32,4,(28u+r4),0u,5980809u);
L5b4291:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b42a6;
L5b4298:steps+=4;
r0=LD(u32,4,(76u+r4),5980824u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5980828u);
ST(u32,4,(20u+r4),r0,5980832u);
goto L5b42ae;
L5b42a6:steps+=1;
ST(u32,4,(20u+r4),0u,5980838u);
L5b42ae:steps+=4;
r0=LD(u32,4,(108u+r4),5980846u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b42c8;
L5b42b8:steps+=4;
r7=LD(u32,4,(76u+r4),5980856u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5980860u);
ST(u32,4,(136u+r4),r7,5980863u);
goto L5b42d3;
L5b42c8:steps+=1;
ST(u32,4,(136u+r4),0u,5980872u);
L5b42d3:steps+=4;
r7=LD(u32,4,(108u+r4),5980883u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5980891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b42eb;
L5b42e1:steps+=3;
r2=LD(u32,4,(76u+r4),5980897u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5980901u);
goto L5b42ed;
L5b42eb:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b42ed:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5980909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5980924u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,5980937u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,5980951u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),5980970u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5980978u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),5980995u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(136u+r4),5981005u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,5981035u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(136u+r4),5981055u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5981073u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5981091u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5981107u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(136u+r4),5981116u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),5981130u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5981140u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5981145u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,5981153u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5981159u);
L5b43eb:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(136u+r4),5981171u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5981184u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5981195u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5981205u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5981222u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5981251u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5981263u);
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
if((cf|zf))goto L5b45b8;
L5b4478:steps+=47;
r7=LD(u32,4,(24u+r5),5981304u);
r2=LD(u32,4,(0u+r7),5981307u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5981309u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5981325u);
r7=LD(u32,4,(12u+r7),5981328u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5981331u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5981336u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5981378u);
r7=LD(u32,4,(8u+r7),5981381u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5981384u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5b4594;
L5b4523:steps+=33;
r1=LD(u32,4,(24u+r4),5981475u);
r1=LD(u16,2,(0u+r1),5981479u);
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
r2=LD(u32,4,(24u+r4),5981570u);
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),5981583u);
goto L5b45b8;
L5b4594:steps+=11;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5981617u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5981621u);
L5b45b8:steps+=18;
r1=LD(u32,4,(228u+r4),5981624u);
{u32 x=LD(u32,4,(160u+r4),5981631u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5981631u);}
r1=LD(u32,4,(212u+r4),5981638u);
{u32 x=LD(u32,4,(56u+r4),5981645u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5981645u);}
r2=LD(u32,4,(216u+r4),5981649u);
r3=LD(u32,4,(16u+r4),5981656u);
r1=LD(u32,4,(232u+r4),5981660u);
{u32 x=LD(u32,4,(64u+r4),5981667u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5981667u);}
r0=LD(u32,4,(204u+r4),5981671u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),5981678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5981685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),5981692u);
{u32 x=LD(u32,4,(24u+r4),5981699u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5981699u);}
{u32 x=LD(u32,4,(68u+r4),5981704u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5981704u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5981710u);
ST(u32,4,(232u+r4),r1,5981714u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5980741u;goto out_flags;}goto L5b4245;}
L5b461f:steps+=1;
r6=LD(u32,4,(220u+r4),5981727u);
L5b4626:steps+=22;
r0=LD(u32,4,(256u+r4),5981734u);
{u32 x=LD(u32,4,(60u+r4),5981741u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5981741u);}
r2=LD(u32,4,(240u+r4),5981745u);
{u32 x=LD(u32,4,(52u+r4),5981752u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5981752u);}
r1=LD(u32,4,(264u+r4),5981756u);
r2=LD(u32,4,(252u+r4),5981763u);
{u32 x=LD(u32,4,(112u+r4),5981770u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5981770u);}
{u32 x=LD(u32,4,(132u+r4),5981774u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5981774u);}
r1=LD(u32,4,(268u+r4),5981781u);
r2=LD(u32,4,(276u+r4),5981788u);
{u32 x=LD(u32,4,(92u+r4),5981795u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5981795u);}
{u32 x=LD(u32,4,(128u+r4),5981799u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5981799u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),5981808u);
{u32 x=LD(u32,4,(100u+r4),5981812u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5981812u);}
r0=LD(u32,4,(260u+r4),5981816u);
{u32 x=LD(u32,4,(116u+r4),5981823u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5981823u);}
r0=LD(u32,4,(272u+r4),5981827u);
{u32 x=LD(u32,4,(96u+r4),5981834u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5981834u);}
{u32 x=LD(u32,4,(72u+r4),5981838u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5981843u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5980416u;goto out_flags;}goto L5b4100;}
L5b46a0:steps+=6;
{u32 x=LD(u32,4,r4,5981856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5981857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5981858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5981861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5981862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b46b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5981872u:goto L5b46b0;
case 5981926u:goto L5b46e6;
case 5981934u:goto L5b46ee;
case 5981942u:goto L5b46f6;
case 5981962u:goto L5b470a;
case 5981970u:goto L5b4712;
case 5981980u:goto L5b471c;
case 5982023u:goto L5b4747;
case 5982059u:goto L5b476b;
case 5982090u:goto L5b478a;
case 5982097u:goto L5b4791;
case 5982127u:goto L5b47af;
case 5982134u:goto L5b47b6;
case 5982164u:goto L5b47d4;
case 5982171u:goto L5b47db;
case 5982201u:goto L5b47f9;
case 5982208u:goto L5b4800;
case 5982238u:goto L5b481e;
case 5982245u:goto L5b4825;
case 5982300u:goto L5b485c;
case 5982307u:goto L5b4863;
case 5982327u:goto L5b4877;
case 5982366u:goto L5b489e;
case 5982373u:goto L5b48a5;
case 5982419u:goto L5b48d3;
case 5982426u:goto L5b48da;
case 5982472u:goto L5b4908;
case 5982479u:goto L5b490f;
case 5982525u:goto L5b493d;
case 5982532u:goto L5b4944;
case 5982578u:goto L5b4972;
case 5982585u:goto L5b4979;
case 5982623u:goto L5b499f;
case 5982654u:goto L5b49be;
case 5982661u:goto L5b49c5;
case 5982703u:goto L5b49ef;
case 5982710u:goto L5b49f6;
case 5982742u:goto L5b4a16;
case 5982749u:goto L5b4a1d;
case 5982791u:goto L5b4a47;
case 5982798u:goto L5b4a4e;
case 5982836u:goto L5b4a74;
case 5982843u:goto L5b4a7b;
case 5982885u:goto L5b4aa5;
case 5982892u:goto L5b4aac;
case 5982930u:goto L5b4ad2;
case 5982937u:goto L5b4ad9;
case 5982979u:goto L5b4b03;
case 5982986u:goto L5b4b0a;
case 5983030u:goto L5b4b36;
case 5983068u:goto L5b4b5c;
case 5983077u:goto L5b4b65;
case 5983084u:goto L5b4b6c;
case 5983105u:goto L5b4b81;
case 5983112u:goto L5b4b88;
case 5983136u:goto L5b4ba0;
case 5983147u:goto L5b4bab;
case 5983245u:goto L5b4c0d;
case 5983299u:goto L5b4c43;
case 5983306u:goto L5b4c4a;
case 5983336u:goto L5b4c68;
case 5983343u:goto L5b4c6f;
case 5983377u:goto L5b4c91;
case 5983384u:goto L5b4c98;
case 5983416u:goto L5b4cb8;
case 5983423u:goto L5b4cbf;
case 5983480u:goto L5b4cf8;
case 5983488u:goto L5b4d00;
case 5983499u:goto L5b4d0b;
case 5983547u:goto L5b4d3b;
case 5983559u:goto L5b4d47;
case 5983711u:goto L5b4ddf;
case 5983771u:goto L5b4e1b;
case 5983857u:goto L5b4e71;
case 5983862u:goto L5b4e76;
case 5983868u:goto L5b4e7c;
case 5983879u:goto L5b4e87;
case 5983967u:goto L5b4edf;
case 5984021u:goto L5b4f15;
case 5984028u:goto L5b4f1c;
case 5984055u:goto L5b4f37;
case 5984062u:goto L5b4f3e;
case 5984099u:goto L5b4f63;
case 5984106u:goto L5b4f6a;
case 5984138u:goto L5b4f8a;
case 5984145u:goto L5b4f91;
case 5984199u:goto L5b4fc7;
case 5984208u:goto L5b4fd0;
case 5984219u:goto L5b4fdb;
case 5984267u:goto L5b500b;
case 5984279u:goto L5b5017;
case 5984434u:goto L5b50b2;
case 5984497u:goto L5b50f1;
case 5984585u:goto L5b5149;
case 5984606u:goto L5b515e;
case 5984642u:goto L5b5182;
case 5984674u:goto L5b51a2;
case 5984681u:goto L5b51a9;
case 5984705u:goto L5b51c1;
case 5984721u:goto L5b51d1;
case 5984732u:goto L5b51dc;
case 5984831u:goto L5b523f;
case 5984881u:goto L5b5271;
case 5984888u:goto L5b5278;
case 5984913u:goto L5b5291;
case 5984920u:goto L5b5298;
case 5984954u:goto L5b52ba;
case 5984961u:goto L5b52c1;
case 5984993u:goto L5b52e1;
case 5985000u:goto L5b52e8;
case 5985047u:goto L5b5317;
case 5985056u:goto L5b5320;
case 5985071u:goto L5b532f;
case 5985115u:goto L5b535b;
case 5985127u:goto L5b5367;
case 5985270u:goto L5b53f6;
case 5985274u:goto L5b53fa;
case 5985333u:goto L5b5435;
case 5985419u:goto L5b548b;
case 5985426u:goto L5b5492;
case 5985432u:goto L5b5498;
case 5985443u:goto L5b54a3;
case 5985542u:goto L5b5506;
case 5985595u:goto L5b553b;
case 5985602u:goto L5b5542;
case 5985627u:goto L5b555b;
case 5985634u:goto L5b5562;
case 5985668u:goto L5b5584;
case 5985675u:goto L5b558b;
case 5985707u:goto L5b55ab;
case 5985714u:goto L5b55b2;
case 5985761u:goto L5b55e1;
case 5985776u:goto L5b55f0;
case 5985820u:goto L5b561c;
case 5985832u:goto L5b5628;
case 5985975u:goto L5b56b7;
case 5985979u:goto L5b56bb;
case 5986038u:goto L5b56f6;
case 5986124u:goto L5b574c;
default:goto out_flags;}
L5b46b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5981872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5981884u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5981889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5981890u);r4=p;}
ST(u32,4,(32u+r4),r0,5981891u);
r0=LD(u32,4,(8u+r5),5981895u);
r2=LD(u32,4,(4u+r0),5981898u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5981901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5981907u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,5981913u);
ST(u32,4,(132u+r4),r7,5981917u);
if(((sf^of)|zf))goto L5b46ee;
L5b46e6:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,5981928u);
r1=r0;
L5b46ee:steps+=3;
r0=LD(u32,4,(4u+r1),5981934u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5981937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b470a;
L5b46f6:steps+=4;
ST(u32,4,(132u+r4),r1,5981942u);
ST(u32,4,(40u+r4),r7,5981949u);
r1=r7;
r7=LD(u32,4,(132u+r4),5981955u);
L5b470a:steps+=3;
r2=LD(u32,4,(4u+r6),5981962u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5981965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b471c;
L5b4712:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,5981974u);
r1=r0;
L5b471c:steps+=10;
r0=LD(u32,4,(4u+r6),5981980u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5981989u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5982006u);
ST(u32,4,(204u+r4),r7,5982010u);
if(zf)goto L5b574c;
L5b4747:steps+=12;
r1=LD(u32,4,(4u+r1),5982023u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,5982035u);
r1=LD(u32,4,(4u+r6),5982039u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982046u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5982047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5982052u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5982059u,5982054u);r4=p;pc=t;goto out;}
L5b476b:steps+=13;
r1=LD(u32,4,(0u+r6),5982059u);
r7=r0;
r0=LD(u32,4,(132u+r4),5982063u);
r0=LD(u32,4,(0u+r0),5982070u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982074u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982078u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982080u);r4=p;}
ST(u32,4,(120u+r4),r1,5982081u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982090u,5982085u);r4=p;pc=t;goto out;}
L5b478a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982097u,5982092u);r4=p;pc=t;goto out;}
L5b4791:steps+=10;
r1=LD(u32,4,(132u+r4),5982097u);
ST(u32,4,(176u+r4),r0,5982104u);
r0=LD(u32,4,(8u+r1),5982111u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5982114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982117u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982119u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982121u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982127u,5982122u);r4=p;pc=t;goto out;}
L5b47af:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982134u,5982129u);r4=p;pc=t;goto out;}
L5b47b6:steps+=10;
r2=LD(u32,4,(132u+r4),5982134u);
ST(u32,4,(184u+r4),r0,5982141u);
r0=LD(u32,4,(12u+r2),5982148u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5982151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982154u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982158u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982164u,5982159u);r4=p;pc=t;goto out;}
L5b47d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982171u,5982166u);r4=p;pc=t;goto out;}
L5b47db:steps+=10;
ST(u32,4,(172u+r4),r0,5982171u);
r0=LD(u32,4,(132u+r4),5982178u);
r0=LD(u32,4,(16u+r0),5982185u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5982188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982191u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982195u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982201u,5982196u);r4=p;pc=t;goto out;}
L5b47f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982208u,5982203u);r4=p;pc=t;goto out;}
L5b4800:steps+=10;
r1=LD(u32,4,(132u+r4),5982208u);
ST(u32,4,(180u+r4),r0,5982215u);
r0=LD(u32,4,(20u+r1),5982222u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5982225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982228u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982230u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982232u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982238u,5982233u);r4=p;pc=t;goto out;}
L5b481e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982245u,5982240u);r4=p;pc=t;goto out;}
L5b4825:steps+=18;
r2=LD(u32,4,(40u+r4),5982245u);
ST(u32,4,(188u+r4),r0,5982249u);
r0=LD(u32,4,(4u+r2),5982256u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5982259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),5982265u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982276u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982278u);r4=p;}
ST(u32,4,(64u+r4),r1,5982279u);
ST(u32,4,(68u+r4),r7,5982283u);
ST(u32,4,(96u+r4),r0,5982287u);
ST(u32,4,(100u+r4),r2,5982291u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982300u,5982295u);r4=p;pc=t;goto out;}
L5b485c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982307u,5982302u);r4=p;pc=t;goto out;}
L5b4863:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5982307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5982311u);
{u32 x=LD(u32,4,(0u+r1),5982315u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5982317u);
if(zf)goto L5b574c;
L5b4877:steps+=14;
r0=LD(u32,4,(44u+r4),5982327u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5982334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),5982340u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982344u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),5982347u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982353u);r4=p;}
ST(u32,4,(172u+r4),r3,5982354u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982366u,5982361u);r4=p;pc=t;goto out;}
L5b489e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982373u,5982368u);r4=p;pc=t;goto out;}
L5b48a5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5982373u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5982377u);
ST(u32,4,(32u+r4),r0,5982380u);
r0=LD(u32,4,(184u+r4),5982384u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982393u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982395u);r4=p;}
ST(u32,4,(128u+r4),r0,5982396u);
ST(u32,4,(132u+r4),r2,5982403u);
ST(u32,4,(36u+r4),r1,5982410u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982419u,5982414u);r4=p;pc=t;goto out;}
L5b48d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982426u,5982421u);r4=p;pc=t;goto out;}
L5b48da:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5982426u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5982430u);
ST(u32,4,(60u+r4),r0,5982433u);
r0=LD(u32,4,(172u+r4),5982437u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982446u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982448u);r4=p;}
ST(u32,4,(136u+r4),r0,5982449u);
ST(u32,4,(140u+r4),r2,5982456u);
ST(u32,4,(116u+r4),r1,5982463u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982472u,5982467u);r4=p;pc=t;goto out;}
L5b4908:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982479u,5982474u);r4=p;pc=t;goto out;}
L5b490f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5982479u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5982483u);
ST(u32,4,(76u+r4),r0,5982486u);
r0=LD(u32,4,(180u+r4),5982490u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982501u);r4=p;}
ST(u32,4,(208u+r4),r0,5982502u);
ST(u32,4,(212u+r4),r2,5982509u);
ST(u32,4,(28u+r4),r1,5982516u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982525u,5982520u);r4=p;pc=t;goto out;}
L5b493d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982532u,5982527u);r4=p;pc=t;goto out;}
L5b4944:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5982532u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5982536u);
ST(u32,4,(72u+r4),r0,5982539u);
r0=LD(u32,4,(188u+r4),5982543u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982552u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982554u);r4=p;}
ST(u32,4,(176u+r4),r0,5982555u);
ST(u32,4,(180u+r4),r2,5982562u);
ST(u32,4,(124u+r4),r6,5982569u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982578u,5982573u);r4=p;pc=t;goto out;}
L5b4972:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982585u,5982580u);r4=p;pc=t;goto out;}
L5b4979:steps+=12;
r2=LD(u32,4,(40u+r4),5982585u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5982591u);
r0=LD(u32,4,(0u+r2),5982595u);
ST(u32,4,(148u+r4),r0,5982597u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5982604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982610u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5982611u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5982616u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5982623u,5982618u);r4=p;pc=t;goto out;}
L5b499f:steps+=11;
r1=LD(u32,4,(48u+r4),5982623u);
r3=r0;
r0=LD(u32,4,(52u+r4),5982629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982633u);r4=p;}
r0=LD(u32,4,(116u+r4),5982634u);
ST(u32,4,(88u+r4),r2,5982638u);
r2=LD(u32,4,(120u+r4),5982642u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982646u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982648u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982654u,5982649u);r4=p;pc=t;goto out;}
L5b49be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982661u,5982656u);r4=p;pc=t;goto out;}
L5b49c5:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),5982663u);
r1=r0;
r0=LD(u32,4,(8u+r2),5982669u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5982679u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5982690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5982696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982697u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982703u,5982698u);r4=p;pc=t;goto out;}
L5b49ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982710u,5982705u);r4=p;pc=t;goto out;}
L5b49f6:steps+=10;
r1=LD(u32,4,(48u+r4),5982710u);
r2=LD(u32,4,(124u+r4),5982714u);
ST(u32,4,(136u+r4),r0,5982718u);
r0=LD(u32,4,(52u+r4),5982725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982729u);r4=p;}
r0=LD(u32,4,(124u+r4),5982730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982736u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982742u,5982737u);r4=p;pc=t;goto out;}
L5b4a16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982749u,5982744u);r4=p;pc=t;goto out;}
L5b4a1d:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),5982751u);
r1=r0;
r0=LD(u32,4,(12u+r2),5982757u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),5982767u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5982778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5982784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982785u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982791u,5982786u);r4=p;pc=t;goto out;}
L5b4a47:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982798u,5982793u);r4=p;pc=t;goto out;}
L5b4a4e:steps+=10;
ST(u32,4,(140u+r4),r0,5982798u);
r0=LD(u32,4,(52u+r4),5982805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982809u);r4=p;}
r1=LD(u32,4,(52u+r4),5982810u);
r2=LD(u32,4,(200u+r4),5982814u);
r0=LD(u32,4,(196u+r4),5982821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982830u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982836u,5982831u);r4=p;pc=t;goto out;}
L5b4a74:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982843u,5982838u);r4=p;pc=t;goto out;}
L5b4a7b:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),5982845u);
r1=r0;
r0=LD(u32,4,(16u+r2),5982851u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),5982861u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5982872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5982878u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982879u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982885u,5982880u);r4=p;pc=t;goto out;}
L5b4aa5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982892u,5982887u);r4=p;pc=t;goto out;}
L5b4aac:steps+=10;
r1=LD(u32,4,(48u+r4),5982892u);
r2=LD(u32,4,(164u+r4),5982896u);
ST(u32,4,(144u+r4),r0,5982903u);
r0=LD(u32,4,(52u+r4),5982910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982914u);r4=p;}
r0=LD(u32,4,(164u+r4),5982915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982924u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982930u,5982925u);r4=p;pc=t;goto out;}
L5b4ad2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982937u,5982932u);r4=p;pc=t;goto out;}
L5b4ad9:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),5982939u);
r1=r0;
r0=LD(u32,4,(20u+r2),5982945u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),5982955u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5982966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5982972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982973u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5982979u,5982974u);r4=p;pc=t;goto out;}
L5b4b03:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5982986u,5982981u);r4=p;pc=t;goto out;}
L5b4b0a:steps+=11;
r1=LD(u32,4,(44u+r4),5982986u);
r2=LD(u32,4,(12u+r5),5982990u);
ST(u32,4,(160u+r4),r0,5982993u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5983002u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(68u+r4),r0,5983010u);
r0=LD(u32,4,(96u+r4),5983014u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5983020u);
if(zf)goto L5b5149;
L5b4b36:steps+=12;
r0=LD(u32,4,(148u+r4),5983030u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5983037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5983041u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983046u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),5983049u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983053u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5983054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5983059u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5983068u,5983063u);r4=p;pc=t;goto out;}
L5b4b5c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983069u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5983071u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983077u,5983072u);r4=p;pc=t;goto out;}
L5b4b65:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983084u,5983079u);r4=p;pc=t;goto out;}
L5b4b6c:steps+=8;
r1=LD(u32,4,(156u+r4),5983084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983091u);r4=p;}
ST(u32,4,(32u+r4),r0,5983092u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983099u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983105u,5983100u);r4=p;pc=t;goto out;}
L5b4b81:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983112u,5983107u);r4=p;pc=t;goto out;}
L5b4b88:steps+=7;
r2=LD(u32,4,(40u+r4),5983112u);
r1=r0;
r0=LD(u32,4,(0u+r2),5983118u);
r2=LD(u32,4,(92u+r4),5983120u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),5983124u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b4e76;
L5b4ba0:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5983136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5149;
L5b4bab:steps+=24;
r0=LD(u32,4,(136u+r4),5983147u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5983155u);
r0=LD(u32,4,(140u+r4),5983159u);
ST(u32,4,(124u+r4),r2,5983166u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5983171u);
r0=LD(u32,4,(144u+r4),5983175u);
ST(u32,4,(116u+r4),r2,5983182u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5983187u);
r0=LD(u32,4,(160u+r4),5983191u);
ST(u32,4,(84u+r4),r2,5983198u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5983203u);
r0=LD(u32,4,(36u+r4),5983207u);
ST(u32,4,(52u+r4),r2,5983211u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(32u+r4),5983218u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,5983233u);
ST(u32,4,(20u+r4),r1,5983237u);
ST(u32,4,(100u+r4),r0,5983241u);
L5b4c0d:steps+=16;
r0=LD(u32,4,(100u+r4),5983245u);
r1=LD(u32,4,(124u+r4),5983249u);
{u32 x=LD(u32,4,(24u+r4),5983253u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5983253u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,5983263u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5983270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),5983277u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5983281u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983286u);r4=p;}
ST(u32,4,(172u+r4),r6,5983287u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983299u,5983294u);r4=p;pc=t;goto out;}
L5b4c43:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983306u,5983301u);r4=p;pc=t;goto out;}
L5b4c4a:steps+=10;
r1=LD(u32,4,(112u+r4),5983306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5983310u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),5983313u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5983317u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983323u);r4=p;}
ST(u32,4,(164u+r4),r7,5983324u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983336u,5983331u);r4=p;pc=t;goto out;}
L5b4c68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983343u,5983338u);r4=p;pc=t;goto out;}
L5b4c6f:steps+=11;
r2=LD(u32,4,(156u+r4),5983343u);
r1=LD(u32,4,(80u+r4),5983350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983354u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),5983357u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),5983361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983367u);r4=p;}
ST(u32,4,(124u+r4),r6,5983368u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983377u,5983372u);r4=p;pc=t;goto out;}
L5b4c91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983384u,5983379u);r4=p;pc=t;goto out;}
L5b4c98:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5983384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5983388u);
r1=LD(u32,4,(48u+r4),5983395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983399u);r4=p;}
ST(u32,4,(16u+r4),r0,5983400u);
r0=LD(u32,4,(56u+r4),5983404u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983410u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5983416u,5983411u);r4=p;pc=t;goto out;}
L5b4cb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5983423u,5983418u);r4=p;pc=t;goto out;}
L5b4cbf:steps+=13;
r3=LD(u32,4,(20u+r4),5983423u);
r2=LD(u32,4,(192u+r4),5983427u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5983434u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),5983438u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(192u+r4),5983448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,5983466u);
ST(u32,4,(44u+r4),r2,5983470u);
if(((sf^of)|zf))goto L5b4e1b;
L5b4cf8:steps+=1;
goto L5b4d00;
L5b4d00:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b4d3b;
L5b4d0b:steps+=14;
r1=LD(u32,4,(12u+r4),5983499u);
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
r2=LD(u32,4,(44u+r4),5983535u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),5983539u);
goto L5b4ddf;
L5b4d3b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b4ddf;
L5b4d47:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),5983561u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),5983576u);
r2=LD(u16,2,(0u+r0),5983580u);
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
r0=LD(u32,4,(44u+r4),5983628u);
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
r6=LD(u32,4,(108u+r4),5983691u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),5983697u);
r0=LD(u32,4,(16u+r4),5983700u);
r7=LD(u32,4,(148u+r4),5983704u);
L5b4ddf:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),5983711u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),5983718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),5983725u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5983732u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5983739u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5983739u);}
{u32 x=LD(u32,4,(12u+r4),5983744u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5983744u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,5983750u);
ST(u32,4,(108u+r4),r6,5983757u);
ST(u32,4,(16u+r4),r0,5983761u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5983488u;goto out_flags;}goto L5b4d00;}
L5b4e1b:steps+=17;
r0=LD(u32,4,(176u+r4),5983771u);
{u32 x=LD(u32,4,(32u+r4),5983778u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5983778u);}
{u32 x=LD(u32,4,(100u+r4),5983782u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5983782u);}
r2=LD(u32,4,(28u+r4),5983786u);
r0=LD(u32,4,(104u+r4),5983790u);
r1=LD(u32,4,(184u+r4),5983794u);
{u32 x=LD(u32,4,(20u+r4),5983801u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5983801u);}
{u32 x=LD(u32,4,(68u+r4),5983805u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5983805u);}
{u32 x=LD(u32,4,(60u+r4),5983809u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5983809u);}
r2=LD(u32,4,(172u+r4),5983813u);
r0=LD(u32,4,(180u+r4),5983820u);
r1=LD(u32,4,(188u+r4),5983827u);
{u32 x=LD(u32,4,(76u+r4),5983834u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5983834u);}
{u32 x=LD(u32,4,(72u+r4),5983838u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5983838u);}
{u32 x=LD(u32,4,(64u+r4),5983842u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5983842u);}
{u32 x=LD(u32,4,(24u+r4),5983846u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5983245u;goto out_flags;}goto L5b4c0d;}
L5b4e71:steps+=1;
goto L5b5149;
L5b4e76:steps+=1;
if(((sf^of)|zf))goto L5b5149;
L5b4e7c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5983868u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5149;
L5b4e87:steps+=21;
r0=LD(u32,4,(136u+r4),5983879u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5983887u);
r0=LD(u32,4,(140u+r4),5983891u);
ST(u32,4,(124u+r4),r2,5983898u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5983903u);
r0=LD(u32,4,(144u+r4),5983907u);
ST(u32,4,(116u+r4),r2,5983914u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5983919u);
r0=LD(u32,4,(160u+r4),5983923u);
ST(u32,4,(84u+r4),r2,5983930u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5983935u);
r2=LD(u32,4,(32u+r4),5983939u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5983955u);
ST(u32,4,(20u+r4),r2,5983959u);
ST(u32,4,(100u+r4),r1,5983963u);
L5b4edf:steps+=16;
r0=LD(u32,4,(100u+r4),5983967u);
r1=LD(u32,4,(120u+r4),5983971u);
{u32 x=LD(u32,4,(24u+r4),5983975u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5983975u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5983985u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5983989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5983996u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),5983999u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984008u);r4=p;}
ST(u32,4,(172u+r4),r6,5984009u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984021u,5984016u);r4=p;pc=t;goto out;}
L5b4f15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984028u,5984023u);r4=p;pc=t;goto out;}
L5b4f1c:steps+=10;
r2=LD(u32,4,(116u+r4),5984028u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5984032u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),5984035u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5984039u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984045u);r4=p;}
ST(u32,4,(124u+r4),r7,5984046u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984055u,5984050u);r4=p;pc=t;goto out;}
L5b4f37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984062u,5984057u);r4=p;pc=t;goto out;}
L5b4f3e:steps+=11;
r1=LD(u32,4,(156u+r4),5984062u);
r2=LD(u32,4,(84u+r4),5984069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984073u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),5984076u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),5984080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984084u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984086u);r4=p;}
ST(u32,4,(164u+r4),r6,5984087u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984099u,5984094u);r4=p;pc=t;goto out;}
L5b4f63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984106u,5984101u);r4=p;pc=t;goto out;}
L5b4f6a:steps+=10;
r1=LD(u32,4,(156u+r4),5984106u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5984113u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5984117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984122u);r4=p;}
ST(u32,4,(20u+r4),r0,5984123u);
r0=LD(u32,4,(56u+r4),5984127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984132u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984138u,5984133u);r4=p;pc=t;goto out;}
L5b4f8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984145u,5984140u);r4=p;pc=t;goto out;}
L5b4f91:steps+=13;
r3=LD(u32,4,(20u+r4),5984145u);
r1=LD(u32,4,(16u+r4),5984149u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5984153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5984157u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),5984167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(192u+r4),r0,5984182u);
ST(u32,4,(44u+r4),r1,5984189u);
if(((sf^of)|zf))goto L5b50f1;
L5b4fc7:steps+=1;
goto L5b4fd0;
L5b4fd0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b500b;
L5b4fdb:steps+=14;
r2=LD(u32,4,(12u+r4),5984219u);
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
r1=LD(u32,4,(44u+r4),5984255u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5984259u);
goto L5b50b2;
L5b500b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b50b2;
L5b5017:steps+=41;
r2=LD(u32,4,(44u+r4),5984279u);
r2=LD(u16,2,(0u+r2),5984283u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),5984302u);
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
r1=LD(u32,4,(44u+r4),5984385u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(148u+r4),5984409u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),5984420u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),5984427u);
r7=LD(u32,4,(108u+r4),5984430u);
L5b50b2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),5984434u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),5984441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(144u+r4),5984448u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5984455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5984462u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5984462u);}
{u32 x=LD(u32,4,(12u+r4),5984467u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5984467u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,5984473u);
ST(u32,4,(148u+r4),r6,5984477u);
ST(u32,4,(192u+r4),r0,5984484u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5984208u;goto out_flags;}goto L5b4fd0;}
L5b50f1:steps+=18;
r0=LD(u32,4,(176u+r4),5984497u);
{u32 x=LD(u32,4,(32u+r4),5984504u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5984504u);}
{u32 x=LD(u32,4,(20u+r4),5984508u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5984508u);}
r0=LD(u32,4,(28u+r4),5984512u);
{u32 x=LD(u32,4,(100u+r4),5984516u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5984516u);}
r0=LD(u32,4,(36u+r4),5984520u);
r1=LD(u32,4,(184u+r4),5984524u);
{u32 x=LD(u32,4,(60u+r4),5984531u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5984531u);}
r2=LD(u32,4,(172u+r4),5984535u);
r1=LD(u32,4,(188u+r4),5984542u);
{u32 x=LD(u32,4,(76u+r4),5984549u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5984549u);}
{u32 x=LD(u32,4,(64u+r4),5984553u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5984553u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),5984559u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5984559u);}
r0=LD(u32,4,(180u+r4),5984563u);
{u32 x=LD(u32,4,(72u+r4),5984570u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5984570u);}
{u32 x=LD(u32,4,(24u+r4),5984574u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5983967u;goto out_flags;}goto L5b4edf;}
L5b5149:steps+=4;
r0=LD(u32,4,(204u+r4),5984585u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5984592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5984596u);
if(zf)goto L5b574c;
L5b515e:steps+=12;
r0=LD(u32,4,(40u+r4),5984606u);
r7=LD(u32,4,(4u+r0),5984610u);
r6=LD(u32,4,(0u+r0),5984613u);
r3=LD(u32,4,(132u+r4),5984615u);
r0=LD(u32,4,(4u+r3),5984622u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984629u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5984630u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5984635u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5984642u,5984637u);r4=p;pc=t;goto out;}
L5b5182:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5984646u);
r0=LD(u32,4,(0u+r3),5984653u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984659u);r4=p;}
r0=LD(u32,4,(212u+r4),5984660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984668u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984674u,5984669u);r4=p;pc=t;goto out;}
L5b51a2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984681u,5984676u);r4=p;pc=t;goto out;}
L5b51a9:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),5984683u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5984692u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5984692u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r1,5984694u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984705u,5984700u);r4=p;pc=t;goto out;}
L5b51c1:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5984707u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b5492;
L5b51d1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5984721u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b574c;
L5b51dc:steps+=24;
r0=LD(u32,4,(136u+r4),5984732u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5984740u);
r0=LD(u32,4,(140u+r4),5984744u);
ST(u32,4,(124u+r4),r2,5984751u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5984756u);
r0=LD(u32,4,(144u+r4),5984760u);
ST(u32,4,(116u+r4),r2,5984767u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5984772u);
r0=LD(u32,4,(160u+r4),5984776u);
ST(u32,4,(84u+r4),r2,5984783u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5984794u);
r1=LD(u32,4,(32u+r4),5984798u);
ST(u32,4,(52u+r4),r2,5984802u);
r2=LD(u32,4,(36u+r4),5984806u);
ST(u32,4,(48u+r4),r0,5984810u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,5984823u);
ST(u32,4,(96u+r4),r1,5984827u);
L5b523f:steps+=16;
r7=LD(u32,4,(96u+r4),5984831u);
{u32 x=LD(u32,4,(24u+r4),5984835u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5984835u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5984848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(124u+r4),5984855u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5984859u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),5984862u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984866u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984868u);r4=p;}
ST(u32,4,(172u+r4),r6,5984869u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984881u,5984876u);r4=p;pc=t;goto out;}
L5b5271:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984888u,5984883u);r4=p;pc=t;goto out;}
L5b5278:steps+=9;
r1=LD(u32,4,(116u+r4),5984888u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5984892u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5984896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5984900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984902u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984903u);r4=p;}
ST(u32,4,(28u+r4),r0,5984904u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984913u,5984908u);r4=p;pc=t;goto out;}
L5b5291:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984920u,5984915u);r4=p;pc=t;goto out;}
L5b5298:steps+=11;
r1=LD(u32,4,(84u+r4),5984920u);
r2=LD(u32,4,(80u+r4),5984924u);
r6=r0;
r0=LD(u32,4,(156u+r4),5984930u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),5984937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984943u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984944u);r4=p;}
ST(u32,4,(44u+r4),r6,5984945u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984954u,5984949u);r4=p;pc=t;goto out;}
L5b52ba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5984961u,5984956u);r4=p;pc=t;goto out;}
L5b52c1:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5984961u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5984965u);
r2=LD(u32,4,(48u+r4),5984969u);
ST(u32,4,(36u+r4),r0,5984973u);
r0=LD(u32,4,(156u+r4),5984977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5984984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5984985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5984986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5984987u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5984993u,5984988u);r4=p;pc=t;goto out;}
L5b52e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5985000u,5984995u);r4=p;pc=t;goto out;}
L5b52e8:steps+=13;
r3=LD(u32,4,(20u+r4),5985000u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5985004u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5985008u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,5985033u);
ST(u32,4,(92u+r4),r2,5985037u);
if(((sf^of)|zf))goto L5b5435;
L5b5317:steps+=1;
goto L5b5320;
L5b5320:steps+=4;
r7=LD(u32,4,(12u+r4),5985056u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b535b;
L5b532f:steps+=13;
r1=LD(u32,4,(36u+r4),5985071u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),5985107u);
goto L5b53f6;
L5b535b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b53fa;
L5b5367:steps+=40;
r2=LD(u16,2,(0u+r2),5985127u);
r1=r6;
r6=LD(u32,4,(36u+r4),5985132u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),5985192u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5985255u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),5985261u);
r2=r0;
r0=LD(u32,4,(16u+r4),5985266u);
L5b53f6:steps+=1;
r7=LD(u32,4,(12u+r4),5985270u);
L5b53fa:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),5985274u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),5985281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),5985288u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5985295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),5985302u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5985302u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,5985311u);
ST(u32,4,(12u+r4),r7,5985315u);
ST(u32,4,(28u+r4),r6,5985319u);
ST(u32,4,(16u+r4),r0,5985323u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5985056u;goto out_flags;}goto L5b5320;}
L5b5435:steps+=17;
r0=LD(u32,4,(176u+r4),5985333u);
{u32 x=LD(u32,4,(32u+r4),5985340u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5985340u);}
{u32 x=LD(u32,4,(96u+r4),5985344u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5985344u);}
r2=LD(u32,4,(108u+r4),5985348u);
r0=LD(u32,4,(104u+r4),5985352u);
r1=LD(u32,4,(184u+r4),5985356u);
{u32 x=LD(u32,4,(20u+r4),5985363u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5985363u);}
{u32 x=LD(u32,4,(68u+r4),5985367u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5985367u);}
{u32 x=LD(u32,4,(60u+r4),5985371u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5985371u);}
r2=LD(u32,4,(172u+r4),5985375u);
r0=LD(u32,4,(180u+r4),5985382u);
r1=LD(u32,4,(188u+r4),5985389u);
{u32 x=LD(u32,4,(76u+r4),5985396u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5985396u);}
{u32 x=LD(u32,4,(72u+r4),5985400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5985400u);}
{u32 x=LD(u32,4,(64u+r4),5985404u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5985404u);}
{u32 x=LD(u32,4,(24u+r4),5985408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5984831u;goto out_flags;}goto L5b523f;}
L5b548b:steps+=6;
{u32 x=LD(u32,4,r4,5985419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5985420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5985421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5985424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5985425u);r4+=4;goto out;}
L5b5492:steps+=1;
if(((sf^of)|zf))goto L5b574c;
L5b5498:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5985432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b574c;
L5b54a3:steps+=24;
r0=LD(u32,4,(136u+r4),5985443u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5985451u);
r0=LD(u32,4,(140u+r4),5985455u);
ST(u32,4,(124u+r4),r2,5985462u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5985467u);
r0=LD(u32,4,(144u+r4),5985471u);
ST(u32,4,(116u+r4),r2,5985478u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5985483u);
r0=LD(u32,4,(160u+r4),5985487u);
ST(u32,4,(84u+r4),r2,5985494u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5985499u);
r2=LD(u32,4,(36u+r4),5985503u);
ST(u32,4,(48u+r4),r0,5985507u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(32u+r4),5985514u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,5985530u);
ST(u32,4,(96u+r4),r2,5985534u);
ST(u32,4,(20u+r4),r1,5985538u);
L5b5506:steps+=16;
r7=LD(u32,4,(20u+r4),5985542u);
r1=LD(u32,4,(120u+r4),5985546u);
{u32 x=LD(u32,4,(24u+r4),5985550u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5985550u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5985563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985570u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),5985573u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985581u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985582u);r4=p;}
ST(u32,4,(172u+r4),r6,5985583u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5985595u,5985590u);r4=p;pc=t;goto out;}
L5b553b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5985602u,5985597u);r4=p;pc=t;goto out;}
L5b5542:steps+=9;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5985602u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5985606u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985611u);r4=p;}
ST(u32,4,(20u+r4),r0,5985612u);
r0=LD(u32,4,(120u+r4),5985616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985621u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5985627u,5985622u);r4=p;pc=t;goto out;}
L5b555b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5985634u,5985629u);r4=p;pc=t;goto out;}
L5b5562:steps+=11;
r1=LD(u32,4,(156u+r4),5985634u);
r2=LD(u32,4,(84u+r4),5985641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985645u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),5985648u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),5985652u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985657u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985658u);r4=p;}
ST(u32,4,(44u+r4),r6,5985659u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5985668u,5985663u);r4=p;pc=t;goto out;}
L5b5584:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5985675u,5985670u);r4=p;pc=t;goto out;}
L5b558b:steps+=10;
r1=LD(u32,4,(156u+r4),5985675u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5985682u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5985686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985691u);r4=p;}
ST(u32,4,(44u+r4),r0,5985692u);
r0=LD(u32,4,(56u+r4),5985696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985701u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5985707u,5985702u);r4=p;pc=t;goto out;}
L5b55ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5985714u,5985709u);r4=p;pc=t;goto out;}
L5b55b2:steps+=13;
r3=LD(u32,4,(96u+r4),5985714u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5985718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5985722u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,5985747u);
ST(u32,4,(92u+r4),r2,5985751u);
if(((sf^of)|zf))goto L5b56f6;
L5b55e1:steps+=4;
r7=LD(u32,4,(12u+r4),5985761u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b561c;
L5b55f0:steps+=13;
r1=LD(u32,4,(36u+r4),5985776u);
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
{u32 k=(19u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),5985812u);
goto L5b56b7;
L5b561c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b56bb;
L5b5628:steps+=40;
r2=LD(u16,2,(0u+r2),5985832u);
r1=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),5985848u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(92u+r4),5985897u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(22u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5985960u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),5985966u);
r2=r0;
r0=LD(u32,4,(16u+r4),5985971u);
L5b56b7:steps+=1;
r7=LD(u32,4,(12u+r4),5985975u);
L5b56bb:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),5985979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),5985986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),5985993u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5986000u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),5986007u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5986007u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,5986016u);
ST(u32,4,(12u+r4),r7,5986020u);
ST(u32,4,(28u+r4),r6,5986024u);
ST(u32,4,(16u+r4),r0,5986028u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5985761u;goto out_flags;}goto L5b55e1;}
L5b56f6:steps+=17;
r0=LD(u32,4,(176u+r4),5986038u);
{u32 x=LD(u32,4,(32u+r4),5986045u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5986045u);}
{u32 x=LD(u32,4,(96u+r4),5986049u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5986049u);}
r2=LD(u32,4,(108u+r4),5986053u);
r0=LD(u32,4,(104u+r4),5986057u);
r1=LD(u32,4,(184u+r4),5986061u);
{u32 x=LD(u32,4,(20u+r4),5986068u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5986068u);}
{u32 x=LD(u32,4,(68u+r4),5986072u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5986072u);}
{u32 x=LD(u32,4,(60u+r4),5986076u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5986076u);}
r2=LD(u32,4,(172u+r4),5986080u);
r0=LD(u32,4,(180u+r4),5986087u);
r1=LD(u32,4,(188u+r4),5986094u);
{u32 x=LD(u32,4,(76u+r4),5986101u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5986101u);}
{u32 x=LD(u32,4,(72u+r4),5986105u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5986105u);}
{u32 x=LD(u32,4,(64u+r4),5986109u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5986109u);}
{u32 x=LD(u32,4,(24u+r4),5986113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5985542u;goto out_flags;}goto L5b5506;}
L5b574c:steps+=6;
{u32 x=LD(u32,4,r4,5986124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5986125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5986126u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5986129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5986130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
