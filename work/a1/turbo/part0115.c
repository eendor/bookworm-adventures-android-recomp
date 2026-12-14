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
u32 a1_f61afe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6402016u:goto L61afe0;
case 6402102u:goto L61b036;
case 6402110u:goto L61b03e;
case 6402118u:goto L61b046;
case 6402135u:goto L61b057;
case 6402143u:goto L61b05f;
case 6402153u:goto L61b069;
case 6402360u:goto L61b138;
case 6402393u:goto L61b159;
case 6402424u:goto L61b178;
case 6402431u:goto L61b17f;
case 6402467u:goto L61b1a3;
case 6402474u:goto L61b1aa;
case 6402510u:goto L61b1ce;
case 6402517u:goto L61b1d5;
case 6402553u:goto L61b1f9;
case 6402560u:goto L61b200;
case 6402590u:goto L61b21e;
case 6402597u:goto L61b225;
case 6402633u:goto L61b249;
case 6402640u:goto L61b250;
case 6402676u:goto L61b274;
case 6402683u:goto L61b27b;
case 6402737u:goto L61b2b1;
case 6402744u:goto L61b2b8;
case 6402770u:goto L61b2d2;
case 6402808u:goto L61b2f8;
case 6402815u:goto L61b2ff;
case 6402854u:goto L61b326;
case 6402861u:goto L61b32d;
case 6402900u:goto L61b354;
case 6402907u:goto L61b35b;
case 6402946u:goto L61b382;
case 6402953u:goto L61b389;
case 6402992u:goto L61b3b0;
case 6402999u:goto L61b3b7;
case 6403038u:goto L61b3de;
case 6403045u:goto L61b3e5;
case 6403084u:goto L61b40c;
case 6403091u:goto L61b413;
case 6403122u:goto L61b432;
case 6403157u:goto L61b455;
case 6403164u:goto L61b45c;
case 6403210u:goto L61b48a;
case 6403217u:goto L61b491;
case 6403251u:goto L61b4b3;
case 6403258u:goto L61b4ba;
case 6403304u:goto L61b4e8;
case 6403311u:goto L61b4ef;
case 6403345u:goto L61b511;
case 6403352u:goto L61b518;
case 6403398u:goto L61b546;
case 6403405u:goto L61b54d;
case 6403436u:goto L61b56c;
case 6403443u:goto L61b573;
case 6403489u:goto L61b5a1;
case 6403496u:goto L61b5a8;
case 6403530u:goto L61b5ca;
case 6403537u:goto L61b5d1;
case 6403583u:goto L61b5ff;
case 6403590u:goto L61b606;
case 6403624u:goto L61b628;
case 6403631u:goto L61b62f;
case 6403677u:goto L61b65d;
case 6403684u:goto L61b664;
case 6403728u:goto L61b690;
case 6403763u:goto L61b6b3;
case 6403776u:goto L61b6c0;
case 6403783u:goto L61b6c7;
case 6403804u:goto L61b6dc;
case 6403811u:goto L61b6e3;
case 6403835u:goto L61b6fb;
case 6403846u:goto L61b706;
case 6403997u:goto L61b79d;
case 6404040u:goto L61b7c8;
case 6404047u:goto L61b7cf;
case 6404078u:goto L61b7ee;
case 6404085u:goto L61b7f5;
case 6404116u:goto L61b814;
case 6404123u:goto L61b81b;
case 6404154u:goto L61b83a;
case 6404161u:goto L61b841;
case 6404186u:goto L61b85a;
case 6404193u:goto L61b861;
case 6404218u:goto L61b87a;
case 6404225u:goto L61b881;
case 6404273u:goto L61b8b1;
case 6404307u:goto L61b8d3;
case 6404319u:goto L61b8df;
case 6404321u:goto L61b8e1;
case 6404335u:goto L61b8ef;
case 6404455u:goto L61b967;
case 6404582u:goto L61b9e6;
case 6404619u:goto L61ba0b;
case 6404623u:goto L61ba0f;
case 6404702u:goto L61ba5e;
case 6404813u:goto L61bacd;
case 6404818u:goto L61bad2;
case 6404824u:goto L61bad8;
case 6404835u:goto L61bae3;
case 6404987u:goto L61bb7b;
case 6405033u:goto L61bba9;
case 6405040u:goto L61bbb0;
case 6405071u:goto L61bbcf;
case 6405078u:goto L61bbd6;
case 6405109u:goto L61bbf5;
case 6405116u:goto L61bbfc;
case 6405147u:goto L61bc1b;
case 6405154u:goto L61bc22;
case 6405179u:goto L61bc3b;
case 6405186u:goto L61bc42;
case 6405211u:goto L61bc5b;
case 6405218u:goto L61bc62;
case 6405266u:goto L61bc92;
case 6405300u:goto L61bcb4;
case 6405312u:goto L61bcc0;
case 6405314u:goto L61bcc2;
case 6405328u:goto L61bcd0;
case 6405448u:goto L61bd48;
case 6405575u:goto L61bdc7;
case 6405612u:goto L61bdec;
case 6405616u:goto L61bdf0;
case 6405695u:goto L61be3f;
case 6405806u:goto L61beae;
case 6405827u:goto L61bec3;
case 6405863u:goto L61bee7;
case 6405895u:goto L61bf07;
case 6405902u:goto L61bf0e;
case 6405926u:goto L61bf26;
case 6405942u:goto L61bf36;
case 6405953u:goto L61bf41;
case 6406105u:goto L61bfd9;
case 6406148u:goto L61c004;
case 6406155u:goto L61c00b;
case 6406186u:goto L61c02a;
case 6406193u:goto L61c031;
case 6406224u:goto L61c050;
case 6406231u:goto L61c057;
case 6406262u:goto L61c076;
case 6406269u:goto L61c07d;
case 6406294u:goto L61c096;
case 6406301u:goto L61c09d;
case 6406326u:goto L61c0b6;
case 6406333u:goto L61c0bd;
case 6406381u:goto L61c0ed;
case 6406384u:goto L61c0f0;
case 6406418u:goto L61c112;
case 6406430u:goto L61c11e;
case 6406432u:goto L61c120;
case 6406446u:goto L61c12e;
case 6406566u:goto L61c1a6;
case 6406693u:goto L61c225;
case 6406730u:goto L61c24a;
case 6406734u:goto L61c24e;
case 6406813u:goto L61c29d;
case 6406924u:goto L61c30c;
case 6406931u:goto L61c313;
case 6406937u:goto L61c319;
case 6406948u:goto L61c324;
case 6407100u:goto L61c3bc;
case 6407146u:goto L61c3ea;
case 6407153u:goto L61c3f1;
case 6407184u:goto L61c410;
case 6407191u:goto L61c417;
case 6407222u:goto L61c436;
case 6407229u:goto L61c43d;
case 6407260u:goto L61c45c;
case 6407267u:goto L61c463;
case 6407292u:goto L61c47c;
case 6407299u:goto L61c483;
case 6407324u:goto L61c49c;
case 6407331u:goto L61c4a3;
case 6407379u:goto L61c4d3;
case 6407413u:goto L61c4f5;
case 6407425u:goto L61c501;
case 6407427u:goto L61c503;
case 6407441u:goto L61c511;
case 6407561u:goto L61c589;
case 6407688u:goto L61c608;
case 6407725u:goto L61c62d;
case 6407729u:goto L61c631;
case 6407808u:goto L61c680;
case 6407919u:goto L61c6ef;
default:goto out_flags;}
L61afe0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6402016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6402028u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,6402033u);
r0=LD(u32,4,(20u+r5),6402037u);
r1=LD(u32,4,(16u+r0),6402040u);
r2=LD(u32,4,(20u+r0),6402043u);
r0=LD(u32,4,(0u+r0),6402046u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402049u);r4=p;}
ST(u32,4,(232u+r4),r0,6402050u);
r0=LD(u32,4,(8u+r5),6402057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402060u);r4=p;}
r7=LD(u32,4,(4u+r0),6402061u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6402064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r1,6402067u);
r1=(32u+r0);
ST(u32,4,(232u+r4),r2,6402077u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,6402089u);
ST(u32,4,(132u+r4),r2,6402093u);
if(((sf^of)|zf))goto L61b03e;
L61b036:steps+=3;
r6=r1;
ST(u32,4,(60u+r4),r0,6402104u);
r1=r0;
L61b03e:steps+=3;
r0=LD(u32,4,(4u+r1),6402110u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6402113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61b057;
L61b046:steps+=4;
ST(u32,4,(60u+r4),r2,6402118u);
ST(u32,4,(132u+r4),r1,6402122u);
r2=r1;
r1=LD(u32,4,(60u+r4),6402131u);
L61b057:steps+=3;
r0=LD(u32,4,(4u+r6),6402135u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6402138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61b069;
L61b05f:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,6402147u);
r1=r0;
L61b069:steps+=61;
r0=LD(u32,4,(24u+r5),6402153u);
r7=LD(u32,4,(8u+r6),6402156u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6402159u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6402165u);
r7=LD(u32,4,(4u+r0),6402168u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6402171u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6402178u);
r7=LD(u32,4,(8u+r0),6402181u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6402184u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6402191u);
r7=LD(u32,4,(12u+r0),6402194u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6402197u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6402204u);
r7=LD(u32,4,(8u+r1),6402207u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6402210u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6402216u);
r7=LD(u32,4,(12u+r1),6402219u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6402222u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6402229u);
r7=LD(u32,4,(16u+r1),6402232u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6402235u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6402242u);
r7=LD(u32,4,(12u+r0),6402245u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6402248u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6402255u);
r7=LD(u32,4,(8u+r2),6402258u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6402261u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6402267u);
r7=LD(u32,4,(12u+r2),6402270u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6402273u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6402280u);
r7=LD(u32,4,(16u+r2),6402283u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6402286u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6402293u);
r0=LD(u32,4,(12u+r0),6402296u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6402299u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6402306u);
r7=LD(u32,4,(4u+r6),6402309u);
ST(u32,4,(20u+r4),r0,6402312u);
r0=LD(u32,4,(4u+r2),6402316u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,6402339u);
ST(u32,4,(112u+r4),r3,6402343u);
ST(u32,4,(244u+r4),r2,6402347u);
if(zf)goto L61c6ef;
L61b138:steps+=11;
r1=LD(u32,4,(4u+r1),6402360u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402367u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6402374u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6402382u);r4=p;}
ST(u32,4,(116u+r4),r1,6402384u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6402393u,6402388u);r4=p;pc=t;goto out;}
L61b159:steps+=13;
r1=LD(u32,4,(0u+r6),6402393u);
r7=r2;
r2=LD(u32,4,(132u+r4),6402397u);
r3=r0;
r0=LD(u32,4,(0u+r2),6402406u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402408u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402414u);r4=p;}
ST(u32,4,(32u+r4),r1,6402415u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402424u,6402419u);r4=p;pc=t;goto out;}
L61b178:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402431u,6402426u);r4=p;pc=t;goto out;}
L61b17f:steps+=12;
r1=LD(u32,4,(8u+r6),6402431u);
ST(u32,4,(224u+r4),r0,6402434u);
r0=LD(u32,4,(132u+r4),6402441u);
r0=LD(u32,4,(8u+r0),6402448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402451u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402457u);r4=p;}
ST(u32,4,(28u+r4),r1,6402458u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402467u,6402462u);r4=p;pc=t;goto out;}
L61b1a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402474u,6402469u);r4=p;pc=t;goto out;}
L61b1aa:steps+=12;
r2=LD(u32,4,(132u+r4),6402474u);
r1=LD(u32,4,(12u+r6),6402481u);
ST(u32,4,(200u+r4),r0,6402484u);
r0=LD(u32,4,(12u+r2),6402491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402494u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402500u);r4=p;}
ST(u32,4,(48u+r4),r1,6402501u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402510u,6402505u);r4=p;pc=t;goto out;}
L61b1ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402517u,6402512u);r4=p;pc=t;goto out;}
L61b1d5:steps+=12;
r1=LD(u32,4,(16u+r6),6402517u);
ST(u32,4,(204u+r4),r0,6402520u);
r0=LD(u32,4,(132u+r4),6402527u);
r0=LD(u32,4,(16u+r0),6402534u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402537u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402541u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402543u);r4=p;}
ST(u32,4,(52u+r4),r1,6402544u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402553u,6402548u);r4=p;pc=t;goto out;}
L61b1f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402560u,6402555u);r4=p;pc=t;goto out;}
L61b200:steps+=11;
r1=LD(u32,4,(20u+r6),6402560u);
ST(u32,4,(208u+r4),r0,6402563u);
r0=LD(u32,4,(20u+r4),6402570u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402574u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402580u);r4=p;}
ST(u32,4,(56u+r4),r1,6402581u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402590u,6402585u);r4=p;pc=t;goto out;}
L61b21e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402597u,6402592u);r4=p;pc=t;goto out;}
L61b225:steps+=12;
r2=LD(u32,4,(132u+r4),6402597u);
r1=LD(u32,4,(24u+r6),6402604u);
ST(u32,4,(196u+r4),r0,6402607u);
r0=LD(u32,4,(24u+r2),6402614u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402617u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402623u);r4=p;}
ST(u32,4,(44u+r4),r1,6402624u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402633u,6402628u);r4=p;pc=t;goto out;}
L61b249:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402640u,6402635u);r4=p;pc=t;goto out;}
L61b250:steps+=12;
r6=LD(u32,4,(28u+r6),6402640u);
ST(u32,4,(228u+r4),r0,6402643u);
r0=LD(u32,4,(132u+r4),6402650u);
r0=LD(u32,4,(28u+r0),6402657u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402660u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402666u);r4=p;}
ST(u32,4,(40u+r4),r6,6402667u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402676u,6402671u);r4=p;pc=t;goto out;}
L61b274:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402683u,6402678u);r4=p;pc=t;goto out;}
L61b27b:steps+=18;
r1=LD(u32,4,(60u+r4),6402683u);
r6=LD(u32,4,(64u+r4),6402687u);
ST(u32,4,(212u+r4),r0,6402691u);
r0=LD(u32,4,(4u+r1),6402698u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(224u+r4),6402706u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402719u);r4=p;}
ST(u32,4,(124u+r4),r1,6402720u);
ST(u32,4,(64u+r4),r0,6402724u);
ST(u32,4,(68u+r4),r2,6402728u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402737u,6402732u);r4=p;pc=t;goto out;}
L61b2b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402744u,6402739u);r4=p;pc=t;goto out;}
L61b2b8:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6402744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6402748u);
r1=LD(u32,4,(0u+r2),6402752u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6402756u);
ST(u32,4,(116u+r4),r1,6402760u);
if(zf)goto L61c6ef;
L61b2d2:steps+=14;
r0=LD(u32,4,(112u+r4),6402770u);
r1=LD(u32,4,(48u+r4),6402774u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402786u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6402789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402795u);r4=p;}
ST(u32,4,(268u+r4),r7,6402796u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402808u,6402803u);r4=p;pc=t;goto out;}
L61b2f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402815u,6402810u);r4=p;pc=t;goto out;}
L61b2ff:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6402815u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402819u);r4=p;}
ST(u32,4,(60u+r4),r0,6402820u);
r0=LD(u32,4,(204u+r4),6402824u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402834u);r4=p;}
ST(u32,4,(160u+r4),r0,6402835u);
ST(u32,4,(164u+r4),r2,6402842u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402854u,6402849u);r4=p;pc=t;goto out;}
L61b326:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402861u,6402856u);r4=p;pc=t;goto out;}
L61b32d:steps+=11;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6402861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402865u);r4=p;}
ST(u32,4,(88u+r4),r0,6402866u);
r0=LD(u32,4,(208u+r4),6402870u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402880u);r4=p;}
ST(u32,4,(168u+r4),r0,6402881u);
ST(u32,4,(172u+r4),r2,6402888u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402900u,6402895u);r4=p;pc=t;goto out;}
L61b354:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402907u,6402902u);r4=p;pc=t;goto out;}
L61b35b:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6402907u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402911u);r4=p;}
ST(u32,4,(96u+r4),r0,6402912u);
r0=LD(u32,4,(212u+r4),6402916u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402926u);r4=p;}
ST(u32,4,(152u+r4),r0,6402927u);
ST(u32,4,(156u+r4),r2,6402934u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402946u,6402941u);r4=p;pc=t;goto out;}
L61b382:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402953u,6402948u);r4=p;pc=t;goto out;}
L61b389:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6402953u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402957u);r4=p;}
ST(u32,4,(72u+r4),r0,6402958u);
r0=LD(u32,4,(200u+r4),6402962u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402972u);r4=p;}
ST(u32,4,(136u+r4),r0,6402973u);
ST(u32,4,(140u+r4),r2,6402980u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6402992u,6402987u);r4=p;pc=t;goto out;}
L61b3b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6402999u,6402994u);r4=p;pc=t;goto out;}
L61b3b7:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6402999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403003u);r4=p;}
ST(u32,4,(84u+r4),r0,6403004u);
r0=LD(u32,4,(232u+r4),6403008u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403018u);r4=p;}
ST(u32,4,(232u+r4),r0,6403019u);
ST(u32,4,(236u+r4),r2,6403026u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403038u,6403033u);r4=p;pc=t;goto out;}
L61b3de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403045u,6403040u);r4=p;pc=t;goto out;}
L61b3e5:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6403045u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403049u);r4=p;}
ST(u32,4,(76u+r4),r0,6403050u);
r0=LD(u32,4,(216u+r4),6403054u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403064u);r4=p;}
ST(u32,4,(200u+r4),r0,6403065u);
ST(u32,4,(204u+r4),r2,6403072u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403084u,6403079u);r4=p;pc=t;goto out;}
L61b40c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403091u,6403086u);r4=p;pc=t;goto out;}
L61b413:steps+=10;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6403091u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6403095u);
r0=LD(u32,4,(116u+r4),6403099u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6403103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403109u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6403110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6403115u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6403122u,6403117u);r4=p;pc=t;goto out;}
L61b432:steps+=10;
r1=LD(u32,4,(144u+r4),6403122u);
ST(u32,4,(52u+r4),r2,6403129u);
r2=LD(u32,4,(108u+r4),6403133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403137u);r4=p;}
ST(u32,4,(52u+r4),r0,6403138u);
r0=LD(u32,4,(152u+r4),6403142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403151u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403157u,6403152u);r4=p;pc=t;goto out;}
L61b455:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403164u,6403159u);r4=p;pc=t;goto out;}
L61b45c:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403166u);
r1=r0;
r0=LD(u32,4,(8u+r2),6403172u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6403182u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403191u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403204u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403210u,6403205u);r4=p;pc=t;goto out;}
L61b48a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403217u,6403212u);r4=p;pc=t;goto out;}
L61b491:steps+=9;
r1=LD(u32,4,(108u+r4),6403217u);
r2=LD(u32,4,(156u+r4),6403221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403228u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403229u);r4=p;}
ST(u32,4,(180u+r4),r0,6403230u);
r0=LD(u32,4,(160u+r4),6403237u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403245u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403251u,6403246u);r4=p;pc=t;goto out;}
L61b4b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403258u,6403253u);r4=p;pc=t;goto out;}
L61b4ba:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403260u);
r1=r0;
r0=LD(u32,4,(12u+r2),6403266u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6403276u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403285u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403298u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403304u,6403299u);r4=p;pc=t;goto out;}
L61b4e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403311u,6403306u);r4=p;pc=t;goto out;}
L61b4ef:steps+=9;
r1=LD(u32,4,(108u+r4),6403311u);
r2=LD(u32,4,(140u+r4),6403315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403323u);r4=p;}
ST(u32,4,(172u+r4),r0,6403324u);
r0=LD(u32,4,(144u+r4),6403331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403339u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403345u,6403340u);r4=p;pc=t;goto out;}
L61b511:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403352u,6403347u);r4=p;pc=t;goto out;}
L61b518:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403354u);
r1=r0;
r0=LD(u32,4,(16u+r2),6403360u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6403370u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403379u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403392u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403398u,6403393u);r4=p;pc=t;goto out;}
L61b546:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403405u,6403400u);r4=p;pc=t;goto out;}
L61b54d:steps+=9;
r1=LD(u32,4,(108u+r4),6403405u);
r2=LD(u32,4,(124u+r4),6403409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403414u);r4=p;}
ST(u32,4,(188u+r4),r0,6403415u);
r0=LD(u32,4,(128u+r4),6403422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403430u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403436u,6403431u);r4=p;pc=t;goto out;}
L61b56c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403443u,6403438u);r4=p;pc=t;goto out;}
L61b573:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403445u);
r1=r0;
r0=LD(u32,4,(20u+r2),6403451u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6403461u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403470u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403483u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403489u,6403484u);r4=p;pc=t;goto out;}
L61b5a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403496u,6403491u);r4=p;pc=t;goto out;}
L61b5a8:steps+=9;
r1=LD(u32,4,(108u+r4),6403496u);
r2=LD(u32,4,(220u+r4),6403500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403507u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403508u);r4=p;}
ST(u32,4,(184u+r4),r0,6403509u);
r0=LD(u32,4,(224u+r4),6403516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403524u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403530u,6403525u);r4=p;pc=t;goto out;}
L61b5ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403537u,6403532u);r4=p;pc=t;goto out;}
L61b5d1:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403539u);
r1=r0;
r0=LD(u32,4,(24u+r2),6403545u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6403555u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403564u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403577u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403583u,6403578u);r4=p;pc=t;goto out;}
L61b5ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403590u,6403585u);r4=p;pc=t;goto out;}
L61b606:steps+=9;
r1=LD(u32,4,(108u+r4),6403590u);
r2=LD(u32,4,(188u+r4),6403594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403602u);r4=p;}
ST(u32,4,(176u+r4),r0,6403603u);
r0=LD(u32,4,(192u+r4),6403610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403624u,6403619u);r4=p;pc=t;goto out;}
L61b628:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403631u,6403626u);r4=p;pc=t;goto out;}
L61b62f:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6403633u);
r1=r0;
r0=LD(u32,4,(28u+r2),6403639u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6403649u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6403658u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6403664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403671u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403677u,6403672u);r4=p;pc=t;goto out;}
L61b65d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403684u,6403679u);r4=p;pc=t;goto out;}
L61b664:steps+=11;
r1=LD(u32,4,(112u+r4),6403684u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6403690u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6403695u);
r0=LD(u32,4,(12u+r5),6403702u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(100u+r4),6403708u);
ST(u32,4,(88u+r4),r2,6403712u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6403718u);
if(zf)goto L61beae;
L61b690:steps+=12;
r0=LD(u32,4,(116u+r4),6403728u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6403732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6403736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403740u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403742u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6403745u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6403752u);r4=p;}
ST(u32,4,(36u+r4),r0,6403754u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6403763u,6403758u);r4=p;pc=t;goto out;}
L61b6b3:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403764u);r4=p;}
r0=LD(u32,4,(28u+r4),6403765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403770u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403776u,6403771u);r4=p;pc=t;goto out;}
L61b6c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403783u,6403778u);r4=p;pc=t;goto out;}
L61b6c7:steps+=8;
r1=LD(u32,4,(252u+r4),6403783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403790u);r4=p;}
ST(u32,4,(24u+r4),r0,6403791u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6403797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403798u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6403804u,6403799u);r4=p;pc=t;goto out;}
L61b6dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6403811u,6403806u);r4=p;pc=t;goto out;}
L61b6e3:steps+=7;
r2=LD(u32,4,(60u+r4),6403811u);
r1=r0;
r0=LD(u32,4,(0u+r2),6403817u);
r2=LD(u32,4,(64u+r4),6403819u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6403823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61bad2;
L61b6fb:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6403835u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61beae;
L61b706:steps+=32;
r0=LD(u32,4,(172u+r4),6403846u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6403854u);
r0=LD(u32,4,(164u+r4),6403858u);
ST(u32,4,(124u+r4),r2,6403865u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6403870u);
r0=LD(u32,4,(180u+r4),6403877u);
ST(u32,4,(140u+r4),r2,6403884u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6403892u);
r0=LD(u32,4,(176u+r4),6403899u);
ST(u32,4,(156u+r4),r2,6403906u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6403914u);
r0=LD(u32,4,(168u+r4),6403921u);
ST(u32,4,(148u+r4),r2,6403928u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6403936u);
r0=LD(u32,4,(184u+r4),6403940u);
ST(u32,4,(108u+r4),r2,6403947u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6403952u);
r0=LD(u32,4,(96u+r4),6403956u);
ST(u32,4,(52u+r4),r2,6403960u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(56u+r4),6403967u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),r2,6403982u);
ST(u32,4,(12u+r4),r1,6403989u);
ST(u32,4,(32u+r4),r0,6403993u);
L61b79d:steps+=15;
r3=LD(u32,4,(32u+r4),6403997u);
r1=LD(u32,4,(124u+r4),6404001u);
{u32 x=LD(u32,4,(44u+r4),6404005u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6404005u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6404018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(120u+r4),6404025u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404029u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404033u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404034u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404040u,6404035u);r4=p;pc=t;goto out;}
L61b7c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404047u,6404042u);r4=p;pc=t;goto out;}
L61b7cf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6404047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6404051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404058u);r4=p;}
ST(u32,4,(120u+r4),r0,6404059u);
r0=LD(u32,4,(144u+r4),6404063u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404072u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404078u,6404073u);r4=p;pc=t;goto out;}
L61b7ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404085u,6404080u);r4=p;pc=t;goto out;}
L61b7f5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6404085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6404089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404097u);r4=p;}
ST(u32,4,(120u+r4),r0,6404098u);
r0=LD(u32,4,(160u+r4),6404102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404110u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404116u,6404111u);r4=p;pc=t;goto out;}
L61b814:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404123u,6404118u);r4=p;pc=t;goto out;}
L61b81b:steps+=9;
r1=LD(u32,4,(148u+r4),6404123u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6404130u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6404134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404143u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404144u);r4=p;}
ST(u32,4,(40u+r4),r0,6404145u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404154u,6404149u);r4=p;pc=t;goto out;}
L61b83a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404161u,6404156u);r4=p;pc=t;goto out;}
L61b841:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6404161u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),6404165u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404169u);r4=p;}
ST(u32,4,(32u+r4),r0,6404170u);
r0=LD(u32,4,(112u+r4),6404174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404180u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404186u,6404181u);r4=p;pc=t;goto out;}
L61b85a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404193u,6404188u);r4=p;pc=t;goto out;}
L61b861:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6404193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6404197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404202u);r4=p;}
ST(u32,4,(48u+r4),r0,6404203u);
r0=LD(u32,4,(56u+r4),6404207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404212u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6404218u,6404213u);r4=p;pc=t;goto out;}
L61b87a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6404225u,6404220u);r4=p;pc=t;goto out;}
L61b881:steps+=14;
r2=LD(u32,4,(88u+r4),6404225u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6404231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6404243u);
r0=LD(u32,4,(12u+r4),6404247u);
ST(u32,4,(36u+r4),r6,6404251u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61ba5e;
L61b8b1:steps+=9;
r2=LD(u32,4,(40u+r4),6404273u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6404282u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6404298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61b8df;
L61b8d3:steps+=3;
r2=LD(u32,4,(236u+r4),6404307u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6404314u);
goto L61b8e1;
L61b8df:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61b8e1:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61ba0f;
L61b8ef:steps+=32;
r7=LD(u32,4,(24u+r5),6404335u);
r6=LD(u32,4,(0u+r7),6404338u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),6404340u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6404351u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6404354u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6404359u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6404362u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6404404u);
r7=LD(u32,4,(8u+r7),6404407u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(24u+r4),6404410u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L61b9e6;
L61b967:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6404475u);
r7=LD(u16,2,(0u+r1),6404479u);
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
r2=LD(u32,4,(16u+r4),6404555u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6404577u);
goto L61ba0b;
L61b9e6:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6404612u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6404616u);
L61ba0b:steps+=1;
r6=LD(u32,4,(36u+r4),6404619u);
L61ba0f:steps+=15;
r2=LD(u32,4,(172u+r4),6404623u);
{u32 x=LD(u32,4,(116u+r4),6404630u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6404630u);}
r1=LD(u32,4,(164u+r4),6404634u);
r2=LD(u32,4,(180u+r4),6404641u);
{u32 x=LD(u32,4,(112u+r4),6404648u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6404648u);}
{u32 x=LD(u32,4,(24u+r4),6404652u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6404652u);}
r1=LD(u32,4,(176u+r4),6404656u);
r2=LD(u32,4,(168u+r4),6404663u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6404670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6404677u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6404677u);}
{u32 x=LD(u32,4,(28u+r4),6404682u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6404682u);}
{u32 x=LD(u32,4,(40u+r4),6404686u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6404686u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6404692u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6404273u;goto out_flags;}goto L61b8b1;}
L61ba5e:steps+=21;
r0=LD(u32,4,(224u+r4),6404702u);
{u32 x=LD(u32,4,(56u+r4),6404709u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6404709u);}
{u32 x=LD(u32,4,(32u+r4),6404713u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6404713u);}
r0=LD(u32,4,(20u+r4),6404717u);
r1=LD(u32,4,(216u+r4),6404721u);
{u32 x=LD(u32,4,(12u+r4),6404728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6404728u);}
{u32 x=LD(u32,4,(88u+r4),6404732u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6404732u);}
r2=LD(u32,4,(200u+r4),6404736u);
r0=LD(u32,4,(204u+r4),6404743u);
r1=LD(u32,4,(208u+r4),6404750u);
{u32 x=LD(u32,4,(84u+r4),6404757u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6404757u);}
{u32 x=LD(u32,4,(92u+r4),6404761u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6404761u);}
{u32 x=LD(u32,4,(68u+r4),6404765u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6404765u);}
r2=LD(u32,4,(196u+r4),6404769u);
r0=LD(u32,4,(228u+r4),6404776u);
r1=LD(u32,4,(212u+r4),6404783u);
{u32 x=LD(u32,4,(80u+r4),6404790u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6404790u);}
{u32 x=LD(u32,4,(72u+r4),6404794u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6404794u);}
{u32 x=LD(u32,4,(76u+r4),6404798u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6404798u);}
{u32 x=LD(u32,4,(44u+r4),6404802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6403997u;goto out_flags;}goto L61b79d;}
L61bacd:steps+=1;
goto L61beae;
L61bad2:steps+=1;
if(((sf^of)|zf))goto L61beae;
L61bad8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6404824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61beae;
L61bae3:steps+=32;
r0=LD(u32,4,(172u+r4),6404835u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6404843u);
r0=LD(u32,4,(164u+r4),6404847u);
ST(u32,4,(124u+r4),r2,6404854u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6404859u);
r0=LD(u32,4,(180u+r4),6404866u);
ST(u32,4,(140u+r4),r2,6404873u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6404881u);
r0=LD(u32,4,(176u+r4),6404888u);
ST(u32,4,(156u+r4),r2,6404895u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6404903u);
r0=LD(u32,4,(168u+r4),6404910u);
ST(u32,4,(148u+r4),r2,6404917u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6404925u);
r0=LD(u32,4,(184u+r4),6404929u);
ST(u32,4,(108u+r4),r2,6404936u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6404941u);
r2=LD(u32,4,(96u+r4),6404945u);
ST(u32,4,(48u+r4),r0,6404949u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6404956u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6404972u);
ST(u32,4,(112u+r4),r2,6404979u);
ST(u32,4,(116u+r4),r1,6404983u);
L61bb7b:steps+=15;
r3=LD(u32,4,(116u+r4),6404987u);
r1=LD(u32,4,(120u+r4),6404991u);
{u32 x=LD(u32,4,(44u+r4),6404995u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6404995u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6405008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405015u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6405018u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405027u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405033u,6405028u);r4=p;pc=t;goto out;}
L61bba9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405040u,6405035u);r4=p;pc=t;goto out;}
L61bbb0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6405040u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6405044u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405052u);r4=p;}
ST(u32,4,(20u+r4),r0,6405053u);
r0=LD(u32,4,(144u+r4),6405057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405065u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405071u,6405066u);r4=p;pc=t;goto out;}
L61bbcf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405078u,6405073u);r4=p;pc=t;goto out;}
L61bbd6:steps+=9;
r1=LD(u32,4,(156u+r4),6405078u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6405085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6405089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405099u);r4=p;}
ST(u32,4,(48u+r4),r0,6405100u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405109u,6405104u);r4=p;pc=t;goto out;}
L61bbf5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405116u,6405111u);r4=p;pc=t;goto out;}
L61bbfc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6405116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6405120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405127u);r4=p;}
ST(u32,4,(40u+r4),r0,6405128u);
r0=LD(u32,4,(152u+r4),6405132u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405141u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405147u,6405142u);r4=p;pc=t;goto out;}
L61bc1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405154u,6405149u);r4=p;pc=t;goto out;}
L61bc22:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6405154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6405158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405163u);r4=p;}
ST(u32,4,(48u+r4),r0,6405164u);
r0=LD(u32,4,(112u+r4),6405168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405173u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405179u,6405174u);r4=p;pc=t;goto out;}
L61bc3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405186u,6405181u);r4=p;pc=t;goto out;}
L61bc42:steps+=9;
r1=LD(u32,4,(52u+r4),6405186u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6405190u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6405194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405201u);r4=p;}
ST(u32,4,(44u+r4),r0,6405202u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405211u,6405206u);r4=p;pc=t;goto out;}
L61bc5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405218u,6405213u);r4=p;pc=t;goto out;}
L61bc62:steps+=14;
r1=LD(u32,4,(88u+r4),6405218u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6405224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(112u+r4),6405236u);
ST(u32,4,(24u+r4),r6,6405240u);
ST(u32,4,(16u+r4),r2,6405244u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61be3f;
L61bc92:steps+=9;
r2=LD(u32,4,(28u+r4),6405266u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6405275u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6405291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61bcc0;
L61bcb4:steps+=3;
r2=LD(u32,4,(236u+r4),6405300u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6405307u);
goto L61bcc2;
L61bcc0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61bcc2:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61bdf0;
L61bcd0:steps+=32;
r7=LD(u32,4,(24u+r5),6405328u);
r6=LD(u32,4,(0u+r7),6405331u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6405333u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6405344u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6405347u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6405352u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6405355u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6405397u);
r7=LD(u32,4,(8u+r7),6405400u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6405403u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L61bdc7;
L61bd48:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6405468u);
r7=LD(u16,2,(0u+r1),6405472u);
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
r2=LD(u32,4,(16u+r4),6405548u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6405570u);
goto L61bdec;
L61bdc7:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6405605u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6405609u);
L61bdec:steps+=1;
r6=LD(u32,4,(24u+r4),6405612u);
L61bdf0:steps+=15;
r2=LD(u32,4,(172u+r4),6405616u);
{u32 x=LD(u32,4,(12u+r4),6405623u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6405623u);}
r1=LD(u32,4,(164u+r4),6405627u);
r2=LD(u32,4,(180u+r4),6405634u);
{u32 x=LD(u32,4,(32u+r4),6405641u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6405641u);}
{u32 x=LD(u32,4,(36u+r4),6405645u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6405645u);}
r1=LD(u32,4,(176u+r4),6405649u);
r2=LD(u32,4,(168u+r4),6405656u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6405663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6405670u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6405670u);}
{u32 x=LD(u32,4,(40u+r4),6405675u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6405675u);}
{u32 x=LD(u32,4,(28u+r4),6405679u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6405679u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,6405685u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6405266u;goto out_flags;}goto L61bc92;}
L61be3f:steps+=21;
r0=LD(u32,4,(224u+r4),6405695u);
{u32 x=LD(u32,4,(56u+r4),6405702u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6405702u);}
{u32 x=LD(u32,4,(112u+r4),6405706u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6405706u);}
r0=LD(u32,4,(20u+r4),6405710u);
r1=LD(u32,4,(216u+r4),6405714u);
{u32 x=LD(u32,4,(116u+r4),6405721u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6405721u);}
{u32 x=LD(u32,4,(88u+r4),6405725u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6405725u);}
r2=LD(u32,4,(200u+r4),6405729u);
r0=LD(u32,4,(204u+r4),6405736u);
r1=LD(u32,4,(208u+r4),6405743u);
{u32 x=LD(u32,4,(84u+r4),6405750u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6405750u);}
{u32 x=LD(u32,4,(92u+r4),6405754u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6405754u);}
{u32 x=LD(u32,4,(68u+r4),6405758u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6405758u);}
r2=LD(u32,4,(196u+r4),6405762u);
r0=LD(u32,4,(228u+r4),6405769u);
r1=LD(u32,4,(212u+r4),6405776u);
{u32 x=LD(u32,4,(80u+r4),6405783u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6405783u);}
{u32 x=LD(u32,4,(72u+r4),6405787u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6405787u);}
{u32 x=LD(u32,4,(76u+r4),6405791u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6405791u);}
{u32 x=LD(u32,4,(44u+r4),6405795u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6404987u;goto out_flags;}goto L61bb7b;}
L61beae:steps+=4;
r0=LD(u32,4,(244u+r4),6405806u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6405813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6405817u);
if(zf)goto L61c6ef;
L61bec3:steps+=12;
r0=LD(u32,4,(60u+r4),6405827u);
r7=LD(u32,4,(4u+r0),6405831u);
r6=LD(u32,4,(0u+r0),6405834u);
r3=LD(u32,4,(132u+r4),6405836u);
r0=LD(u32,4,(4u+r3),6405843u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405850u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6405851u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6405856u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6405863u,6405858u);r4=p;pc=t;goto out;}
L61bee7:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(244u+r4),r0,6405867u);
r0=LD(u32,4,(0u+r3),6405874u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405880u);r4=p;}
r0=LD(u32,4,(252u+r4),6405881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405889u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6405895u,6405890u);r4=p;pc=t;goto out;}
L61bf07:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405902u,6405897u);r4=p;pc=t;goto out;}
L61bf0e:steps+=8;
r1=r0;
r0=LD(u32,4,(100u+r4),6405904u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6405913u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6405913u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6405915u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6405926u,6405921u);r4=p;pc=t;goto out;}
L61bf26:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6405928u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61c313;
L61bf36:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6405942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c6ef;
L61bf41:steps+=32;
r0=LD(u32,4,(172u+r4),6405953u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6405961u);
r0=LD(u32,4,(164u+r4),6405965u);
ST(u32,4,(124u+r4),r2,6405972u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6405977u);
r0=LD(u32,4,(180u+r4),6405984u);
ST(u32,4,(140u+r4),r2,6405991u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6405999u);
r0=LD(u32,4,(176u+r4),6406006u);
ST(u32,4,(156u+r4),r2,6406013u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6406021u);
r0=LD(u32,4,(168u+r4),6406028u);
ST(u32,4,(148u+r4),r2,6406035u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6406043u);
r0=LD(u32,4,(184u+r4),6406047u);
ST(u32,4,(108u+r4),r2,6406054u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6406065u);
r1=LD(u32,4,(56u+r4),6406069u);
ST(u32,4,(52u+r4),r2,6406073u);
r2=LD(u32,4,(96u+r4),6406077u);
ST(u32,4,(48u+r4),r0,6406081u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6406094u);
ST(u32,4,(28u+r4),r1,6406101u);
L61bfd9:steps+=15;
r3=LD(u32,4,(28u+r4),6406105u);
{u32 x=LD(u32,4,(44u+r4),6406109u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6406109u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6406122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(124u+r4),6406129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406133u);r4=p;}
r6=r0;
r0=LD(u32,4,(124u+r4),6406136u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406142u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406148u,6406143u);r4=p;pc=t;goto out;}
L61c004:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406155u,6406150u);r4=p;pc=t;goto out;}
L61c00b:steps+=9;
r1=LD(u32,4,(140u+r4),6406155u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6406162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6406166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406176u);r4=p;}
ST(u32,4,(80u+r4),r0,6406177u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406186u,6406181u);r4=p;pc=t;goto out;}
L61c02a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406193u,6406188u);r4=p;pc=t;goto out;}
L61c031:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6406193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6406197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406204u);r4=p;}
ST(u32,4,(104u+r4),r0,6406205u);
r0=LD(u32,4,(160u+r4),6406209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406218u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406224u,6406219u);r4=p;pc=t;goto out;}
L61c050:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406231u,6406226u);r4=p;pc=t;goto out;}
L61c057:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6406231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6406235u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406243u);r4=p;}
ST(u32,4,(20u+r4),r0,6406244u);
r0=LD(u32,4,(152u+r4),6406248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406256u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406262u,6406257u);r4=p;pc=t;goto out;}
L61c076:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406269u,6406264u);r4=p;pc=t;goto out;}
L61c07d:steps+=9;
r1=LD(u32,4,(108u+r4),6406269u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6406273u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),6406277u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406284u);r4=p;}
ST(u32,4,(48u+r4),r0,6406285u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406294u,6406289u);r4=p;pc=t;goto out;}
L61c096:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406301u,6406296u);r4=p;pc=t;goto out;}
L61c09d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6406301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6406305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406309u);r4=p;}
ST(u32,4,(40u+r4),r0,6406310u);
r0=LD(u32,4,(56u+r4),6406314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406320u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6406326u,6406321u);r4=p;pc=t;goto out;}
L61c0b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6406333u,6406328u);r4=p;pc=t;goto out;}
L61c0bd:steps+=14;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6406335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6406339u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r2<<1));
r0=LD(u32,4,(24u+r4),6406351u);
ST(u32,4,(40u+r4),r6,6406355u);
ST(u32,4,(16u+r4),r1,6406359u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c29d;
L61c0ed:steps+=1;
r1=(0u+r1);
L61c0f0:steps+=9;
r2=LD(u32,4,(36u+r4),6406384u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6406393u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6406409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61c11e;
L61c112:steps+=3;
r2=LD(u32,4,(236u+r4),6406418u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6406425u);
goto L61c120;
L61c11e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61c120:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61c24e;
L61c12e:steps+=32;
r7=LD(u32,4,(24u+r5),6406446u);
r6=LD(u32,4,(0u+r7),6406449u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6406451u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6406462u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6406465u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6406470u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6406473u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6406515u);
r7=LD(u32,4,(8u+r7),6406518u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6406521u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L61c225;
L61c1a6:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6406586u);
r7=LD(u16,2,(0u+r1),6406590u);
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
r2=LD(u32,4,(16u+r4),6406666u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6406688u);
goto L61c24a;
L61c225:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6406723u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6406727u);
L61c24a:steps+=1;
r6=LD(u32,4,(40u+r4),6406730u);
L61c24e:steps+=15;
r2=LD(u32,4,(172u+r4),6406734u);
{u32 x=LD(u32,4,(64u+r4),6406741u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6406741u);}
r1=LD(u32,4,(164u+r4),6406745u);
r2=LD(u32,4,(180u+r4),6406752u);
{u32 x=LD(u32,4,(100u+r4),6406759u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6406759u);}
{u32 x=LD(u32,4,(12u+r4),6406763u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6406763u);}
r1=LD(u32,4,(176u+r4),6406767u);
r2=LD(u32,4,(168u+r4),6406774u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6406781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6406788u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6406788u);}
{u32 x=LD(u32,4,(32u+r4),6406793u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6406793u);}
{u32 x=LD(u32,4,(36u+r4),6406797u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6406797u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6406803u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6406384u;goto out_flags;}goto L61c0f0;}
L61c29d:steps+=21;
r0=LD(u32,4,(224u+r4),6406813u);
{u32 x=LD(u32,4,(56u+r4),6406820u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6406820u);}
{u32 x=LD(u32,4,(28u+r4),6406824u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6406824u);}
r0=LD(u32,4,(20u+r4),6406828u);
r1=LD(u32,4,(216u+r4),6406832u);
{u32 x=LD(u32,4,(24u+r4),6406839u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6406839u);}
{u32 x=LD(u32,4,(88u+r4),6406843u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6406843u);}
r2=LD(u32,4,(200u+r4),6406847u);
r0=LD(u32,4,(204u+r4),6406854u);
r1=LD(u32,4,(208u+r4),6406861u);
{u32 x=LD(u32,4,(84u+r4),6406868u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6406868u);}
{u32 x=LD(u32,4,(92u+r4),6406872u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6406872u);}
{u32 x=LD(u32,4,(68u+r4),6406876u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6406876u);}
r2=LD(u32,4,(196u+r4),6406880u);
r0=LD(u32,4,(228u+r4),6406887u);
r1=LD(u32,4,(212u+r4),6406894u);
{u32 x=LD(u32,4,(80u+r4),6406901u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6406901u);}
{u32 x=LD(u32,4,(72u+r4),6406905u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6406905u);}
{u32 x=LD(u32,4,(76u+r4),6406909u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6406909u);}
{u32 x=LD(u32,4,(44u+r4),6406913u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6406105u;goto out_flags;}goto L61bfd9;}
L61c30c:steps+=6;
{u32 x=LD(u32,4,r4,6406924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6406925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6406926u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6406929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6406930u);r4+=4;goto out;}
L61c313:steps+=1;
if(((sf^of)|zf))goto L61c6ef;
L61c319:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6406937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c6ef;
L61c324:steps+=32;
r0=LD(u32,4,(172u+r4),6406948u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6406956u);
r0=LD(u32,4,(164u+r4),6406960u);
ST(u32,4,(124u+r4),r2,6406967u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6406972u);
r0=LD(u32,4,(180u+r4),6406979u);
ST(u32,4,(140u+r4),r2,6406986u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6406994u);
r0=LD(u32,4,(176u+r4),6407001u);
ST(u32,4,(156u+r4),r2,6407008u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6407016u);
r0=LD(u32,4,(168u+r4),6407023u);
ST(u32,4,(148u+r4),r2,6407030u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6407038u);
r0=LD(u32,4,(184u+r4),6407042u);
ST(u32,4,(108u+r4),r2,6407049u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6407054u);
r2=LD(u32,4,(96u+r4),6407058u);
ST(u32,4,(48u+r4),r0,6407062u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6407069u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6407085u);
ST(u32,4,(28u+r4),r2,6407092u);
ST(u32,4,(24u+r4),r1,6407096u);
L61c3bc:steps+=15;
r3=LD(u32,4,(24u+r4),6407100u);
r1=LD(u32,4,(120u+r4),6407104u);
{u32 x=LD(u32,4,(44u+r4),6407108u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6407108u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6407121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407128u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6407131u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407140u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407146u,6407141u);r4=p;pc=t;goto out;}
L61c3ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407153u,6407148u);r4=p;pc=t;goto out;}
L61c3f1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6407153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6407157u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407165u);r4=p;}
ST(u32,4,(72u+r4),r0,6407166u);
r0=LD(u32,4,(144u+r4),6407170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407178u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407184u,6407179u);r4=p;pc=t;goto out;}
L61c410:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407191u,6407186u);r4=p;pc=t;goto out;}
L61c417:steps+=9;
r1=LD(u32,4,(156u+r4),6407191u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6407198u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6407202u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407212u);r4=p;}
ST(u32,4,(116u+r4),r0,6407213u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407222u,6407217u);r4=p;pc=t;goto out;}
L61c436:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407229u,6407224u);r4=p;pc=t;goto out;}
L61c43d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6407229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6407233u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407240u);r4=p;}
ST(u32,4,(16u+r4),r0,6407241u);
r0=LD(u32,4,(152u+r4),6407245u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407254u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407260u,6407255u);r4=p;pc=t;goto out;}
L61c45c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407267u,6407262u);r4=p;pc=t;goto out;}
L61c463:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6407267u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6407271u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407276u);r4=p;}
ST(u32,4,(40u+r4),r0,6407277u);
r0=LD(u32,4,(112u+r4),6407281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407286u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407292u,6407287u);r4=p;pc=t;goto out;}
L61c47c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407299u,6407294u);r4=p;pc=t;goto out;}
L61c483:steps+=9;
r1=LD(u32,4,(52u+r4),6407299u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6407303u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6407307u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407313u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407314u);r4=p;}
ST(u32,4,(52u+r4),r0,6407315u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6407324u,6407319u);r4=p;pc=t;goto out;}
L61c49c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6407331u,6407326u);r4=p;pc=t;goto out;}
L61c4a3:steps+=14;
r1=LD(u32,4,(88u+r4),6407331u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(76u+r4),6407337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(28u+r4),6407349u);
ST(u32,4,(40u+r4),r6,6407353u);
ST(u32,4,(96u+r4),r2,6407357u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c680;
L61c4d3:steps+=9;
r2=LD(u32,4,(36u+r4),6407379u);
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6407388u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6407404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61c501;
L61c4f5:steps+=3;
r2=LD(u32,4,(236u+r4),6407413u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6407420u);
goto L61c503;
L61c501:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61c503:steps+=4;
r1=r2;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61c631;
L61c511:steps+=32;
r7=LD(u32,4,(24u+r5),6407441u);
r6=LD(u32,4,(0u+r7),6407444u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6407446u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6407457u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6407460u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6407465u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6407468u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6407510u);
r7=LD(u32,4,(8u+r7),6407513u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6407516u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L61c608;
L61c589:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(96u+r4),6407581u);
r7=LD(u16,2,(0u+r1),6407585u);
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
r2=LD(u32,4,(96u+r4),6407661u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6407683u);
goto L61c62d;
L61c608:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6407718u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6407722u);
L61c62d:steps+=1;
r6=LD(u32,4,(40u+r4),6407725u);
L61c631:steps+=15;
r2=LD(u32,4,(172u+r4),6407729u);
{u32 x=LD(u32,4,(64u+r4),6407736u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6407736u);}
r1=LD(u32,4,(164u+r4),6407740u);
r2=LD(u32,4,(180u+r4),6407747u);
{u32 x=LD(u32,4,(100u+r4),6407754u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6407754u);}
{u32 x=LD(u32,4,(12u+r4),6407758u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6407758u);}
r1=LD(u32,4,(176u+r4),6407762u);
r2=LD(u32,4,(168u+r4),6407769u);
{u32 x=r6,y=(LD(u32,4,(184u+r4),6407776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(96u+r4),6407783u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6407783u);}
{u32 x=LD(u32,4,(32u+r4),6407788u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6407788u);}
{u32 x=LD(u32,4,(36u+r4),6407792u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6407792u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6407798u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6407379u;goto out_flags;}goto L61c4d3;}
L61c680:steps+=21;
r0=LD(u32,4,(224u+r4),6407808u);
{u32 x=LD(u32,4,(56u+r4),6407815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6407815u);}
{u32 x=LD(u32,4,(28u+r4),6407819u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6407819u);}
r0=LD(u32,4,(20u+r4),6407823u);
r1=LD(u32,4,(216u+r4),6407827u);
{u32 x=LD(u32,4,(24u+r4),6407834u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6407834u);}
{u32 x=LD(u32,4,(88u+r4),6407838u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6407838u);}
r2=LD(u32,4,(200u+r4),6407842u);
r0=LD(u32,4,(204u+r4),6407849u);
r1=LD(u32,4,(208u+r4),6407856u);
{u32 x=LD(u32,4,(84u+r4),6407863u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6407863u);}
{u32 x=LD(u32,4,(92u+r4),6407867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6407867u);}
{u32 x=LD(u32,4,(68u+r4),6407871u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6407871u);}
r2=LD(u32,4,(196u+r4),6407875u);
r0=LD(u32,4,(228u+r4),6407882u);
r1=LD(u32,4,(212u+r4),6407889u);
{u32 x=LD(u32,4,(80u+r4),6407896u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6407896u);}
{u32 x=LD(u32,4,(72u+r4),6407900u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6407900u);}
{u32 x=LD(u32,4,(76u+r4),6407904u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6407904u);}
{u32 x=LD(u32,4,(44u+r4),6407908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6407100u;goto out_flags;}goto L61c3bc;}
L61c6ef:steps+=6;
{u32 x=LD(u32,4,r4,6407919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6407921u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6407924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6407925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61c700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407936u:goto L61c700;
case 6408016u:goto L61c750;
case 6408024u:goto L61c758;
case 6408032u:goto L61c760;
case 6408049u:goto L61c771;
case 6408057u:goto L61c779;
case 6408067u:goto L61c783;
case 6408271u:goto L61c84f;
case 6408313u:goto L61c879;
case 6408341u:goto L61c895;
case 6408348u:goto L61c89c;
case 6408381u:goto L61c8bd;
case 6408388u:goto L61c8c4;
case 6408421u:goto L61c8e5;
case 6408428u:goto L61c8ec;
case 6408461u:goto L61c90d;
case 6408468u:goto L61c914;
case 6408502u:goto L61c936;
case 6408509u:goto L61c93d;
case 6408542u:goto L61c95e;
case 6408549u:goto L61c965;
case 6408582u:goto L61c986;
case 6408589u:goto L61c98d;
case 6408642u:goto L61c9c2;
case 6408649u:goto L61c9c9;
case 6408678u:goto L61c9e6;
case 6408713u:goto L61ca09;
case 6408720u:goto L61ca10;
case 6408768u:goto L61ca40;
case 6408775u:goto L61ca47;
case 6408818u:goto L61ca72;
case 6408825u:goto L61ca79;
case 6408868u:goto L61caa4;
case 6408875u:goto L61caab;
case 6408918u:goto L61cad6;
case 6408925u:goto L61cadd;
case 6408968u:goto L61cb08;
case 6408975u:goto L61cb0f;
case 6409018u:goto L61cb3a;
case 6409025u:goto L61cb41;
case 6409062u:goto L61cb66;
case 6409100u:goto L61cb8c;
case 6409107u:goto L61cb93;
case 6409153u:goto L61cbc1;
case 6409160u:goto L61cbc8;
case 6409197u:goto L61cbed;
case 6409204u:goto L61cbf4;
case 6409250u:goto L61cc22;
case 6409257u:goto L61cc29;
case 6409294u:goto L61cc4e;
case 6409301u:goto L61cc55;
case 6409347u:goto L61cc83;
case 6409354u:goto L61cc8a;
case 6409391u:goto L61ccaf;
case 6409398u:goto L61ccb6;
case 6409444u:goto L61cce4;
case 6409451u:goto L61cceb;
case 6409488u:goto L61cd10;
case 6409495u:goto L61cd17;
case 6409541u:goto L61cd45;
case 6409548u:goto L61cd4c;
case 6409585u:goto L61cd71;
case 6409592u:goto L61cd78;
case 6409638u:goto L61cda6;
case 6409645u:goto L61cdad;
case 6409698u:goto L61cde2;
case 6409736u:goto L61ce08;
case 6409749u:goto L61ce15;
case 6409756u:goto L61ce1c;
case 6409778u:goto L61ce32;
case 6409785u:goto L61ce39;
case 6409812u:goto L61ce54;
case 6409823u:goto L61ce5f;
case 6409968u:goto L61cef0;
case 6410016u:goto L61cf20;
case 6410023u:goto L61cf27;
case 6410054u:goto L61cf46;
case 6410061u:goto L61cf4d;
case 6410092u:goto L61cf6c;
case 6410099u:goto L61cf73;
case 6410130u:goto L61cf92;
case 6410137u:goto L61cf99;
case 6410162u:goto L61cfb2;
case 6410169u:goto L61cfb9;
case 6410197u:goto L61cfd5;
case 6410204u:goto L61cfdc;
case 6410257u:goto L61d011;
case 6410288u:goto L61d030;
case 6410309u:goto L61d045;
case 6410318u:goto L61d04e;
case 6410346u:goto L61d06a;
case 6410359u:goto L61d077;
case 6410367u:goto L61d07f;
case 6410374u:goto L61d086;
case 6410388u:goto L61d094;
case 6410396u:goto L61d09c;
case 6410413u:goto L61d0ad;
case 6410433u:goto L61d0c1;
case 6410444u:goto L61d0cc;
case 6410456u:goto L61d0d8;
case 6410473u:goto L61d0e9;
case 6410475u:goto L61d0eb;
case 6410721u:goto L61d1e1;
case 6410862u:goto L61d26e;
case 6411030u:goto L61d316;
case 6411129u:goto L61d379;
case 6411165u:goto L61d39d;
case 6411265u:goto L61d401;
case 6411272u:goto L61d408;
case 6411396u:goto L61d484;
case 6411401u:goto L61d489;
case 6411407u:goto L61d48f;
case 6411418u:goto L61d49a;
case 6411568u:goto L61d530;
case 6411619u:goto L61d563;
case 6411626u:goto L61d56a;
case 6411657u:goto L61d589;
case 6411664u:goto L61d590;
case 6411695u:goto L61d5af;
case 6411702u:goto L61d5b6;
case 6411733u:goto L61d5d5;
case 6411740u:goto L61d5dc;
case 6411765u:goto L61d5f5;
case 6411772u:goto L61d5fc;
case 6411797u:goto L61d615;
case 6411804u:goto L61d61c;
case 6411860u:goto L61d654;
case 6411890u:goto L61d672;
case 6411911u:goto L61d687;
case 6411920u:goto L61d690;
case 6411943u:goto L61d6a7;
case 6411956u:goto L61d6b4;
case 6411964u:goto L61d6bc;
case 6411971u:goto L61d6c3;
case 6411988u:goto L61d6d4;
case 6411999u:goto L61d6df;
case 6412016u:goto L61d6f0;
case 6412033u:goto L61d701;
case 6412041u:goto L61d709;
case 6412053u:goto L61d715;
case 6412074u:goto L61d72a;
case 6412082u:goto L61d732;
case 6412312u:goto L61d818;
case 6412431u:goto L61d88f;
case 6412599u:goto L61d937;
case 6412698u:goto L61d99a;
case 6412734u:goto L61d9be;
case 6412840u:goto L61da28;
case 6412847u:goto L61da2f;
case 6412971u:goto L61daab;
case 6412992u:goto L61dac0;
case 6413035u:goto L61daeb;
case 6413061u:goto L61db05;
case 6413068u:goto L61db0c;
case 6413103u:goto L61db2f;
case 6413122u:goto L61db42;
case 6413133u:goto L61db4d;
case 6413287u:goto L61dbe7;
case 6413335u:goto L61dc17;
case 6413342u:goto L61dc1e;
case 6413376u:goto L61dc40;
case 6413383u:goto L61dc47;
case 6413414u:goto L61dc66;
case 6413421u:goto L61dc6d;
case 6413452u:goto L61dc8c;
case 6413459u:goto L61dc93;
case 6413484u:goto L61dcac;
case 6413491u:goto L61dcb3;
case 6413519u:goto L61dccf;
case 6413526u:goto L61dcd6;
case 6413579u:goto L61dd0b;
case 6413616u:goto L61dd30;
case 6413637u:goto L61dd45;
case 6413646u:goto L61dd4e;
case 6413671u:goto L61dd67;
case 6413684u:goto L61dd74;
case 6413692u:goto L61dd7c;
case 6413699u:goto L61dd83;
case 6413713u:goto L61dd91;
case 6413721u:goto L61dd99;
case 6413731u:goto L61dda3;
case 6413744u:goto L61ddb0;
case 6413752u:goto L61ddb8;
case 6413766u:goto L61ddc6;
case 6413776u:goto L61ddd0;
case 6413778u:goto L61ddd2;
case 6414023u:goto L61dec7;
case 6414161u:goto L61df51;
case 6414332u:goto L61dffc;
case 6414431u:goto L61e05f;
case 6414467u:goto L61e083;
case 6414570u:goto L61e0ea;
case 6414577u:goto L61e0f1;
case 6414699u:goto L61e16b;
case 6414706u:goto L61e172;
case 6414712u:goto L61e178;
case 6414723u:goto L61e183;
case 6414880u:goto L61e220;
case 6414928u:goto L61e250;
case 6414935u:goto L61e257;
case 6414969u:goto L61e279;
case 6414976u:goto L61e280;
case 6415007u:goto L61e29f;
case 6415014u:goto L61e2a6;
case 6415045u:goto L61e2c5;
case 6415052u:goto L61e2cc;
case 6415077u:goto L61e2e5;
case 6415084u:goto L61e2ec;
case 6415112u:goto L61e308;
case 6415119u:goto L61e30f;
case 6415172u:goto L61e344;
case 6415202u:goto L61e362;
case 6415223u:goto L61e377;
case 6415232u:goto L61e380;
case 6415257u:goto L61e399;
case 6415270u:goto L61e3a6;
case 6415278u:goto L61e3ae;
case 6415285u:goto L61e3b5;
case 6415299u:goto L61e3c3;
case 6415307u:goto L61e3cb;
case 6415317u:goto L61e3d5;
case 6415333u:goto L61e3e5;
case 6415344u:goto L61e3f0;
case 6415358u:goto L61e3fe;
case 6415368u:goto L61e408;
case 6415370u:goto L61e40a;
case 6415624u:goto L61e508;
case 6415765u:goto L61e595;
case 6415936u:goto L61e640;
case 6416035u:goto L61e6a3;
case 6416071u:goto L61e6c7;
case 6416174u:goto L61e72e;
case 6416181u:goto L61e735;
case 6416303u:goto L61e7af;
default:goto out_flags;}
L61c700:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6407936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6407948u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,6407953u);
r0=LD(u32,4,(20u+r5),6407960u);
r1=LD(u32,4,(16u+r0),6407963u);
r2=LD(u32,4,(20u+r0),6407966u);
r0=LD(u32,4,(0u+r0),6407969u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6407971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407972u);r4=p;}
ST(u32,4,(68u+r4),r0,6407973u);
r0=LD(u32,4,(8u+r5),6407977u);
ST(u32,4,(116u+r4),r1,6407980u);
ST(u32,4,(108u+r4),r2,6407984u);
r2=LD(u32,4,(4u+r0),6407988u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6407991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407997u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(80u+r4),r1,6408003u);
ST(u32,4,(224u+r4),r7,6408007u);
if(((sf^of)|zf))goto L61c758;
L61c750:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(80u+r4),r0,6408020u);
L61c758:steps+=3;
r0=LD(u32,4,(4u+r1),6408024u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6408027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c771;
L61c760:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(80u+r4),r1,6408036u);
r7=r0;
ST(u32,4,(224u+r4),r0,6408042u);
L61c771:steps+=3;
r2=LD(u32,4,(4u+r6),6408049u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6408052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61c783;
L61c779:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(80u+r4),r1,6408063u);
L61c783:steps+=61;
r0=LD(u32,4,(24u+r5),6408067u);
r2=LD(u32,4,(8u+r6),6408070u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6408073u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,6408079u);
r2=LD(u32,4,(4u+r0),6408082u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6408085u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6408092u);
r2=LD(u32,4,(8u+r0),6408095u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),6408098u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,6408105u);
r2=LD(u32,4,(12u+r0),6408108u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6408111u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6408118u);
r2=LD(u32,4,(8u+r1),6408121u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6408124u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,6408130u);
r2=LD(u32,4,(12u+r1),6408133u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6408136u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,6408143u);
r2=LD(u32,4,(16u+r1),6408146u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),6408149u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,6408156u);
r2=LD(u32,4,(12u+r0),6408159u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),6408162u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,6408169u);
r1=LD(u32,4,(8u+r7),6408172u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6408175u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6408178u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6408184u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6408187u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6408191u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6408197u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6408200u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6408207u);
r0=LD(u32,4,(12u+r0),6408210u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),6408213u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,6408220u);
ST(u32,4,(20u+r7),r0,6408224u);
r0=LD(u32,4,(4u+r6),6408227u);
r1=(65535u+r0);
ST(u32,4,(24u+r4),r0,6408236u);
r0=LD(u32,4,(4u+r7),6408240u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6408257u);
ST(u32,4,(76u+r4),r2,6408261u);
if(zf)goto L61e7af;
L61c84f:steps+=12;
r2=LD(u32,4,(80u+r4),6408271u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6408275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6408279u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408284u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6408291u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6408299u);r4=p;}
ST(u32,4,(152u+r4),r1,6408301u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6408313u,6408308u);r4=p;pc=t;goto out;}
L61c879:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),6408315u);
r1=r2;
r2=LD(u32,4,(0u+r6),6408319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408321u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,6408324u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408331u);r4=p;}
ST(u32,4,(60u+r4),r1,6408332u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408341u,6408336u);r4=p;pc=t;goto out;}
L61c895:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408348u,6408343u);r4=p;pc=t;goto out;}
L61c89c:steps+=12;
r1=LD(u32,4,(8u+r6),6408348u);
ST(u32,4,(256u+r4),r0,6408351u);
r0=LD(u32,4,(8u+r7),6408358u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6408363u);
r1=LD(u32,4,(44u+r4),6408367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408371u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408375u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408381u,6408376u);r4=p;pc=t;goto out;}
L61c8bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408388u,6408383u);r4=p;pc=t;goto out;}
L61c8c4:steps+=12;
r1=LD(u32,4,(12u+r6),6408388u);
ST(u32,4,(272u+r4),r0,6408391u);
r0=LD(u32,4,(12u+r7),6408398u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6408403u);
r1=LD(u32,4,(44u+r4),6408407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408411u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408415u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408421u,6408416u);r4=p;pc=t;goto out;}
L61c8e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408428u,6408423u);r4=p;pc=t;goto out;}
L61c8ec:steps+=12;
r1=LD(u32,4,(16u+r6),6408428u);
ST(u32,4,(264u+r4),r0,6408431u);
r0=LD(u32,4,(16u+r7),6408438u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6408443u);
r1=LD(u32,4,(44u+r4),6408447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408451u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408455u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408461u,6408456u);r4=p;pc=t;goto out;}
L61c90d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408468u,6408463u);r4=p;pc=t;goto out;}
L61c914:steps+=12;
r1=LD(u32,4,(20u+r6),6408468u);
ST(u32,4,(252u+r4),r0,6408471u);
r0=LD(u32,4,(28u+r4),6408478u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6408484u);
r1=LD(u32,4,(44u+r4),6408488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408492u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408496u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408502u,6408497u);r4=p;pc=t;goto out;}
L61c936:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408509u,6408504u);r4=p;pc=t;goto out;}
L61c93d:steps+=12;
r1=LD(u32,4,(24u+r6),6408509u);
ST(u32,4,(260u+r4),r0,6408512u);
r0=LD(u32,4,(24u+r7),6408519u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,6408524u);
r1=LD(u32,4,(44u+r4),6408528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408532u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408534u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408536u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408542u,6408537u);r4=p;pc=t;goto out;}
L61c95e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408549u,6408544u);r4=p;pc=t;goto out;}
L61c965:steps+=12;
r6=LD(u32,4,(28u+r6),6408549u);
r1=LD(u32,4,(44u+r4),6408552u);
ST(u32,4,(268u+r4),r0,6408556u);
r0=LD(u32,4,(28u+r7),6408563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408566u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408572u);r4=p;}
ST(u32,4,(100u+r4),r6,6408573u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408582u,6408577u);r4=p;pc=t;goto out;}
L61c986:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408589u,6408584u);r4=p;pc=t;goto out;}
L61c98d:steps+=17;
r2=LD(u32,4,(80u+r4),6408589u);
ST(u32,4,(276u+r4),r0,6408593u);
r0=LD(u32,4,(4u+r2),6408600u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6408603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),6408610u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408619u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6408621u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408625u);r4=p;}
ST(u32,4,(164u+r4),r1,6408626u);
ST(u32,4,(60u+r4),r2,6408633u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408642u,6408637u);r4=p;pc=t;goto out;}
L61c9c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408649u,6408644u);r4=p;pc=t;goto out;}
L61c9c9:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6408649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6408653u);
r1=LD(u32,4,(0u+r1),6408657u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6408661u);
ST(u32,4,(36u+r4),r1,6408668u);
if(zf)goto L61e7af;
L61c9e6:steps+=13;
r0=LD(u32,4,(32u+r4),6408678u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6408685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408690u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,6408693u);
r2=LD(u32,4,(48u+r4),6408697u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408701u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408703u);r4=p;}
ST(u32,4,(112u+r4),r3,6408704u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408713u,6408708u);r4=p;pc=t;goto out;}
L61ca09:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408720u,6408715u);r4=p;pc=t;goto out;}
L61ca10:steps+=13;
r1=LD(u32,4,(100u+r4),6408720u);
r6=r0;
r0=LD(u32,4,(272u+r4),6408726u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6408733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408741u);r4=p;}
ST(u32,4,(232u+r4),r6,6408742u);
ST(u32,4,(192u+r4),r0,6408749u);
ST(u32,4,(196u+r4),r2,6408756u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408768u,6408763u);r4=p;pc=t;goto out;}
L61ca40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408775u,6408770u);r4=p;pc=t;goto out;}
L61ca47:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6408775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6408779u);
ST(u32,4,(92u+r4),r0,6408783u);
r0=LD(u32,4,(264u+r4),6408787u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408798u);r4=p;}
ST(u32,4,(200u+r4),r0,6408799u);
ST(u32,4,(204u+r4),r2,6408806u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408818u,6408813u);r4=p;pc=t;goto out;}
L61ca72:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408825u,6408820u);r4=p;pc=t;goto out;}
L61ca79:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6408825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6408829u);
ST(u32,4,(108u+r4),r0,6408833u);
r0=LD(u32,4,(252u+r4),6408837u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408845u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408848u);r4=p;}
ST(u32,4,(208u+r4),r0,6408849u);
ST(u32,4,(212u+r4),r2,6408856u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408868u,6408863u);r4=p;pc=t;goto out;}
L61caa4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408875u,6408870u);r4=p;pc=t;goto out;}
L61caab:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6408875u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6408879u);
ST(u32,4,(88u+r4),r0,6408883u);
r0=LD(u32,4,(260u+r4),6408887u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408898u);r4=p;}
ST(u32,4,(184u+r4),r0,6408899u);
ST(u32,4,(188u+r4),r2,6408906u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408918u,6408913u);r4=p;pc=t;goto out;}
L61cad6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408925u,6408920u);r4=p;pc=t;goto out;}
L61cadd:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6408925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6408929u);
ST(u32,4,(116u+r4),r0,6408933u);
r0=LD(u32,4,(268u+r4),6408937u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408945u);r4=p;}
ST(u32,4,(236u+r4),r0,6408946u);
ST(u32,4,(240u+r4),r2,6408953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408962u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6408968u,6408963u);r4=p;pc=t;goto out;}
L61cb08:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6408975u,6408970u);r4=p;pc=t;goto out;}
L61cb0f:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6408975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6408979u);
ST(u32,4,(124u+r4),r0,6408983u);
r0=LD(u32,4,(276u+r4),6408987u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408998u);r4=p;}
ST(u32,4,(256u+r4),r0,6408999u);
ST(u32,4,(260u+r4),r2,6409006u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409018u,6409013u);r4=p;pc=t;goto out;}
L61cb3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409025u,6409020u);r4=p;pc=t;goto out;}
L61cb41:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6409025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,6409029u);
r0=LD(u32,4,(36u+r4),6409036u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6409040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409049u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6409050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6409055u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6409062u,6409057u);r4=p;pc=t;goto out;}
L61cb66:steps+=10;
r1=LD(u32,4,(176u+r4),6409062u);
ST(u32,4,(44u+r4),r2,6409069u);
r2=LD(u32,4,(148u+r4),6409073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409080u);r4=p;}
ST(u32,4,(44u+r4),r0,6409081u);
r0=LD(u32,4,(184u+r4),6409085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409093u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409094u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409100u,6409095u);r4=p;pc=t;goto out;}
L61cb8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409107u,6409102u);r4=p;pc=t;goto out;}
L61cb93:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409109u);
r1=r0;
r0=LD(u32,4,(8u+r2),6409115u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6409125u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6409134u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409145u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409147u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409153u,6409148u);r4=p;pc=t;goto out;}
L61cbc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409160u,6409155u);r4=p;pc=t;goto out;}
L61cbc8:steps+=9;
r1=LD(u32,4,(148u+r4),6409160u);
r2=LD(u32,4,(188u+r4),6409167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409175u);r4=p;}
ST(u32,4,(216u+r4),r0,6409176u);
r0=LD(u32,4,(192u+r4),6409183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409197u,6409192u);r4=p;pc=t;goto out;}
L61cbed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409204u,6409199u);r4=p;pc=t;goto out;}
L61cbf4:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409206u);
r1=r0;
r0=LD(u32,4,(12u+r2),6409212u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6409222u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6409231u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409237u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409244u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409250u,6409245u);r4=p;pc=t;goto out;}
L61cc22:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409257u,6409252u);r4=p;pc=t;goto out;}
L61cc29:steps+=9;
r1=LD(u32,4,(148u+r4),6409257u);
r2=LD(u32,4,(196u+r4),6409264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409271u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409272u);r4=p;}
ST(u32,4,(212u+r4),r0,6409273u);
r0=LD(u32,4,(200u+r4),6409280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409288u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409294u,6409289u);r4=p;pc=t;goto out;}
L61cc4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409301u,6409296u);r4=p;pc=t;goto out;}
L61cc55:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409303u);
r1=r0;
r0=LD(u32,4,(16u+r2),6409309u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6409319u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6409328u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409341u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409347u,6409342u);r4=p;pc=t;goto out;}
L61cc83:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409354u,6409349u);r4=p;pc=t;goto out;}
L61cc8a:steps+=9;
r1=LD(u32,4,(148u+r4),6409354u);
r2=LD(u32,4,(172u+r4),6409361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409369u);r4=p;}
ST(u32,4,(220u+r4),r0,6409370u);
r0=LD(u32,4,(176u+r4),6409377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409385u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409391u,6409386u);r4=p;pc=t;goto out;}
L61ccaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409398u,6409393u);r4=p;pc=t;goto out;}
L61ccb6:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409400u);
r1=r0;
r0=LD(u32,4,(20u+r2),6409406u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6409416u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409427u);
r0=LD(u32,4,(40u+r4),6409431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409438u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409444u,6409439u);r4=p;pc=t;goto out;}
L61cce4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409451u,6409446u);r4=p;pc=t;goto out;}
L61cceb:steps+=9;
r1=LD(u32,4,(148u+r4),6409451u);
r2=LD(u32,4,(236u+r4),6409458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409466u);r4=p;}
ST(u32,4,(236u+r4),r0,6409467u);
r0=LD(u32,4,(240u+r4),6409474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409482u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409488u,6409483u);r4=p;pc=t;goto out;}
L61cd10:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409495u,6409490u);r4=p;pc=t;goto out;}
L61cd17:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409497u);
r1=r0;
r0=LD(u32,4,(24u+r2),6409503u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6409513u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6409522u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409533u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409535u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409541u,6409536u);r4=p;pc=t;goto out;}
L61cd45:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409548u,6409543u);r4=p;pc=t;goto out;}
L61cd4c:steps+=9;
r1=LD(u32,4,(148u+r4),6409548u);
r2=LD(u32,4,(244u+r4),6409555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409563u);r4=p;}
ST(u32,4,(208u+r4),r0,6409564u);
r0=LD(u32,4,(248u+r4),6409571u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409579u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409585u,6409580u);r4=p;pc=t;goto out;}
L61cd71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409592u,6409587u);r4=p;pc=t;goto out;}
L61cd78:steps+=20;
r3=r2;
r2=LD(u32,4,(80u+r4),6409594u);
r1=r0;
r0=LD(u32,4,(28u+r2),6409600u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6409610u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6409619u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6409625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409632u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409638u,6409633u);r4=p;pc=t;goto out;}
L61cda6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409645u,6409640u);r4=p;pc=t;goto out;}
L61cdad:steps+=11;
r1=LD(u32,4,(32u+r4),6409645u);
ST(u32,4,(220u+r4),r0,6409649u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6409658u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6409666u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(136u+r4),6409672u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r2,6409681u);
ST(u32,4,(68u+r4),r0,6409688u);
if(zf)goto L61daab;
L61cde2:steps+=12;
r0=LD(u32,4,(36u+r4),6409698u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6409702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6409706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409713u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409715u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6409718u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6409725u);r4=p;}
ST(u32,4,(44u+r4),r0,6409727u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6409736u,6409731u);r4=p;pc=t;goto out;}
L61ce08:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409737u);r4=p;}
r0=LD(u32,4,(36u+r4),6409738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409743u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409749u,6409744u);r4=p;pc=t;goto out;}
L61ce15:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409756u,6409751u);r4=p;pc=t;goto out;}
L61ce1c:steps+=9;
r1=LD(u32,4,(100u+r4),6409756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409760u);r4=p;}
r1=LD(u32,4,(100u+r4),6409761u);
ST(u32,4,(32u+r4),r0,6409765u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409770u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409772u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6409778u,6409773u);r4=p;pc=t;goto out;}
L61ce32:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6409785u,6409780u);r4=p;pc=t;goto out;}
L61ce39:steps+=7;
r2=LD(u32,4,(80u+r4),6409785u);
r1=r0;
r0=LD(u32,4,(0u+r2),6409791u);
r2=LD(u32,4,(140u+r4),6409793u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6409800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61d489;
L61ce54:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6409812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61daab;
L61ce5f:steps+=29;
r0=LD(u32,4,(208u+r4),6409823u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6409831u);
r0=LD(u32,4,(204u+r4),6409838u);
ST(u32,4,(196u+r4),r2,6409845u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6409853u);
r0=LD(u32,4,(212u+r4),6409860u);
ST(u32,4,(188u+r4),r2,6409867u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6409875u);
r0=LD(u32,4,(228u+r4),6409882u);
ST(u32,4,(180u+r4),r2,6409889u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6409897u);
r0=LD(u32,4,(200u+r4),6409904u);
ST(u32,4,(148u+r4),r2,6409911u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6409919u);
r0=LD(u32,4,(220u+r4),6409923u);
ST(u32,4,(100u+r4),r2,6409930u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6409935u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,6409951u);
ST(u32,4,(56u+r4),r1,6409955u);
ST(u32,4,(52u+r4),r0,6409959u);
goto L61cef0;
L61cef0:steps+=15;
r0=LD(u32,4,(52u+r4),6409968u);
r1=LD(u32,4,(196u+r4),6409972u);
{u32 x=LD(u32,4,(68u+r4),6409979u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6409979u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6409989u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6409998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410005u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410010u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410016u,6410011u);r4=p;pc=t;goto out;}
L61cf20:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410023u,6410018u);r4=p;pc=t;goto out;}
L61cf27:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6410023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6410027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410034u);r4=p;}
ST(u32,4,(88u+r4),r0,6410035u);
r0=LD(u32,4,(192u+r4),6410039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410047u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410048u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410054u,6410049u);r4=p;pc=t;goto out;}
L61cf46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410061u,6410056u);r4=p;pc=t;goto out;}
L61cf4d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6410061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6410065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410073u);r4=p;}
ST(u32,4,(72u+r4),r0,6410074u);
r0=LD(u32,4,(184u+r4),6410078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410086u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410092u,6410087u);r4=p;pc=t;goto out;}
L61cf6c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410099u,6410094u);r4=p;pc=t;goto out;}
L61cf73:steps+=9;
r1=LD(u32,4,(148u+r4),6410099u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6410106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6410110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410118u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410119u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410120u);r4=p;}
ST(u32,4,(64u+r4),r0,6410121u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410130u,6410125u);r4=p;pc=t;goto out;}
L61cf92:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410137u,6410132u);r4=p;pc=t;goto out;}
L61cf99:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6410137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6410141u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410145u);r4=p;}
ST(u32,4,(64u+r4),r0,6410146u);
r0=LD(u32,4,(104u+r4),6410150u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410156u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410162u,6410157u);r4=p;pc=t;goto out;}
L61cfb2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410169u,6410164u);r4=p;pc=t;goto out;}
L61cfb9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6410169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6410173u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410178u);r4=p;}
ST(u32,4,(240u+r4),r0,6410179u);
r0=LD(u32,4,(48u+r4),6410186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6410197u,6410192u);r4=p;pc=t;goto out;}
L61cfd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6410204u,6410199u);r4=p;pc=t;goto out;}
L61cfdc:steps+=13;
r1=LD(u32,4,(16u+r4),6410204u);
r7=LD(u32,4,(128u+r4),6410208u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6410215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(56u+r4),6410230u);
ST(u32,4,(32u+r4),r2,6410234u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61d408;
L61d011:steps+=6;
r6=LD(u32,4,(232u+r4),6410257u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,6410276u);
ST(u32,4,(232u+r4),r6,6410280u);

L61d030:steps+=5;
r2=LD(u32,4,(112u+r4),6410288u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,6410297u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6410309u,6410304u);r4=p;pc=t;goto out;}
L61d045:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6410318u,6410313u);r4=p;pc=t;goto out;}
L61d04e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),6410323u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,6410328u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d077;
L61d06a:steps+=4;
r0=LD(u32,4,(72u+r4),6410346u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6410350u);
ST(u32,4,(20u+r4),r0,6410353u);
goto L61d07f;
L61d077:steps+=1;
ST(u32,4,(20u+r4),0u,6410359u);
L61d07f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d094;
L61d086:steps+=4;
r0=LD(u32,4,(72u+r4),6410374u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6410378u);
ST(u32,4,(36u+r4),r0,6410382u);
goto L61d09c;
L61d094:steps+=1;
ST(u32,4,(36u+r4),0u,6410388u);
L61d09c:steps+=5;
r0=LD(u32,4,(120u+r4),6410396u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,6410404u);
if(!cf)goto L61d0c1;
L61d0ad:steps+=5;
r2=LD(u32,4,(72u+r4),6410413u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6410417u);
r2=LD(u32,4,(112u+r4),6410420u);
ST(u32,4,(160u+r4),r0,6410424u);
goto L61d0cc;
L61d0c1:steps+=1;
ST(u32,4,(160u+r4),0u,6410433u);
L61d0cc:steps+=4;
r0=LD(u32,4,(120u+r4),6410444u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d0e9;
L61d0d8:steps+=4;
r2=LD(u32,4,(72u+r4),6410456u);
r0=LD(u32,4,(240u+r4),6410460u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6410467u);
goto L61d0eb;
L61d0e9:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61d0eb:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),6410475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6410493u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6410506u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6410529u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6410537u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),6410554u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(160u+r4),6410569u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6410599u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(160u+r4),6410616u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6410634u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6410649u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6410665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(160u+r4),6410674u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(24u+r4),6410688u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6410695u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6410700u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,6410708u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6410717u);
L61d1e1:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(160u+r4),6410729u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6410742u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),6410756u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6410763u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6410780u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),6410809u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6410824u);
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
if((cf|zf))goto L61d39d;
L61d26e:steps+=47;
r7=LD(u32,4,(24u+r5),6410862u);
r2=LD(u32,4,(0u+r7),6410865u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6410867u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6410880u);
r7=LD(u32,4,(12u+r7),6410883u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6410886u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6410891u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6410933u);
r7=LD(u32,4,(8u+r7),6410936u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6410939u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L61d379;
L61d316:steps+=28;
r3=LD(u32,4,(32u+r4),6411030u);
r1=LD(u16,2,(0u+r3),6411034u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6411124u);
goto L61d39d;
L61d379:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6411158u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6411162u);
L61d39d:steps+=18;
r1=LD(u32,4,(208u+r4),6411165u);
{u32 x=LD(u32,4,(84u+r4),6411172u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6411172u);}
r1=LD(u32,4,(228u+r4),6411176u);
{u32 x=LD(u32,4,(60u+r4),6411183u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6411183u);}
r6=LD(u32,4,(232u+r4),6411187u);
r1=LD(u32,4,(16u+r4),6411194u);
r2=LD(u32,4,(204u+r4),6411198u);
r0=LD(u32,4,(212u+r4),6411205u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6411212u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6411219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),6411226u);
{u32 x=LD(u32,4,(32u+r4),6411233u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6411233u);}
{u32 x=LD(u32,4,(64u+r4),6411238u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6411238u);}
{u32 x=LD(u32,4,(48u+r4),6411242u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6411242u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6411248u);
ST(u32,4,(16u+r4),r1,6411255u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6410288u;goto out_flags;}goto L61d030;}
L61d401:steps+=1;
r6=LD(u32,4,(216u+r4),6411265u);
L61d408:steps+=23;
r0=LD(u32,4,(256u+r4),6411272u);
{u32 x=LD(u32,4,(52u+r4),6411279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6411279u);}
r2=LD(u32,4,(28u+r4),6411283u);
{u32 x=LD(u32,4,(56u+r4),6411287u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6411287u);}
r1=LD(u32,4,(264u+r4),6411291u);
r2=LD(u32,4,(252u+r4),6411298u);
{u32 x=LD(u32,4,(108u+r4),6411305u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6411305u);}
{u32 x=LD(u32,4,(88u+r4),6411309u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6411309u);}
r1=LD(u32,4,(268u+r4),6411313u);
r2=LD(u32,4,(276u+r4),6411320u);
{u32 x=LD(u32,4,(124u+r4),6411327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6411327u);}
{u32 x=LD(u32,4,(132u+r4),6411331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6411331u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(156u+r4),6411340u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6411349u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6411349u);}
r0=LD(u32,4,(272u+r4),6411356u);
{u32 x=LD(u32,4,(92u+r4),6411363u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6411363u);}
r0=LD(u32,4,(260u+r4),6411367u);
{u32 x=LD(u32,4,(116u+r4),6411374u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6411374u);}
{u32 x=LD(u32,4,(68u+r4),6411378u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6411383u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6409968u;goto out_flags;}goto L61cef0;}
L61d484:steps+=1;
goto L61daab;
L61d489:steps+=1;
if(((sf^of)|zf))goto L61daab;
L61d48f:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6411407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61daab;
L61d49a:steps+=29;
r0=LD(u32,4,(208u+r4),6411418u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6411426u);
r0=LD(u32,4,(204u+r4),6411433u);
ST(u32,4,(196u+r4),r2,6411440u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6411448u);
r0=LD(u32,4,(212u+r4),6411455u);
ST(u32,4,(188u+r4),r2,6411462u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6411470u);
r0=LD(u32,4,(228u+r4),6411477u);
ST(u32,4,(180u+r4),r2,6411484u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6411492u);
r0=LD(u32,4,(200u+r4),6411499u);
ST(u32,4,(148u+r4),r2,6411506u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6411514u);
r0=LD(u32,4,(220u+r4),6411518u);
ST(u32,4,(100u+r4),r2,6411525u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6411530u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6411546u);
ST(u32,4,(64u+r4),r0,6411550u);
ST(u32,4,(84u+r4),r1,6411554u);
goto L61d530;
L61d530:steps+=15;
r0=LD(u32,4,(84u+r4),6411568u);
r1=LD(u32,4,(196u+r4),6411572u);
{u32 x=LD(u32,4,(68u+r4),6411579u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6411579u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6411589u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6411601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411608u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411612u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411613u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411619u,6411614u);r4=p;pc=t;goto out;}
L61d563:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411626u,6411621u);r4=p;pc=t;goto out;}
L61d56a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6411626u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6411630u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411637u);r4=p;}
ST(u32,4,(60u+r4),r0,6411638u);
r0=LD(u32,4,(192u+r4),6411642u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411651u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411657u,6411652u);r4=p;pc=t;goto out;}
L61d589:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411664u,6411659u);r4=p;pc=t;goto out;}
L61d590:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6411664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6411668u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411676u);r4=p;}
ST(u32,4,(60u+r4),r0,6411677u);
r0=LD(u32,4,(184u+r4),6411681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411689u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411695u,6411690u);r4=p;pc=t;goto out;}
L61d5af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411702u,6411697u);r4=p;pc=t;goto out;}
L61d5b6:steps+=9;
r1=LD(u32,4,(148u+r4),6411702u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6411709u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6411713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411722u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411723u);r4=p;}
ST(u32,4,(76u+r4),r0,6411724u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411733u,6411728u);r4=p;pc=t;goto out;}
L61d5d5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411740u,6411735u);r4=p;pc=t;goto out;}
L61d5dc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6411740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6411744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411748u);r4=p;}
ST(u32,4,(52u+r4),r0,6411749u);
r0=LD(u32,4,(104u+r4),6411753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411758u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411759u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411765u,6411760u);r4=p;pc=t;goto out;}
L61d5f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411772u,6411767u);r4=p;pc=t;goto out;}
L61d5fc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6411772u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6411776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411781u);r4=p;}
ST(u32,4,(24u+r4),r0,6411782u);
r0=LD(u32,4,(48u+r4),6411786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411791u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6411797u,6411792u);r4=p;pc=t;goto out;}
L61d615:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6411804u,6411799u);r4=p;pc=t;goto out;}
L61d61c:steps+=13;
r1=LD(u32,4,(168u+r4),6411804u);
r7=LD(u32,4,(128u+r4),6411811u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6411818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(24u+r4),r2,6411833u);
r2=LD(u32,4,(64u+r4),6411837u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61da2f;
L61d654:steps+=5;
r7=LD(u32,4,(16u+r4),6411860u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(240u+r4),r1,6411876u);
ST(u32,4,(232u+r4),r7,6411883u);
L61d672:steps+=5;
r6=LD(u32,4,(112u+r4),6411890u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(164u+r4),r2,6411899u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6411911u,6411906u);r4=p;pc=t;goto out;}
L61d687:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6411920u,6411915u);r4=p;pc=t;goto out;}
L61d690:steps+=8;
ST(u32,4,(16u+r4),r0,6411920u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),6411927u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d6b4;
L61d6a7:steps+=4;
r3=LD(u32,4,(72u+r4),6411943u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6411947u);
ST(u32,4,(20u+r4),r3,6411950u);
goto L61d6bc;
L61d6b4:steps+=1;
ST(u32,4,(20u+r4),0u,6411956u);
L61d6bc:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d6d4;
L61d6c3:steps+=4;
r3=LD(u32,4,(72u+r4),6411971u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6411975u);
ST(u32,4,(160u+r4),r3,6411979u);
goto L61d6df;
L61d6d4:steps+=1;
ST(u32,4,(160u+r4),0u,6411988u);
L61d6df:steps+=5;
r3=LD(u32,4,(120u+r4),6411999u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,6412007u);
if(!cf)goto L61d701;
L61d6f0:steps+=5;
r6=LD(u32,4,(72u+r4),6412016u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6412020u);
ST(u32,4,(36u+r4),r6,6412023u);
r6=LD(u32,4,(112u+r4),6412027u);
goto L61d709;
L61d701:steps+=1;
ST(u32,4,(36u+r4),0u,6412033u);
L61d709:steps+=4;
r3=LD(u32,4,(120u+r4),6412041u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d72a;
L61d715:steps+=5;
r0=LD(u32,4,(72u+r4),6412053u);
r6=LD(u32,4,(168u+r4),6412057u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6412064u);
ST(u32,4,(32u+r4),r0,6412068u);
goto L61d732;
L61d72a:steps+=1;
ST(u32,4,(32u+r4),0u,6412074u);
L61d732:steps+=64;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6412082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),6412086u);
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
r7=LD(u32,4,(160u+r4),6412144u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(36u+r4),6412168u);
r0=LD(u32,4,(32u+r4),6412172u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(36u+r4),6412196u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6412225u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6412246u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6412264u);
ST(u32,4,(16u+r4),r1,6412268u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(36u+r4),6412281u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(160u+r4),6412296u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L61d818:steps+=33;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6412314u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(32u+r4),6412329u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6412334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(36u+r4),6412352u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(160u+r4),6412362u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(20u+r4),6412375u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6412393u);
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
if((cf|zf))goto L61d9be;
L61d88f:steps+=47;
r7=LD(u32,4,(24u+r5),6412431u);
r2=LD(u32,4,(0u+r7),6412434u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),6412436u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6412449u);
r7=LD(u32,4,(12u+r7),6412452u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6412455u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6412460u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6412502u);
r7=LD(u32,4,(8u+r7),6412505u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6412508u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L61d99a;
L61d937:steps+=28;
r3=LD(u32,4,(24u+r4),6412599u);
r1=LD(u16,2,(0u+r3),6412603u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6412693u);
goto L61d9be;
L61d99a:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),6412727u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6412731u);
L61d9be:steps+=18;
r1=LD(u32,4,(208u+r4),6412734u);
{u32 x=LD(u32,4,(56u+r4),6412741u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6412741u);}
r1=LD(u32,4,(228u+r4),6412745u);
{u32 x=LD(u32,4,(48u+r4),6412752u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6412752u);}
r2=LD(u32,4,(204u+r4),6412756u);
r7=LD(u32,4,(232u+r4),6412763u);
r1=LD(u32,4,(240u+r4),6412770u);
{u32 x=LD(u32,4,(52u+r4),6412777u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6412777u);}
r0=LD(u32,4,(212u+r4),6412781u);
{u32 x=r7,y=(LD(u32,4,(200u+r4),6412788u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6412795u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6412802u);
{u32 x=LD(u32,4,(24u+r4),6412809u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6412809u);}
{u32 x=LD(u32,4,(60u+r4),6412814u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6412814u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r7,6412820u);
ST(u32,4,(240u+r4),r1,6412827u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6411890u;goto out_flags;}goto L61d672;}
L61da28:steps+=1;
r6=LD(u32,4,(216u+r4),6412840u);
L61da2f:steps+=23;
r0=LD(u32,4,(256u+r4),6412847u);
{u32 x=LD(u32,4,(64u+r4),6412854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6412854u);}
r2=LD(u32,4,(28u+r4),6412858u);
{u32 x=LD(u32,4,(84u+r4),6412862u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6412862u);}
r1=LD(u32,4,(264u+r4),6412866u);
r2=LD(u32,4,(252u+r4),6412873u);
{u32 x=LD(u32,4,(108u+r4),6412880u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6412880u);}
{u32 x=LD(u32,4,(88u+r4),6412884u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6412884u);}
r1=LD(u32,4,(268u+r4),6412888u);
r2=LD(u32,4,(276u+r4),6412895u);
{u32 x=LD(u32,4,(124u+r4),6412902u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6412902u);}
{u32 x=LD(u32,4,(132u+r4),6412906u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6412906u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(156u+r4),6412915u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(128u+r4),6412924u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6412924u);}
r0=LD(u32,4,(272u+r4),6412931u);
{u32 x=LD(u32,4,(92u+r4),6412938u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6412938u);}
r0=LD(u32,4,(260u+r4),6412942u);
{u32 x=LD(u32,4,(116u+r4),6412949u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6412949u);}
{u32 x=LD(u32,4,(68u+r4),6412953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6412958u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6411568u;goto out_flags;}goto L61d530;}
L61daab:steps+=4;
r0=LD(u32,4,(76u+r4),6412971u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6412975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6412982u);
if(zf)goto L61e7af;
L61dac0:steps+=13;
r0=LD(u32,4,(80u+r4),6412992u);
r1=LD(u32,4,(4u+r0),6412996u);
r7=LD(u32,4,(0u+r0),6412999u);
r3=LD(u32,4,(224u+r4),6413001u);
r0=LD(u32,4,(4u+r3),6413008u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413015u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6413016u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6413021u);r4=p;}
ST(u32,4,(184u+r4),r1,6413023u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6413035u,6413030u);r4=p;pc=t;goto out;}
L61daeb:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(76u+r4),r0,6413039u);
r0=LD(u32,4,(0u+r3),6413043u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413049u);r4=p;}
r0=LD(u32,4,(84u+r4),6413050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413054u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413055u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413061u,6413056u);r4=p;pc=t;goto out;}
L61db05:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413068u,6413063u);r4=p;pc=t;goto out;}
L61db0c:steps+=8;
r1=r0;
r0=LD(u32,4,(136u+r4),6413070u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),6413080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,6413087u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6413094u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6413094u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413103u,6413098u);r4=p;pc=t;goto out;}
L61db2f:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),6413105u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61e172;
L61db42:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6413122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61e7af;
L61db4d:steps+=31;
r0=LD(u32,4,(208u+r4),6413133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6413141u);
r0=LD(u32,4,(204u+r4),6413148u);
ST(u32,4,(196u+r4),r2,6413155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6413163u);
r0=LD(u32,4,(212u+r4),6413170u);
ST(u32,4,(188u+r4),r2,6413177u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6413185u);
r0=LD(u32,4,(228u+r4),6413192u);
ST(u32,4,(180u+r4),r2,6413199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6413207u);
r0=LD(u32,4,(200u+r4),6413214u);
ST(u32,4,(148u+r4),r2,6413221u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6413229u);
r0=LD(u32,4,(220u+r4),6413233u);
ST(u32,4,(100u+r4),r2,6413240u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6413251u);
r2=LD(u32,4,(156u+r4),6413255u);
ST(u32,4,(40u+r4),r0,6413262u);
ST(u32,4,(64u+r4),r1,6413266u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,6413279u);
ST(u32,4,(48u+r4),r1,6413283u);
L61dbe7:steps+=15;
r0=LD(u32,4,(48u+r4),6413287u);
{u32 x=LD(u32,4,(68u+r4),6413291u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6413291u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6413301u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),6413310u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413317u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),6413320u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413329u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413335u,6413330u);r4=p;pc=t;goto out;}
L61dc17:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413342u,6413337u);r4=p;pc=t;goto out;}
L61dc1e:steps+=9;
r1=LD(u32,4,(188u+r4),6413342u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6413349u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6413353u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413363u);r4=p;}
ST(u32,4,(152u+r4),r0,6413364u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413376u,6413371u);r4=p;pc=t;goto out;}
L61dc40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413383u,6413378u);r4=p;pc=t;goto out;}
L61dc47:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6413383u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6413387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413394u);r4=p;}
ST(u32,4,(60u+r4),r0,6413395u);
r0=LD(u32,4,(184u+r4),6413399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413407u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413408u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413414u,6413409u);r4=p;pc=t;goto out;}
L61dc66:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413421u,6413416u);r4=p;pc=t;goto out;}
L61dc6d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6413421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6413425u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413433u);r4=p;}
ST(u32,4,(60u+r4),r0,6413434u);
r0=LD(u32,4,(152u+r4),6413438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413446u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413452u,6413447u);r4=p;pc=t;goto out;}
L61dc8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413459u,6413454u);r4=p;pc=t;goto out;}
L61dc93:steps+=9;
r1=LD(u32,4,(100u+r4),6413459u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6413463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(96u+r4),6413467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413473u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413474u);r4=p;}
ST(u32,4,(76u+r4),r0,6413475u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413484u,6413479u);r4=p;pc=t;goto out;}
L61dcac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413491u,6413486u);r4=p;pc=t;goto out;}
L61dcb3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6413491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6413495u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6413499u);r4=p;}
ST(u32,4,(172u+r4),r0,6413500u);
r0=LD(u32,4,(48u+r4),6413507u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413513u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6413519u,6413514u);r4=p;pc=t;goto out;}
L61dccf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6413526u,6413521u);r4=p;pc=t;goto out;}
L61dcd6:steps+=13;
r1=LD(u32,4,(76u+r4),6413526u);
r7=LD(u32,4,(128u+r4),6413530u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6413537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(64u+r4),6413552u);
ST(u32,4,(32u+r4),r2,6413556u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61e0f1;
L61dd0b:steps+=6;
r3=LD(u32,4,(168u+r4),6413579u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6413598u);
ST(u32,4,(16u+r4),r3,6413605u);
r4=(0u+r4);
L61dd30:steps+=5;
r2=LD(u32,4,(112u+r4),6413616u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,6413625u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6413637u,6413632u);r4=p;pc=t;goto out;}
L61dd45:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6413646u,6413641u);r4=p;pc=t;goto out;}
L61dd4e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(120u+r4),6413651u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(76u+r4),r0,6413656u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61dd74;
L61dd67:steps+=4;
r0=LD(u32,4,(72u+r4),6413671u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6413675u);
ST(u32,4,(24u+r4),r0,6413678u);
goto L61dd7c;
L61dd74:steps+=1;
ST(u32,4,(24u+r4),0u,6413684u);
L61dd7c:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61dd91;
L61dd83:steps+=4;
r0=LD(u32,4,(72u+r4),6413699u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6413703u);
ST(u32,4,(36u+r4),r0,6413707u);
goto L61dd99;
L61dd91:steps+=1;
ST(u32,4,(36u+r4),0u,6413713u);
L61dd99:steps+=4;
r0=LD(u32,4,(120u+r4),6413721u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61ddb0;
L61dda3:steps+=4;
r2=LD(u32,4,(72u+r4),6413731u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6413735u);
ST(u32,4,(20u+r4),r2,6413738u);
goto L61ddb8;
L61ddb0:steps+=1;
ST(u32,4,(20u+r4),0u,6413744u);
L61ddb8:steps+=4;
r2=LD(u32,4,(120u+r4),6413752u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6413760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61ddd0;
L61ddc6:steps+=3;
r2=LD(u32,4,(72u+r4),6413766u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6413770u);
goto L61ddd2;
L61ddd0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61ddd2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6413778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6413793u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6413806u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6413820u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6413839u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6413847u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(36u+r4),6413864u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6413874u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6413901u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),6413921u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6413936u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6413954u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6413970u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),6413979u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6413990u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6414000u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6414005u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r7,6414013u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6414019u);
L61dec7:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),6414031u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6414041u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6414052u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6414062u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6414079u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6414108u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6414120u);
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
if((cf|zf))goto L61e083;
L61df51:steps+=47;
r7=LD(u32,4,(24u+r5),6414161u);
r2=LD(u32,4,(0u+r7),6414164u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6414166u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6414182u);
r7=LD(u32,4,(12u+r7),6414185u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6414188u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6414193u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6414235u);
r7=LD(u32,4,(8u+r7),6414238u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6414241u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L61e05f;
L61dffc:steps+=28;
r3=LD(u32,4,(32u+r4),6414332u);
r1=LD(u16,2,(0u+r3),6414336u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6414426u);
goto L61e083;
L61e05f:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6414460u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6414464u);
L61e083:steps+=18;
r1=LD(u32,4,(208u+r4),6414467u);
{u32 x=LD(u32,4,(136u+r4),6414474u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6414474u);}
r1=LD(u32,4,(228u+r4),6414481u);
{u32 x=LD(u32,4,(60u+r4),6414488u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6414488u);}
r3=LD(u32,4,(16u+r4),6414492u);
r1=LD(u32,4,(232u+r4),6414496u);
r2=LD(u32,4,(204u+r4),6414503u);
r0=LD(u32,4,(212u+r4),6414510u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6414517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6414524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),6414531u);
{u32 x=LD(u32,4,(32u+r4),6414538u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6414538u);}
{u32 x=LD(u32,4,(56u+r4),6414543u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6414543u);}
{u32 x=LD(u32,4,(52u+r4),6414547u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6414547u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6414553u);
ST(u32,4,(232u+r4),r1,6414557u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6413616u;goto out_flags;}goto L61dd30;}
L61e0ea:steps+=1;
r6=LD(u32,4,(216u+r4),6414570u);
L61e0f1:steps+=22;
r0=LD(u32,4,(256u+r4),6414577u);
{u32 x=LD(u32,4,(48u+r4),6414584u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6414584u);}
r2=LD(u32,4,(240u+r4),6414588u);
{u32 x=LD(u32,4,(64u+r4),6414595u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6414595u);}
r1=LD(u32,4,(272u+r4),6414599u);
r2=LD(u32,4,(264u+r4),6414606u);
{u32 x=LD(u32,4,(92u+r4),6414613u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6414613u);}
{u32 x=LD(u32,4,(108u+r4),6414617u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6414617u);}
r1=LD(u32,4,(260u+r4),6414621u);
r2=LD(u32,4,(268u+r4),6414628u);
{u32 x=LD(u32,4,(116u+r4),6414635u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6414635u);}
{u32 x=LD(u32,4,(124u+r4),6414639u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6414639u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6414645u);
{u32 x=LD(u32,4,(128u+r4),6414649u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6414649u);}
r0=LD(u32,4,(252u+r4),6414656u);
{u32 x=LD(u32,4,(88u+r4),6414663u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6414663u);}
r0=LD(u32,4,(276u+r4),6414667u);
{u32 x=LD(u32,4,(132u+r4),6414674u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6414674u);}
{u32 x=LD(u32,4,(68u+r4),6414681u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6414686u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6413287u;goto out_flags;}goto L61dbe7;}
L61e16b:steps+=6;
{u32 x=LD(u32,4,r4,6414699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6414701u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414705u);r4+=4;goto out;}
L61e172:steps+=1;
if(((sf^of)|zf))goto L61e7af;
L61e178:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6414712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61e7af;
L61e183:steps+=32;
r0=LD(u32,4,(208u+r4),6414723u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6414731u);
r0=LD(u32,4,(204u+r4),6414738u);
ST(u32,4,(196u+r4),r2,6414745u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6414753u);
r0=LD(u32,4,(212u+r4),6414760u);
ST(u32,4,(188u+r4),r2,6414767u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6414775u);
r0=LD(u32,4,(228u+r4),6414782u);
ST(u32,4,(180u+r4),r2,6414789u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6414797u);
r0=LD(u32,4,(200u+r4),6414804u);
ST(u32,4,(148u+r4),r2,6414811u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6414819u);
r0=LD(u32,4,(220u+r4),6414823u);
ST(u32,4,(100u+r4),r2,6414830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6414835u);
r2=LD(u32,4,(156u+r4),6414839u);
ST(u32,4,(40u+r4),r0,6414846u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,6414865u);
ST(u32,4,(48u+r4),r2,6414869u);
ST(u32,4,(64u+r4),r1,6414873u);
r1=(0u+r1);
L61e220:steps+=15;
r0=LD(u32,4,(64u+r4),6414880u);
r1=LD(u32,4,(192u+r4),6414884u);
{u32 x=LD(u32,4,(68u+r4),6414891u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6414891u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6414901u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6414910u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),6414913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6414921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6414922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6414928u,6414923u);r4=p;pc=t;goto out;}
L61e250:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6414935u,6414930u);r4=p;pc=t;goto out;}
L61e257:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6414935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6414939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6414946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414947u);r4=p;}
ST(u32,4,(144u+r4),r0,6414948u);
r0=LD(u32,4,(192u+r4),6414955u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6414963u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6414969u,6414964u);r4=p;pc=t;goto out;}
L61e279:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6414976u,6414971u);r4=p;pc=t;goto out;}
L61e280:steps+=9;
r1=LD(u32,4,(180u+r4),6414976u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6414983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6414987u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6414994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6414996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414997u);r4=p;}
ST(u32,4,(72u+r4),r0,6414998u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6415007u,6415002u);r4=p;pc=t;goto out;}
L61e29f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6415014u,6415009u);r4=p;pc=t;goto out;}
L61e2a6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6415014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6415018u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6415025u);r4=p;}
ST(u32,4,(56u+r4),r0,6415026u);
r0=LD(u32,4,(152u+r4),6415030u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415037u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6415039u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6415045u,6415040u);r4=p;pc=t;goto out;}
L61e2c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6415052u,6415047u);r4=p;pc=t;goto out;}
L61e2cc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6415052u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6415056u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6415060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415061u);r4=p;}
ST(u32,4,(68u+r4),r0,6415062u);
r0=LD(u32,4,(104u+r4),6415066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415071u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6415077u,6415072u);r4=p;pc=t;goto out;}
L61e2e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6415084u,6415079u);r4=p;pc=t;goto out;}
L61e2ec:steps+=9;
r1=LD(u32,4,(44u+r4),6415084u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6415088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6415092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6415096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6415098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415099u);r4=p;}
ST(u32,4,(184u+r4),r0,6415100u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6415112u,6415107u);r4=p;pc=t;goto out;}
L61e308:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6415119u,6415114u);r4=p;pc=t;goto out;}
L61e30f:steps+=13;
r1=LD(u32,4,(76u+r4),6415119u);
r7=LD(u32,4,(128u+r4),6415123u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6415130u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(32u+r4),r2,6415145u);
r2=LD(u32,4,(48u+r4),6415149u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61e735;
L61e344:steps+=5;
r3=LD(u32,4,(168u+r4),6415172u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6415191u);
ST(u32,4,(16u+r4),r3,6415198u);
L61e362:steps+=5;
r7=LD(u32,4,(112u+r4),6415202u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,6415211u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6415223u,6415218u);r4=p;pc=t;goto out;}
L61e377:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6415232u,6415227u);r4=p;pc=t;goto out;}
L61e380:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(120u+r4),6415237u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,6415242u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61e3a6;
L61e399:steps+=4;
r0=LD(u32,4,(72u+r4),6415257u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6415261u);
ST(u32,4,(24u+r4),r0,6415264u);
goto L61e3ae;
L61e3a6:steps+=1;
ST(u32,4,(24u+r4),0u,6415270u);
L61e3ae:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61e3c3;
L61e3b5:steps+=4;
r0=LD(u32,4,(72u+r4),6415285u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6415289u);
ST(u32,4,(20u+r4),r0,6415293u);
goto L61e3cb;
L61e3c3:steps+=1;
ST(u32,4,(20u+r4),0u,6415299u);
L61e3cb:steps+=4;
r0=LD(u32,4,(120u+r4),6415307u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61e3e5;
L61e3d5:steps+=4;
r7=LD(u32,4,(72u+r4),6415317u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6415321u);
ST(u32,4,(156u+r4),r7,6415324u);
goto L61e3f0;
L61e3e5:steps+=1;
ST(u32,4,(156u+r4),0u,6415333u);
L61e3f0:steps+=4;
r7=LD(u32,4,(120u+r4),6415344u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(112u+r4),6415352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61e408;
L61e3fe:steps+=3;
r2=LD(u32,4,(72u+r4),6415358u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6415362u);
goto L61e40a;
L61e408:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61e40a:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6415370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6415385u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6415398u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6415412u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6415431u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6415439u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),6415456u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),6415466u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6415496u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6415516u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6415534u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6415552u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6415568u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6415577u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6415591u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),6415601u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6415606u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r7,6415614u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6415620u);
L61e508:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6415632u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6415645u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6415656u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),6415666u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6415683u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),6415712u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6415724u);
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
if((cf|zf))goto L61e6c7;
L61e595:steps+=47;
r7=LD(u32,4,(24u+r5),6415765u);
r2=LD(u32,4,(0u+r7),6415768u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6415770u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6415786u);
r7=LD(u32,4,(12u+r7),6415789u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6415792u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6415797u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6415839u);
r7=LD(u32,4,(8u+r7),6415842u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6415845u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L61e6a3;
L61e640:steps+=28;
r3=LD(u32,4,(32u+r4),6415936u);
r1=LD(u16,2,(0u+r3),6415940u);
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
ST(u16,2,(0u+r3),((r6>>0)&65535u),6416030u);
goto L61e6c7;
L61e6a3:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6416064u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6416068u);
L61e6c7:steps+=18;
r1=LD(u32,4,(208u+r4),6416071u);
{u32 x=LD(u32,4,(136u+r4),6416078u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6416078u);}
r1=LD(u32,4,(228u+r4),6416085u);
{u32 x=LD(u32,4,(60u+r4),6416092u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6416092u);}
r2=LD(u32,4,(204u+r4),6416096u);
r3=LD(u32,4,(16u+r4),6416103u);
r1=LD(u32,4,(232u+r4),6416107u);
{u32 x=LD(u32,4,(56u+r4),6416114u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6416114u);}
r0=LD(u32,4,(212u+r4),6416118u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6416125u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6416132u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6416139u);
{u32 x=LD(u32,4,(32u+r4),6416146u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6416146u);}
{u32 x=LD(u32,4,(52u+r4),6416151u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6416151u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6416157u);
ST(u32,4,(232u+r4),r1,6416161u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6415202u;goto out_flags;}goto L61e362;}
L61e72e:steps+=1;
r6=LD(u32,4,(216u+r4),6416174u);
L61e735:steps+=22;
r0=LD(u32,4,(256u+r4),6416181u);
{u32 x=LD(u32,4,(48u+r4),6416188u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6416188u);}
r2=LD(u32,4,(240u+r4),6416192u);
{u32 x=LD(u32,4,(64u+r4),6416199u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6416199u);}
r1=LD(u32,4,(272u+r4),6416203u);
r2=LD(u32,4,(264u+r4),6416210u);
{u32 x=LD(u32,4,(92u+r4),6416217u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6416217u);}
{u32 x=LD(u32,4,(108u+r4),6416221u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6416221u);}
r1=LD(u32,4,(260u+r4),6416225u);
r2=LD(u32,4,(268u+r4),6416232u);
{u32 x=LD(u32,4,(116u+r4),6416239u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6416239u);}
{u32 x=LD(u32,4,(124u+r4),6416243u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6416243u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(84u+r4),6416249u);
{u32 x=LD(u32,4,(128u+r4),6416253u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6416253u);}
r0=LD(u32,4,(252u+r4),6416260u);
{u32 x=LD(u32,4,(88u+r4),6416267u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6416267u);}
r0=LD(u32,4,(276u+r4),6416271u);
{u32 x=LD(u32,4,(132u+r4),6416278u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6416278u);}
{u32 x=LD(u32,4,(68u+r4),6416285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6416290u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6414880u;goto out_flags;}goto L61e220;}
L61e7af:steps+=6;
{u32 x=LD(u32,4,r4,6416303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6416305u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6416308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6416309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416320u:goto L61e7c0;
case 6416383u:goto L61e7ff;
case 6416385u:goto L61e801;
case 6416393u:goto L61e809;
case 6416398u:goto L61e80e;
case 6416403u:goto L61e813;
case 6416408u:goto L61e818;
case 6416411u:goto L61e81b;
case 6416424u:goto L61e828;
case 6416451u:goto L61e843;
case 6416454u:goto L61e846;
default:goto out_flags;}
L61e7c0:steps+=25;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6416322u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6416323u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416327u);r4=p;}
r6=LD(u32,4,(36u+r4),6416328u);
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
{u32 x=LD(u8,1,(40u+r4),6416366u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L61e81b;
L61e7ff:steps+=1;
if(zf)goto L61e818;
L61e801:steps+=2;
{u32 x=r6,y=(1365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L61e813;
L61e809:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L61e81b;
L61e80e:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L61e81b;
L61e813:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L61e81b;
L61e818:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61e81b:steps+=5;
r0=LD(u32,4,(8546944u+(r0<<2)),6416411u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6416420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6416421u);r4+=4;r3=x;}
if(zf)goto L61e846;
L61e828:steps+=11;
r2=LD(u32,4,(24u+r4),6416424u);
r1=LD(u32,4,(20u+r4),6416428u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416432u);r4=p;}
r2=LD(u32,4,(20u+r4),6416433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416437u);r4=p;}
r1=LD(u32,4,(20u+r4),6416438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416442u);r4=p;}
r2=LD(u32,4,(20u+r4),6416443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6416447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416448u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6416451u,6416449u);r4=p;pc=t;goto out;}
L61e843:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61e846:steps+=1;
{pc=LD(u32,4,r4,6416454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416464u:goto L61e850;
default:goto out_flags;}
L61e850:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8123396u,6416466u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6416472u);
ST(u32,4,(8u+r0),r1,6416475u);
ST(u32,4,(12u+r0),r1,6416478u);
ST(u32,4,(16u+r0),r1,6416481u);
{pc=LD(u32,4,r4,6416484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416496u:goto L61e870;
case 6416504u:goto L61e878;
case 6416511u:goto L61e87f;
case 6416517u:goto L61e885;
case 6416520u:goto L61e888;
default:goto out_flags;}
L61e870:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416496u);r4=p;}
r6=r1;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6416504u,6416499u);r4=p;pc=t;goto out;}
L61e878:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6416504u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61e888;
L61e87f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6416517u,6416512u);r4=p;pc=t;goto out;}
L61e885:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61e888:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6416522u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6416523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416528u:goto L61e890;
case 6416544u:goto L61e8a0;
case 6416568u:goto L61e8b8;
case 6416576u:goto L61e8c0;
case 6416580u:goto L61e8c4;
case 6416600u:goto L61e8d8;
case 6416662u:goto L61e916;
case 6416675u:goto L61e923;
case 6416679u:goto L61e927;
case 6416691u:goto L61e933;
case 6416732u:goto L61e95c;
default:goto out_flags;}
L61e890:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416528u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6416529u);r4=p;}
r7=r0;
ST(u32,4,(0u+r6),8123396u,6416533u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6416544u,6416539u);r4=p;pc=t;goto out;}
L61e8a0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6416549u);
ST(u32,4,(16u+r6),8u,6416552u);
ST(u32,4,(12u+r6),2u,6416559u);
if(!(sf^of))goto L61e8c0;
L61e8b8:steps+=3;
ST(u8,1,(4u+r6),1u,6416568u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L61e8c4;
L61e8c0:steps+=1;
ST(u8,1,(4u+r6),0u,6416576u);
L61e8c4:steps+=6;
ST(u16,2,(0u+r0),((r7>>0)&65535u),6416580u);
r0=LD(u32,4,(8u+r6),6416583u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u16,2,(2u+r0),((r7>>0)&65535u),6416589u);
r0=r6;
{u32 t=6417456u,p=r4-4;ST(u32,4,p,6416600u,6416595u);r4=p;pc=t;goto out;}
L61e8d8:steps+=2;
{u32 x=LD(u32,4,r4,6416600u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6416601u);r4+=4;goto out;}
L61e916:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),1u,6416667u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L61e927;
L61e923:steps+=1;
ST(u8,1,(4u+r6),0u,6416675u);
L61e927:steps+=4;
ST(u16,2,(0u+r1),((r0>>0)&65535u),6416679u);
r2=r7;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6416691u,6416686u);r4=p;pc=t;goto out;}
L61e933:steps+=13;
r1=LD(u32,4,(8u+r6),6416691u);
ST(u16,2,(2u+r1),((r0>>0)&65535u),6416694u);
r0=LD(u32,4,(8u+r6),6416698u);
ST(u16,2,(4u+r0),((r7>>0)&65535u),6416701u);
r2=r7;
r1=r7;
{u32 k=(31u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8u+r6),6416712u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
{u32 k=(31u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u16,2,(6u+r2),((r1>>0)&65535u),6416723u);
{u32 t=6417456u,p=r4-4;ST(u32,4,p,6416732u,6416727u);r4=p;pc=t;goto out;}
L61e95c:steps+=2;
{u32 x=LD(u32,4,r4,6416732u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6416733u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416736u:goto L61e960;
case 6416761u:goto L61e979;
default:goto out_flags;}
L61e960:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416736u);r4=p;}
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),8123396u,6416741u);
ST(u32,4,(8u+r6),r0,6416747u);
ST(u32,4,(12u+r6),r0,6416750u);
ST(u32,4,(16u+r6),r0,6416753u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6416761u,6416756u);r4=p;pc=t;goto out;}
L61e979:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6416763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6416764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6416768u:goto L61e980;
case 6416838u:goto L61e9c6;
case 6416840u:goto L61e9c8;
case 6416845u:goto L61e9cd;
case 6416851u:goto L61e9d3;
case 6416856u:goto L61e9d8;
case 6416859u:goto L61e9db;
case 6416874u:goto L61e9ea;
case 6416882u:goto L61e9f2;
case 6416892u:goto L61e9fc;
case 6416898u:goto L61ea02;
case 6416908u:goto L61ea0c;
case 6416914u:goto L61ea12;
case 6416923u:goto L61ea1b;
case 6416934u:goto L61ea26;
case 6416952u:goto L61ea38;
case 6416967u:goto L61ea47;
case 6416981u:goto L61ea55;
default:goto out_flags;}
L61e980:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6416768u);r4=p;}
{u32 x=7793928u,p=r4-4;ST(u32,4,p,x,6416770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6416775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416781u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6416785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6416786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6416787u);r4=p;}
r0=LD(u32,4,(8474856u),6416788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6416795u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6416800u);
r5=LD(u32,4,(52u+r4),6416806u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),8123396u,6416812u);
ST(u32,4,(8u+r3),r7,6416818u);
ST(u32,4,(12u+r3),r7,6416821u);
ST(u32,4,(16u+r3),r7,6416824u);
r0=LD(u32,4,(20u+r5),6416827u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61ea55;
L61e9c6:steps+=1;
if((cf|zf))goto L61e9cd;
L61e9c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6416845u,6416840u);r4=p;pc=t;goto out;}
L61e9cd:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6416845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61e9d8;
L61e9d3:steps+=2;
r0=LD(u32,4,(4u+r5),6416851u);
goto L61e9db;
L61e9d8:steps+=1;
r0=(4u+r5);
L61e9db:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6416859u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L61e9f2;
L61e9ea:steps+=3;
r6=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r6,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61ea02;
L61e9f2:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L61ea02;
L61e9fc:steps+=2;
r6=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r6,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61ea02:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L61ea12;
L61ea0c:steps+=2;
r6=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r6,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61ea12:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6416914u);r4=p;}
r1=r3;
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6416923u,6416918u);r4=p;pc=t;goto out;}
L61ea1b:steps+=3;
r0=r6;
r6=(16u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6416934u,6416929u);r4=p;pc=t;goto out;}
L61ea26:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6416936u);r4=p;}
r1=r3;
ST(u32,4,(48u+r4),0u,6416939u);
{u32 t=6420368u,p=r4-4;ST(u32,4,p,6416952u,6416947u);r4=p;pc=t;goto out;}
L61ea38:steps+=3;
r1=r6;
ST(u32,4,(44u+r4),4294967295u,6416954u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6416967u,6416962u);r4=p;pc=t;goto out;}
L61ea47:steps+=4;
r0=LD(u32,4,(20u+r5),6416967u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6416838u;goto out_flags;}goto L61e9c6;}
L61ea55:steps+=9;
r0=r3;
r1=LD(u32,4,(36u+r4),6416983u);
ST(u32,4,(0u+X->fs),r1,6416987u);
{u32 x=LD(u32,4,r4,6416994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6416995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6416996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6416997u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6417001u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ea70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417008u:goto L61ea70;
case 6417064u:goto L61eaa8;
case 6417093u:goto L61eac5;
case 6417095u:goto L61eac7;
case 6417100u:goto L61eacc;
case 6417113u:goto L61ead9;
case 6417131u:goto L61eaeb;
case 6417143u:goto L61eaf7;
case 6417161u:goto L61eb09;
case 6417172u:goto L61eb14;
case 6417177u:goto L61eb19;
case 6417189u:goto L61eb25;
case 6417194u:goto L61eb2a;
case 6417202u:goto L61eb32;
case 6417207u:goto L61eb37;
case 6417220u:goto L61eb44;
case 6417250u:goto L61eb62;
case 6417268u:goto L61eb74;
case 6417275u:goto L61eb7b;
default:goto out_flags;}
L61ea70:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6417008u);r4=p;}
{u32 x=7793881u,p=r4-4;ST(u32,4,p,x,6417010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6417015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417021u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6417025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417028u);r4=p;}
r0=LD(u32,4,(8474856u),6417029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417036u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6417041u);
r7=LD(u32,4,(60u+r4),6417047u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(20u+r4),r3,6417055u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6417064u,6417059u);r4=p;pc=t;goto out;}
L61eaa8:steps+=9;
r0=LD(u32,4,(64u+r4),6417064u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6417079u);
ST(u32,4,(20u+r4),1u,6417083u);
if(((sf^of)|zf))goto L61eb19;
L61eac5:steps+=1;
r5=r0;
L61eac7:steps+=1;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,6417100u,6417095u);r4=p;pc=t;goto out;}
L61eacc:steps+=3;
r6=r0;
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7556957u,p=r4-4;ST(u32,4,p,6417113u,6417108u);r4=p;pc=t;goto out;}
L61ead9:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6417117u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=((r1>>0)&65535u);
r1=r7;
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6417131u,6417126u);r4=p;pc=t;goto out;}
L61eaeb:steps+=3;
r0=((r6>>0)&65535u);
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6417143u,6417138u);r4=p;pc=t;goto out;}
L61eaf7:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417145u);r4=p;}
r1=r7;
ST(u32,4,(56u+r4),1u,6417148u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6417161u,6417156u);r4=p;pc=t;goto out;}
L61eb09:steps+=3;
r1=r6;
ST(u8,1,(52u+r4),((r3>>0)&255u),6417163u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6417172u,6417167u);r4=p;pc=t;goto out;}
L61eb14:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6417095u;goto out_flags;}goto L61eac7;}
L61eb19:steps+=3;
r3=LD(u32,4,(64u+r4),6417177u);
{u32 x=r3,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L61eb2a;
L61eb25:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L61eb2a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6417194u);r4=p;}
r1=r7;
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6417202u,6417197u);r4=p;pc=t;goto out;}
L61eb32:steps+=1;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,6417207u,6417202u);r4=p;pc=t;goto out;}
L61eb37:steps+=3;
r6=r0;
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7556957u,p=r4-4;ST(u32,4,p,6417220u,6417215u);r4=p;pc=t;goto out;}
L61eb44:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=((r1>>0)&65535u);
r1=16u;
r0=((r0>>0)&65535u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6417250u,6417245u);r4=p;pc=t;goto out;}
L61eb62:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417252u);r4=p;}
r1=r7;
ST(u32,4,(56u+r4),2u,6417255u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6417268u,6417263u);r4=p;pc=t;goto out;}
L61eb74:steps+=2;
r1=r6;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6417275u,6417270u);r4=p;pc=t;goto out;}
L61eb7b:steps+=10;
r0=r7;
r1=LD(u32,4,(44u+r4),6417277u);
ST(u32,4,(0u+X->fs),r1,6417281u);
{u32 x=LD(u32,4,r4,6417288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6417289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6417290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6417291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6417292u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6417296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417312u:goto L61eba0;
case 6417327u:goto L61ebaf;
default:goto out_flags;}
L61eba0:steps+=4;
r0=LD(u32,4,(8u+r1),6417312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417315u);r4=p;}
ST(u32,4,(0u+r1),8123396u,6417316u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6417327u,6417322u);r4=p;pc=t;goto out;}
L61ebaf:steps+=2;
{u32 x=LD(u32,4,r4,6417327u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6417328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417344u:goto L61ebc0;
case 6417370u:goto L61ebda;
case 6417382u:goto L61ebe6;
case 6417395u:goto L61ebf3;
case 6417398u:goto L61ebf6;
case 6417407u:goto L61ebff;
default:goto out_flags;}
L61ebc0:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r0,6417346u);
r2=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6417354u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6417354u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417359u);r4=p;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6417364u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6417370u,6417365u);r4=p;pc=t;goto out;}
L61ebda:steps+=5;
r7=r0;
r0=LD(u32,4,(12u+r6),6417372u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61ebf6;
L61ebe6:steps+=6;
r1=LD(u32,4,(8u+r6),6417382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6417387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6417388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417389u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6417395u,6417390u);r4=p;pc=t;goto out;}
L61ebf3:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61ebf6:steps+=3;
r2=LD(u32,4,(8u+r6),6417398u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6417401u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6417407u,6417402u);r4=p;pc=t;goto out;}
L61ebff:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r7,6417410u);
{u32 x=LD(u32,4,r4,6417413u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6417414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417424u:goto L61ec10;
case 6417434u:goto L61ec1a;
case 6417444u:goto L61ec24;
case 6417446u:goto L61ec26;
case 6417453u:goto L61ec2d;
default:goto out_flags;}
L61ec10:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417424u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),6417427u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ec26;
L61ec1a:steps+=2;
r0=8u;
{u32 t=6417344u,p=r4-4;ST(u32,4,p,6417444u,6417439u);r4=p;pc=t;goto out;}
L61ec24:steps+=2;
{u32 x=LD(u32,4,r4,6417444u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6417445u);r4+=4;goto out;}
L61ec26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6417344u,p=r4-4;ST(u32,4,p,6417453u,6417448u);r4=p;pc=t;goto out;}
L61ec2d:steps+=2;
{u32 x=LD(u32,4,r4,6417453u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6417454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ec30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417456u:goto L61ec30;
case 6417462u:goto L61ec36;
case 6417472u:goto L61ec40;
case 6417483u:goto L61ec4b;
case 6417494u:goto L61ec56;
default:goto out_flags;}
L61ec30:steps+=2;
{u32 x=LD(u32,4,(12u+r0),6417456u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61ec56;
L61ec36:steps+=2;
r2=LD(u32,4,(8u+r0),6417462u);
r4=(0u+r4);
L61ec40:steps+=3;
r1=LD(u32,4,(12u+r0),6417472u);
{u32 x=LD(u16,2,(4294967294u+r2+(r1<<1)),6417475u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ec56;
L61ec4b:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r1,6417489u);
if(!(sf^of)){if(steps>=X->end){pc=6417472u;goto out_flags;}goto L61ec40;}
L61ec56:steps+=1;
{pc=LD(u32,4,r4,6417494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417504u:goto L61ec60;
default:goto out_flags;}
L61ec60:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4u+r0),((r1>>0)&255u),6417506u);
ST(u32,4,(12u+r0),r1,6417509u);
{pc=LD(u32,4,r4,6417512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417520u:goto L61ec70;
case 6417526u:goto L61ec76;
case 6417529u:goto L61ec79;
default:goto out_flags;}
L61ec70:steps+=2;
{u32 x=LD(u32,4,(12u+r0),6417520u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ec79;
L61ec76:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6417528u);r4+=4;goto out;}
L61ec79:steps+=5;
r0=LD(u32,4,(8u+r0),6417529u);
r0=LD(u16,2,(0u+r0),6417532u);
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6417540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ec90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417552u:goto L61ec90;
case 6417558u:goto L61ec96;
case 6417561u:goto L61ec99;
default:goto out_flags;}
L61ec90:steps+=2;
{u32 x=LD(u32,4,(12u+r0),6417552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ec99;
L61ec96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6417560u);r4+=4;goto out;}
L61ec99:steps+=4;
r0=LD(u32,4,(8u+r0),6417561u);
r0=LD(u8,1,(0u+r0),6417564u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6417570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ecb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417584u:goto L61ecb0;
default:goto out_flags;}
L61ecb0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),6417584u)))<<0)&255u);
{pc=LD(u32,4,r4,6417587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417600u:goto L61ecc0;
default:goto out_flags;}
L61ecc0:steps+=2;
r0=LD(u32,4,(12u+r0),6417600u);
{pc=LD(u32,4,r4,6417603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417616u:goto L61ecd0;
case 6417623u:goto L61ecd7;
case 6417635u:goto L61ece3;
case 6417646u:goto L61ecee;
case 6417651u:goto L61ecf3;
case 6417655u:goto L61ecf7;
default:goto out_flags;}
L61ecd0:steps+=2;
r1=r2;
{u32 t=6417680u,p=r4-4;ST(u32,4,p,6417623u,6417618u);r4=p;pc=t;goto out;}
L61ecd7:steps+=4;
r0=((r0>>0)&65535u);
r1=15u;
r0=((r0>>0)&65535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417634u);r4=p;}
L61ece3:steps+=4;
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ecf7;
L61ecee:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=6417635u;goto out_flags;}goto L61ece3;}
L61ecf3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6417653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6417654u);r4+=4;goto out;}
L61ecf7:steps+=5;
r0=LD(u32,4,(12u+r2),6417655u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967281u+r0+(r1<<0));
{u32 x=LD(u32,4,r4,6417665u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6417666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417680u:goto L61ed10;
case 6417687u:goto L61ed17;
case 6417691u:goto L61ed1b;
default:goto out_flags;}
L61ed10:steps+=3;
r0=LD(u32,4,(12u+r1),6417680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ed1b;
L61ed17:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x^y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,6417690u);r4+=4;goto out;}
L61ed1b:steps+=3;
r1=LD(u32,4,(8u+r1),6417691u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1+(r0<<1)),6417694u)))<<0)&65535u);
{pc=LD(u32,4,r4,6417699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ed30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417712u:goto L61ed30;
case 6417717u:goto L61ed35;
case 6417721u:goto L61ed39;
default:goto out_flags;}
L61ed30:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r1),6417712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61ed39;
L61ed35:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x^y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,6417720u);r4+=4;goto out;}
L61ed39:steps+=3;
r1=LD(u32,4,(8u+r1),6417721u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r0<<1)),6417724u)))<<0)&65535u);
{pc=LD(u32,4,r4,6417728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ed50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417744u:goto L61ed50;
case 6417760u:goto L61ed60;
case 6417768u:goto L61ed68;
case 6417775u:goto L61ed6f;
case 6417801u:goto L61ed89;
case 6417808u:goto L61ed90;
case 6417813u:goto L61ed95;
case 6417820u:goto L61ed9c;
case 6417838u:goto L61edae;
default:goto out_flags;}
L61ed50:steps+=6;
r0=LD(u32,4,(12u+r6),6417744u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417752u);r4=p;}
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(8u+r4),6417753u)))<<0)&65535u);
if((sf^of))goto L61ed89;
L61ed60:steps+=3;
r1=LD(u32,4,(12u+r6),6417760u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),6417763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61ed6f;
L61ed68:steps+=2;
r0=r6;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6417775u,6417770u);r4=p;pc=t;goto out;}
L61ed6f:steps+=8;
r2=LD(u32,4,(12u+r6),6417775u);
r0=LD(u32,4,(8u+r6),6417778u);
ST(u16,2,(0u+r0+(r2<<1)),0u,6417781u);
{u32 x=LD(u32,4,(12u+r6),6417787u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6417787u);}
r1=LD(u32,4,(12u+r6),6417791u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6417760u;goto out_flags;}goto L61ed60;}
L61ed89:steps+=3;
r0=LD(u32,4,(12u+r6),6417801u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61edae;
L61ed90:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r6),6417808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61ed9c;
L61ed95:steps+=2;
r0=r6;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6417820u,6417815u);r4=p;pc=t;goto out;}
L61ed9c:steps+=6;
r2=LD(u32,4,(12u+r6),6417820u);
r0=LD(u32,4,(8u+r6),6417823u);
ST(u16,2,(0u+r0+(r2<<1)),((r5>>0)&65535u),6417826u);
{u32 x=LD(u32,4,(12u+r6),6417830u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6417830u);}
{u32 x=LD(u32,4,r4,6417834u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417835u);r4+=8;goto out;}
L61edae:steps+=4;
r1=LD(u32,4,(8u+r6),6417838u);
ST(u16,2,(0u+r1+(r7<<1)),((r5>>0)&65535u),6417841u);
{u32 x=LD(u32,4,r4,6417845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6417846u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61edc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6417856u:goto L61edc0;
case 6417868u:goto L61edcc;
case 6417881u:goto L61edd9;
case 6417885u:goto L61eddd;
case 6417894u:goto L61ede6;
case 6417900u:goto L61edec;
case 6417908u:goto L61edf4;
case 6417922u:goto L61ee02;
case 6417933u:goto L61ee0d;
case 6417939u:goto L61ee13;
case 6417946u:goto L61ee1a;
case 6417954u:goto L61ee22;
case 6417967u:goto L61ee2f;
case 6417968u:goto L61ee30;
case 6417977u:goto L61ee39;
case 6417984u:goto L61ee40;
case 6418013u:goto L61ee5d;
case 6418017u:goto L61ee61;
case 6418025u:goto L61ee69;
case 6418032u:goto L61ee70;
case 6418046u:goto L61ee7e;
case 6418069u:goto L61ee95;
case 6418074u:goto L61ee9a;
case 6418098u:goto L61eeb2;
case 6418104u:goto L61eeb8;
case 6418121u:goto L61eec9;
case 6418128u:goto L61eed0;
case 6418139u:goto L61eedb;
case 6418147u:goto L61eee3;
case 6418156u:goto L61eeec;
case 6418161u:goto L61eef1;
case 6418168u:goto L61eef8;
case 6418173u:goto L61eefd;
case 6418178u:goto L61ef02;
case 6418199u:goto L61ef17;
case 6418224u:goto L61ef30;
case 6418242u:goto L61ef42;
case 6418255u:goto L61ef4f;
case 6418256u:goto L61ef50;
case 6418278u:goto L61ef66;
case 6418290u:goto L61ef72;
case 6418292u:goto L61ef74;
case 6418303u:goto L61ef7f;
case 6418307u:goto L61ef83;
case 6418320u:goto L61ef90;
case 6418332u:goto L61ef9c;
case 6418334u:goto L61ef9e;
case 6418341u:goto L61efa5;
case 6418347u:goto L61efab;
case 6418352u:goto L61efb0;
case 6418363u:goto L61efbb;
case 6418373u:goto L61efc5;
case 6418377u:goto L61efc9;
case 6418390u:goto L61efd6;
case 6418399u:goto L61efdf;
case 6418410u:goto L61efea;
default:goto out_flags;}
L61edc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6417856u);r4=p;}
r0=LD(u32,4,(16u+r4),6417857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6417861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6417862u);r4=p;}
{u32 t=6417504u,p=r4-4;ST(u32,4,p,6417868u,6417863u);r4=p;pc=t;goto out;}
L61edcc:steps+=3;
r6=LD(u32,4,(16u+r4),6417868u);
r7=LD(u32,4,(20u+r4),6417872u);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6417881u,6417876u);r4=p;pc=t;goto out;}
L61edd9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61edec;
L61eddd:steps+=3;
r7=r6;
r6=r3;
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6417894u,6417889u);r4=p;pc=t;goto out;}
L61ede6:steps+=4;
{u32 x=LD(u32,4,r4,6417894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6417895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6417896u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6417897u);r4+=16;goto out;}
L61edec:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417900u);r4=p;}
r2=r7;
{u32 t=6417616u,p=r4-4;ST(u32,4,p,6417908u,6417903u);r4=p;pc=t;goto out;}
L61edf4:steps+=4;
r5=1u;
r2=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6417616u,p=r4-4;ST(u32,4,p,6417922u,6417917u);r4=p;pc=t;goto out;}
L61ee02:steps+=4;
r7=r2;
r6=r3;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6417933u,6417928u);r4=p;pc=t;goto out;}
L61ee0d:steps+=2;
{u32 x=LD(u32,4,(16u+r3),6417933u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ee1a;
L61ee13:steps+=2;
r0=r3;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6417946u,6417941u);r4=p;pc=t;goto out;}
L61ee1a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6417946u);r4=p;}
r0=r3;
{u32 t=6418672u,p=r4-4;ST(u32,4,p,6417954u,6417949u);r4=p;pc=t;goto out;}
L61ee22:steps+=3;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r4),r5,6417957u);
if(sf)goto L61efd6;
L61ee2f:steps+=1;

L61ee30:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r3),6417972u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61ee7e;
L61ee39:steps+=1;
r4=(0u+r4);
L61ee40:steps+=10;
r1=LD(u32,4,(8u+r3),6417984u);
r2=LD(u16,2,(0u+r1+(r0<<1)),6417987u);
r1=(0u+r1+(r0<<1));
r2=(0u+r6+(r2<<1));
r6=r2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u16,2,(0u+r1),((r2>>0)&65535u),6418005u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6418008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6417984u;goto out_flags;}goto L61ee40;}
L61ee5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61ee7e;
L61ee61:steps+=3;
r0=LD(u32,4,(12u+r3),6418017u);
{u32 x=r0,y=(LD(u32,4,(16u+r3),6418020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ee70;
L61ee69:steps+=2;
r0=r3;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6418032u,6418027u);r4=p;pc=t;goto out;}
L61ee70:steps+=4;
r1=LD(u32,4,(12u+r3),6418032u);
r2=LD(u32,4,(8u+r3),6418035u);
ST(u16,2,(0u+r2+(r1<<1)),((r6>>0)&65535u),6418038u);
{u32 x=LD(u32,4,(12u+r3),6418042u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r3),z,6418042u);}
L61ee7e:steps+=9;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r7=r5;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf)goto L61ee9a;
L61ee95:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L61ee9a:steps+=8;
r0=LD(u32,4,(20u+r4),6418074u);
r1=LD(u32,4,(8u+r0),6418078u);
r2=LD(u16,2,(0u+r1+(r6<<1)),6418081u);
r0=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61eed0;
L61eeb2:steps+=2;
{u32 x=LD(u32,4,(12u+r3),6418098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61eec9;
L61eeb8:steps+=4;
r1=LD(u32,4,(8u+r3),6418104u);
ST(u32,4,(12u+r3),1u,6418107u);
ST(u16,2,(0u+r1),1u,6418114u);
goto L61eed0;
L61eec9:steps+=2;
r0=LD(u32,4,(8u+r3),6418121u);
{u32 x=LD(u16,2,(0u+r0),6418124u),y=(1u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6418124u);}
L61eed0:steps+=3;
r0=LD(u32,4,(24u+r4),6418128u);
r2=r3;
{u32 t=6419328u,p=r4-4;ST(u32,4,p,6418139u,6418134u);r4=p;pc=t;goto out;}
L61eedb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61efc9;
L61eee3:steps+=3;
r5=LD(u32,4,(28u+r4),6418147u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),6418151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61ef30;
L61eeec:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),6418156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61eefd;
L61eef1:steps+=2;
r0=r5;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6418168u,6418163u);r4=p;pc=t;goto out;}
L61eef8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),6418168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6418161u;goto out_flags;}goto L61eef1;}
L61eefd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),6418173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61ef17;
L61ef02:steps+=6;
r2=LD(u32,4,(12u+r5),6418178u);
r0=LD(u32,4,(8u+r5),6418181u);
ST(u16,2,(0u+r0+(r2<<1)),0u,6418184u);
{u32 x=LD(u32,4,(12u+r5),6418190u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6418190u);}
{u32 x=r6,y=(LD(u32,4,(12u+r5),6418194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6418178u;goto out_flags;}goto L61ef02;}
L61ef17:steps+=8;
r0=LD(u32,4,(12u+r5),6418199u);
r1=r7;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6418211u);
ST(u16,2,(0u+r1+(r0<<1)),((r2>>0)&65535u),6418214u);
{u32 x=LD(u32,4,(12u+r5),6418218u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6418218u);}
goto L61ef42;
L61ef30:steps+=6;
r2=LD(u32,4,(8u+r5),6418224u);
r0=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r6<<1));
{u32 x=LD(u16,2,(0u+r6),6418239u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,6418239u);}
L61ef42:steps+=5;
r7=LD(u32,4,(24u+r4),6418242u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(12u+r7),6418250u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61efa5;
L61ef4f:steps+=1;

L61ef50:steps+=8;
r0=LD(u32,4,(8u+r3),6418256u);
r6=(0u+r0+(r2<<1));
r0=LD(u32,4,(8u+r7),6418262u);
r5=LD(u16,2,(0u+r0+(r2<<1)),6418265u);
r0=LD(u16,2,(0u+r6),6418269u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L61ef72;
L61ef66:steps+=3;
r1=1u;
{u32 x=r0,y=(65536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L61ef74;
L61ef72:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L61ef74:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r6),((r0>>0)&65535u),6418295u);
{u32 x=r2,y=(LD(u32,4,(12u+r7),6418298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6418256u;goto out_flags;}goto L61ef50;}
L61ef7f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61efa5;
L61ef83:steps+=5;
r0=LD(u32,4,(8u+r3),6418307u);
r6=(0u+r0+(r2<<1));
r0=LD(u16,2,(0u+r6),6418313u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L61ef9c;
L61ef90:steps+=3;
r1=1u;
{u32 x=r0,y=(65536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L61ef9e;
L61ef9c:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L61ef9e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r6),((r0>>0)&65535u),6418336u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6418307u;goto out_flags;}goto L61ef83;}
L61efa5:steps+=2;
{u32 x=LD(u32,4,(12u+r3),6418341u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61efc5;
L61efab:steps+=2;
r1=LD(u32,4,(8u+r3),6418347u);
r7=r7;
L61efb0:steps+=3;
r0=LD(u32,4,(12u+r3),6418352u);
{u32 x=LD(u16,2,(4294967294u+r1+(r0<<1)),6418355u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61efc5;
L61efbb:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r3),r0,6418368u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6418352u;goto out_flags;}goto L61efb0;}
L61efc5:steps+=1;
r5=LD(u32,4,(12u+r4),6418373u);
L61efc9:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r4),r5,6418380u);
if(!sf){if(steps>=X->end){pc=6417968u;goto out_flags;}goto L61ee30;}
L61efd6:steps+=2;
r0=LD(u32,4,(24u+r4),6418390u);
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6418399u,6418394u);r4=p;pc=t;goto out;}
L61efdf:steps+=3;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(20u+r4),6418401u);
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6418410u,6418405u);r4=p;pc=t;goto out;}
L61efea:steps+=8;
r2=LD(u32,4,(28u+r4),6418410u);
{u32 x=LD(u32,4,r4,6418414u);r4+=4;r5=x;}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6418417u);r4+=4;r7=x;}
ST(u8,1,(4u+r2),((r1>>0)&255u),6418418u);
{u32 x=LD(u32,4,r4,6418421u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6418422u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6418423u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418432u:goto L61f000;
case 6418450u:goto L61f012;
case 6418473u:goto L61f029;
case 6418485u:goto L61f035;
case 6418492u:goto L61f03c;
case 6418504u:goto L61f048;
case 6418523u:goto L61f05b;
case 6418532u:goto L61f064;
case 6418548u:goto L61f074;
case 6418555u:goto L61f07b;
case 6418561u:goto L61f081;
case 6418571u:goto L61f08b;
case 6418576u:goto L61f090;
case 6418592u:goto L61f0a0;
case 6418596u:goto L61f0a4;
case 6418605u:goto L61f0ad;
case 6418627u:goto L61f0c3;
case 6418637u:goto L61f0cd;
case 6418641u:goto L61f0d1;
case 6418654u:goto L61f0de;
default:goto out_flags;}
L61f000:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6418435u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418438u);r4=p;}
r7=r0;
r6=r1;
r0=r6;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6418450u,6418445u);r4=p;pc=t;goto out;}
L61f012:steps+=10;
r1=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6418467u);
if(((sf^of)|zf))goto L61f07b;
L61f029:steps+=4;
r0=LD(u32,4,(12u+r6),6418473u);
r1=(4294967295u+r0+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(16u+r6),6418480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61f048;
L61f035:steps+=2;
r0=r6;
{u32 t=6417424u,p=r4-4;ST(u32,4,p,6418492u,6418487u);r4=p;pc=t;goto out;}
L61f03c:steps+=4;
r2=LD(u32,4,(12u+r6),6418492u);
r0=(4294967295u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(16u+r6),6418499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6418485u;goto out_flags;}goto L61f035;}
L61f048:steps+=8;
r1=LD(u32,4,(12u+r6),6418504u);
r0=LD(u32,4,(8u+r6),6418507u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6418512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418513u);r4=p;}
r2=(0u+r0+(r3<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418517u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6418523u,6418518u);r4=p;pc=t;goto out;}
L61f05b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61f074;
L61f064:steps+=5;
r1=LD(u32,4,(8u+r6),6418532u);
ST(u16,2,(0u+r1+(r0<<1)),0u,6418535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6418532u;goto out_flags;}goto L61f064;}
L61f074:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6418548u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6418548u);}
r1=LD(u32,4,(20u+r4),6418551u);
L61f07b:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61f0de;
L61f081:steps+=3;
r2=r7;
{u32 x=r2,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L61f090;
L61f08b:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L61f090:steps+=4;
ST(u32,4,(24u+r4),r2,6418576u);
r7=r3;
ST(u32,4,(16u+r4),r1,6418582u);
goto L61f0a4;
L61f0a0:steps+=1;
r2=LD(u32,4,(24u+r4),6418592u);
L61f0a4:steps+=3;
r0=r7;
r1=r6;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6418605u,6418600u);r4=p;pc=t;goto out;}
L61f0ad:steps+=9;
r0=((r0>>0)&65535u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418619u);r4=p;}
r5=r2;
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6418627u,6418622u);r4=p;pc=t;goto out;}
L61f0c3:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6418630u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6418630u);}
if(!zf){if(steps>=X->end){pc=6418592u;goto out_flags;}goto L61f0a0;}
L61f0cd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61f0de;
L61f0d1:steps+=4;
r0=LD(u32,4,(20u+r4),6418641u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418645u);r4=p;}
r7=(0u+r3+(r0<<0));
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6418654u,6418649u);r4=p;pc=t;goto out;}
L61f0de:steps+=7;
{u32 x=LD(u32,4,r4,6418654u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6418657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6418658u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6418659u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6418663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6418672u:goto L61f0f0;
case 6418698u:goto L61f10a;
case 6418705u:goto L61f111;
case 6418719u:goto L61f11f;
case 6418740u:goto L61f134;
case 6418743u:goto L61f137;
case 6418751u:goto L61f13f;
case 6418758u:goto L61f146;
case 6418766u:goto L61f14e;
case 6418771u:goto L61f153;
case 6418784u:goto L61f160;
case 6418793u:goto L61f169;
case 6418824u:goto L61f188;
case 6418829u:goto L61f18d;
case 6418836u:goto L61f194;
case 6418867u:goto L61f1b3;
case 6418882u:goto L61f1c2;
case 6418887u:goto L61f1c7;
case 6418949u:goto L61f205;
case 6418962u:goto L61f212;
case 6418978u:goto L61f222;
case 6418983u:goto L61f227;
default:goto out_flags;}
L61f0f0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6418672u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6418673u);r4=p;}
r5=LD(u32,4,(12u+r4),6418674u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6418678u);r4=p;}
r6=r0;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61f137;
L61f10a:steps+=3;
r1=LD(u32,4,(12u+r6),6418698u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61f11f;
L61f111:steps+=7;
ST(u32,4,(12u+r6),r3,6418705u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6418708u);
r0=r6;
{u32 x=LD(u32,4,r4,6418713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6418714u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6418715u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6418716u);r4+=8;goto out;}
L61f11f:steps+=9;
r2=LD(u32,4,(8u+r6),6418719u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r1,6418724u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6418729u);r4=p;}
r0=(0u+r2+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6418734u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6418740u,6418735u);r4=p;pc=t;goto out;}
L61f134:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61f137:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6418743u);r4=p;}
r0=r6;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6418751u,6418746u);r4=p;pc=t;goto out;}
L61f13f:steps+=3;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L61f18d;
L61f146:steps+=2;
{u32 x=r5,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf)goto L61f153;
L61f14e:steps+=3;
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L61f153:steps+=4;
r0=16u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6418778u);
r7=r7;
L61f160:steps+=3;
r0=r7;
r1=r6;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6418793u,6418788u);r4=p;pc=t;goto out;}
L61f169:steps+=11;
r1=LD(u32,4,(20u+r4),6418793u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418816u);r4=p;}
r3=r2;
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6418824u,6418819u);r4=p;pc=t;goto out;}
L61f188:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf){if(steps>=X->end){pc=6418784u;goto out_flags;}goto L61f160;}
L61f18d:steps+=2;
r0=r6;
{u32 t=6417456u,p=r4-4;ST(u32,4,p,6418836u,6418831u);r4=p;pc=t;goto out;}
L61f194:steps+=5;
{u32 x=LD(u32,4,r4,6418836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6418838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6418839u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6418840u);r4+=8;goto out;}
L61f1b3:steps+=4;
{u32 x=r1,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r6),6418873u);
r0=LD(u16,2,(0u+r2+(r0<<1)),6418876u);
if(!sf)goto L61f1c7;
L61f1c2:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L61f1c7:steps+=7;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6418902u);r4+=4;goto out;}
L61f205:steps+=4;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6418956u);r4=p;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6418962u,6418957u);r4=p;pc=t;goto out;}
L61f212:steps+=5;
r1=LD(u32,4,(8u+r6),6418962u);
r0=(0u+r1+(r7<<1));
r1=r3;
{u32 x=r1,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L61f227;
L61f222:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L61f227:steps+=6;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6418990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6418991u);r4+=4;r6=x;}
{u32 x=LD(u16,2,(0u+r0),6418992u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6418992u);}
{pc=LD(u32,4,r4,6418995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419008u:goto L61f240;
case 6419019u:goto L61f24b;
case 6419023u:goto L61f24f;
case 6419030u:goto L61f256;
case 6419040u:goto L61f260;
case 6419049u:goto L61f269;
case 6419059u:goto L61f273;
case 6419064u:goto L61f278;
default:goto out_flags;}
L61f240:steps+=5;
r2=LD(u32,4,(12u+r0),6419008u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419011u);r4=p;}
r6=r1;
{u32 x=r2,y=(LD(u32,4,(12u+r6),6419014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61f24f;
L61f24b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6419021u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419022u);r4+=4;goto out;}
L61f24f:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419027u);r4=p;}
if(((sf^of)|zf))goto L61f273;
L61f256:steps+=4;
r0=LD(u32,4,(8u+r0),6419030u);
r6=LD(u32,4,(8u+r6),6419033u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L61f260:steps+=3;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6419040u)))<<0)&65535u);
{u32 x=((r7>>0)&65535u),y=(LD(u16,2,(0u+r6+(r0<<0)),6419043u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61f278;
L61f269:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6419040u;goto out_flags;}goto L61f260;}
L61f273:steps+=4;
{u32 x=LD(u32,4,r4,6419059u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6419062u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419063u);r4+=4;goto out;}
L61f278:steps+=4;
{u32 x=LD(u32,4,r4,6419064u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6419067u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419072u:goto L61f280;
case 6419077u:goto L61f285;
default:goto out_flags;}
L61f280:steps+=1;
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6419077u,6419072u);r4=p;pc=t;goto out;}
L61f285:steps+=4;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6419084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419088u:goto L61f290;
case 6419099u:goto L61f29b;
case 6419105u:goto L61f2a1;
case 6419110u:goto L61f2a6;
case 6419114u:goto L61f2aa;
case 6419119u:goto L61f2af;
case 6419129u:goto L61f2b9;
case 6419131u:goto L61f2bb;
case 6419138u:goto L61f2c2;
case 6419152u:goto L61f2d0;
case 6419164u:goto L61f2dc;
case 6419166u:goto L61f2de;
case 6419176u:goto L61f2e8;
case 6419181u:goto L61f2ed;
case 6419186u:goto L61f2f2;
case 6419190u:goto L61f2f6;
case 6419200u:goto L61f300;
case 6419202u:goto L61f302;
case 6419209u:goto L61f309;
case 6419220u:goto L61f314;
case 6419232u:goto L61f320;
case 6419234u:goto L61f322;
case 6419244u:goto L61f32c;
default:goto out_flags;}
L61f290:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419088u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419091u);r4=p;}
r0=r2;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6419099u,6419094u);r4=p;pc=t;goto out;}
L61f29b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L61f2ed;
L61f2a1:steps+=1;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6419110u,6419105u);r4=p;pc=t;goto out;}
L61f2a6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61f2af;
L61f2aa:steps+=4;
{u32 x=LD(u32,4,r4,6419114u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6419117u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419118u);r4+=4;goto out;}
L61f2af:steps+=4;
r0=LD(u32,4,(12u+r2),6419119u);
r1=LD(u32,4,(12u+r6),6419122u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6419114u;goto out_flags;}goto L61f2aa;}
L61f2b9:steps+=1;
if((sf^of))goto L61f32c;
L61f2bb:steps+=3;
r1=(4294967295u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61f32c;
L61f2c2:steps+=5;
r2=LD(u32,4,(8u+r2),6419138u);
r7=LD(u32,4,(8u+r6),6419141u);
r0=(0u+r2+(r1<<1));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L61f2d0:steps+=4;
r2=LD(u16,2,(0u+r0),6419152u);
r6=LD(u16,2,(0u+r7+(r0<<0)),6419155u);
{u32 x=((r2>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61f32c;
L61f2dc:steps+=1;
if(!(cf|zf)){if(steps>=X->end){pc=6419114u;goto out_flags;}goto L61f2aa;}
L61f2de:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6419152u;goto out_flags;}goto L61f2d0;}
L61f2e8:steps+=4;
{u32 x=LD(u32,4,r4,6419176u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6419179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419180u);r4+=4;goto out;}
L61f2ed:steps+=1;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6419186u,6419181u);r4=p;pc=t;goto out;}
L61f2f2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61f32c;
L61f2f6:steps+=4;
r0=LD(u32,4,(12u+r2),6419190u);
r1=LD(u32,4,(12u+r6),6419193u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L61f32c;
L61f300:steps+=1;
if((sf^of)){if(steps>=X->end){pc=6419114u;goto out_flags;}goto L61f2aa;}
L61f302:steps+=3;
r1=(4294967295u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61f32c;
L61f309:steps+=4;
r2=LD(u32,4,(8u+r2),6419209u);
r7=LD(u32,4,(8u+r6),6419212u);
r0=(0u+r2+(r1<<1));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L61f314:steps+=4;
r2=LD(u16,2,(0u+r0),6419220u);
r6=LD(u16,2,(0u+r0+(r7<<0)),6419223u);
{u32 x=((r2>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6419114u;goto out_flags;}goto L61f2aa;}
L61f320:steps+=1;
if(!(cf|zf))goto L61f32c;
L61f322:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6419220u;goto out_flags;}goto L61f314;}
L61f32c:steps+=4;
{u32 x=LD(u32,4,r4,6419244u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6419247u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6419248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419280u:goto L61f350;
case 6419289u:goto L61f359;
case 6419293u:goto L61f35d;
case 6419302u:goto L61f366;
case 6419306u:goto L61f36a;
case 6419312u:goto L61f370;
default:goto out_flags;}
L61f350:steps+=3;
r1=r6;
r0=r7;
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6419289u,6419284u);r4=p;pc=t;goto out;}
L61f359:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61f370;
L61f35d:steps+=3;
r0=r6;
r2=r7;
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6419302u,6419297u);r4=p;pc=t;goto out;}
L61f366:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61f370;
L61f36a:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6419311u);r4+=4;goto out;}
L61f370:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6419314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419328u:goto L61f380;
case 6419333u:goto L61f385;
default:goto out_flags;}
L61f380:steps+=1;
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6419333u,6419328u);r4=p;pc=t;goto out;}
L61f385:steps+=4;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6419340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419344u:goto L61f390;
case 6419359u:goto L61f39f;
default:goto out_flags;}
L61f390:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419344u);r4=p;}
r0=r6;
ST(u32,4,(0u+r4),0u,6419347u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6419359u,6419354u);r4=p;pc=t;goto out;}
L61f39f:steps+=6;
{u32 x=LD(u8,1,(4u+r6),6419359u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6419366u);
r0=r6;
{u32 x=LD(u32,4,r4,6419371u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6419372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419376u:goto L61f3b0;
case 6419397u:goto L61f3c5;
case 6419422u:goto L61f3de;
case 6419435u:goto L61f3eb;
case 6419448u:goto L61f3f8;
case 6419451u:goto L61f3fb;
default:goto out_flags;}
L61f3b0:steps+=7;
r0=LD(u32,4,(12u+r7),6419376u);
r2=LD(u32,4,(8u+r6),6419379u);
ST(u32,4,(12u+r6),r0,6419382u);
r1=LD(u32,4,(16u+r7),6419385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419388u);r4=p;}
ST(u32,4,(16u+r6),r1,6419389u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6419397u,6419392u);r4=p;pc=t;goto out;}
L61f3c5:steps+=9;
r0=LD(u32,4,(16u+r6),6419397u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6419407u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6419407u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419416u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6419422u,6419417u);r4=p;pc=t;goto out;}
L61f3de:steps+=5;
r1=LD(u32,4,(12u+r6),6419422u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6419430u);
if(((sf^of)|zf))goto L61f3fb;
L61f3eb:steps+=6;
r2=LD(u32,4,(8u+r7),6419435u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6419441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419442u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6419448u,6419443u);r4=p;pc=t;goto out;}
L61f3f8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61f3fb:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),6419451u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6419454u);
r0=r6;
{pc=LD(u32,4,r4,6419459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419472u:goto L61f410;
case 6419527u:goto L61f447;
case 6419542u:goto L61f456;
case 6419551u:goto L61f45f;
default:goto out_flags;}
L61f410:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6419472u);r4=p;}
{u32 x=7793800u,p=r4-4;ST(u32,4,p,x,6419474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6419479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419485u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419490u);r4=p;}
r0=LD(u32,4,(8474856u),6419491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419498u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6419503u);
r6=r1;
r0=LD(u32,4,(48u+r4),6419511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419515u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419521u);r4=p;}
{u32 t=6421472u,p=r4-4;ST(u32,4,p,6419527u,6419522u);r4=p;pc=t;goto out;}
L61f447:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6419529u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6419542u,6419537u);r4=p;pc=t;goto out;}
L61f456:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6419551u,6419546u);r4=p;pc=t;goto out;}
L61f45f:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6419553u);
ST(u32,4,(0u+X->fs),r1,6419557u);
{u32 x=LD(u32,4,r4,6419564u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6419565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419566u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6419570u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419584u:goto L61f480;
case 6419639u:goto L61f4b7;
case 6419654u:goto L61f4c6;
case 6419663u:goto L61f4cf;
default:goto out_flags;}
L61f480:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6419584u);r4=p;}
{u32 x=7793752u,p=r4-4;ST(u32,4,p,x,6419586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6419591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419597u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419602u);r4=p;}
r0=LD(u32,4,(8474856u),6419603u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419610u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6419615u);
r6=r1;
r0=LD(u32,4,(48u+r4),6419623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419627u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419633u);r4=p;}
{u32 t=6421600u,p=r4-4;ST(u32,4,p,6419639u,6419634u);r4=p;pc=t;goto out;}
L61f4b7:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6419641u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6419654u,6419649u);r4=p;pc=t;goto out;}
L61f4c6:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6419663u,6419658u);r4=p;pc=t;goto out;}
L61f4cf:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6419665u);
ST(u32,4,(0u+X->fs),r1,6419669u);
{u32 x=LD(u32,4,r4,6419676u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6419677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419678u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6419682u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419696u:goto L61f4f0;
case 6419752u:goto L61f528;
case 6419767u:goto L61f537;
case 6419776u:goto L61f540;
default:goto out_flags;}
L61f4f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6419696u);r4=p;}
{u32 x=7789448u,p=r4-4;ST(u32,4,p,x,6419698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6419703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419709u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419713u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419714u);r4=p;}
r0=LD(u32,4,(8474856u),6419715u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419722u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6419727u);
r6=r1;
r0=LD(u32,4,(48u+r4),6419735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419739u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419744u);r4=p;}
r1=r6;
{u32 t=6420720u,p=r4-4;ST(u32,4,p,6419752u,6419747u);r4=p;pc=t;goto out;}
L61f528:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6419754u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6419767u,6419762u);r4=p;pc=t;goto out;}
L61f537:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6419776u,6419771u);r4=p;pc=t;goto out;}
L61f540:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6419778u);
ST(u32,4,(0u+X->fs),r1,6419782u);
{u32 x=LD(u32,4,r4,6419789u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6419790u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419791u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6419795u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
