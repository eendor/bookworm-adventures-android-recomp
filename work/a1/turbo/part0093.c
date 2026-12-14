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
u32 a1_f5ab870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5945456u:goto L5ab870;
case 5945546u:goto L5ab8ca;
case 5945554u:goto L5ab8d2;
case 5945562u:goto L5ab8da;
case 5945582u:goto L5ab8ee;
case 5945590u:goto L5ab8f6;
case 5945600u:goto L5ab900;
case 5945640u:goto L5ab928;
case 5945676u:goto L5ab94c;
case 5945711u:goto L5ab96f;
case 5945718u:goto L5ab976;
case 5945752u:goto L5ab998;
case 5945759u:goto L5ab99f;
case 5945793u:goto L5ab9c1;
case 5945800u:goto L5ab9c8;
case 5945851u:goto L5ab9fb;
case 5945858u:goto L5aba02;
case 5945876u:goto L5aba14;
case 5945908u:goto L5aba34;
case 5945915u:goto L5aba3b;
case 5945974u:goto L5aba76;
case 5945981u:goto L5aba7d;
case 5946035u:goto L5abab3;
case 5946042u:goto L5ababa;
case 5946069u:goto L5abad5;
case 5946108u:goto L5abafc;
case 5946115u:goto L5abb03;
case 5946157u:goto L5abb2d;
case 5946164u:goto L5abb34;
case 5946196u:goto L5abb54;
case 5946203u:goto L5abb5b;
case 5946245u:goto L5abb85;
case 5946252u:goto L5abb8c;
case 5946296u:goto L5abbb8;
case 5946329u:goto L5abbd9;
case 5946338u:goto L5abbe2;
case 5946345u:goto L5abbe9;
case 5946367u:goto L5abbff;
case 5946374u:goto L5abc06;
case 5946398u:goto L5abc1e;
case 5946409u:goto L5abc29;
case 5946455u:goto L5abc57;
case 5946501u:goto L5abc85;
case 5946508u:goto L5abc8c;
case 5946540u:goto L5abcac;
case 5946547u:goto L5abcb3;
case 5946594u:goto L5abce2;
case 5946630u:goto L5abd06;
case 5946642u:goto L5abd12;
case 5946644u:goto L5abd14;
case 5946727u:goto L5abd67;
case 5946968u:goto L5abe58;
case 5946976u:goto L5abe60;
case 5946984u:goto L5abe68;
case 5947019u:goto L5abe8b;
case 5947023u:goto L5abe8f;
case 5947096u:goto L5abed8;
case 5947101u:goto L5abedd;
case 5947107u:goto L5abee3;
case 5947118u:goto L5abeee;
case 5947164u:goto L5abf1c;
case 5947210u:goto L5abf4a;
case 5947217u:goto L5abf51;
case 5947249u:goto L5abf71;
case 5947256u:goto L5abf78;
case 5947303u:goto L5abfa7;
case 5947342u:goto L5abfce;
case 5947354u:goto L5abfda;
case 5947356u:goto L5abfdc;
case 5947439u:goto L5ac02f;
case 5947662u:goto L5ac10e;
case 5947673u:goto L5ac119;
case 5947681u:goto L5ac121;
case 5947716u:goto L5ac144;
case 5947720u:goto L5ac148;
case 5947793u:goto L5ac191;
case 5947797u:goto L5ac195;
case 5947815u:goto L5ac1a7;
case 5947851u:goto L5ac1cb;
case 5947877u:goto L5ac1e5;
case 5947884u:goto L5ac1ec;
case 5947910u:goto L5ac206;
case 5947926u:goto L5ac216;
case 5947937u:goto L5ac221;
case 5948001u:goto L5ac261;
case 5948047u:goto L5ac28f;
case 5948054u:goto L5ac296;
case 5948086u:goto L5ac2b6;
case 5948093u:goto L5ac2bd;
case 5948140u:goto L5ac2ec;
case 5948176u:goto L5ac310;
case 5948188u:goto L5ac31c;
case 5948190u:goto L5ac31e;
case 5948273u:goto L5ac371;
case 5948496u:goto L5ac450;
case 5948504u:goto L5ac458;
case 5948512u:goto L5ac460;
case 5948547u:goto L5ac483;
case 5948551u:goto L5ac487;
case 5948617u:goto L5ac4c9;
case 5948624u:goto L5ac4d0;
case 5948630u:goto L5ac4d6;
case 5948641u:goto L5ac4e1;
case 5948705u:goto L5ac521;
case 5948755u:goto L5ac553;
case 5948762u:goto L5ac55a;
case 5948794u:goto L5ac57a;
case 5948801u:goto L5ac581;
case 5948848u:goto L5ac5b0;
case 5948884u:goto L5ac5d4;
case 5948896u:goto L5ac5e0;
case 5948898u:goto L5ac5e2;
case 5948981u:goto L5ac635;
case 5949206u:goto L5ac716;
case 5949212u:goto L5ac71c;
case 5949220u:goto L5ac724;
case 5949255u:goto L5ac747;
case 5949259u:goto L5ac74b;
case 5949325u:goto L5ac78d;
default:goto out_flags;}
L5ab870:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5945456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5945468u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(128u+r4),r0,5945474u);
r0=LD(u32,4,(20u+r5),5945481u);
r1=LD(u32,4,(16u+r0),5945484u);
r2=LD(u32,4,(20u+r0),5945487u);
r0=LD(u32,4,(0u+r0),5945490u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5945492u);r4=p;}
ST(u32,4,(152u+r4),r0,5945493u);
r0=LD(u32,4,(8u+r5),5945500u);
ST(u32,4,(156u+r4),r1,5945503u);
r1=LD(u32,4,(4u+r0),5945510u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5945513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945519u);r4=p;}
ST(u32,4,(152u+r4),r2,5945520u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5945530u);r4=p;}
r7=r0;
ST(u32,4,(92u+r4),r3,5945533u);
ST(u32,4,(128u+r4),r2,5945537u);
if(((sf^of)|zf))goto L5ab8d2;
L5ab8ca:steps+=3;
r7=r3;
ST(u32,4,(92u+r4),r0,5945548u);
r3=r0;
L5ab8d2:steps+=3;
r0=LD(u32,4,(4u+r3),5945554u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5945557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab8ee;
L5ab8da:steps+=4;
ST(u32,4,(128u+r4),r3,5945562u);
ST(u32,4,(92u+r4),r2,5945569u);
r3=r2;
r2=LD(u32,4,(128u+r4),5945575u);
L5ab8ee:steps+=3;
r1=LD(u32,4,(4u+r7),5945582u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5945585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ab900;
L5ab8f6:steps+=4;
r0=r7;
r7=r3;
ST(u32,4,(92u+r4),r0,5945594u);
r3=r0;
L5ab900:steps+=10;
r0=LD(u32,4,(4u+r7),5945600u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5945609u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5945626u);
ST(u32,4,(32u+r4),r2,5945630u);
if(zf)goto L5ac78d;
L5ab928:steps+=12;
r1=LD(u32,4,(4u+r3),5945640u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5945652u);
r1=LD(u32,4,(4u+r7),5945656u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945663u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5945664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5945669u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5945676u,5945671u);r4=p;pc=t;goto out;}
L5ab94c:steps+=14;
r6=r0;
r0=LD(u32,4,(128u+r4),5945678u);
r0=LD(u32,4,(0u+r0),5945685u);
r1=r2;
r2=LD(u32,4,(0u+r7),5945689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945691u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r2,5945694u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945701u);r4=p;}
ST(u32,4,(60u+r4),r1,5945702u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945711u,5945706u);r4=p;pc=t;goto out;}
L5ab96f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945718u,5945713u);r4=p;pc=t;goto out;}
L5ab976:steps+=11;
r1=LD(u32,4,(128u+r4),5945718u);
ST(u32,4,(152u+r4),r0,5945725u);
r0=LD(u32,4,(24u+r1),5945732u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5945735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5945738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945742u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945746u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945752u,5945747u);r4=p;pc=t;goto out;}
L5ab998:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945759u,5945754u);r4=p;pc=t;goto out;}
L5ab99f:steps+=11;
r2=LD(u32,4,(128u+r4),5945759u);
r1=LD(u32,4,(44u+r4),5945766u);
ST(u32,4,(136u+r4),r0,5945770u);
r0=LD(u32,4,(28u+r2),5945777u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5945780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945783u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945785u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945787u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945793u,5945788u);r4=p;pc=t;goto out;}
L5ab9c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945800u,5945795u);r4=p;pc=t;goto out;}
L5ab9c8:steps+=17;
ST(u32,4,(132u+r4),r0,5945800u);
r0=LD(u32,4,(4u+r3),5945807u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5945810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(152u+r4),5945816u);
ST(u32,4,(44u+r4),r2,5945823u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(44u+r4),5945830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945834u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945835u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945837u);r4=p;}
ST(u32,4,(56u+r4),r1,5945838u);
ST(u32,4,(116u+r4),r2,5945842u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945851u,5945846u);r4=p;pc=t;goto out;}
L5ab9fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945858u,5945853u);r4=p;pc=t;goto out;}
L5aba02:steps+=5;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5945858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),5945862u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5945866u);
if(zf)goto L5ac78d;
L5aba14:steps+=12;
r0=LD(u32,4,(12u+r4),5945876u);
r1=LD(u32,4,(100u+r4),5945880u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5945887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5945894u);r4=p;}
ST(u32,4,(88u+r4),r0,5945895u);
ST(u32,4,(92u+r4),r2,5945899u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945908u,5945903u);r4=p;pc=t;goto out;}
L5aba34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945915u,5945910u);r4=p;pc=t;goto out;}
L5aba3b:steps+=16;
r1=LD(u32,4,(24u+r7),5945915u);
ST(u32,4,(20u+r4),r1,5945918u);
r1=LD(u32,4,(76u+r4),5945922u);
r6=r0;
r0=LD(u32,4,(136u+r4),5945928u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),5945935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945939u);r4=p;}
r1=LD(u32,4,(76u+r4),5945940u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5945946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5945947u);r4=p;}
ST(u32,4,(132u+r4),r6,5945948u);
ST(u32,4,(160u+r4),r0,5945955u);
ST(u32,4,(164u+r4),r2,5945962u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5945974u,5945969u);r4=p;pc=t;goto out;}
L5aba76:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5945981u,5945976u);r4=p;pc=t;goto out;}
L5aba7d:steps+=15;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5945981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5945985u);
r7=LD(u32,4,(28u+r7),5945989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5945992u);r4=p;}
r1=LD(u32,4,(76u+r4),5945993u);
ST(u32,4,(72u+r4),r0,5945997u);
r0=LD(u32,4,(136u+r4),5946001u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946011u);r4=p;}
ST(u32,4,(136u+r4),r0,5946012u);
ST(u32,4,(140u+r4),r2,5946019u);
ST(u32,4,(68u+r4),r7,5946026u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946035u,5946030u);r4=p;pc=t;goto out;}
L5abab3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946042u,5946037u);r4=p;pc=t;goto out;}
L5ababa:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5946044u);
r0=LD(u32,4,(0u+r3),5946048u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5946050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946056u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5946057u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5946062u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5946069u,5946064u);r4=p;pc=t;goto out;}
L5abad5:steps+=11;
r1=LD(u32,4,(148u+r4),5946069u);
ST(u32,4,(100u+r4),r2,5946076u);
r2=LD(u32,4,(44u+r4),5946080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946084u);r4=p;}
r2=LD(u32,4,(148u+r4),5946085u);
ST(u32,4,(100u+r4),r0,5946092u);
r0=LD(u32,4,(44u+r4),5946096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946101u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946102u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946108u,5946103u);r4=p;pc=t;goto out;}
L5abafc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946115u,5946110u);r4=p;pc=t;goto out;}
L5abb03:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r3),5946117u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5946129u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(96u+r4),5946138u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(100u+r4),5946144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5946150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946151u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946157u,5946152u);r4=p;pc=t;goto out;}
L5abb2d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946164u,5946159u);r4=p;pc=t;goto out;}
L5abb34:steps+=10;
r1=LD(u32,4,(44u+r4),5946164u);
r2=LD(u32,4,(40u+r4),5946168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946172u);r4=p;}
r1=LD(u32,4,(124u+r4),5946173u);
ST(u32,4,(112u+r4),r0,5946177u);
r0=LD(u32,4,(128u+r4),5946181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946188u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946190u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946196u,5946191u);r4=p;pc=t;goto out;}
L5abb54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946203u,5946198u);r4=p;pc=t;goto out;}
L5abb5b:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r3),5946205u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5946217u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(96u+r4),5946226u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(100u+r4),5946232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5946238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946239u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946245u,5946240u);r4=p;pc=t;goto out;}
L5abb85:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946252u,5946247u);r4=p;pc=t;goto out;}
L5abb8c:steps+=11;
r1=LD(u32,4,(12u+r4),5946252u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5946258u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(112u+r4),r0,5946266u);
r0=LD(u32,4,(12u+r5),5946270u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(88u+r4),5946276u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5946282u);
ST(u32,4,(36u+r4),r0,5946286u);
if(zf)goto L5ac195;
L5abbb8:steps+=12;
r0=LD(u32,4,(0u+r3),5946296u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5946298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5946302u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(44u+r4),5946309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946314u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5946315u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5946320u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5946329u,5946324u);r4=p;pc=t;goto out;}
L5abbd9:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946330u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5946331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5946332u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946338u,5946333u);r4=p;pc=t;goto out;}
L5abbe2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946345u,5946340u);r4=p;pc=t;goto out;}
L5abbe9:steps+=9;
r1=LD(u32,4,(76u+r4),5946345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946349u);r4=p;}
r1=LD(u32,4,(76u+r4),5946350u);
ST(u32,4,(28u+r4),r0,5946354u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946361u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946367u,5946362u);r4=p;pc=t;goto out;}
L5abbff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946374u,5946369u);r4=p;pc=t;goto out;}
L5abc06:steps+=7;
r2=LD(u32,4,(92u+r4),5946374u);
r1=r0;
r0=LD(u32,4,(0u+r2),5946380u);
r2=LD(u32,4,(84u+r4),5946382u);
{u32 x=r1,y=(LD(u32,4,(56u+r4),5946386u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5abedd;
L5abc1e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5946398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac191;
L5abc29:steps+=12;
r0=LD(u32,4,(108u+r4),5946409u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5946414u);
r0=LD(u32,4,(112u+r4),5946418u);
ST(u32,4,(76u+r4),r2,5946422u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5946427u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,5946443u);
ST(u32,4,(20u+r4),r1,5946447u);
ST(u32,4,(12u+r4),r0,5946451u);
L5abc57:steps+=15;
r7=LD(u32,4,(12u+r4),5946455u);
r1=LD(u32,4,(76u+r4),5946459u);
{u32 x=LD(u32,4,(36u+r4),5946463u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5946463u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946479u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5946482u);r4=p;}
ST(u32,4,(180u+r4),r2,5946483u);
r2=LD(u32,4,(80u+r4),5946490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946495u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946501u,5946496u);r4=p;pc=t;goto out;}
L5abc85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946508u,5946503u);r4=p;pc=t;goto out;}
L5abc8c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5946508u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5946512u);
r2=LD(u32,4,(40u+r4),5946516u);
ST(u32,4,(120u+r4),r0,5946520u);
r0=LD(u32,4,(172u+r4),5946524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5946531u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5946532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5946533u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5946534u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5946540u,5946535u);r4=p;pc=t;goto out;}
L5abcac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5946547u,5946542u);r4=p;pc=t;goto out;}
L5abcb3:steps+=13;
r2=LD(u32,4,(64u+r4),5946547u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5946551u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r2+(r1<<2));
r2=LD(u32,4,(20u+r4),5946563u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5946580u);
ST(u32,4,(56u+r4),r3,5946584u);
if(((sf^of)|zf))goto L5abe8f;
L5abce2:steps+=9;
r1=LD(u32,4,(120u+r4),5946594u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5946601u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5946617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,5946624u);
if(!cf)goto L5abd12;
L5abd06:steps+=3;
r1=LD(u32,4,(160u+r4),5946630u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5946637u);
goto L5abd14;
L5abd12:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5abd14:steps+=20;
r7=LD(u32,4,(24u+r5),5946644u);
r6=LD(u32,4,(0u+r7),5946647u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(52u+r4),r0,5946657u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),5946667u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r7),5946676u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(52u+r4),5946693u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),5946698u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5abe60;
L5abd67:steps+=64;
r3=LD(u32,4,(0u+r3),5946727u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r3,5946754u);
ST(u32,4,(52u+r4),r2,5946761u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(144u+r4),5946772u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5946819u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5946819u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5946821u);
r2=LD(u8,1,(0u+r2),5946825u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r3,5946831u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5946840u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5946850u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5946871u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5946871u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r4),5946873u);
r3=LD(u32,4,(56u+r4),5946880u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5946906u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5946924u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5946931u);
ST(u32,4,(144u+r4),r2,5946935u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5946944u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5946944u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r4),5946946u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5abe58:steps+=3;
ST(u32,4,(0u+r3),r2,5946968u);
r2=LD(u32,4,(96u+r4),5946970u);
goto L5abe68;
L5abe60:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5946982u);
L5abe68:steps+=9;
r0=LD(u32,4,(16u+r4),5946984u);
r1=LD(u32,4,(108u+r4),5946988u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5946992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),5946996u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5946996u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,5947005u);
ST(u32,4,(16u+r4),r0,5947009u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5946594u;goto out_flags;}goto L5abce2;}
L5abe8b:steps+=1;
r6=LD(u32,4,(116u+r4),5947019u);
L5abe8f:steps+=16;
r0=LD(u32,4,(152u+r4),5947023u);
{u32 x=LD(u32,4,(12u+r4),5947030u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5947030u);}
r2=LD(u32,4,(24u+r4),5947034u);
r1=LD(u32,4,(132u+r4),5947038u);
{u32 x=LD(u32,4,(20u+r4),5947045u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5947045u);}
{u32 x=LD(u32,4,(60u+r4),5947049u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5947049u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(140u+r4),5947055u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5947066u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5947066u);}
r0=LD(u32,4,(136u+r4),5947070u);
{u32 x=LD(u32,4,(68u+r4),5947077u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5947077u);}
{u32 x=LD(u32,4,(36u+r4),5947081u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5947086u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5946455u;goto out_flags;}goto L5abc57;}
L5abed8:steps+=1;
goto L5ac191;
L5abedd:steps+=1;
if(((sf^of)|zf))goto L5ac191;
L5abee3:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5947107u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac191;
L5abeee:steps+=12;
r0=LD(u32,4,(108u+r4),5947118u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5947123u);
r0=LD(u32,4,(112u+r4),5947127u);
ST(u32,4,(76u+r4),r2,5947131u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5947136u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5947152u);
ST(u32,4,(120u+r4),r2,5947156u);
ST(u32,4,(56u+r4),r1,5947160u);
L5abf1c:steps+=15;
r7=LD(u32,4,(56u+r4),5947164u);
r1=LD(u32,4,(72u+r4),5947168u);
{u32 x=LD(u32,4,(36u+r4),5947172u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5947172u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5947188u);r4=p;}
r3=r0;
r0=LD(u32,4,(80u+r4),5947191u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5947195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5947196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5947197u);r4=p;}
ST(u32,4,(188u+r4),r2,5947198u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5947210u,5947205u);r4=p;pc=t;goto out;}
L5abf4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5947217u,5947212u);r4=p;pc=t;goto out;}
L5abf51:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5947217u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5947221u);
r1=LD(u32,4,(40u+r4),5947228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5947232u);r4=p;}
ST(u32,4,(16u+r4),r0,5947233u);
r0=LD(u32,4,(48u+r4),5947237u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5947241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5947242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5947243u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5947249u,5947244u);r4=p;pc=t;goto out;}
L5abf71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5947256u,5947251u);r4=p;pc=t;goto out;}
L5abf78:steps+=13;
r1=LD(u32,4,(64u+r4),5947256u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5947260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(0u+r1+(r2<<2));
r2=LD(u32,4,(120u+r4),5947272u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5947289u);
ST(u32,4,(20u+r4),r3,5947293u);
if(((sf^of)|zf))goto L5ac148;
L5abfa7:steps+=9;
r1=LD(u32,4,(12u+r4),5947303u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5947310u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5947326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r2,5947333u);
if(!cf)goto L5abfda;
L5abfce:steps+=3;
r1=LD(u32,4,(160u+r4),5947342u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5947349u);
goto L5abfdc;
L5abfda:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5abfdc:steps+=20;
r7=LD(u32,4,(24u+r5),5947356u);
r6=LD(u32,4,(0u+r7),5947359u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(28u+r4),r0,5947369u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),5947379u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r7),5947388u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(28u+r4),5947405u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),5947410u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ac119;
L5ac02f:steps+=64;
r3=LD(u32,4,(0u+r3),5947439u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(96u+r4),r3,5947466u);
ST(u32,4,(28u+r4),r2,5947470u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(96u+r4),5947481u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5947525u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5947525u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5947527u);
r2=LD(u8,1,(0u+r2),5947531u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(52u+r4),r3,5947537u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5947546u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5947553u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5947574u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5947574u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5947576u);
r3=LD(u32,4,(20u+r4),5947580u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5947606u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5947624u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5947631u);
ST(u32,4,(96u+r4),r2,5947635u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5947641u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5947641u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5947643u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ac10e:steps+=3;
ST(u32,4,(0u+r3),r2,5947662u);
r2=LD(u32,4,(144u+r4),5947664u);
goto L5ac121;
L5ac119:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5947679u);
L5ac121:steps+=9;
r0=LD(u32,4,(16u+r4),5947681u);
r1=LD(u32,4,(108u+r4),5947685u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5947689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r4),5947693u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5947693u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5947702u);
ST(u32,4,(16u+r4),r0,5947706u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5947303u;goto out_flags;}goto L5abfa7;}
L5ac144:steps+=1;
r6=LD(u32,4,(116u+r4),5947716u);
L5ac148:steps+=16;
r0=LD(u32,4,(152u+r4),5947720u);
{u32 x=LD(u32,4,(120u+r4),5947727u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5947727u);}
r2=LD(u32,4,(24u+r4),5947731u);
r1=LD(u32,4,(132u+r4),5947735u);
{u32 x=LD(u32,4,(56u+r4),5947742u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5947742u);}
{u32 x=LD(u32,4,(60u+r4),5947746u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5947746u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(140u+r4),5947752u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5947763u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5947763u);}
r0=LD(u32,4,(136u+r4),5947767u);
{u32 x=LD(u32,4,(68u+r4),5947774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5947774u);}
{u32 x=LD(u32,4,(36u+r4),5947778u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5947783u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5947164u;goto out_flags;}goto L5abf1c;}
L5ac191:steps+=1;
r3=LD(u32,4,(92u+r4),5947793u);
L5ac195:steps+=4;
r0=LD(u32,4,(32u+r4),5947797u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5947801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5947805u);
if(zf)goto L5ac78d;
L5ac1a7:steps+=12;
r1=LD(u32,4,(4u+r3),5947815u);
r7=LD(u32,4,(128u+r4),5947818u);
r0=LD(u32,4,(4u+r7),5947825u);
r3=LD(u32,4,(0u+r3),5947828u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5947833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5947834u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5947835u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5947840u);r4=p;}
ST(u32,4,(112u+r4),r1,5947842u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5947851u,5947846u);r4=p;pc=t;goto out;}
L5ac1cb:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(32u+r4),r0,5947855u);
r0=LD(u32,4,(0u+r7),5947859u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5947864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5947865u);r4=p;}
r0=LD(u32,4,(40u+r4),5947866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5947870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5947871u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5947877u,5947872u);r4=p;pc=t;goto out;}
L5ac1e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5947884u,5947879u);r4=p;pc=t;goto out;}
L5ac1ec:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5947886u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5947893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5947897u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5947901u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5947901u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5947910u,5947905u);r4=p;pc=t;goto out;}
L5ac206:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),5947912u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ac4d0;
L5ac216:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5947926u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac78d;
L5ac221:steps+=15;
r0=LD(u32,4,(108u+r4),5947937u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5947942u);
r0=LD(u32,4,(112u+r4),5947946u);
ST(u32,4,(76u+r4),r2,5947950u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5947961u);
r2=LD(u32,4,(140u+r4),5947965u);
ST(u32,4,(40u+r4),r0,5947972u);
ST(u32,4,(16u+r4),r1,5947976u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5947993u);
ST(u32,4,(12u+r4),r1,5947997u);
L5ac261:steps+=15;
r3=LD(u32,4,(12u+r4),5948001u);
{u32 x=LD(u32,4,(36u+r4),5948005u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5948005u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5948021u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),5948024u);
ST(u32,4,(176u+r4),r2,5948028u);
r2=LD(u32,4,(80u+r4),5948035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5948039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5948040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5948041u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5948047u,5948042u);r4=p;pc=t;goto out;}
L5ac28f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5948054u,5948049u);r4=p;pc=t;goto out;}
L5ac296:steps+=10;
r1=LD(u32,4,(172u+r4),5948054u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5948061u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5948065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5948069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5948070u);r4=p;}
ST(u32,4,(96u+r4),r0,5948071u);
r0=LD(u32,4,(48u+r4),5948075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5948079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5948080u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5948086u,5948081u);r4=p;pc=t;goto out;}
L5ac2b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5948093u,5948088u);r4=p;pc=t;goto out;}
L5ac2bd:steps+=13;
r2=LD(u32,4,(64u+r4),5948093u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5948097u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(16u+r4),5948109u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5948126u);
ST(u32,4,(84u+r4),r7,5948130u);
if(((sf^of)|zf))goto L5ac487;
L5ac2ec:steps+=9;
r1=LD(u32,4,(88u+r4),5948140u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5948147u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5948163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,5948170u);
if(!cf)goto L5ac31c;
L5ac310:steps+=3;
r1=LD(u32,4,(160u+r4),5948176u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5948183u);
goto L5ac31e;
L5ac31c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ac31e:steps+=20;
r3=LD(u32,4,(24u+r5),5948190u);
r6=LD(u32,4,(0u+r3),5948193u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(24u+r4),r0,5948203u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),5948213u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r3),5948222u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(24u+r4),5948239u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),5948244u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ac458;
L5ac371:steps+=64;
r7=LD(u32,4,(0u+r7),5948273u);
r3=r7;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r7,5948300u);
ST(u32,4,(24u+r4),r2,5948304u);
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5948315u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5948359u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5948359u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r4),5948361u);
r2=LD(u8,1,(0u+r2),5948365u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r7,5948371u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5948380u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5948387u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5948408u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5948408u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5948410u);
r7=LD(u32,4,(84u+r4),5948414u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5948440u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5948458u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5948465u);
ST(u32,4,(32u+r4),r2,5948469u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5948475u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5948475u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5948477u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ac450:steps+=3;
ST(u32,4,(0u+r7),r2,5948496u);
r2=LD(u32,4,(96u+r4),5948498u);
goto L5ac460;
L5ac458:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5948510u);
L5ac460:steps+=9;
r0=LD(u32,4,(20u+r4),5948512u);
r1=LD(u32,4,(108u+r4),5948516u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5948520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5948524u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5948524u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,5948533u);
ST(u32,4,(20u+r4),r0,5948537u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5948140u;goto out_flags;}goto L5ac2ec;}
L5ac483:steps+=1;
r6=LD(u32,4,(116u+r4),5948547u);
L5ac487:steps+=14;
r0=LD(u32,4,(152u+r4),5948551u);
r2=LD(u32,4,(52u+r4),5948558u);
{u32 x=LD(u32,4,(12u+r4),5948562u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5948562u);}
{u32 x=LD(u32,4,(16u+r4),5948566u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5948566u);}
r1=LD(u32,4,(136u+r4),5948570u);
r2=LD(u32,4,(132u+r4),5948577u);
{u32 x=LD(u32,4,(68u+r4),5948584u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5948584u);}
{u32 x=LD(u32,4,(60u+r4),5948588u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5948588u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(120u+r4),5948594u);
{u32 x=LD(u32,4,(64u+r4),5948598u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5948598u);}
{u32 x=LD(u32,4,(36u+r4),5948602u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5948607u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5948001u;goto out_flags;}goto L5ac261;}
L5ac4c9:steps+=6;
{u32 x=LD(u32,4,r4,5948617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5948618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5948619u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5948622u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5948623u);r4+=4;goto out;}
L5ac4d0:steps+=1;
if(((sf^of)|zf))goto L5ac78d;
L5ac4d6:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5948630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac78d;
L5ac4e1:steps+=15;
r0=LD(u32,4,(108u+r4),5948641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5948646u);
r0=LD(u32,4,(112u+r4),5948650u);
ST(u32,4,(76u+r4),r2,5948654u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5948659u);
r0=LD(u32,4,(140u+r4),5948663u);
ST(u32,4,(44u+r4),r2,5948670u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5948693u);
ST(u32,4,(12u+r4),r0,5948697u);
ST(u32,4,(16u+r4),r1,5948701u);
L5ac521:steps+=16;
r7=LD(u32,4,(16u+r4),5948705u);
r1=LD(u32,4,(76u+r4),5948709u);
{u32 x=LD(u32,4,(36u+r4),5948713u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5948713u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(72u+r4),5948731u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5948735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5948736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5948737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5948738u);r4=p;}
ST(u32,4,(48u+r4),r7,5948739u);
ST(u32,4,(188u+r4),r2,5948743u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5948755u,5948750u);r4=p;pc=t;goto out;}
L5ac553:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5948762u,5948757u);r4=p;pc=t;goto out;}
L5ac55a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5948762u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5948766u);
r2=LD(u32,4,(40u+r4),5948770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5948774u);r4=p;}
ST(u32,4,(92u+r4),r0,5948775u);
r0=LD(u32,4,(176u+r4),5948779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5948786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5948787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5948788u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5948794u,5948789u);r4=p;pc=t;goto out;}
L5ac57a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5948801u,5948796u);r4=p;pc=t;goto out;}
L5ac581:steps+=12;
r1=LD(u32,4,(64u+r4),5948801u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5948805u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r1+(r7<<2));
r7=LD(u32,4,(12u+r4),5948815u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),5948825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r0,5948829u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5948838u);
if(((sf^of)|zf))goto L5ac74b;
L5ac5b0:steps+=9;
r2=LD(u32,4,(88u+r4),5948848u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5948855u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5948871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,5948878u);
if(!cf)goto L5ac5e0;
L5ac5d4:steps+=3;
r1=LD(u32,4,(160u+r4),5948884u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5948891u);
goto L5ac5e2;
L5ac5e0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ac5e2:steps+=20;
r2=LD(u32,4,(24u+r5),5948898u);
r6=LD(u32,4,(0u+r2),5948901u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(24u+r4),r0,5948911u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r2),5948921u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r2),5948930u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(24u+r4),5948947u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r2),5948952u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ac71c;
L5ac635:steps+=64;
r3=LD(u32,4,(0u+r3),5948981u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r3,5949008u);
ST(u32,4,(24u+r4),r2,5949012u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5949023u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5949067u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5949067u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r4),5949069u);
r2=LD(u8,1,(0u+r2),5949073u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r3,5949079u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5949088u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5949095u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5949116u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5949116u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5949118u);
r3=LD(u32,4,(84u+r4),5949122u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5949148u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5949166u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5949173u);
ST(u32,4,(32u+r4),r2,5949177u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5949183u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5949183u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5949185u);
r7=LD(u32,4,(96u+r4),5949189u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ac716:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r2,5949208u);
goto L5ac724;
L5ac71c:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5949218u);
L5ac724:steps+=9;
r0=LD(u32,4,(20u+r4),5949220u);
r1=LD(u32,4,(108u+r4),5949224u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5949228u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5949232u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5949232u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5949241u);
ST(u32,4,(20u+r4),r0,5949245u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5948848u;goto out_flags;}goto L5ac5b0;}
L5ac747:steps+=1;
r6=LD(u32,4,(116u+r4),5949255u);
L5ac74b:steps+=14;
r0=LD(u32,4,(152u+r4),5949259u);
r2=LD(u32,4,(52u+r4),5949266u);
{u32 x=LD(u32,4,(12u+r4),5949270u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5949270u);}
{u32 x=LD(u32,4,(16u+r4),5949274u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5949274u);}
r1=LD(u32,4,(136u+r4),5949278u);
r2=LD(u32,4,(132u+r4),5949285u);
{u32 x=LD(u32,4,(68u+r4),5949292u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5949292u);}
{u32 x=LD(u32,4,(60u+r4),5949296u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5949296u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(120u+r4),5949302u);
{u32 x=LD(u32,4,(64u+r4),5949306u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5949306u);}
{u32 x=LD(u32,4,(36u+r4),5949310u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5949315u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5948705u;goto out_flags;}goto L5ac521;}
L5ac78d:steps+=6;
{u32 x=LD(u32,4,r4,5949325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5949326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5949327u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5949330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5949331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ac7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5949344u:goto L5ac7a0;
case 5949425u:goto L5ac7f1;
case 5949436u:goto L5ac7fc;
case 5949444u:goto L5ac804;
case 5949464u:goto L5ac818;
case 5949472u:goto L5ac820;
case 5949483u:goto L5ac82b;
case 5949523u:goto L5ac853;
case 5949566u:goto L5ac87e;
case 5949597u:goto L5ac89d;
case 5949604u:goto L5ac8a4;
case 5949634u:goto L5ac8c2;
case 5949641u:goto L5ac8c9;
case 5949671u:goto L5ac8e7;
case 5949678u:goto L5ac8ee;
case 5949737u:goto L5ac929;
case 5949744u:goto L5ac930;
case 5949773u:goto L5ac94d;
case 5949816u:goto L5ac978;
case 5949823u:goto L5ac97f;
case 5949878u:goto L5ac9b6;
case 5949885u:goto L5ac9bd;
case 5949934u:goto L5ac9ee;
case 5949941u:goto L5ac9f5;
case 5949970u:goto L5aca12;
case 5950009u:goto L5aca39;
case 5950016u:goto L5aca40;
case 5950065u:goto L5aca71;
case 5950072u:goto L5aca78;
case 5950110u:goto L5aca9e;
case 5950117u:goto L5acaa5;
case 5950164u:goto L5acad4;
case 5950171u:goto L5acadb;
case 5950218u:goto L5acb0a;
case 5950253u:goto L5acb2d;
case 5950262u:goto L5acb36;
case 5950269u:goto L5acb3d;
case 5950297u:goto L5acb59;
case 5950304u:goto L5acb60;
case 5950335u:goto L5acb7f;
case 5950346u:goto L5acb8a;
case 5950400u:goto L5acbc0;
case 5950454u:goto L5acbf6;
case 5950461u:goto L5acbfd;
case 5950500u:goto L5acc24;
case 5950507u:goto L5acc2b;
case 5950550u:goto L5acc56;
case 5950576u:goto L5acc70;
case 5950597u:goto L5acc85;
case 5950606u:goto L5acc8e;
case 5950631u:goto L5acca7;
case 5950644u:goto L5accb4;
case 5950652u:goto L5accbc;
case 5950659u:goto L5accc3;
case 5950673u:goto L5accd1;
case 5950681u:goto L5accd9;
case 5950695u:goto L5acce7;
case 5950712u:goto L5accf8;
case 5950720u:goto L5acd00;
case 5950732u:goto L5acd0c;
case 5950746u:goto L5acd1a;
case 5950748u:goto L5acd1c;
case 5950974u:goto L5acdfe;
case 5951218u:goto L5acef2;
case 5951233u:goto L5acf01;
case 5951450u:goto L5acfda;
case 5951462u:goto L5acfe6;
case 5951514u:goto L5ad01a;
case 5951518u:goto L5ad01e;
case 5951588u:goto L5ad064;
case 5951593u:goto L5ad069;
case 5951599u:goto L5ad06f;
case 5951610u:goto L5ad07a;
case 5951664u:goto L5ad0b0;
case 5951718u:goto L5ad0e6;
case 5951725u:goto L5ad0ed;
case 5951767u:goto L5ad117;
case 5951774u:goto L5ad11e;
case 5951817u:goto L5ad149;
case 5951846u:goto L5ad166;
case 5951861u:goto L5ad175;
case 5951870u:goto L5ad17e;
case 5951895u:goto L5ad197;
case 5951908u:goto L5ad1a4;
case 5951916u:goto L5ad1ac;
case 5951923u:goto L5ad1b3;
case 5951937u:goto L5ad1c1;
case 5951945u:goto L5ad1c9;
case 5951955u:goto L5ad1d3;
case 5951968u:goto L5ad1e0;
case 5951976u:goto L5ad1e8;
case 5951990u:goto L5ad1f6;
case 5952004u:goto L5ad204;
case 5952012u:goto L5ad20c;
case 5952244u:goto L5ad2f4;
case 5952482u:goto L5ad3e2;
case 5952500u:goto L5ad3f4;
case 5952719u:goto L5ad4cf;
case 5952731u:goto L5ad4db;
case 5952789u:goto L5ad515;
case 5952793u:goto L5ad519;
case 5952863u:goto L5ad55f;
case 5952881u:goto L5ad571;
case 5952931u:goto L5ad5a3;
case 5952964u:goto L5ad5c4;
case 5952971u:goto L5ad5cb;
case 5953000u:goto L5ad5e8;
case 5953018u:goto L5ad5fa;
case 5953029u:goto L5ad605;
case 5953104u:goto L5ad650;
case 5953158u:goto L5ad686;
case 5953165u:goto L5ad68d;
case 5953204u:goto L5ad6b4;
case 5953211u:goto L5ad6bb;
case 5953254u:goto L5ad6e6;
case 5953278u:goto L5ad6fe;
case 5953295u:goto L5ad70f;
case 5953308u:goto L5ad71c;
case 5953336u:goto L5ad738;
case 5953349u:goto L5ad745;
case 5953357u:goto L5ad74d;
case 5953368u:goto L5ad758;
case 5953382u:goto L5ad766;
case 5953390u:goto L5ad76e;
case 5953400u:goto L5ad778;
case 5953413u:goto L5ad785;
case 5953421u:goto L5ad78d;
case 5953435u:goto L5ad79b;
case 5953449u:goto L5ad7a9;
case 5953457u:goto L5ad7b1;
case 5953693u:goto L5ad89d;
case 5953928u:goto L5ad988;
case 5953943u:goto L5ad997;
case 5954156u:goto L5ada6c;
case 5954168u:goto L5ada78;
case 5954220u:goto L5adaac;
case 5954224u:goto L5adab0;
case 5954293u:goto L5adaf5;
case 5954300u:goto L5adafc;
case 5954306u:goto L5adb02;
case 5954317u:goto L5adb0d;
case 5954387u:goto L5adb53;
case 5954438u:goto L5adb86;
case 5954445u:goto L5adb8d;
case 5954484u:goto L5adbb4;
case 5954491u:goto L5adbbb;
case 5954537u:goto L5adbe9;
case 5954561u:goto L5adc01;
case 5954578u:goto L5adc12;
case 5954591u:goto L5adc1f;
case 5954619u:goto L5adc3b;
case 5954632u:goto L5adc48;
case 5954640u:goto L5adc50;
case 5954651u:goto L5adc5b;
case 5954665u:goto L5adc69;
case 5954673u:goto L5adc71;
case 5954683u:goto L5adc7b;
case 5954696u:goto L5adc88;
case 5954704u:goto L5adc90;
case 5954718u:goto L5adc9e;
case 5954732u:goto L5adcac;
case 5954740u:goto L5adcb4;
case 5954976u:goto L5adda0;
case 5955211u:goto L5ade8b;
case 5955223u:goto L5ade97;
case 5955436u:goto L5adf6c;
case 5955448u:goto L5adf78;
case 5955500u:goto L5adfac;
case 5955504u:goto L5adfb0;
case 5955573u:goto L5adff5;
default:goto out_flags;}
L5ac7a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5949344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5949356u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(104u+r4),r0,5949362u);
r0=LD(u32,4,(20u+r5),5949366u);
r1=LD(u32,4,(16u+r0),5949369u);
r2=LD(u32,4,(20u+r0),5949372u);
r0=LD(u32,4,(0u+r0),5949375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5949378u);r4=p;}
ST(u32,4,(60u+r4),r0,5949379u);
r0=LD(u32,4,(8u+r5),5949383u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949386u);r4=p;}
r7=LD(u32,4,(4u+r0),5949387u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5949390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,5949393u);
r1=(32u+r0);
ST(u32,4,(112u+r4),r2,5949400u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(140u+r4),r1,5949409u);
ST(u32,4,(172u+r4),r2,5949416u);
if(((sf^of)|zf))goto L5ac7fc;
L5ac7f1:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(140u+r4),r0,5949429u);
L5ac7fc:steps+=3;
r0=LD(u32,4,(4u+r1),5949436u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5949439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac818;
L5ac804:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(140u+r4),r1,5949448u);
r2=r0;
ST(u32,4,(172u+r4),r0,5949457u);
L5ac818:steps+=3;
r0=LD(u32,4,(4u+r6),5949464u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5949467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ac82b;
L5ac820:steps+=3;
r0=r6;
r6=r1;
ST(u32,4,(140u+r4),r0,5949476u);
L5ac82b:steps+=10;
r0=LD(u32,4,(4u+r6),5949483u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5949492u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5949509u);
ST(u32,4,(36u+r4),r2,5949513u);
if(zf)goto L5adff5;
L5ac853:steps+=13;
r1=LD(u32,4,(140u+r4),5949523u);
r1=LD(u32,4,(4u+r1),5949530u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r1,5949542u);
r1=LD(u32,4,(4u+r6),5949546u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949553u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5949554u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5949559u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5949566u,5949561u);r4=p;pc=t;goto out;}
L5ac87e:steps+=13;
r1=LD(u32,4,(0u+r6),5949566u);
r3=r2;
r2=LD(u32,4,(172u+r4),5949570u);
r7=r0;
r0=LD(u32,4,(0u+r2),5949579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949581u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949587u);r4=p;}
ST(u32,4,(36u+r4),r1,5949588u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949597u,5949592u);r4=p;pc=t;goto out;}
L5ac89d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949604u,5949599u);r4=p;pc=t;goto out;}
L5ac8a4:steps+=10;
ST(u32,4,(196u+r4),r0,5949604u);
r0=LD(u32,4,(172u+r4),5949611u);
r0=LD(u32,4,(24u+r0),5949618u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5949621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949624u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949626u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949628u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949634u,5949629u);r4=p;pc=t;goto out;}
L5ac8c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949641u,5949636u);r4=p;pc=t;goto out;}
L5ac8c9:steps+=10;
r1=LD(u32,4,(172u+r4),5949641u);
ST(u32,4,(192u+r4),r0,5949648u);
r0=LD(u32,4,(28u+r1),5949655u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5949658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949661u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949665u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949671u,5949666u);r4=p;pc=t;goto out;}
L5ac8e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949678u,5949673u);r4=p;pc=t;goto out;}
L5ac8ee:steps+=18;
r2=LD(u32,4,(140u+r4),5949678u);
ST(u32,4,(188u+r4),r0,5949685u);
r0=LD(u32,4,(4u+r2),5949692u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5949695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(196u+r4),5949701u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949710u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5949712u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949716u);r4=p;}
ST(u32,4,(120u+r4),r1,5949717u);
ST(u32,4,(124u+r4),r3,5949721u);
ST(u32,4,(196u+r4),r2,5949725u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949737u,5949732u);r4=p;pc=t;goto out;}
L5ac929:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949744u,5949739u);r4=p;pc=t;goto out;}
L5ac930:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5949744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r4),5949748u);
r1=LD(u32,4,(0u+r1),5949755u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5949759u);
ST(u32,4,(24u+r4),r1,5949763u);
if(zf)goto L5adff5;
L5ac94d:steps+=13;
r0=LD(u32,4,(32u+r4),5949773u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5949780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949784u);r4=p;}
r3=r0;
ST(u32,4,(136u+r4),r2,5949787u);
r2=LD(u32,4,(184u+r4),5949794u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949801u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5949803u);r4=p;}
ST(u32,4,(144u+r4),r3,5949804u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949816u,5949811u);r4=p;pc=t;goto out;}
L5ac978:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949823u,5949818u);r4=p;pc=t;goto out;}
L5ac97f:steps+=15;
r1=LD(u32,4,(24u+r6),5949823u);
r7=r0;
r0=LD(u32,4,(192u+r4),5949828u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5949835u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r1,5949839u);
r1=LD(u32,4,(132u+r4),5949843u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5949851u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949854u);r4=p;}
ST(u32,4,(96u+r4),r7,5949855u);
ST(u32,4,(176u+r4),r0,5949859u);
ST(u32,4,(180u+r4),r2,5949866u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949878u,5949873u);r4=p;pc=t;goto out;}
L5ac9b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949885u,5949880u);r4=p;pc=t;goto out;}
L5ac9bd:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5949885u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5949889u);
r6=LD(u32,4,(28u+r6),5949896u);
ST(u32,4,(88u+r4),r0,5949899u);
r0=LD(u32,4,(188u+r4),5949903u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5949911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5949912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949914u);r4=p;}
ST(u32,4,(160u+r4),r0,5949915u);
ST(u32,4,(164u+r4),r2,5949922u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5949934u,5949929u);r4=p;pc=t;goto out;}
L5ac9ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5949941u,5949936u);r4=p;pc=t;goto out;}
L5ac9f5:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5949943u);
r0=LD(u32,4,(24u+r4),5949947u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5949951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5949957u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5949958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5949963u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5949970u,5949965u);r4=p;pc=t;goto out;}
L5aca12:steps+=11;
r1=LD(u32,4,(164u+r4),5949970u);
ST(u32,4,(124u+r4),r2,5949977u);
r2=LD(u32,4,(108u+r4),5949981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5949985u);r4=p;}
r2=LD(u32,4,(164u+r4),5949986u);
ST(u32,4,(124u+r4),r0,5949993u);
r0=LD(u32,4,(108u+r4),5949997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950002u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950003u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950009u,5950004u);r4=p;pc=t;goto out;}
L5aca39:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950016u,5950011u);r4=p;pc=t;goto out;}
L5aca40:steps+=20;
r3=r2;
r2=LD(u32,4,(140u+r4),5950018u);
r1=r0;
r0=LD(u32,4,(24u+r2),5950027u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5950037u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5950046u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5950052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5950058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950059u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950065u,5950060u);r4=p;pc=t;goto out;}
L5aca71:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950072u,5950067u);r4=p;pc=t;goto out;}
L5aca78:steps+=10;
r1=LD(u32,4,(108u+r4),5950072u);
r2=LD(u32,4,(104u+r4),5950076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950080u);r4=p;}
r1=LD(u32,4,(148u+r4),5950081u);
ST(u32,4,(156u+r4),r0,5950088u);
r0=LD(u32,4,(152u+r4),5950095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950104u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950110u,5950105u);r4=p;pc=t;goto out;}
L5aca9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950117u,5950112u);r4=p;pc=t;goto out;}
L5acaa5:steps+=20;
r3=r2;
r2=LD(u32,4,(140u+r4),5950119u);
r1=r0;
r0=LD(u32,4,(28u+r2),5950128u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5950145u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5950151u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5950157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950158u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950164u,5950159u);r4=p;pc=t;goto out;}
L5acad4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950171u,5950166u);r4=p;pc=t;goto out;}
L5acadb:steps+=12;
r1=LD(u32,4,(32u+r4),5950171u);
r6=LD(u32,4,(24u+r5),5950175u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5950180u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(156u+r4),r0,5950185u);
r0=LD(u32,4,(12u+r5),5950192u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5950198u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r2,5950204u);
ST(u32,4,(44u+r4),r0,5950208u);
if(zf)goto L5ad55f;
L5acb0a:steps+=12;
r0=LD(u32,4,(24u+r4),5950218u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5950222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),5950226u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(108u+r4),5950233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950237u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950238u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5950239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5950244u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5950253u,5950248u);r4=p;pc=t;goto out;}
L5acb2d:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5950255u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5950256u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950262u,5950257u);r4=p;pc=t;goto out;}
L5acb36:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950269u,5950264u);r4=p;pc=t;goto out;}
L5acb3d:steps+=9;
r1=LD(u32,4,(132u+r4),5950269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950276u);r4=p;}
r1=LD(u32,4,(132u+r4),5950277u);
ST(u32,4,(44u+r4),r0,5950284u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950291u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950297u,5950292u);r4=p;pc=t;goto out;}
L5acb59:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950304u,5950299u);r4=p;pc=t;goto out;}
L5acb60:steps+=8;
r2=LD(u32,4,(140u+r4),5950304u);
r7=LD(u32,4,(80u+r4),5950311u);
r1=r0;
r0=LD(u32,4,(0u+r2),5950317u);
r2=LD(u32,4,(52u+r4),5950319u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5950323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ad069;
L5acb7f:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5950335u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ad55f;
L5acb8a:steps+=13;
r0=LD(u32,4,(152u+r4),5950346u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5950354u);
r0=LD(u32,4,(156u+r4),5950358u);
ST(u32,4,(124u+r4),r2,5950365u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5950370u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(108u+r4),r2,5950386u);
ST(u32,4,(60u+r4),r1,5950390u);
ST(u32,4,(68u+r4),r0,5950394u);
r7=r7;
L5acbc0:steps+=15;
r3=LD(u32,4,(68u+r4),5950400u);
r1=LD(u32,4,(124u+r4),5950404u);
{u32 x=LD(u32,4,(44u+r4),5950408u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5950408u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950425u);r4=p;}
ST(u32,4,(140u+r4),r2,5950426u);
r2=LD(u32,4,(128u+r4),5950433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950441u);r4=p;}
ST(u32,4,(144u+r4),r0,5950442u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950454u,5950449u);r4=p;pc=t;goto out;}
L5acbf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950461u,5950456u);r4=p;pc=t;goto out;}
L5acbfd:steps+=11;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5950461u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),5950465u);
r2=LD(u32,4,(108u+r4),5950472u);
ST(u32,4,(16u+r4),r0,5950476u);
r0=LD(u32,4,(132u+r4),5950480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950487u);r4=p;}
r0=LD(u32,4,(108u+r4),5950488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5950492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5950493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5950494u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5950500u,5950495u);r4=p;pc=t;goto out;}
L5acc24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5950507u,5950502u);r4=p;pc=t;goto out;}
L5acc2b:steps+=12;
r2=LD(u32,4,(84u+r4),5950507u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5950511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(60u+r4),5950523u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5950540u);
if(((sf^of)|zf))goto L5ad01e;
L5acc56:steps+=6;
r7=LD(u32,4,(16u+r4),5950550u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r1,5950566u);
ST(u32,4,(72u+r4),r7,5950570u);
r7=r7;
L5acc70:steps+=5;
r6=LD(u32,4,(112u+r4),5950576u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(160u+r4),r2,5950585u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5950597u,5950592u);r4=p;pc=t;goto out;}
L5acc85:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5950606u,5950601u);r4=p;pc=t;goto out;}
L5acc8e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5950611u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5950616u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5accb4;
L5acca7:steps+=4;
r0=LD(u32,4,(64u+r4),5950631u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5950635u);
ST(u32,4,(20u+r4),r0,5950638u);
goto L5accbc;
L5accb4:steps+=1;
ST(u32,4,(20u+r4),0u,5950644u);
L5accbc:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5accd1;
L5accc3:steps+=4;
r0=LD(u32,4,(64u+r4),5950659u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5950663u);
ST(u32,4,(28u+r4),r0,5950667u);
goto L5accd9;
L5accd1:steps+=1;
ST(u32,4,(28u+r4),0u,5950673u);
L5accd9:steps+=5;
r0=LD(u32,4,(96u+r4),5950681u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5950689u);
if(!cf)goto L5accf8;
L5acce7:steps+=5;
r6=LD(u32,4,(64u+r4),5950695u);
r0=LD(u32,4,(0u+r6+(r0<<2)),5950699u);
r6=LD(u32,4,(112u+r4),5950702u);
ST(u32,4,(48u+r4),r0,5950706u);
goto L5acd00;
L5accf8:steps+=1;
ST(u32,4,(48u+r4),0u,5950712u);
L5acd00:steps+=4;
r0=LD(u32,4,(96u+r4),5950720u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5acd1a;
L5acd0c:steps+=4;
r0=LD(u32,4,(64u+r4),5950732u);
r2=LD(u32,4,(16u+r4),5950736u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5950740u);
goto L5acd1c;
L5acd1a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5acd1c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5950748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5950765u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,5950778u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5950801u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5950809u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(28u+r4),5950826u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(48u+r4),5950841u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(56u+r4),r1,5950868u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(48u+r4),5950885u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5950900u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5950915u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,5950931u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(48u+r4),5950937u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(56u+r4),5950948u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),5950955u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5950960u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(144u+r4),r7,5950965u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5acdfe:steps+=64;
r1=LD(u32,4,(20u+r4),5950974u);
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(48u+r4),5950986u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(144u+r4),5950996u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),5951010u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),5951023u);
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),5951034u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(144u+r4),5951060u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5951075u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(24u+r5),5951085u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=LD(u32,4,(0u+r6),5951094u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r6),5951114u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5951124u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5951131u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5acef2:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5acfda;
L5acf01:steps+=63;
r0=LD(u32,4,(24u+r4),5951233u);
r7=LD(u32,4,(0u+r0),5951237u);
ST(u32,4,(16u+r4),r7,5951239u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5951273u);
r0=LD(u32,4,(16u+r4),5951277u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5951315u;if(X->exec(X->cpu,1,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5951315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(144u+r4),r1,5951321u);
ST(u32,4,(32u+r4),r7,5951328u);
r2=(r2&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u8,1,(16u+r4),5951334u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r2,5951348u);
r1=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5951362u;if(X->exec(X->cpu,1,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5951362u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),5951366u);
r7=LD(u32,4,(24u+r4),5951370u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(0u+r7),5951387u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5951394u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(144u+r4),5951407u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r1,5951415u);
r1=LD(u32,4,(56u+r4),5951419u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5951425u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5951425u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),5951427u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5951446u);
goto L5acfe6;
L5acfda:steps+=3;
r7=LD(u32,4,(24u+r4),5951450u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r3,5951460u);
L5acfe6:steps+=11;
r1=LD(u32,4,(76u+r4),5951462u);
{u32 x=r1,y=(LD(u32,4,(156u+r4),5951466u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(160u+r4),5951473u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,5951483u);
r7=LD(u32,4,(72u+r4),5951487u);
{u32 x=r7,y=(LD(u32,4,(152u+r4),5951491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5951500u);
ST(u32,4,(76u+r4),r1,5951504u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5950576u;goto out_flags;}goto L5acc70;}
L5ad01a:steps+=1;
r7=LD(u32,4,(80u+r4),5951514u);
L5ad01e:steps+=16;
r0=LD(u32,4,(196u+r4),5951518u);
{u32 x=LD(u32,4,(68u+r4),5951525u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5951525u);}
r2=LD(u32,4,(40u+r4),5951529u);
r1=LD(u32,4,(188u+r4),5951533u);
{u32 x=LD(u32,4,(60u+r4),5951540u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5951540u);}
{u32 x=LD(u32,4,(92u+r4),5951544u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5951544u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5951550u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r4),5951558u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5951558u);}
r0=LD(u32,4,(192u+r4),5951562u);
{u32 x=LD(u32,4,(88u+r4),5951569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5951569u);}
{u32 x=LD(u32,4,(44u+r4),5951573u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5951578u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5950400u;goto out_flags;}goto L5acbc0;}
L5ad064:steps+=1;
goto L5ad55f;
L5ad069:steps+=1;
if(((sf^of)|zf))goto L5ad55f;
L5ad06f:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5951599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ad55f;
L5ad07a:steps+=13;
r0=LD(u32,4,(152u+r4),5951610u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5951618u);
r0=LD(u32,4,(156u+r4),5951622u);
ST(u32,4,(124u+r4),r2,5951629u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(108u+r4),r2,5951634u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,5951650u);
ST(u32,4,(32u+r4),r2,5951654u);
ST(u32,4,(16u+r4),r1,5951658u);
r7=r7;
L5ad0b0:steps+=15;
r3=LD(u32,4,(16u+r4),5951664u);
r1=LD(u32,4,(120u+r4),5951668u);
{u32 x=LD(u32,4,(44u+r4),5951672u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5951672u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5951688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5951689u);r4=p;}
ST(u32,4,(184u+r4),r0,5951690u);
r0=LD(u32,4,(132u+r4),5951697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5951704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5951705u);r4=p;}
ST(u32,4,(196u+r4),r2,5951706u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5951718u,5951713u);r4=p;pc=t;goto out;}
L5ad0e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5951725u,5951720u);r4=p;pc=t;goto out;}
L5ad0ed:steps+=11;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5951725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5951729u);
r1=LD(u32,4,(108u+r4),5951736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5951740u);r4=p;}
r2=LD(u32,4,(108u+r4),5951741u);
ST(u32,4,(164u+r4),r0,5951745u);
r0=LD(u32,4,(180u+r4),5951752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5951759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5951760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5951761u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5951767u,5951762u);r4=p;pc=t;goto out;}
L5ad117:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5951774u,5951769u);r4=p;pc=t;goto out;}
L5ad11e:steps+=12;
r2=LD(u32,4,(84u+r4),5951774u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5951778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(24u+r4),r1,5951790u);
r1=LD(u32,4,(32u+r4),5951794u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ad519;
L5ad149:steps+=5;
r2=(4294934528u+r0);
r0=LD(u32,4,(160u+r4),5951823u);
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r2,5951835u);
ST(u32,4,(72u+r4),r0,5951842u);
L5ad166:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(128u+r4),r1,5951849u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5951861u,5951856u);r4=p;pc=t;goto out;}
L5ad175:steps+=3;
r7=r0;
r0=r2;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5951870u,5951865u);r4=p;pc=t;goto out;}
L5ad17e:steps+=9;
r3=LD(u32,4,(112u+r4),5951870u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),5951879u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad1a4;
L5ad197:steps+=4;
r2=LD(u32,4,(64u+r4),5951895u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5951899u);
ST(u32,4,(20u+r4),r2,5951902u);
goto L5ad1ac;
L5ad1a4:steps+=1;
ST(u32,4,(20u+r4),0u,5951908u);
L5ad1ac:steps+=3;
r2=(1u+r1);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad1c1;
L5ad1b3:steps+=4;
r2=LD(u32,4,(64u+r4),5951923u);
r2=LD(u32,4,(4u+r2+(r1<<2)),5951927u);
ST(u32,4,(48u+r4),r2,5951931u);
goto L5ad1c9;
L5ad1c1:steps+=1;
ST(u32,4,(48u+r4),0u,5951937u);
L5ad1c9:steps+=4;
r2=LD(u32,4,(96u+r4),5951945u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad1e0;
L5ad1d3:steps+=4;
r3=LD(u32,4,(64u+r4),5951955u);
r3=LD(u32,4,(0u+r3+(r2<<2)),5951959u);
ST(u32,4,(28u+r4),r3,5951962u);
goto L5ad1e8;
L5ad1e0:steps+=1;
ST(u32,4,(28u+r4),0u,5951968u);
L5ad1e8:steps+=4;
r3=LD(u32,4,(96u+r4),5951976u);
r1=(1u+r3+(r1<<0));
{u32 x=r1,y=(LD(u32,4,(112u+r4),5951984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad204;
L5ad1f6:steps+=4;
r1=LD(u32,4,(64u+r4),5951990u);
r2=LD(u32,4,(4u+r1+(r2<<2)),5951994u);
ST(u32,4,(60u+r4),r2,5951998u);
goto L5ad20c;
L5ad204:steps+=1;
ST(u32,4,(60u+r4),0u,5952004u);
L5ad20c:steps+=64;
r2=LD(u32,4,(72u+r4),5952012u);
r1=LD(u32,4,(144u+r4),5952016u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5952036u);
{u32 x=r2,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,5952049u);
r7=65536u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5952072u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5952080u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(48u+r4),5952097u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(68u+r4),r0,5952110u);
r0=LD(u32,4,(28u+r4),5952114u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r7;
r7=LD(u32,4,(60u+r4),5952135u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(56u+r4),r1,5952150u);
r0=r7;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(28u+r4),5952164u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5952179u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5952189u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5952196u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5952214u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5952233u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(48u+r4),5952240u);
L5ad2f4:steps+=64;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5952250u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(20u+r4),5952257u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u8,1,(28u+r4),5952272u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u8,1,(60u+r4),5952293u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5952298u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(76u+r4),r3,5952303u);
r3=LD(u8,1,(48u+r4),5952307u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(68u+r4),5952314u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(20u+r4),5952323u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(76u+r4),5952333u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),5952345u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),5952369u);
r1=r0;
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r6),5952381u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5952391u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5952398u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ad3e2:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad4cf;
L5ad3f4:steps+=61;
r0=LD(u32,4,(24u+r4),5952500u);
r0=LD(u32,4,(0u+r0),5952504u);
ST(u32,4,(76u+r4),r0,5952506u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(60u+r4),r0,5952533u);
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u8,1,(76u+r4),5952544u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5952568u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5952568u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5952570u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5952581u);
r0=LD(u32,4,(76u+r4),5952588u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(60u+r4),5952597u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r3;
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5952626u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5952626u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(160u+r4),5952628u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(160u+r4),r1,5952653u);
r1=LD(u32,4,(24u+r4),5952660u);
r0=LD(u32,4,(0u+r1),5952664u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(60u+r4),5952671u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),5952684u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5952691u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5952691u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(160u+r4),5952693u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5952715u);
goto L5ad4db;
L5ad4cf:steps+=3;
r1=LD(u32,4,(24u+r4),5952719u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1),r3,5952729u);
L5ad4db:steps+=11;
r0=LD(u32,4,(72u+r4),5952731u);
r2=LD(u32,4,(144u+r4),5952735u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),5952742u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(156u+r4),5952749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5952759u);
r1=LD(u32,4,(128u+r4),5952763u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5952772u);
ST(u32,4,(144u+r4),r2,5952776u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5951846u;goto out_flags;}goto L5ad166;}
L5ad515:steps+=1;
r7=LD(u32,4,(80u+r4),5952789u);
L5ad519:steps+=16;
r0=LD(u32,4,(196u+r4),5952793u);
{u32 x=LD(u32,4,(32u+r4),5952800u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5952800u);}
r2=LD(u32,4,(40u+r4),5952804u);
r1=LD(u32,4,(188u+r4),5952808u);
{u32 x=LD(u32,4,(16u+r4),5952815u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5952815u);}
{u32 x=LD(u32,4,(92u+r4),5952819u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5952819u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5952825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r4),5952833u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5952833u);}
r0=LD(u32,4,(192u+r4),5952837u);
{u32 x=LD(u32,4,(88u+r4),5952844u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5952844u);}
{u32 x=LD(u32,4,(44u+r4),5952848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5952853u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5951664u;goto out_flags;}goto L5ad0b0;}
L5ad55f:steps+=4;
r0=LD(u32,4,(36u+r4),5952863u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5952867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5952871u);
if(zf)goto L5adff5;
L5ad571:steps+=14;
r0=LD(u32,4,(140u+r4),5952881u);
r1=LD(u32,4,(4u+r0),5952888u);
r3=LD(u32,4,(0u+r0),5952891u);
r2=LD(u32,4,(172u+r4),5952893u);
r0=LD(u32,4,(4u+r2),5952900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5952906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5952907u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5952908u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5952913u);r4=p;}
ST(u32,4,(144u+r4),r1,5952915u);
ST(u32,4,(40u+r4),r3,5952922u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5952931u,5952926u);r4=p;pc=t;goto out;}
L5ad5a3:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(172u+r4),5952935u);
ST(u32,4,(36u+r4),r0,5952942u);
r0=LD(u32,4,(0u+r2),5952946u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5952951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5952952u);r4=p;}
r0=LD(u32,4,(44u+r4),5952953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5952957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5952958u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5952964u,5952959u);r4=p;pc=t;goto out;}
L5ad5c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5952971u,5952966u);r4=p;pc=t;goto out;}
L5ad5cb:steps+=8;
r1=r0;
r0=LD(u32,4,(100u+r4),5952973u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(128u+r4),5952980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5952987u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5952991u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5952991u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5953000u,5952995u);r4=p;pc=t;goto out;}
L5ad5e8:steps+=6;
r2=LD(u32,4,(52u+r4),5953000u);
r1=r0;
r0=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5adafc;
L5ad5fa:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5953018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5adff5;
L5ad605:steps+=16;
r0=LD(u32,4,(152u+r4),5953029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5953037u);
r0=LD(u32,4,(156u+r4),5953041u);
ST(u32,4,(124u+r4),r2,5953048u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5953053u);
r0=LD(u32,4,(116u+r4),5953057u);
ST(u32,4,(108u+r4),r2,5953061u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(76u+r4),r2,5953084u);
ST(u32,4,(72u+r4),r1,5953088u);
ST(u32,4,(144u+r4),r0,5953092u);
goto L5ad650;
L5ad650:steps+=15;
r3=LD(u32,4,(144u+r4),5953104u);
r1=LD(u32,4,(124u+r4),5953111u);
{u32 x=LD(u32,4,(44u+r4),5953115u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5953115u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5953126u);r4=p;}
r1=LD(u32,4,(124u+r4),5953127u);
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5953136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5953137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5953138u);r4=p;}
ST(u32,4,(192u+r4),r0,5953139u);
ST(u32,4,(196u+r4),r2,5953146u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5953158u,5953153u);r4=p;pc=t;goto out;}
L5ad686:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5953165u,5953160u);r4=p;pc=t;goto out;}
L5ad68d:steps+=11;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5953165u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5953169u);
r1=LD(u32,4,(180u+r4),5953173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5953180u);r4=p;}
r2=LD(u32,4,(180u+r4),5953181u);
ST(u32,4,(40u+r4),r0,5953188u);
r0=LD(u32,4,(108u+r4),5953192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5953196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5953197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5953198u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5953204u,5953199u);r4=p;pc=t;goto out;}
L5ad6b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5953211u,5953206u);r4=p;pc=t;goto out;}
L5ad6bb:steps+=12;
r2=LD(u32,4,(84u+r4),5953211u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5953215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(24u+r4),r1,5953227u);
r1=LD(u32,4,(72u+r4),5953231u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5adab0;
L5ad6e6:steps+=5;
r2=LD(u32,4,(36u+r4),5953254u);
r3=(4294934528u+r0);
{u32 x=r2,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r3,5953270u);
ST(u32,4,(60u+r4),r2,5953274u);
L5ad6fe:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
ST(u32,4,(160u+r4),r1,5953283u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5953295u,5953290u);r4=p;pc=t;goto out;}
L5ad70f:steps+=4;
r1=r0;
r0=r3;
ST(u32,4,(36u+r4),r1,5953299u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5953308u,5953303u);r4=p;pc=t;goto out;}
L5ad71c:steps+=8;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5953313u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(112u+r4),5953323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r0,5953327u);
if(!cf)goto L5ad745;
L5ad738:steps+=4;
r0=LD(u32,4,(64u+r4),5953336u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5953340u);
ST(u32,4,(48u+r4),r1,5953343u);
goto L5ad74d;
L5ad745:steps+=1;
ST(u32,4,(48u+r4),0u,5953349u);
L5ad74d:steps+=4;
r1=LD(u32,4,(112u+r4),5953357u);
r0=(1u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad766;
L5ad758:steps+=4;
r0=LD(u32,4,(64u+r4),5953368u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5953372u);
ST(u32,4,(28u+r4),r0,5953376u);
goto L5ad76e;
L5ad766:steps+=1;
ST(u32,4,(28u+r4),0u,5953382u);
L5ad76e:steps+=4;
r0=LD(u32,4,(96u+r4),5953390u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad785;
L5ad778:steps+=4;
r1=LD(u32,4,(64u+r4),5953400u);
r1=LD(u32,4,(0u+r1+(r0<<2)),5953404u);
ST(u32,4,(20u+r4),r1,5953407u);
goto L5ad78d;
L5ad785:steps+=1;
ST(u32,4,(20u+r4),0u,5953413u);
L5ad78d:steps+=4;
r1=LD(u32,4,(96u+r4),5953421u);
r1=(1u+r7+(r1<<0));
{u32 x=r1,y=(LD(u32,4,(112u+r4),5953429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ad7a9;
L5ad79b:steps+=4;
r1=LD(u32,4,(64u+r4),5953435u);
r0=LD(u32,4,(4u+r1+(r0<<2)),5953439u);
ST(u32,4,(52u+r4),r0,5953443u);
goto L5ad7b1;
L5ad7a9:steps+=1;
ST(u32,4,(52u+r4),0u,5953449u);
L5ad7b1:steps+=64;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5953457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 x=r1,y=(LD(u32,4,(128u+r4),5953463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(48u+r4),5953470u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5953492u);
r7=65536u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5953515u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5953523u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(28u+r4),5953540u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(100u+r4),r0,5953553u);
r0=LD(u32,4,(20u+r4),5953557u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r7;
r7=LD(u32,4,(52u+r4),5953578u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5953593u);
r0=r7;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5953607u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5953622u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),5953632u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5953639u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5953657u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5953676u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(28u+r4),5953683u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ad89d:steps+=64;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),5953693u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(48u+r4),5953700u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u8,1,(20u+r4),5953715u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u8,1,(52u+r4),5953736u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5953741u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(32u+r4),r3,5953746u);
r3=LD(u8,1,(28u+r4),5953750u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(100u+r4),5953757u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(48u+r4),5953766u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5953776u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5953788u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),5953812u);
r1=r0;
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r6),5953824u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5953834u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5953841u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5ad988:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ada6c;
L5ad997:steps+=61;
r0=LD(u32,4,(24u+r4),5953943u);
r0=LD(u32,4,(0u+r0),5953947u);
ST(u32,4,(40u+r4),r0,5953949u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(52u+r4),r0,5953976u);
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u8,1,(40u+r4),5953987u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5954011u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5954011u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r1,5954013u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5954027u);
r0=LD(u32,4,(40u+r4),5954031u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5954040u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r3;
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5954069u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5954069u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5954071u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5954093u);
r1=LD(u32,4,(24u+r4),5954097u);
r0=LD(u32,4,(0u+r1),5954101u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5954108u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r4),5954121u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5954131u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5954131u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(36u+r4),5954133u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5954152u);
goto L5ada78;
L5ada6c:steps+=3;
r1=LD(u32,4,(24u+r4),5954156u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1),r3,5954166u);
L5ada78:steps+=11;
r2=LD(u32,4,(60u+r4),5954168u);
r3=LD(u32,4,(68u+r4),5954172u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),5954176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(156u+r4),5954183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5954193u);
r1=LD(u32,4,(160u+r4),5954197u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r2,5954206u);
ST(u32,4,(68u+r4),r3,5954210u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5953278u;goto out_flags;}goto L5ad6fe;}
L5adaac:steps+=1;
r7=LD(u32,4,(80u+r4),5954220u);
L5adab0:steps+=14;
r0=LD(u32,4,(196u+r4),5954224u);
r2=LD(u32,4,(56u+r4),5954231u);
{u32 x=LD(u32,4,(144u+r4),5954235u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5954235u);}
{u32 x=LD(u32,4,(72u+r4),5954242u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5954242u);}
r1=LD(u32,4,(192u+r4),5954246u);
r2=LD(u32,4,(188u+r4),5954253u);
{u32 x=LD(u32,4,(88u+r4),5954260u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5954260u);}
{u32 x=LD(u32,4,(92u+r4),5954264u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5954264u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(76u+r4),5954270u);
{u32 x=LD(u32,4,(84u+r4),5954274u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5954274u);}
{u32 x=LD(u32,4,(44u+r4),5954278u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5954283u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5953104u;goto out_flags;}goto L5ad650;}
L5adaf5:steps+=6;
{u32 x=LD(u32,4,r4,5954293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5954294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5954295u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5954298u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5954299u);r4+=4;goto out;}
L5adafc:steps+=1;
if(((sf^of)|zf))goto L5adff5;
L5adb02:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5954306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5adff5;
L5adb0d:steps+=15;
r0=LD(u32,4,(152u+r4),5954317u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5954325u);
r0=LD(u32,4,(156u+r4),5954329u);
ST(u32,4,(124u+r4),r2,5954336u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5954341u);
r0=LD(u32,4,(116u+r4),5954345u);
ST(u32,4,(108u+r4),r2,5954349u);
r2=(0u+(r0<<2));
r0=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5954372u);
ST(u32,4,(144u+r4),r0,5954376u);
ST(u32,4,(72u+r4),r1,5954383u);
L5adb53:steps+=15;
r3=LD(u32,4,(72u+r4),5954387u);
r1=LD(u32,4,(124u+r4),5954391u);
{u32 x=LD(u32,4,(44u+r4),5954395u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5954395u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5954406u);r4=p;}
r1=LD(u32,4,(124u+r4),5954407u);
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5954416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5954417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5954418u);r4=p;}
ST(u32,4,(192u+r4),r0,5954419u);
ST(u32,4,(196u+r4),r2,5954426u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5954438u,5954433u);r4=p;pc=t;goto out;}
L5adb86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5954445u,5954440u);r4=p;pc=t;goto out;}
L5adb8d:steps+=11;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5954445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5954449u);
r1=LD(u32,4,(180u+r4),5954453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5954460u);r4=p;}
r2=LD(u32,4,(180u+r4),5954461u);
ST(u32,4,(40u+r4),r0,5954468u);
r0=LD(u32,4,(108u+r4),5954472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5954476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5954477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5954478u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5954484u,5954479u);r4=p;pc=t;goto out;}
L5adbb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5954491u,5954486u);r4=p;pc=t;goto out;}
L5adbbb:steps+=12;
r2=LD(u32,4,(84u+r4),5954491u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5954495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(24u+r4),r1,5954507u);
r1=LD(u32,4,(144u+r4),5954511u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5adfb0;
L5adbe9:steps+=5;
r2=LD(u32,4,(36u+r4),5954537u);
r3=(4294934528u+r0);
{u32 x=r2,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r3,5954553u);
ST(u32,4,(60u+r4),r2,5954557u);
L5adc01:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
ST(u32,4,(160u+r4),r1,5954566u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5954578u,5954573u);r4=p;pc=t;goto out;}
L5adc12:steps+=4;
r1=r0;
r0=r3;
ST(u32,4,(36u+r4),r1,5954582u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5954591u,5954586u);r4=p;pc=t;goto out;}
L5adc1f:steps+=8;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5954596u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(112u+r4),5954606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r0,5954610u);
if(!cf)goto L5adc48;
L5adc3b:steps+=4;
r0=LD(u32,4,(64u+r4),5954619u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5954623u);
ST(u32,4,(28u+r4),r1,5954626u);
goto L5adc50;
L5adc48:steps+=1;
ST(u32,4,(28u+r4),0u,5954632u);
L5adc50:steps+=4;
r1=LD(u32,4,(112u+r4),5954640u);
r0=(1u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5adc69;
L5adc5b:steps+=4;
r0=LD(u32,4,(64u+r4),5954651u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5954655u);
ST(u32,4,(20u+r4),r0,5954659u);
goto L5adc71;
L5adc69:steps+=1;
ST(u32,4,(20u+r4),0u,5954665u);
L5adc71:steps+=4;
r0=LD(u32,4,(96u+r4),5954673u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5adc88;
L5adc7b:steps+=4;
r1=LD(u32,4,(64u+r4),5954683u);
r1=LD(u32,4,(0u+r1+(r0<<2)),5954687u);
ST(u32,4,(116u+r4),r1,5954690u);
goto L5adc90;
L5adc88:steps+=1;
ST(u32,4,(116u+r4),0u,5954696u);
L5adc90:steps+=4;
r1=LD(u32,4,(96u+r4),5954704u);
r1=(1u+r7+(r1<<0));
{u32 x=r1,y=(LD(u32,4,(112u+r4),5954712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5adcac;
L5adc9e:steps+=4;
r1=LD(u32,4,(64u+r4),5954718u);
r0=LD(u32,4,(4u+r1+(r0<<2)),5954722u);
ST(u32,4,(52u+r4),r0,5954726u);
goto L5adcb4;
L5adcac:steps+=1;
ST(u32,4,(52u+r4),0u,5954732u);
L5adcb4:steps+=64;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5954740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 x=r1,y=(LD(u32,4,(128u+r4),5954746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),5954753u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5954775u);
r7=65536u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5954798u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5954806u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(20u+r4),5954823u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(100u+r4),r0,5954836u);
r0=LD(u32,4,(116u+r4),5954840u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r7;
r7=LD(u32,4,(52u+r4),5954861u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r1,5954876u);
r0=r7;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(116u+r4),5954890u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5954905u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),5954915u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5954922u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5954940u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5954959u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(20u+r4),5954966u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5adda0:steps+=64;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),5954976u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(28u+r4),5954983u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u8,1,(116u+r4),5954998u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u8,1,(52u+r4),5955019u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5955024u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(32u+r4),r3,5955029u);
r3=LD(u8,1,(20u+r4),5955033u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(100u+r4),5955040u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(28u+r4),5955049u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5955059u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5955071u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),5955095u);
r1=r0;
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r6),5955102u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),5955112u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r6),5955121u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L5ade8b:steps+=2;
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5adf6c;
L5ade97:steps+=61;
r0=LD(u32,4,(24u+r4),5955223u);
r0=LD(u32,4,(0u+r0),5955227u);
ST(u32,4,(40u+r4),r0,5955229u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(52u+r4),r0,5955256u);
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u8,1,(40u+r4),5955267u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5955291u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5955291u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r1,5955293u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5955307u);
r0=LD(u32,4,(40u+r4),5955311u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5955320u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r3;
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5955349u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5955349u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5955351u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5955373u);
r1=LD(u32,4,(24u+r4),5955377u);
r0=LD(u32,4,(0u+r1),5955381u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5955388u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(128u+r4),5955401u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5955411u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5955411u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(36u+r4),5955413u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5955432u);
goto L5adf78;
L5adf6c:steps+=3;
r1=LD(u32,4,(24u+r4),5955436u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1),r3,5955446u);
L5adf78:steps+=11;
r2=LD(u32,4,(60u+r4),5955448u);
r3=LD(u32,4,(68u+r4),5955452u);
{u32 x=r2,y=(LD(u32,4,(152u+r4),5955456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(156u+r4),5955463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5955473u);
r1=LD(u32,4,(160u+r4),5955477u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r2,5955486u);
ST(u32,4,(68u+r4),r3,5955490u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5954561u;goto out_flags;}goto L5adc01;}
L5adfac:steps+=1;
r7=LD(u32,4,(80u+r4),5955500u);
L5adfb0:steps+=14;
r0=LD(u32,4,(196u+r4),5955504u);
r2=LD(u32,4,(56u+r4),5955511u);
{u32 x=LD(u32,4,(144u+r4),5955515u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5955515u);}
{u32 x=LD(u32,4,(72u+r4),5955522u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5955522u);}
r1=LD(u32,4,(192u+r4),5955526u);
r2=LD(u32,4,(188u+r4),5955533u);
{u32 x=LD(u32,4,(88u+r4),5955540u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5955540u);}
{u32 x=LD(u32,4,(92u+r4),5955544u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5955544u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(76u+r4),5955550u);
{u32 x=LD(u32,4,(84u+r4),5955554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5955554u);}
{u32 x=LD(u32,4,(44u+r4),5955558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5955563u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5954387u;goto out_flags;}goto L5adb53;}
L5adff5:steps+=6;
{u32 x=LD(u32,4,r4,5955573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5955574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5955575u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5955578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5955579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ae000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5955584u:goto L5ae000;
case 5955671u:goto L5ae057;
case 5955679u:goto L5ae05f;
case 5955687u:goto L5ae067;
case 5955701u:goto L5ae075;
case 5955709u:goto L5ae07d;
case 5955719u:goto L5ae087;
case 5955762u:goto L5ae0b2;
case 5955798u:goto L5ae0d6;
case 5955826u:goto L5ae0f2;
case 5955833u:goto L5ae0f9;
case 5955860u:goto L5ae114;
case 5955867u:goto L5ae11b;
case 5955894u:goto L5ae136;
case 5955901u:goto L5ae13d;
case 5955928u:goto L5ae158;
case 5955935u:goto L5ae15f;
case 5955962u:goto L5ae17a;
case 5955969u:goto L5ae181;
case 5955996u:goto L5ae19c;
case 5956003u:goto L5ae1a3;
case 5956030u:goto L5ae1be;
case 5956037u:goto L5ae1c5;
case 5956098u:goto L5ae202;
case 5956105u:goto L5ae209;
case 5956125u:goto L5ae21d;
case 5956164u:goto L5ae244;
case 5956171u:goto L5ae24b;
case 5956217u:goto L5ae279;
case 5956224u:goto L5ae280;
case 5956270u:goto L5ae2ae;
case 5956277u:goto L5ae2b5;
case 5956323u:goto L5ae2e3;
case 5956330u:goto L5ae2ea;
case 5956376u:goto L5ae318;
case 5956383u:goto L5ae31f;
case 5956429u:goto L5ae34d;
case 5956436u:goto L5ae354;
case 5956482u:goto L5ae382;
case 5956489u:goto L5ae389;
case 5956527u:goto L5ae3af;
case 5956564u:goto L5ae3d4;
case 5956571u:goto L5ae3db;
case 5956613u:goto L5ae405;
case 5956620u:goto L5ae40c;
case 5956658u:goto L5ae432;
case 5956665u:goto L5ae439;
case 5956707u:goto L5ae463;
case 5956714u:goto L5ae46a;
case 5956752u:goto L5ae490;
case 5956759u:goto L5ae497;
case 5956801u:goto L5ae4c1;
case 5956808u:goto L5ae4c8;
case 5956846u:goto L5ae4ee;
case 5956853u:goto L5ae4f5;
case 5956895u:goto L5ae51f;
case 5956902u:goto L5ae526;
case 5956940u:goto L5ae54c;
case 5956947u:goto L5ae553;
case 5956989u:goto L5ae57d;
case 5956996u:goto L5ae584;
case 5957034u:goto L5ae5aa;
case 5957041u:goto L5ae5b1;
case 5957083u:goto L5ae5db;
case 5957090u:goto L5ae5e2;
case 5957137u:goto L5ae611;
case 5957175u:goto L5ae637;
case 5957184u:goto L5ae640;
case 5957191u:goto L5ae647;
case 5957212u:goto L5ae65c;
case 5957219u:goto L5ae663;
case 5957243u:goto L5ae67b;
case 5957254u:goto L5ae686;
case 5957421u:goto L5ae72d;
case 5957470u:goto L5ae75e;
case 5957477u:goto L5ae765;
case 5957511u:goto L5ae787;
case 5957518u:goto L5ae78e;
case 5957549u:goto L5ae7ad;
case 5957556u:goto L5ae7b4;
case 5957587u:goto L5ae7d3;
case 5957594u:goto L5ae7da;
case 5957625u:goto L5ae7f9;
case 5957632u:goto L5ae800;
case 5957657u:goto L5ae819;
case 5957664u:goto L5ae820;
case 5957711u:goto L5ae84f;
case 5957743u:goto L5ae86f;
case 5957755u:goto L5ae87b;
case 5957757u:goto L5ae87d;
case 5957865u:goto L5ae8e9;
case 5958108u:goto L5ae9dc;
case 5958110u:goto L5ae9de;
case 5958118u:goto L5ae9e6;
case 5958206u:goto L5aea3e;
case 5958314u:goto L5aeaaa;
case 5958319u:goto L5aeaaf;
case 5958325u:goto L5aeab5;
case 5958336u:goto L5aeac0;
case 5958507u:goto L5aeb6b;
case 5958556u:goto L5aeb9c;
case 5958563u:goto L5aeba3;
case 5958594u:goto L5aebc2;
case 5958601u:goto L5aebc9;
case 5958632u:goto L5aebe8;
case 5958639u:goto L5aebef;
case 5958670u:goto L5aec0e;
case 5958677u:goto L5aec15;
case 5958708u:goto L5aec34;
case 5958715u:goto L5aec3b;
case 5958740u:goto L5aec54;
case 5958747u:goto L5aec5b;
case 5958800u:goto L5aec90;
case 5958832u:goto L5aecb0;
case 5958844u:goto L5aecbc;
case 5958846u:goto L5aecbe;
case 5958952u:goto L5aed28;
case 5959180u:goto L5aee0c;
case 5959182u:goto L5aee0e;
case 5959190u:goto L5aee16;
case 5959281u:goto L5aee71;
case 5959392u:goto L5aeee0;
case 5959413u:goto L5aeef5;
case 5959446u:goto L5aef16;
case 5959478u:goto L5aef36;
case 5959485u:goto L5aef3d;
case 5959512u:goto L5aef58;
case 5959528u:goto L5aef68;
case 5959539u:goto L5aef73;
case 5959707u:goto L5af01b;
case 5959756u:goto L5af04c;
case 5959763u:goto L5af053;
case 5959794u:goto L5af072;
case 5959801u:goto L5af079;
case 5959832u:goto L5af098;
case 5959839u:goto L5af09f;
case 5959870u:goto L5af0be;
case 5959877u:goto L5af0c5;
case 5959908u:goto L5af0e4;
case 5959915u:goto L5af0eb;
case 5959940u:goto L5af104;
case 5959947u:goto L5af10b;
case 5959994u:goto L5af13a;
case 5960026u:goto L5af15a;
case 5960038u:goto L5af166;
case 5960040u:goto L5af168;
case 5960146u:goto L5af1d2;
case 5960374u:goto L5af2b6;
case 5960376u:goto L5af2b8;
case 5960384u:goto L5af2c0;
case 5960469u:goto L5af315;
case 5960580u:goto L5af384;
case 5960587u:goto L5af38b;
case 5960593u:goto L5af391;
case 5960604u:goto L5af39c;
case 5960772u:goto L5af444;
case 5960821u:goto L5af475;
case 5960828u:goto L5af47c;
case 5960859u:goto L5af49b;
case 5960866u:goto L5af4a2;
case 5960897u:goto L5af4c1;
case 5960904u:goto L5af4c8;
case 5960935u:goto L5af4e7;
case 5960942u:goto L5af4ee;
case 5960973u:goto L5af50d;
case 5960980u:goto L5af514;
case 5961005u:goto L5af52d;
case 5961012u:goto L5af534;
case 5961059u:goto L5af563;
case 5961091u:goto L5af583;
case 5961103u:goto L5af58f;
case 5961105u:goto L5af591;
case 5961211u:goto L5af5fb;
case 5961439u:goto L5af6df;
case 5961441u:goto L5af6e1;
case 5961449u:goto L5af6e9;
case 5961534u:goto L5af73e;
case 5961645u:goto L5af7ad;
default:goto out_flags;}
L5ae000:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5955584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5955596u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(216u+r4),r0,5955602u);
r0=LD(u32,4,(20u+r5),5955609u);
r1=LD(u32,4,(16u+r0),5955612u);
r2=LD(u32,4,(20u+r0),5955615u);
r0=LD(u32,4,(0u+r0),5955618u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5955621u);r4=p;}
ST(u32,4,(256u+r4),r0,5955622u);
r0=LD(u32,4,(8u+r5),5955629u);
ST(u32,4,(236u+r4),r1,5955632u);
ST(u32,4,(240u+r4),r2,5955639u);
r2=LD(u32,4,(4u+r0),5955646u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5955649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955655u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(52u+r4),r1,5955661u);
ST(u32,4,(116u+r4),r7,5955665u);
if(((sf^of)|zf))goto L5ae05f;
L5ae057:steps+=3;
r6=r1;
ST(u32,4,(52u+r4),r0,5955673u);
r1=r0;
L5ae05f:steps+=3;
r0=LD(u32,4,(4u+r1),5955679u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5955682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ae075;
L5ae067:steps+=4;
ST(u32,4,(52u+r4),r7,5955687u);
ST(u32,4,(116u+r4),r1,5955691u);
r7=r1;
r1=LD(u32,4,(52u+r4),5955697u);
L5ae075:steps+=3;
r2=LD(u32,4,(4u+r6),5955701u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5955704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ae087;
L5ae07d:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(52u+r4),r0,5955713u);
r1=r0;
L5ae087:steps+=10;
r0=LD(u32,4,(4u+r6),5955719u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5955728u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,5955745u);
ST(u32,4,(204u+r4),r7,5955749u);
if(zf)goto L5af7ad;
L5ae0b2:steps+=12;
r1=LD(u32,4,(4u+r1),5955762u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(104u+r4),r1,5955774u);
r1=LD(u32,4,(4u+r6),5955778u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955785u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5955786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5955791u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5955798u,5955793u);r4=p;pc=t;goto out;}
L5ae0d6:steps+=13;
r1=LD(u32,4,(0u+r6),5955798u);
r7=r0;
r0=LD(u32,4,(116u+r4),5955802u);
r0=LD(u32,4,(0u+r0),5955806u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955810u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955816u);r4=p;}
ST(u32,4,(108u+r4),r1,5955817u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955826u,5955821u);r4=p;pc=t;goto out;}
L5ae0f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5955833u,5955828u);r4=p;pc=t;goto out;}
L5ae0f9:steps+=10;
r1=LD(u32,4,(116u+r4),5955833u);
ST(u32,4,(236u+r4),r0,5955837u);
r0=LD(u32,4,(8u+r1),5955844u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5955847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955850u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955854u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955860u,5955855u);r4=p;pc=t;goto out;}
L5ae114:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5955867u,5955862u);r4=p;pc=t;goto out;}
L5ae11b:steps+=10;
r2=LD(u32,4,(116u+r4),5955867u);
ST(u32,4,(216u+r4),r0,5955871u);
r0=LD(u32,4,(12u+r2),5955878u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5955881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955884u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955888u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955894u,5955889u);r4=p;pc=t;goto out;}
L5ae136:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5955901u,5955896u);r4=p;pc=t;goto out;}
L5ae13d:steps+=10;
ST(u32,4,(232u+r4),r0,5955901u);
r0=LD(u32,4,(116u+r4),5955908u);
r0=LD(u32,4,(16u+r0),5955912u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5955915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955918u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955928u,5955923u);r4=p;pc=t;goto out;}
L5ae158:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5955935u,5955930u);r4=p;pc=t;goto out;}
L5ae15f:steps+=10;
r1=LD(u32,4,(116u+r4),5955935u);
ST(u32,4,(224u+r4),r0,5955939u);
r0=LD(u32,4,(20u+r1),5955946u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5955949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955952u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955956u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955962u,5955957u);r4=p;pc=t;goto out;}
L5ae17a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5955969u,5955964u);r4=p;pc=t;goto out;}
L5ae181:steps+=10;
r2=LD(u32,4,(116u+r4),5955969u);
ST(u32,4,(212u+r4),r0,5955973u);
r0=LD(u32,4,(24u+r2),5955980u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5955983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5955986u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5955988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5955989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5955990u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5955996u,5955991u);r4=p;pc=t;goto out;}
L5ae19c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956003u,5955998u);r4=p;pc=t;goto out;}
L5ae1a3:steps+=10;
ST(u32,4,(220u+r4),r0,5956003u);
r0=LD(u32,4,(116u+r4),5956010u);
r0=LD(u32,4,(28u+r0),5956014u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5956017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956020u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956024u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956030u,5956025u);r4=p;pc=t;goto out;}
L5ae1be:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956037u,5956032u);r4=p;pc=t;goto out;}
L5ae1c5:steps+=18;
r1=LD(u32,4,(52u+r4),5956037u);
ST(u32,4,(208u+r4),r0,5956041u);
r0=LD(u32,4,(4u+r1),5956048u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5956051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(236u+r4),5956057u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956068u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956070u);r4=p;}
ST(u32,4,(136u+r4),r1,5956071u);
ST(u32,4,(140u+r4),r7,5956078u);
ST(u32,4,(80u+r4),r0,5956085u);
ST(u32,4,(84u+r4),r2,5956089u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956098u,5956093u);r4=p;pc=t;goto out;}
L5ae202:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956105u,5956100u);r4=p;pc=t;goto out;}
L5ae209:steps+=5;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5956105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5956109u);
{u32 x=LD(u32,4,(0u+r2),5956113u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5956115u);
if(zf)goto L5af7ad;
L5ae21d:steps+=14;
r0=LD(u32,4,(40u+r4),5956125u);
r1=LD(u32,4,(64u+r4),5956129u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5956136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956142u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r4),5956145u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956151u);r4=p;}
ST(u32,4,(268u+r4),r3,5956152u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956164u,5956159u);r4=p;pc=t;goto out;}
L5ae244:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956171u,5956166u);r4=p;pc=t;goto out;}
L5ae24b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5956171u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5956175u);
ST(u32,4,(56u+r4),r0,5956178u);
r0=LD(u32,4,(216u+r4),5956182u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956191u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956193u);r4=p;}
ST(u32,4,(152u+r4),r0,5956194u);
ST(u32,4,(156u+r4),r2,5956201u);
ST(u32,4,(48u+r4),r1,5956208u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956217u,5956212u);r4=p;pc=t;goto out;}
L5ae279:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956224u,5956219u);r4=p;pc=t;goto out;}
L5ae280:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5956224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5956228u);
ST(u32,4,(96u+r4),r0,5956231u);
r0=LD(u32,4,(232u+r4),5956235u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956246u);r4=p;}
ST(u32,4,(176u+r4),r0,5956247u);
ST(u32,4,(180u+r4),r2,5956254u);
ST(u32,4,(60u+r4),r1,5956261u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956270u,5956265u);r4=p;pc=t;goto out;}
L5ae2ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956277u,5956272u);r4=p;pc=t;goto out;}
L5ae2b5:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5956277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5956281u);
ST(u32,4,(76u+r4),r0,5956284u);
r0=LD(u32,4,(224u+r4),5956288u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956299u);r4=p;}
ST(u32,4,(184u+r4),r0,5956300u);
ST(u32,4,(188u+r4),r2,5956307u);
ST(u32,4,(52u+r4),r1,5956314u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956323u,5956318u);r4=p;pc=t;goto out;}
L5ae2e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956330u,5956325u);r4=p;pc=t;goto out;}
L5ae2ea:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5956330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),5956334u);
ST(u32,4,(100u+r4),r0,5956337u);
r0=LD(u32,4,(212u+r4),5956341u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956352u);r4=p;}
ST(u32,4,(168u+r4),r0,5956353u);
ST(u32,4,(172u+r4),r2,5956360u);
ST(u32,4,(44u+r4),r1,5956367u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956376u,5956371u);r4=p;pc=t;goto out;}
L5ae318:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956383u,5956378u);r4=p;pc=t;goto out;}
L5ae31f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5956383u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5956387u);
r0=LD(u32,4,(220u+r4),5956391u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5956399u);
r1=LD(u32,4,(24u+r6),5956406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956412u);r4=p;}
ST(u32,4,(164u+r4),r2,5956413u);
ST(u32,4,(40u+r4),r1,5956420u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956429u,5956424u);r4=p;pc=t;goto out;}
L5ae34d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956436u,5956431u);r4=p;pc=t;goto out;}
L5ae354:steps+=13;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5956436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),5956440u);
ST(u32,4,(80u+r4),r0,5956443u);
r0=LD(u32,4,(208u+r4),5956447u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5956456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956458u);r4=p;}
ST(u32,4,(280u+r4),r0,5956459u);
ST(u32,4,(284u+r4),r2,5956466u);
ST(u32,4,(76u+r4),r6,5956473u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956482u,5956477u);r4=p;pc=t;goto out;}
L5ae382:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956489u,5956484u);r4=p;pc=t;goto out;}
L5ae389:steps+=12;
r2=LD(u32,4,(52u+r4),5956489u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5956495u);
r0=LD(u32,4,(0u+r2),5956499u);
ST(u32,4,(132u+r4),r0,5956501u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5956508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956514u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5956515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5956520u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5956527u,5956522u);r4=p;pc=t;goto out;}
L5ae3af:steps+=11;
r1=LD(u32,4,(120u+r4),5956527u);
r6=r0;
r0=LD(u32,4,(124u+r4),5956533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956537u);r4=p;}
r0=LD(u32,4,(140u+r4),5956538u);
ST(u32,4,(72u+r4),r2,5956545u);
r2=LD(u32,4,(144u+r4),5956549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956558u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956564u,5956559u);r4=p;pc=t;goto out;}
L5ae3d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956571u,5956566u);r4=p;pc=t;goto out;}
L5ae3db:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5956573u);
r1=r0;
r0=LD(u32,4,(8u+r2),5956579u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5956589u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5956600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5956605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956606u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956607u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956613u,5956608u);r4=p;pc=t;goto out;}
L5ae405:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956620u,5956615u);r4=p;pc=t;goto out;}
L5ae40c:steps+=10;
r1=LD(u32,4,(120u+r4),5956620u);
r2=LD(u32,4,(164u+r4),5956624u);
ST(u32,4,(192u+r4),r0,5956631u);
r0=LD(u32,4,(124u+r4),5956638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956642u);r4=p;}
r0=LD(u32,4,(164u+r4),5956643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956652u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956658u,5956653u);r4=p;pc=t;goto out;}
L5ae432:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956665u,5956660u);r4=p;pc=t;goto out;}
L5ae439:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5956667u);
r1=r0;
r0=LD(u32,4,(12u+r2),5956673u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5956683u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5956694u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5956699u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956701u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956707u,5956702u);r4=p;pc=t;goto out;}
L5ae463:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956714u,5956709u);r4=p;pc=t;goto out;}
L5ae46a:steps+=10;
r1=LD(u32,4,(120u+r4),5956714u);
r2=LD(u32,4,(172u+r4),5956718u);
ST(u32,4,(184u+r4),r0,5956725u);
r0=LD(u32,4,(124u+r4),5956732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956736u);r4=p;}
r0=LD(u32,4,(172u+r4),5956737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956746u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956752u,5956747u);r4=p;pc=t;goto out;}
L5ae490:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956759u,5956754u);r4=p;pc=t;goto out;}
L5ae497:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5956761u);
r1=r0;
r0=LD(u32,4,(16u+r2),5956767u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5956777u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5956788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5956793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956795u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956801u,5956796u);r4=p;pc=t;goto out;}
L5ae4c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956808u,5956803u);r4=p;pc=t;goto out;}
L5ae4c8:steps+=10;
r1=LD(u32,4,(120u+r4),5956808u);
r2=LD(u32,4,(156u+r4),5956812u);
ST(u32,4,(200u+r4),r0,5956819u);
r0=LD(u32,4,(124u+r4),5956826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956830u);r4=p;}
r0=LD(u32,4,(156u+r4),5956831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956840u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956846u,5956841u);r4=p;pc=t;goto out;}
L5ae4ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956853u,5956848u);r4=p;pc=t;goto out;}
L5ae4f5:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5956855u);
r1=r0;
r0=LD(u32,4,(20u+r2),5956861u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5956871u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5956882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5956887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956889u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956895u,5956890u);r4=p;pc=t;goto out;}
L5ae51f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956902u,5956897u);r4=p;pc=t;goto out;}
L5ae526:steps+=10;
r1=LD(u32,4,(120u+r4),5956902u);
r2=LD(u32,4,(148u+r4),5956906u);
ST(u32,4,(188u+r4),r0,5956913u);
r0=LD(u32,4,(124u+r4),5956920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956924u);r4=p;}
r0=LD(u32,4,(148u+r4),5956925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5956934u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956940u,5956935u);r4=p;pc=t;goto out;}
L5ae54c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956947u,5956942u);r4=p;pc=t;goto out;}
L5ae553:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5956949u);
r1=r0;
r0=LD(u32,4,(24u+r2),5956955u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5956965u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5956976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5956980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5956981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5956982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5956983u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5956989u,5956984u);r4=p;pc=t;goto out;}
L5ae57d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5956996u,5956991u);r4=p;pc=t;goto out;}
L5ae584:steps+=10;
r1=LD(u32,4,(120u+r4),5956996u);
r2=LD(u32,4,(268u+r4),5957000u);
ST(u32,4,(180u+r4),r0,5957007u);
r0=LD(u32,4,(124u+r4),5957014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957018u);r4=p;}
r0=LD(u32,4,(268u+r4),5957019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957028u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957034u,5957029u);r4=p;pc=t;goto out;}
L5ae5aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957041u,5957036u);r4=p;pc=t;goto out;}
L5ae5b1:steps+=19;
r3=r2;
r2=LD(u32,4,(52u+r4),5957043u);
r1=r0;
r0=LD(u32,4,(28u+r2),5957049u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5957059u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(68u+r4),5957070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5957076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957077u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957083u,5957078u);r4=p;pc=t;goto out;}
L5ae5db:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957090u,5957085u);r4=p;pc=t;goto out;}
L5ae5e2:steps+=11;
r1=LD(u32,4,(40u+r4),5957090u);
r2=LD(u32,4,(12u+r5),5957094u);
ST(u32,4,(196u+r4),r0,5957097u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(228u+r4),5957106u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5957117u);
r0=LD(u32,4,(104u+r4),5957121u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5957127u);
if(zf)goto L5aeee0;
L5ae611:steps+=12;
r0=LD(u32,4,(132u+r4),5957137u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5957144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5957148u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957153u);r4=p;}
r3=r2;
r2=LD(u32,4,(124u+r4),5957156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957160u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5957161u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5957166u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5957175u,5957170u);r4=p;pc=t;goto out;}
L5ae637:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957176u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5957177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957178u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957184u,5957179u);r4=p;pc=t;goto out;}
L5ae640:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957191u,5957186u);r4=p;pc=t;goto out;}
L5ae647:steps+=8;
r1=LD(u32,4,(252u+r4),5957191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957198u);r4=p;}
ST(u32,4,(16u+r4),r0,5957199u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957206u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957212u,5957207u);r4=p;pc=t;goto out;}
L5ae65c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957219u,5957214u);r4=p;pc=t;goto out;}
L5ae663:steps+=7;
r2=LD(u32,4,(52u+r4),5957219u);
r1=r0;
r0=LD(u32,4,(0u+r2),5957225u);
r2=LD(u32,4,(108u+r4),5957227u);
{u32 x=r1,y=(LD(u32,4,(92u+r4),5957231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5aeaaf;
L5ae67b:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5957243u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aeee0;
L5ae686:steps+=32;
r0=LD(u32,4,(192u+r4),5957254u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5957262u);
r0=LD(u32,4,(184u+r4),5957269u);
ST(u32,4,(148u+r4),r2,5957276u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5957284u);
r0=LD(u32,4,(200u+r4),5957291u);
ST(u32,4,(156u+r4),r2,5957298u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5957306u);
r0=LD(u32,4,(188u+r4),5957313u);
ST(u32,4,(172u+r4),r2,5957320u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5957328u);
r0=LD(u32,4,(180u+r4),5957335u);
ST(u32,4,(164u+r4),r2,5957342u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5957350u);
r0=LD(u32,4,(196u+r4),5957357u);
ST(u32,4,(140u+r4),r2,5957364u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(64u+r4),r0,5957372u);
r0=LD(u32,4,(228u+r4),5957376u);
ST(u32,4,(68u+r4),r2,5957383u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(56u+r4),5957394u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r2,5957409u);
ST(u32,4,(32u+r4),r1,5957413u);
ST(u32,4,(44u+r4),r0,5957417u);
L5ae72d:steps+=15;
r3=LD(u32,4,(44u+r4),5957421u);
r1=LD(u32,4,(148u+r4),5957425u);
{u32 x=LD(u32,4,(48u+r4),5957432u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5957432u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5957445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(144u+r4),5957452u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957459u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957462u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957464u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957470u,5957465u);r4=p;pc=t;goto out;}
L5ae75e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957477u,5957472u);r4=p;pc=t;goto out;}
L5ae765:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5957477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5957481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957488u);r4=p;}
ST(u32,4,(252u+r4),r0,5957489u);
r0=LD(u32,4,(160u+r4),5957496u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957504u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957505u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957511u,5957506u);r4=p;pc=t;goto out;}
L5ae787:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957518u,5957513u);r4=p;pc=t;goto out;}
L5ae78e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5957518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5957522u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957530u);r4=p;}
ST(u32,4,(48u+r4),r0,5957531u);
r0=LD(u32,4,(176u+r4),5957535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957543u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957549u,5957544u);r4=p;pc=t;goto out;}
L5ae7ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957556u,5957551u);r4=p;pc=t;goto out;}
L5ae7b4:steps+=9;
r1=LD(u32,4,(164u+r4),5957556u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5957563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5957567u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957577u);r4=p;}
ST(u32,4,(40u+r4),r0,5957578u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957587u,5957582u);r4=p;pc=t;goto out;}
L5ae7d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957594u,5957589u);r4=p;pc=t;goto out;}
L5ae7da:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5957594u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5957598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957605u);r4=p;}
ST(u32,4,(32u+r4),r0,5957606u);
r0=LD(u32,4,(144u+r4),5957610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957618u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5957619u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957625u,5957620u);r4=p;pc=t;goto out;}
L5ae7f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957632u,5957627u);r4=p;pc=t;goto out;}
L5ae800:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5957632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),5957636u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5957640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5957641u);r4=p;}
ST(u32,4,(44u+r4),r0,5957642u);
r0=LD(u32,4,(72u+r4),5957646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5957650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5957651u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5957657u,5957652u);r4=p;pc=t;goto out;}
L5ae819:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5957664u,5957659u);r4=p;pc=t;goto out;}
L5ae820:steps+=13;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5957664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5957668u);
r7=LD(u32,4,(32u+r4),5957672u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r0,5957684u);
ST(u32,4,(20u+r4),r2,5957688u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aea3e;
L5ae84f:steps+=8;
r1=LD(u32,4,(36u+r4),5957711u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5957718u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5957734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ae87b;
L5ae86f:steps+=3;
r1=LD(u32,4,(260u+r4),5957743u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5957750u);
goto L5ae87d;
L5ae87b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ae87d:steps+=27;
r3=LD(u32,4,(40u+r4),5957757u);
r1=r0;
r6=LD(u32,4,(248u+r4),5957763u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(28u+r4),5957782u);
ST(u32,4,(112u+r4),r0,5957786u);
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(24u+r4),5957799u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(112u+r4),5957816u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ae9de;
L5ae8e9:steps+=64;
r2=LD(u32,4,(0u+r2),5957865u);
ST(u32,4,(264u+r4),r2,5957867u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5957884u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(132u+r4),r2,5957903u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5957917u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5957940u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5957966u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5957966u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r3,5957968u);
r3=r0;
r0=LD(u32,4,(20u+r4),5957974u);
r2=LD(u8,1,(0u+r0),5957978u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(132u+r4),5957981u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5957992u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5958013u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5958013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5958047u);
r0=LD(u32,4,(0u+r0),5958051u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5958058u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5958074u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5958081u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5958085u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5958085u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5958087u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5958106u);
L5ae9dc:steps+=1;
goto L5ae9e6;
L5ae9de:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5958116u);
L5ae9e6:steps+=17;
r0=LD(u32,4,(184u+r4),5958118u);
{u32 x=LD(u32,4,(40u+r4),5958125u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5958125u);}
r1=LD(u32,4,(192u+r4),5958129u);
{u32 x=LD(u32,4,(248u+r4),5958136u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r4),z,5958136u);}
r0=LD(u32,4,(188u+r4),5958143u);
r1=LD(u32,4,(200u+r4),5958150u);
{u32 x=LD(u32,4,(28u+r4),5958157u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5958157u);}
{u32 x=LD(u32,4,(24u+r4),5958161u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5958161u);}
r0=LD(u32,4,(16u+r4),5958165u);
r1=LD(u32,4,(180u+r4),5958169u);
{u32 x=r0,y=(LD(u32,4,(196u+r4),5958176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),5958183u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5958183u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5958192u);
ST(u32,4,(16u+r4),r0,5958196u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5957711u;goto out_flags;}goto L5ae84f;}
L5aea3e:steps+=21;
r0=LD(u32,4,(236u+r4),5958206u);
{u32 x=LD(u32,4,(56u+r4),5958213u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5958213u);}
{u32 x=LD(u32,4,(44u+r4),5958217u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5958217u);}
r2=LD(u32,4,(12u+r4),5958221u);
r0=LD(u32,4,(92u+r4),5958225u);
{u32 x=LD(u32,4,(32u+r4),5958229u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5958229u);}
{u32 x=LD(u32,4,(72u+r4),5958233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5958233u);}
r1=LD(u32,4,(216u+r4),5958237u);
r2=LD(u32,4,(232u+r4),5958244u);
r0=LD(u32,4,(224u+r4),5958251u);
{u32 x=LD(u32,4,(96u+r4),5958258u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5958258u);}
{u32 x=LD(u32,4,(76u+r4),5958262u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5958262u);}
{u32 x=LD(u32,4,(100u+r4),5958266u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5958266u);}
r1=LD(u32,4,(212u+r4),5958270u);
r2=LD(u32,4,(220u+r4),5958277u);
r0=LD(u32,4,(208u+r4),5958284u);
{u32 x=LD(u32,4,(88u+r4),5958291u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5958291u);}
{u32 x=LD(u32,4,(80u+r4),5958295u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5958295u);}
{u32 x=LD(u32,4,(84u+r4),5958299u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5958299u);}
{u32 x=LD(u32,4,(48u+r4),5958303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5957421u;goto out_flags;}goto L5ae72d;}
L5aeaaa:steps+=1;
goto L5aeee0;
L5aeaaf:steps+=1;
if(((sf^of)|zf))goto L5aeee0;
L5aeab5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5958325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aeee0;
L5aeac0:steps+=32;
r0=LD(u32,4,(192u+r4),5958336u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5958344u);
r0=LD(u32,4,(184u+r4),5958351u);
ST(u32,4,(148u+r4),r2,5958358u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5958366u);
r0=LD(u32,4,(200u+r4),5958373u);
ST(u32,4,(156u+r4),r2,5958380u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5958388u);
r0=LD(u32,4,(188u+r4),5958395u);
ST(u32,4,(172u+r4),r2,5958402u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5958410u);
r0=LD(u32,4,(180u+r4),5958417u);
ST(u32,4,(164u+r4),r2,5958424u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5958432u);
r0=LD(u32,4,(196u+r4),5958439u);
ST(u32,4,(140u+r4),r2,5958446u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,5958454u);
r2=LD(u32,4,(228u+r4),5958458u);
ST(u32,4,(64u+r4),r0,5958465u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),5958476u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r0,5958492u);
ST(u32,4,(248u+r4),r2,5958496u);
ST(u32,4,(112u+r4),r1,5958503u);
L5aeb6b:steps+=15;
r3=LD(u32,4,(112u+r4),5958507u);
r1=LD(u32,4,(144u+r4),5958511u);
{u32 x=LD(u32,4,(48u+r4),5958518u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5958518u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5958531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958538u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5958541u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5958549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5958550u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958556u,5958551u);r4=p;pc=t;goto out;}
L5aeb9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958563u,5958558u);r4=p;pc=t;goto out;}
L5aeba3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5958563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5958567u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958575u);r4=p;}
ST(u32,4,(52u+r4),r0,5958576u);
r0=LD(u32,4,(160u+r4),5958580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5958587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5958588u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958594u,5958589u);r4=p;pc=t;goto out;}
L5aebc2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958601u,5958596u);r4=p;pc=t;goto out;}
L5aebc9:steps+=9;
r1=LD(u32,4,(172u+r4),5958601u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5958608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5958612u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958620u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5958621u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5958622u);r4=p;}
ST(u32,4,(52u+r4),r0,5958623u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958632u,5958627u);r4=p;pc=t;goto out;}
L5aebe8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958639u,5958634u);r4=p;pc=t;goto out;}
L5aebef:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5958639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5958643u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958650u);r4=p;}
ST(u32,4,(32u+r4),r0,5958651u);
r0=LD(u32,4,(168u+r4),5958655u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5958663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5958664u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958670u,5958665u);r4=p;pc=t;goto out;}
L5aec0e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958677u,5958672u);r4=p;pc=t;goto out;}
L5aec15:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5958677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5958681u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958689u);r4=p;}
ST(u32,4,(32u+r4),r0,5958690u);
r0=LD(u32,4,(144u+r4),5958694u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5958701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5958702u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958708u,5958703u);r4=p;pc=t;goto out;}
L5aec34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958715u,5958710u);r4=p;pc=t;goto out;}
L5aec3b:steps+=9;
r1=LD(u32,4,(68u+r4),5958715u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5958719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5958723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5958727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5958728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5958729u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5958730u);r4=p;}
ST(u32,4,(56u+r4),r0,5958731u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5958740u,5958735u);r4=p;pc=t;goto out;}
L5aec54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5958747u,5958742u);r4=p;pc=t;goto out;}
L5aec5b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5958747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5958751u);
r7=LD(u32,4,(248u+r4),5958755u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(132u+r4),r0,5958770u);
ST(u32,4,(20u+r4),r2,5958777u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5aee71;
L5aec90:steps+=8;
r1=LD(u32,4,(40u+r4),5958800u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5958807u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5958823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aecbc;
L5aecb0:steps+=3;
r1=LD(u32,4,(260u+r4),5958832u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5958839u);
goto L5aecbe;
L5aecbc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5aecbe:steps+=27;
r3=LD(u32,4,(36u+r4),5958846u);
r6=LD(u32,4,(44u+r4),5958850u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),5958868u);
ST(u32,4,(16u+r4),r0,5958872u);
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(28u+r4),5958885u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),5958902u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5aee0e;
L5aed28:steps+=64;
r2=LD(u32,4,(0u+r2),5958952u);
ST(u32,4,(120u+r4),r2,5958954u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5958968u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(16u+r4),r2,5958987u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(120u+r4),5958998u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5959018u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5959044u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5959044u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r3,5959046u);
r3=r0;
r0=LD(u32,4,(20u+r4),5959052u);
r2=LD(u8,1,(0u+r0),5959056u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5959059u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5959067u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5959088u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5959088u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5959122u);
r0=LD(u32,4,(0u+r0),5959126u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5959133u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5959146u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5959153u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5959157u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5959157u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5959159u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5959178u);
L5aee0c:steps+=1;
goto L5aee16;
L5aee0e:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5959188u);
L5aee16:steps+=17;
r0=LD(u32,4,(184u+r4),5959190u);
{u32 x=LD(u32,4,(36u+r4),5959197u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5959197u);}
r1=LD(u32,4,(192u+r4),5959201u);
{u32 x=LD(u32,4,(44u+r4),5959208u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5959208u);}
r0=LD(u32,4,(188u+r4),5959212u);
r1=LD(u32,4,(200u+r4),5959219u);
{u32 x=LD(u32,4,(24u+r4),5959226u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5959226u);}
{u32 x=LD(u32,4,(28u+r4),5959230u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5959230u);}
r0=LD(u32,4,(132u+r4),5959234u);
r1=LD(u32,4,(180u+r4),5959241u);
{u32 x=r0,y=(LD(u32,4,(196u+r4),5959248u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5959255u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5959255u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5959264u);
ST(u32,4,(132u+r4),r0,5959268u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5958800u;goto out_flags;}goto L5aec90;}
L5aee71:steps+=21;
r0=LD(u32,4,(236u+r4),5959281u);
{u32 x=LD(u32,4,(56u+r4),5959288u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5959288u);}
{u32 x=LD(u32,4,(248u+r4),5959292u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r4),z,5959292u);}
r2=LD(u32,4,(12u+r4),5959299u);
r0=LD(u32,4,(92u+r4),5959303u);
{u32 x=LD(u32,4,(112u+r4),5959307u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5959307u);}
{u32 x=LD(u32,4,(72u+r4),5959311u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5959311u);}
r1=LD(u32,4,(216u+r4),5959315u);
r2=LD(u32,4,(232u+r4),5959322u);
r0=LD(u32,4,(224u+r4),5959329u);
{u32 x=LD(u32,4,(96u+r4),5959336u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5959336u);}
{u32 x=LD(u32,4,(76u+r4),5959340u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5959340u);}
{u32 x=LD(u32,4,(100u+r4),5959344u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5959344u);}
r1=LD(u32,4,(212u+r4),5959348u);
r2=LD(u32,4,(220u+r4),5959355u);
r0=LD(u32,4,(208u+r4),5959362u);
{u32 x=LD(u32,4,(88u+r4),5959369u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5959369u);}
{u32 x=LD(u32,4,(80u+r4),5959373u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5959373u);}
{u32 x=LD(u32,4,(84u+r4),5959377u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5959377u);}
{u32 x=LD(u32,4,(48u+r4),5959381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5958507u;goto out_flags;}goto L5aeb6b;}
L5aeee0:steps+=4;
r0=LD(u32,4,(204u+r4),5959392u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5959399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5959403u);
if(zf)goto L5af7ad;
L5aeef5:steps+=12;
r0=LD(u32,4,(52u+r4),5959413u);
r7=LD(u32,4,(4u+r0),5959417u);
r6=LD(u32,4,(0u+r0),5959420u);
r3=LD(u32,4,(116u+r4),5959422u);
r0=LD(u32,4,(4u+r3),5959426u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959433u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5959434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5959439u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5959446u,5959441u);r4=p;pc=t;goto out;}
L5aef16:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5959450u);
r0=LD(u32,4,(0u+r3),5959457u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959463u);r4=p;}
r0=LD(u32,4,(212u+r4),5959464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5959472u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959478u,5959473u);r4=p;pc=t;goto out;}
L5aef36:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959485u,5959480u);r4=p;pc=t;goto out;}
L5aef3d:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),5959487u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5959496u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5959496u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(132u+r4),r1,5959498u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959512u,5959507u);r4=p;pc=t;goto out;}
L5aef58:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),5959514u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5af38b;
L5aef68:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5959528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af7ad;
L5aef73:steps+=32;
r0=LD(u32,4,(192u+r4),5959539u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5959547u);
r0=LD(u32,4,(184u+r4),5959554u);
ST(u32,4,(148u+r4),r2,5959561u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5959569u);
r0=LD(u32,4,(200u+r4),5959576u);
ST(u32,4,(156u+r4),r2,5959583u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5959591u);
r0=LD(u32,4,(188u+r4),5959598u);
ST(u32,4,(172u+r4),r2,5959605u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5959613u);
r0=LD(u32,4,(180u+r4),5959620u);
ST(u32,4,(164u+r4),r2,5959627u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5959635u);
r0=LD(u32,4,(196u+r4),5959642u);
ST(u32,4,(140u+r4),r2,5959649u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5959663u);
r1=LD(u32,4,(56u+r4),5959667u);
ST(u32,4,(68u+r4),r2,5959671u);
r2=LD(u32,4,(228u+r4),5959675u);
ST(u32,4,(64u+r4),r0,5959682u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r0,5959699u);
ST(u32,4,(24u+r4),r1,5959703u);
L5af01b:steps+=15;
r3=LD(u32,4,(24u+r4),5959707u);
{u32 x=LD(u32,4,(48u+r4),5959711u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5959711u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5959724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(148u+r4),5959731u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959738u);r4=p;}
r6=r0;
r0=LD(u32,4,(148u+r4),5959741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959748u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959750u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959756u,5959751u);r4=p;pc=t;goto out;}
L5af04c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959763u,5959758u);r4=p;pc=t;goto out;}
L5af053:steps+=9;
r1=LD(u32,4,(156u+r4),5959763u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5959770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5959774u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959782u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5959783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959784u);r4=p;}
ST(u32,4,(120u+r4),r0,5959785u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959794u,5959789u);r4=p;pc=t;goto out;}
L5af072:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959801u,5959796u);r4=p;pc=t;goto out;}
L5af079:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5959801u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5959805u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959812u);r4=p;}
ST(u32,4,(36u+r4),r0,5959813u);
r0=LD(u32,4,(176u+r4),5959817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959825u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5959826u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959832u,5959827u);r4=p;pc=t;goto out;}
L5af098:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959839u,5959834u);r4=p;pc=t;goto out;}
L5af09f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5959839u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5959843u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959851u);r4=p;}
ST(u32,4,(52u+r4),r0,5959852u);
r0=LD(u32,4,(168u+r4),5959856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959864u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959870u,5959865u);r4=p;pc=t;goto out;}
L5af0be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959877u,5959872u);r4=p;pc=t;goto out;}
L5af0c5:steps+=9;
r1=LD(u32,4,(140u+r4),5959877u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5959884u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5959888u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5959897u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5959898u);r4=p;}
ST(u32,4,(52u+r4),r0,5959899u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959908u,5959903u);r4=p;pc=t;goto out;}
L5af0e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959915u,5959910u);r4=p;pc=t;goto out;}
L5af0eb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5959915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5959919u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5959923u);r4=p;}
ST(u32,4,(32u+r4),r0,5959924u);
r0=LD(u32,4,(72u+r4),5959928u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5959932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5959933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5959934u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5959940u,5959935u);r4=p;pc=t;goto out;}
L5af104:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5959947u,5959942u);r4=p;pc=t;goto out;}
L5af10b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5959947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5959951u);
r7=LD(u32,4,(40u+r4),5959955u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(60u+r4),r0,5959967u);
ST(u32,4,(20u+r4),r2,5959971u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af315;
L5af13a:steps+=8;
r1=LD(u32,4,(28u+r4),5959994u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5960001u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5960017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5af166;
L5af15a:steps+=3;
r1=LD(u32,4,(260u+r4),5960026u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5960033u);
goto L5af168;
L5af166:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5af168:steps+=27;
r3=LD(u32,4,(32u+r4),5960040u);
r6=LD(u32,4,(104u+r4),5960044u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(36u+r4),5960062u);
ST(u32,4,(12u+r4),r0,5960066u);
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(44u+r4),5960079u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(12u+r4),5960096u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5af2b8;
L5af1d2:steps+=64;
r2=LD(u32,4,(0u+r2),5960146u);
ST(u32,4,(120u+r4),r2,5960148u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5960162u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(12u+r4),r2,5960181u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(120u+r4),5960192u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5960212u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5960238u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5960238u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5960240u);
r3=r0;
r0=LD(u32,4,(20u+r4),5960246u);
r2=LD(u8,1,(0u+r0),5960250u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5960253u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5960261u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5960282u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5960282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5960316u);
r0=LD(u32,4,(0u+r0),5960320u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),5960327u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5960340u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5960347u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5960351u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5960351u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5960353u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5960372u);
L5af2b6:steps+=1;
goto L5af2c0;
L5af2b8:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5960382u);
L5af2c0:steps+=17;
r0=LD(u32,4,(184u+r4),5960384u);
{u32 x=LD(u32,4,(32u+r4),5960391u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5960391u);}
r1=LD(u32,4,(192u+r4),5960395u);
{u32 x=LD(u32,4,(104u+r4),5960402u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5960402u);}
r0=LD(u32,4,(188u+r4),5960406u);
r1=LD(u32,4,(200u+r4),5960413u);
{u32 x=LD(u32,4,(36u+r4),5960420u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5960420u);}
{u32 x=LD(u32,4,(44u+r4),5960424u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5960424u);}
r0=LD(u32,4,(60u+r4),5960428u);
r1=LD(u32,4,(180u+r4),5960432u);
{u32 x=r0,y=(LD(u32,4,(196u+r4),5960439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),5960446u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5960446u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5960455u);
ST(u32,4,(60u+r4),r0,5960459u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5959994u;goto out_flags;}goto L5af13a;}
L5af315:steps+=21;
r0=LD(u32,4,(236u+r4),5960469u);
{u32 x=LD(u32,4,(56u+r4),5960476u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5960476u);}
{u32 x=LD(u32,4,(24u+r4),5960480u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5960480u);}
r2=LD(u32,4,(132u+r4),5960484u);
r0=LD(u32,4,(92u+r4),5960491u);
{u32 x=LD(u32,4,(40u+r4),5960495u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5960495u);}
{u32 x=LD(u32,4,(72u+r4),5960499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5960499u);}
r1=LD(u32,4,(216u+r4),5960503u);
r2=LD(u32,4,(232u+r4),5960510u);
r0=LD(u32,4,(224u+r4),5960517u);
{u32 x=LD(u32,4,(96u+r4),5960524u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5960524u);}
{u32 x=LD(u32,4,(76u+r4),5960528u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5960528u);}
{u32 x=LD(u32,4,(100u+r4),5960532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5960532u);}
r1=LD(u32,4,(212u+r4),5960536u);
r2=LD(u32,4,(220u+r4),5960543u);
r0=LD(u32,4,(208u+r4),5960550u);
{u32 x=LD(u32,4,(88u+r4),5960557u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5960557u);}
{u32 x=LD(u32,4,(80u+r4),5960561u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5960561u);}
{u32 x=LD(u32,4,(84u+r4),5960565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5960565u);}
{u32 x=LD(u32,4,(48u+r4),5960569u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5959707u;goto out_flags;}goto L5af01b;}
L5af384:steps+=6;
{u32 x=LD(u32,4,r4,5960580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5960581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5960582u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5960585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5960586u);r4+=4;goto out;}
L5af38b:steps+=1;
if(((sf^of)|zf))goto L5af7ad;
L5af391:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5960593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af7ad;
L5af39c:steps+=32;
r0=LD(u32,4,(192u+r4),5960604u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5960612u);
r0=LD(u32,4,(184u+r4),5960619u);
ST(u32,4,(148u+r4),r2,5960626u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5960634u);
r0=LD(u32,4,(200u+r4),5960641u);
ST(u32,4,(156u+r4),r2,5960648u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5960656u);
r0=LD(u32,4,(188u+r4),5960663u);
ST(u32,4,(172u+r4),r2,5960670u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5960678u);
r0=LD(u32,4,(180u+r4),5960685u);
ST(u32,4,(164u+r4),r2,5960692u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5960700u);
r0=LD(u32,4,(196u+r4),5960707u);
ST(u32,4,(140u+r4),r2,5960714u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,5960722u);
r2=LD(u32,4,(228u+r4),5960726u);
ST(u32,4,(64u+r4),r0,5960733u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),5960744u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r0,5960760u);
ST(u32,4,(24u+r4),r2,5960764u);
ST(u32,4,(40u+r4),r1,5960768u);
L5af444:steps+=15;
r3=LD(u32,4,(40u+r4),5960772u);
r1=LD(u32,4,(144u+r4),5960776u);
{u32 x=LD(u32,4,(48u+r4),5960783u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5960783u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5960796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960803u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5960806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5960814u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5960815u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5960821u,5960816u);r4=p;pc=t;goto out;}
L5af475:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5960828u,5960823u);r4=p;pc=t;goto out;}
L5af47c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5960828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5960832u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960840u);r4=p;}
ST(u32,4,(112u+r4),r0,5960841u);
r0=LD(u32,4,(160u+r4),5960845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5960852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5960853u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5960859u,5960854u);r4=p;pc=t;goto out;}
L5af49b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5960866u,5960861u);r4=p;pc=t;goto out;}
L5af4a2:steps+=9;
r1=LD(u32,4,(172u+r4),5960866u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5960873u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5960877u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5960886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5960887u);r4=p;}
ST(u32,4,(48u+r4),r0,5960888u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5960897u,5960892u);r4=p;pc=t;goto out;}
L5af4c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5960904u,5960899u);r4=p;pc=t;goto out;}
L5af4c8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5960904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5960908u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960915u);r4=p;}
ST(u32,4,(48u+r4),r0,5960916u);
r0=LD(u32,4,(168u+r4),5960920u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5960928u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5960929u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5960935u,5960930u);r4=p;pc=t;goto out;}
L5af4e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5960942u,5960937u);r4=p;pc=t;goto out;}
L5af4ee:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5960942u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5960946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960954u);r4=p;}
ST(u32,4,(44u+r4),r0,5960955u);
r0=LD(u32,4,(144u+r4),5960959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5960966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5960967u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5960973u,5960968u);r4=p;pc=t;goto out;}
L5af50d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5960980u,5960975u);r4=p;pc=t;goto out;}
L5af514:steps+=9;
r1=LD(u32,4,(68u+r4),5960980u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5960984u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5960988u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5960992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5960993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5960994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5960995u);r4=p;}
ST(u32,4,(44u+r4),r0,5960996u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5961005u,5961000u);r4=p;pc=t;goto out;}
L5af52d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5961012u,5961007u);r4=p;pc=t;goto out;}
L5af534:steps+=13;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5961012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5961016u);
r7=LD(u32,4,(24u+r4),5961020u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(60u+r4),r0,5961032u);
ST(u32,4,(20u+r4),r2,5961036u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af73e;
L5af563:steps+=8;
r1=LD(u32,4,(28u+r4),5961059u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5961066u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5961082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5af58f;
L5af583:steps+=3;
r1=LD(u32,4,(260u+r4),5961091u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5961098u);
goto L5af591;
L5af58f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5af591:steps+=27;
r3=LD(u32,4,(32u+r4),5961105u);
r6=LD(u32,4,(104u+r4),5961109u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(36u+r4),5961127u);
ST(u32,4,(12u+r4),r0,5961131u);
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(44u+r4),5961144u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(12u+r4),5961161u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5af6e1;
L5af5fb:steps+=64;
r2=LD(u32,4,(0u+r2),5961211u);
ST(u32,4,(120u+r4),r2,5961213u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5961227u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(12u+r4),r2,5961246u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(120u+r4),5961257u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5961277u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5961303u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5961303u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5961305u);
r3=r0;
r0=LD(u32,4,(20u+r4),5961311u);
r2=LD(u8,1,(0u+r0),5961315u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5961318u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5961326u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5961347u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5961347u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5961381u);
r0=LD(u32,4,(0u+r0),5961385u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),5961392u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5961405u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5961412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5961416u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5961416u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5961418u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5961437u);
L5af6df:steps+=1;
goto L5af6e9;
L5af6e1:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5961447u);
L5af6e9:steps+=17;
r0=LD(u32,4,(184u+r4),5961449u);
{u32 x=LD(u32,4,(32u+r4),5961456u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5961456u);}
r1=LD(u32,4,(192u+r4),5961460u);
{u32 x=LD(u32,4,(104u+r4),5961467u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5961467u);}
r0=LD(u32,4,(188u+r4),5961471u);
r1=LD(u32,4,(200u+r4),5961478u);
{u32 x=LD(u32,4,(36u+r4),5961485u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5961485u);}
{u32 x=LD(u32,4,(44u+r4),5961489u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5961489u);}
r0=LD(u32,4,(60u+r4),5961493u);
r1=LD(u32,4,(180u+r4),5961497u);
{u32 x=r0,y=(LD(u32,4,(196u+r4),5961504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),5961511u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5961511u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5961520u);
ST(u32,4,(60u+r4),r0,5961524u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5961059u;goto out_flags;}goto L5af563;}
L5af73e:steps+=21;
r0=LD(u32,4,(236u+r4),5961534u);
{u32 x=LD(u32,4,(56u+r4),5961541u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5961541u);}
{u32 x=LD(u32,4,(24u+r4),5961545u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5961545u);}
r2=LD(u32,4,(132u+r4),5961549u);
r0=LD(u32,4,(92u+r4),5961556u);
{u32 x=LD(u32,4,(40u+r4),5961560u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5961560u);}
{u32 x=LD(u32,4,(72u+r4),5961564u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5961564u);}
r1=LD(u32,4,(216u+r4),5961568u);
r2=LD(u32,4,(232u+r4),5961575u);
r0=LD(u32,4,(224u+r4),5961582u);
{u32 x=LD(u32,4,(96u+r4),5961589u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5961589u);}
{u32 x=LD(u32,4,(76u+r4),5961593u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5961593u);}
{u32 x=LD(u32,4,(100u+r4),5961597u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5961597u);}
r1=LD(u32,4,(212u+r4),5961601u);
r2=LD(u32,4,(220u+r4),5961608u);
r0=LD(u32,4,(208u+r4),5961615u);
{u32 x=LD(u32,4,(88u+r4),5961622u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5961622u);}
{u32 x=LD(u32,4,(80u+r4),5961626u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5961626u);}
{u32 x=LD(u32,4,(84u+r4),5961630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5961630u);}
{u32 x=LD(u32,4,(48u+r4),5961634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5960772u;goto out_flags;}goto L5af444;}
L5af7ad:steps+=6;
{u32 x=LD(u32,4,r4,5961645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5961646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5961647u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5961650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5961651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5af7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5961664u:goto L5af7c0;
case 5961745u:goto L5af811;
case 5961753u:goto L5af819;
case 5961761u:goto L5af821;
case 5961778u:goto L5af832;
case 5961786u:goto L5af83a;
case 5961794u:goto L5af842;
case 5961834u:goto L5af86a;
case 5961877u:goto L5af895;
case 5961908u:goto L5af8b4;
case 5961915u:goto L5af8bb;
case 5961945u:goto L5af8d9;
case 5961952u:goto L5af8e0;
case 5961982u:goto L5af8fe;
case 5961989u:goto L5af905;
case 5962019u:goto L5af923;
case 5962026u:goto L5af92a;
case 5962056u:goto L5af948;
case 5962063u:goto L5af94f;
case 5962093u:goto L5af96d;
case 5962100u:goto L5af974;
case 5962130u:goto L5af992;
case 5962137u:goto L5af999;
case 5962198u:goto L5af9d6;
case 5962205u:goto L5af9dd;
case 5962234u:goto L5af9fa;
case 5962273u:goto L5afa21;
case 5962280u:goto L5afa28;
case 5962326u:goto L5afa56;
case 5962333u:goto L5afa5d;
case 5962379u:goto L5afa8b;
case 5962386u:goto L5afa92;
case 5962432u:goto L5afac0;
case 5962439u:goto L5afac7;
case 5962485u:goto L5afaf5;
case 5962492u:goto L5afafc;
case 5962538u:goto L5afb2a;
case 5962545u:goto L5afb31;
case 5962594u:goto L5afb62;
case 5962601u:goto L5afb69;
case 5962633u:goto L5afb89;
case 5962676u:goto L5afbb4;
case 5962683u:goto L5afbbb;
case 5962725u:goto L5afbe5;
case 5962732u:goto L5afbec;
case 5962776u:goto L5afc18;
case 5962783u:goto L5afc1f;
case 5962825u:goto L5afc49;
case 5962832u:goto L5afc50;
case 5962876u:goto L5afc7c;
case 5962883u:goto L5afc83;
case 5962925u:goto L5afcad;
case 5962932u:goto L5afcb4;
case 5962976u:goto L5afce0;
case 5962983u:goto L5afce7;
case 5963025u:goto L5afd11;
case 5963032u:goto L5afd18;
case 5963076u:goto L5afd44;
case 5963083u:goto L5afd4b;
case 5963125u:goto L5afd75;
case 5963132u:goto L5afd7c;
case 5963176u:goto L5afda8;
case 5963183u:goto L5afdaf;
case 5963225u:goto L5afdd9;
case 5963232u:goto L5afde0;
case 5963282u:goto L5afe12;
case 5963323u:goto L5afe3b;
case 5963332u:goto L5afe44;
case 5963339u:goto L5afe4b;
case 5963360u:goto L5afe60;
case 5963367u:goto L5afe67;
case 5963392u:goto L5afe80;
case 5963403u:goto L5afe8b;
case 5963568u:goto L5aff30;
case 5963617u:goto L5aff61;
case 5963624u:goto L5aff68;
case 5963658u:goto L5aff8a;
case 5963665u:goto L5aff91;
case 5963699u:goto L5affb3;
case 5963706u:goto L5affba;
case 5963740u:goto L5affdc;
case 5963747u:goto L5affe3;
case 5963778u:goto L5b0002;
case 5963785u:goto L5b0009;
case 5963813u:goto L5b0025;
case 5963820u:goto L5b002c;
case 5963863u:goto L5b0057;
case 5963888u:goto L5b0070;
case 5963912u:goto L5b0088;
case 5963921u:goto L5b0091;
case 5963946u:goto L5b00aa;
case 5963962u:goto L5b00ba;
case 5963973u:goto L5b00c5;
case 5963980u:goto L5b00cc;
case 5963994u:goto L5b00da;
case 5964002u:goto L5b00e2;
case 5964016u:goto L5b00f0;
case 5964036u:goto L5b0104;
case 5964044u:goto L5b010c;
case 5964056u:goto L5b0118;
case 5964070u:goto L5b0126;
case 5964072u:goto L5b0128;
case 5964306u:goto L5b0212;
case 5964550u:goto L5b0306;
case 5964578u:goto L5b0322;
case 5964777u:goto L5b03e9;
case 5964789u:goto L5b03f5;
case 5964889u:goto L5b0459;
case 5965007u:goto L5b04cf;
case 5965012u:goto L5b04d4;
case 5965018u:goto L5b04da;
case 5965029u:goto L5b04e5;
case 5965184u:goto L5b0580;
case 5965233u:goto L5b05b1;
case 5965240u:goto L5b05b8;
case 5965271u:goto L5b05d7;
case 5965278u:goto L5b05de;
case 5965309u:goto L5b05fd;
case 5965316u:goto L5b0604;
case 5965347u:goto L5b0623;
case 5965354u:goto L5b062a;
case 5965388u:goto L5b064c;
case 5965395u:goto L5b0653;
case 5965426u:goto L5b0672;
case 5965433u:goto L5b0679;
case 5965480u:goto L5b06a8;
case 5965520u:goto L5b06d0;
case 5965537u:goto L5b06e1;
case 5965548u:goto L5b06ec;
case 5965576u:goto L5b0708;
case 5965585u:goto L5b0711;
case 5965587u:goto L5b0713;
case 5965598u:goto L5b071e;
case 5965612u:goto L5b072c;
case 5965620u:goto L5b0734;
case 5965630u:goto L5b073e;
case 5965643u:goto L5b074b;
case 5965651u:goto L5b0753;
case 5965668u:goto L5b0764;
case 5965685u:goto L5b0775;
case 5965696u:goto L5b0780;
case 5965928u:goto L5b0868;
case 5966166u:goto L5b0956;
case 5966181u:goto L5b0965;
case 5966373u:goto L5b0a25;
case 5966385u:goto L5b0a31;
case 5966473u:goto L5b0a89;
case 5966591u:goto L5b0aff;
case 5966612u:goto L5b0b14;
case 5966648u:goto L5b0b38;
case 5966674u:goto L5b0b52;
case 5966681u:goto L5b0b59;
case 5966711u:goto L5b0b77;
case 5966730u:goto L5b0b8a;
case 5966741u:goto L5b0b95;
case 5966909u:goto L5b0c3d;
case 5966958u:goto L5b0c6e;
case 5966965u:goto L5b0c75;
case 5966999u:goto L5b0c97;
case 5967006u:goto L5b0c9e;
case 5967037u:goto L5b0cbd;
case 5967044u:goto L5b0cc4;
case 5967075u:goto L5b0ce3;
case 5967082u:goto L5b0cea;
case 5967113u:goto L5b0d09;
case 5967120u:goto L5b0d10;
case 5967148u:goto L5b0d2c;
case 5967155u:goto L5b0d33;
case 5967198u:goto L5b0d5e;
case 5967232u:goto L5b0d80;
case 5967253u:goto L5b0d95;
case 5967262u:goto L5b0d9e;
case 5967287u:goto L5b0db7;
case 5967300u:goto L5b0dc4;
case 5967308u:goto L5b0dcc;
case 5967315u:goto L5b0dd3;
case 5967329u:goto L5b0de1;
case 5967337u:goto L5b0de9;
case 5967347u:goto L5b0df3;
case 5967360u:goto L5b0e00;
case 5967368u:goto L5b0e08;
case 5967385u:goto L5b0e19;
case 5967395u:goto L5b0e23;
case 5967397u:goto L5b0e25;
case 5967636u:goto L5b0f14;
case 5967883u:goto L5b100b;
case 5967911u:goto L5b1027;
case 5968110u:goto L5b10ee;
case 5968122u:goto L5b10fa;
case 5968222u:goto L5b115e;
case 5968336u:goto L5b11d0;
case 5968343u:goto L5b11d7;
case 5968349u:goto L5b11dd;
case 5968360u:goto L5b11e8;
case 5968528u:goto L5b1290;
case 5968577u:goto L5b12c1;
case 5968584u:goto L5b12c8;
case 5968618u:goto L5b12ea;
case 5968625u:goto L5b12f1;
case 5968656u:goto L5b1310;
case 5968663u:goto L5b1317;
case 5968694u:goto L5b1336;
case 5968701u:goto L5b133d;
case 5968732u:goto L5b135c;
case 5968739u:goto L5b1363;
case 5968767u:goto L5b137f;
case 5968774u:goto L5b1386;
case 5968817u:goto L5b13b1;
case 5968848u:goto L5b13d0;
case 5968869u:goto L5b13e5;
case 5968878u:goto L5b13ee;
case 5968903u:goto L5b1407;
case 5968916u:goto L5b1414;
case 5968924u:goto L5b141c;
case 5968931u:goto L5b1423;
case 5968945u:goto L5b1431;
case 5968953u:goto L5b1439;
case 5968963u:goto L5b1443;
case 5968979u:goto L5b1453;
case 5968990u:goto L5b145e;
case 5969007u:goto L5b146f;
case 5969017u:goto L5b1479;
case 5969019u:goto L5b147b;
case 5969267u:goto L5b1573;
case 5969517u:goto L5b166d;
case 5969545u:goto L5b1689;
case 5969744u:goto L5b1750;
case 5969756u:goto L5b175c;
case 5969856u:goto L5b17c0;
case 5969970u:goto L5b1832;
default:goto out_flags;}
L5af7c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5961664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5961676u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(120u+r4),r0,5961682u);
r0=LD(u32,4,(20u+r5),5961686u);
r1=LD(u32,4,(16u+r0),5961689u);
r2=LD(u32,4,(20u+r0),5961692u);
r0=LD(u32,4,(0u+r0),5961695u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5961697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5961698u);r4=p;}
ST(u32,4,(68u+r4),r0,5961699u);
r0=LD(u32,4,(8u+r5),5961703u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5961706u);r4=p;}
r7=LD(u32,4,(4u+r0),5961707u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5961710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r1,5961713u);
r1=(32u+r0);
ST(u32,4,(136u+r4),r2,5961720u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(84u+r4),r1,5961732u);
ST(u32,4,(180u+r4),r2,5961736u);
if(((sf^of)|zf))goto L5af819;
L5af811:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(84u+r4),r0,5961749u);
L5af819:steps+=3;
r0=LD(u32,4,(4u+r1),5961753u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5961756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af832;
L5af821:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(84u+r4),r1,5961765u);
r2=r0;
ST(u32,4,(180u+r4),r0,5961771u);
L5af832:steps+=3;
r0=LD(u32,4,(4u+r6),5961778u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5961781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5af842;
L5af83a:steps+=3;
r0=r6;
r6=r1;
ST(u32,4,(84u+r4),r0,5961790u);
L5af842:steps+=10;
r0=LD(u32,4,(4u+r6),5961794u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5961803u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r1,5961820u);
ST(u32,4,(32u+r4),r2,5961824u);
if(zf)goto L5b1832;
L5af86a:steps+=13;
r1=LD(u32,4,(84u+r4),5961834u);
r1=LD(u32,4,(4u+r1),5961838u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,5961850u);
r1=LD(u32,4,(4u+r6),5961857u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5961863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5961864u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5961865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5961870u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5961877u,5961872u);r4=p;pc=t;goto out;}
L5af895:steps+=13;
r1=LD(u32,4,(0u+r6),5961877u);
r3=r2;
r2=LD(u32,4,(180u+r4),5961881u);
r7=r0;
r0=LD(u32,4,(0u+r2),5961890u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5961892u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5961896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5961897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5961898u);r4=p;}
ST(u32,4,(32u+r4),r1,5961899u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5961908u,5961903u);r4=p;pc=t;goto out;}
L5af8b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5961915u,5961910u);r4=p;pc=t;goto out;}
L5af8bb:steps+=10;
ST(u32,4,(256u+r4),r0,5961915u);
r0=LD(u32,4,(180u+r4),5961922u);
r0=LD(u32,4,(8u+r0),5961929u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5961932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5961935u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5961937u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5961938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5961939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5961945u,5961940u);r4=p;pc=t;goto out;}
L5af8d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5961952u,5961947u);r4=p;pc=t;goto out;}
L5af8e0:steps+=10;
r1=LD(u32,4,(180u+r4),5961952u);
ST(u32,4,(272u+r4),r0,5961959u);
r0=LD(u32,4,(12u+r1),5961966u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5961969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5961972u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5961974u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5961975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5961976u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5961982u,5961977u);r4=p;pc=t;goto out;}
L5af8fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5961989u,5961984u);r4=p;pc=t;goto out;}
L5af905:steps+=10;
r2=LD(u32,4,(180u+r4),5961989u);
ST(u32,4,(264u+r4),r0,5961996u);
r0=LD(u32,4,(16u+r2),5962003u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5962006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962009u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962013u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962019u,5962014u);r4=p;pc=t;goto out;}
L5af923:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962026u,5962021u);r4=p;pc=t;goto out;}
L5af92a:steps+=10;
ST(u32,4,(252u+r4),r0,5962026u);
r0=LD(u32,4,(180u+r4),5962033u);
r0=LD(u32,4,(20u+r0),5962040u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5962043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962046u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962050u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962056u,5962051u);r4=p;pc=t;goto out;}
L5af948:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962063u,5962058u);r4=p;pc=t;goto out;}
L5af94f:steps+=10;
r1=LD(u32,4,(180u+r4),5962063u);
ST(u32,4,(260u+r4),r0,5962070u);
r0=LD(u32,4,(24u+r1),5962077u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5962080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962087u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962093u,5962088u);r4=p;pc=t;goto out;}
L5af96d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962100u,5962095u);r4=p;pc=t;goto out;}
L5af974:steps+=10;
r2=LD(u32,4,(180u+r4),5962100u);
ST(u32,4,(268u+r4),r0,5962107u);
r0=LD(u32,4,(28u+r2),5962114u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5962117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962120u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962124u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962130u,5962125u);r4=p;pc=t;goto out;}
L5af992:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962137u,5962132u);r4=p;pc=t;goto out;}
L5af999:steps+=18;
ST(u32,4,(276u+r4),r0,5962137u);
r0=LD(u32,4,(84u+r4),5962144u);
r0=LD(u32,4,(4u+r0),5962148u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5962151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(256u+r4),5962157u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962170u);r4=p;}
ST(u32,4,(160u+r4),r1,5962171u);
ST(u32,4,(164u+r4),r7,5962178u);
ST(u32,4,(104u+r4),r0,5962185u);
ST(u32,4,(108u+r4),r2,5962189u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962198u,5962193u);r4=p;pc=t;goto out;}
L5af9d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962205u,5962200u);r4=p;pc=t;goto out;}
L5af9dd:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5962205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5962209u);
r1=LD(u32,4,(0u+r1),5962213u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r0,5962217u);
ST(u32,4,(40u+r4),r1,5962224u);
if(zf)goto L5b1832;
L5af9fa:steps+=14;
r0=LD(u32,4,(80u+r4),5962234u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5962241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(92u+r4),5962247u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962251u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),5962254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962260u);r4=p;}
ST(u32,4,(260u+r4),r3,5962261u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962273u,5962268u);r4=p;pc=t;goto out;}
L5afa21:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962280u,5962275u);r4=p;pc=t;goto out;}
L5afa28:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5962280u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5962284u);
ST(u32,4,(68u+r4),r0,5962287u);
r0=LD(u32,4,(272u+r4),5962291u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962302u);r4=p;}
ST(u32,4,(176u+r4),r0,5962303u);
ST(u32,4,(180u+r4),r2,5962310u);
ST(u32,4,(60u+r4),r1,5962317u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962326u,5962321u);r4=p;pc=t;goto out;}
L5afa56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962333u,5962328u);r4=p;pc=t;goto out;}
L5afa5d:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5962333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5962337u);
ST(u32,4,(108u+r4),r0,5962340u);
r0=LD(u32,4,(264u+r4),5962344u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962355u);r4=p;}
ST(u32,4,(208u+r4),r0,5962356u);
ST(u32,4,(212u+r4),r2,5962363u);
ST(u32,4,(52u+r4),r1,5962370u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962379u,5962374u);r4=p;pc=t;goto out;}
L5afa8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962386u,5962381u);r4=p;pc=t;goto out;}
L5afa92:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5962386u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5962390u);
ST(u32,4,(96u+r4),r0,5962393u);
r0=LD(u32,4,(252u+r4),5962397u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962406u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962408u);r4=p;}
ST(u32,4,(216u+r4),r0,5962409u);
ST(u32,4,(220u+r4),r2,5962416u);
ST(u32,4,(76u+r4),r1,5962423u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962432u,5962427u);r4=p;pc=t;goto out;}
L5afac0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962439u,5962434u);r4=p;pc=t;goto out;}
L5afac7:steps+=13;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5962439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),5962443u);
ST(u32,4,(104u+r4),r0,5962446u);
r0=LD(u32,4,(260u+r4),5962450u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962461u);r4=p;}
ST(u32,4,(200u+r4),r0,5962462u);
ST(u32,4,(204u+r4),r2,5962469u);
ST(u32,4,(68u+r4),r1,5962476u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962485u,5962480u);r4=p;pc=t;goto out;}
L5afaf5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962492u,5962487u);r4=p;pc=t;goto out;}
L5afafc:steps+=13;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5962492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5962496u);
r0=LD(u32,4,(268u+r4),5962500u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5962508u);
r1=LD(u32,4,(24u+r6),5962515u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962521u);r4=p;}
ST(u32,4,(188u+r4),r2,5962522u);
ST(u32,4,(64u+r4),r1,5962529u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962538u,5962533u);r4=p;pc=t;goto out;}
L5afb2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962545u,5962540u);r4=p;pc=t;goto out;}
L5afb31:steps+=13;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5962545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),5962549u);
ST(u32,4,(128u+r4),r0,5962552u);
r0=LD(u32,4,(276u+r4),5962559u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5962568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962570u);r4=p;}
ST(u32,4,(232u+r4),r0,5962571u);
ST(u32,4,(236u+r4),r2,5962578u);
ST(u32,4,(92u+r4),r6,5962585u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962594u,5962589u);r4=p;pc=t;goto out;}
L5afb62:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962601u,5962596u);r4=p;pc=t;goto out;}
L5afb69:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5962603u);
r0=LD(u32,4,(40u+r4),5962607u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),5962611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962620u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5962621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5962626u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5962633u,5962628u);r4=p;pc=t;goto out;}
L5afb89:steps+=11;
r1=LD(u32,4,(164u+r4),5962633u);
ST(u32,4,(92u+r4),r2,5962640u);
r2=LD(u32,4,(148u+r4),5962644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962651u);r4=p;}
r2=LD(u32,4,(164u+r4),5962652u);
r6=r0;
r0=LD(u32,4,(148u+r4),5962661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962670u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962676u,5962671u);r4=p;pc=t;goto out;}
L5afbb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962683u,5962678u);r4=p;pc=t;goto out;}
L5afbbb:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5962685u);
r1=r0;
r0=LD(u32,4,(8u+r2),5962691u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5962701u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5962712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5962717u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962719u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962725u,5962720u);r4=p;pc=t;goto out;}
L5afbe5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962732u,5962727u);r4=p;pc=t;goto out;}
L5afbec:steps+=10;
r1=LD(u32,4,(144u+r4),5962732u);
r2=LD(u32,4,(196u+r4),5962739u);
ST(u32,4,(232u+r4),r0,5962746u);
r0=LD(u32,4,(148u+r4),5962753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962760u);r4=p;}
r0=LD(u32,4,(196u+r4),5962761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962770u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962776u,5962771u);r4=p;pc=t;goto out;}
L5afc18:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962783u,5962778u);r4=p;pc=t;goto out;}
L5afc1f:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5962785u);
r1=r0;
r0=LD(u32,4,(12u+r2),5962791u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5962801u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5962812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5962817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962819u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962825u,5962820u);r4=p;pc=t;goto out;}
L5afc49:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962832u,5962827u);r4=p;pc=t;goto out;}
L5afc50:steps+=10;
r1=LD(u32,4,(144u+r4),5962832u);
r2=LD(u32,4,(204u+r4),5962839u);
ST(u32,4,(208u+r4),r0,5962846u);
r0=LD(u32,4,(148u+r4),5962853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962860u);r4=p;}
r0=LD(u32,4,(204u+r4),5962861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962868u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962870u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962876u,5962871u);r4=p;pc=t;goto out;}
L5afc7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962883u,5962878u);r4=p;pc=t;goto out;}
L5afc83:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5962885u);
r1=r0;
r0=LD(u32,4,(16u+r2),5962891u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5962901u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5962912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5962917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5962918u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962919u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962925u,5962920u);r4=p;pc=t;goto out;}
L5afcad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962932u,5962927u);r4=p;pc=t;goto out;}
L5afcb4:steps+=10;
r1=LD(u32,4,(144u+r4),5962932u);
r2=LD(u32,4,(188u+r4),5962939u);
ST(u32,4,(212u+r4),r0,5962946u);
r0=LD(u32,4,(148u+r4),5962953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962960u);r4=p;}
r0=LD(u32,4,(188u+r4),5962961u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5962968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5962969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5962970u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5962976u,5962971u);r4=p;pc=t;goto out;}
L5afce0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5962983u,5962978u);r4=p;pc=t;goto out;}
L5afce7:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5962985u);
r1=r0;
r0=LD(u32,4,(20u+r2),5962991u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5962999u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5963012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963017u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5963018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963019u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963025u,5963020u);r4=p;pc=t;goto out;}
L5afd11:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963032u,5963027u);r4=p;pc=t;goto out;}
L5afd18:steps+=10;
r1=LD(u32,4,(144u+r4),5963032u);
r2=LD(u32,4,(172u+r4),5963039u);
ST(u32,4,(228u+r4),r0,5963046u);
r0=LD(u32,4,(148u+r4),5963053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963060u);r4=p;}
r0=LD(u32,4,(172u+r4),5963061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963068u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963070u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963076u,5963071u);r4=p;pc=t;goto out;}
L5afd44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963083u,5963078u);r4=p;pc=t;goto out;}
L5afd4b:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5963085u);
r1=r0;
r0=LD(u32,4,(24u+r2),5963091u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5963101u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5963112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963117u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5963118u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963119u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963125u,5963120u);r4=p;pc=t;goto out;}
L5afd75:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963132u,5963127u);r4=p;pc=t;goto out;}
L5afd7c:steps+=10;
r1=LD(u32,4,(144u+r4),5963132u);
r2=LD(u32,4,(220u+r4),5963139u);
ST(u32,4,(224u+r4),r0,5963146u);
r0=LD(u32,4,(148u+r4),5963153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963160u);r4=p;}
r0=LD(u32,4,(220u+r4),5963161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963170u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963176u,5963171u);r4=p;pc=t;goto out;}
L5afda8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963183u,5963178u);r4=p;pc=t;goto out;}
L5afdaf:steps+=19;
r3=r2;
r2=LD(u32,4,(84u+r4),5963185u);
r1=r0;
r0=LD(u32,4,(28u+r2),5963191u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(76u+r4),5963201u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(92u+r4),5963212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963216u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5963218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963219u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963225u,5963220u);r4=p;pc=t;goto out;}
L5afdd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963232u,5963227u);r4=p;pc=t;goto out;}
L5afde0:steps+=11;
r1=LD(u32,4,(80u+r4),5963232u);
r2=LD(u32,4,(12u+r5),5963236u);
ST(u32,4,(236u+r4),r0,5963239u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5963248u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(116u+r4),r0,5963259u);
r0=LD(u32,4,(140u+r4),5963263u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5963272u);
if(zf)goto L5b0aff;
L5afe12:steps+=12;
r0=LD(u32,4,(40u+r4),5963282u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5963286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5963290u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963298u);r4=p;}
r3=r2;
r2=LD(u32,4,(148u+r4),5963301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963308u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5963309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5963314u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5963323u,5963318u);r4=p;pc=t;goto out;}
L5afe3b:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5963325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963326u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963332u,5963327u);r4=p;pc=t;goto out;}
L5afe44:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963339u,5963334u);r4=p;pc=t;goto out;}
L5afe4b:steps+=8;
r1=LD(u32,4,(244u+r4),5963339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963346u);r4=p;}
ST(u32,4,(32u+r4),r0,5963347u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963354u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963360u,5963355u);r4=p;pc=t;goto out;}
L5afe60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963367u,5963362u);r4=p;pc=t;goto out;}
L5afe67:steps+=6;
r2=LD(u32,4,(40u+r4),5963367u);
r1=r0;
r0=LD(u32,4,(152u+r4),5963373u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5963380u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b04d4;
L5afe80:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5963392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b0aff;
L5afe8b:steps+=30;
r0=LD(u32,4,(232u+r4),5963403u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5963411u);
r0=LD(u32,4,(208u+r4),5963418u);
ST(u32,4,(172u+r4),r2,5963425u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5963433u);
r0=LD(u32,4,(212u+r4),5963440u);
ST(u32,4,(188u+r4),r2,5963447u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5963455u);
r0=LD(u32,4,(228u+r4),5963462u);
ST(u32,4,(204u+r4),r2,5963469u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5963477u);
r0=LD(u32,4,(224u+r4),5963484u);
ST(u32,4,(196u+r4),r2,5963491u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5963499u);
r0=LD(u32,4,(236u+r4),5963506u);
ST(u32,4,(164u+r4),r2,5963513u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(92u+r4),r2,5963521u);
r2=LD(u32,4,(68u+r4),5963525u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r0,5963541u);
ST(u32,4,(52u+r4),r1,5963545u);
ST(u32,4,(48u+r4),r2,5963549u);
goto L5aff30;
L5aff30:steps+=15;
r3=LD(u32,4,(48u+r4),5963568u);
r1=LD(u32,4,(168u+r4),5963572u);
{u32 x=LD(u32,4,(64u+r4),5963579u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5963579u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5963592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963599u);r4=p;}
r6=r0;
r0=LD(u32,4,(176u+r4),5963602u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963610u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963611u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963617u,5963612u);r4=p;pc=t;goto out;}
L5aff61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963624u,5963619u);r4=p;pc=t;goto out;}
L5aff68:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5963624u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5963628u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963636u);r4=p;}
ST(u32,4,(248u+r4),r0,5963637u);
r0=LD(u32,4,(192u+r4),5963644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963652u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963658u,5963653u);r4=p;pc=t;goto out;}
L5aff8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963665u,5963660u);r4=p;pc=t;goto out;}
L5aff91:steps+=9;
r1=LD(u32,4,(204u+r4),5963665u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5963672u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),5963676u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963684u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963686u);r4=p;}
ST(u32,4,(140u+r4),r0,5963687u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963699u,5963694u);r4=p;pc=t;goto out;}
L5affb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963706u,5963701u);r4=p;pc=t;goto out;}
L5affba:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5963706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5963710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963717u);r4=p;}
ST(u32,4,(220u+r4),r0,5963718u);
r0=LD(u32,4,(200u+r4),5963725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963733u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963734u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963740u,5963735u);r4=p;pc=t;goto out;}
L5affdc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963747u,5963742u);r4=p;pc=t;goto out;}
L5affe3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5963747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5963751u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963759u);r4=p;}
ST(u32,4,(88u+r4),r0,5963760u);
r0=LD(u32,4,(168u+r4),5963764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5963772u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963778u,5963773u);r4=p;pc=t;goto out;}
L5b0002:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963785u,5963780u);r4=p;pc=t;goto out;}
L5b0009:steps+=9;
r1=LD(u32,4,(92u+r4),5963785u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5963789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5963796u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5963800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5963801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5963802u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5963803u);r4=p;}
ST(u32,4,(92u+r4),r0,5963804u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5963813u,5963808u);r4=p;pc=t;goto out;}
L5b0025:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5963820u,5963815u);r4=p;pc=t;goto out;}
L5b002c:steps+=12;
r2=LD(u32,4,(116u+r4),5963820u);
r7=LD(u32,4,(52u+r4),5963824u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5963828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,5963846u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b0459;
L5b0057:steps+=6;
r6=LD(u32,4,(76u+r4),5963863u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r1,5963879u);
ST(u32,4,(76u+r4),r6,5963883u);

L5b0070:steps+=5;
r2=LD(u32,4,(136u+r4),5963888u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(144u+r4),r7,5963900u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5963912u,5963907u);r4=p;pc=t;goto out;}
L5b0088:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5963921u,5963916u);r4=p;pc=t;goto out;}
L5b0091:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(112u+r4),5963926u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(36u+r4),r0,5963931u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b00ba;
L5b00aa:steps+=4;
r0=LD(u32,4,(72u+r4),5963946u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5963950u);
ST(u32,4,(156u+r4),r0,5963953u);
goto L5b00c5;
L5b00ba:steps+=1;
ST(u32,4,(156u+r4),0u,5963962u);
L5b00c5:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b00da;
L5b00cc:steps+=4;
r0=LD(u32,4,(72u+r4),5963980u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5963984u);
ST(u32,4,(16u+r4),r0,5963988u);
goto L5b00e2;
L5b00da:steps+=1;
ST(u32,4,(16u+r4),0u,5963994u);
L5b00e2:steps+=5;
r0=LD(u32,4,(112u+r4),5964002u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5964010u);
if(!cf)goto L5b0104;
L5b00f0:steps+=5;
r2=LD(u32,4,(72u+r4),5964016u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5964020u);
r2=LD(u32,4,(136u+r4),5964023u);
ST(u32,4,(56u+r4),r0,5964030u);
goto L5b010c;
L5b0104:steps+=1;
ST(u32,4,(56u+r4),0u,5964036u);
L5b010c:steps+=4;
r0=LD(u32,4,(112u+r4),5964044u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0126;
L5b0118:steps+=4;
r2=LD(u32,4,(72u+r4),5964056u);
r0=LD(u32,4,(44u+r4),5964060u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5964064u);
goto L5b0128;
L5b0126:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b0128:steps+=64;
{u32 x=r1,y=(LD(u32,4,(36u+r4),5964072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(156u+r4),5964087u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r6,5964103u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5964126u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5964134u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5964151u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(56u+r4),5964166u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r1,5964193u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5964210u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5964225u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r4),5964240u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(36u+r4),r3,5964259u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(56u+r4),5964265u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),5964276u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5964283u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5964288u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(60u+r4),r7,5964293u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(156u+r4),5964299u);
L5b0212:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(56u+r4),5964314u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5964324u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5964335u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5964342u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),5964359u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(60u+r4),5964385u);
r7=LD(u32,4,(124u+r4),5964389u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5964401u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(80u+r4),5964409u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(240u+r4),5964452u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(216u+r4),5964473u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b0306:steps+=7;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b03e9;
L5b0322:steps+=62;
r2=LD(u32,4,(20u+r4),5964578u);
r0=LD(u32,4,(0u+r2),5964582u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5964638u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5964638u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5964640u);
ST(u32,4,(44u+r4),r6,5964644u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5964653u);
r0=LD(u32,4,(0u+r2),5964657u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5964693u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5964693u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(36u+r4),5964695u);
r6=LD(u32,4,(20u+r4),5964699u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5964719u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(44u+r4),5964740u);
ST(u32,4,(36u+r4),r2,5964744u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5964752u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5964752u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(36u+r4),5964754u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5964773u);
goto L5b03f5;
L5b03e9:steps+=3;
r0=LD(u32,4,(20u+r4),5964777u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5964787u);
L5b03f5:steps+=18;
r1=LD(u32,4,(232u+r4),5964789u);
{u32 x=LD(u32,4,(240u+r4),5964796u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(240u+r4),z,5964796u);}
r1=LD(u32,4,(228u+r4),5964803u);
{u32 x=LD(u32,4,(80u+r4),5964810u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5964810u);}
r6=LD(u32,4,(76u+r4),5964814u);
r1=LD(u32,4,(24u+r4),5964818u);
r2=LD(u32,4,(208u+r4),5964822u);
r0=LD(u32,4,(212u+r4),5964829u);
{u32 x=r6,y=(LD(u32,4,(224u+r4),5964836u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5964843u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(144u+r4),5964850u);
{u32 x=LD(u32,4,(20u+r4),5964857u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5964857u);}
{u32 x=LD(u32,4,(124u+r4),5964862u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5964862u);}
{u32 x=LD(u32,4,(216u+r4),5964866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r4),z,5964866u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5964875u);
ST(u32,4,(24u+r4),r1,5964879u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5963888u;goto out_flags;}goto L5b0070;}
L5b0459:steps+=23;
r0=LD(u32,4,(256u+r4),5964889u);
{u32 x=LD(u32,4,(68u+r4),5964896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5964896u);}
{u32 x=LD(u32,4,(48u+r4),5964900u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5964900u);}
r0=LD(u32,4,(132u+r4),5964904u);
r2=LD(u32,4,(28u+r4),5964911u);
{u32 x=LD(u32,4,(52u+r4),5964915u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5964915u);}
r1=LD(u32,4,(264u+r4),5964919u);
r2=LD(u32,4,(252u+r4),5964926u);
{u32 x=LD(u32,4,(96u+r4),5964933u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5964933u);}
{u32 x=LD(u32,4,(104u+r4),5964937u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5964937u);}
r1=LD(u32,4,(268u+r4),5964941u);
r2=LD(u32,4,(276u+r4),5964948u);
{u32 x=LD(u32,4,(128u+r4),5964955u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5964955u);}
{u32 x=LD(u32,4,(100u+r4),5964962u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5964962u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),5964970u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5964970u);}
r0=LD(u32,4,(272u+r4),5964974u);
{u32 x=LD(u32,4,(108u+r4),5964981u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5964981u);}
r0=LD(u32,4,(260u+r4),5964985u);
{u32 x=LD(u32,4,(120u+r4),5964992u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5964992u);}
{u32 x=LD(u32,4,(64u+r4),5964996u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5963568u;goto out_flags;}goto L5aff30;}
L5b04cf:steps+=1;
goto L5b0aff;
L5b04d4:steps+=1;
if(((sf^of)|zf))goto L5b0aff;
L5b04da:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5965018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b0aff;
L5b04e5:steps+=30;
r0=LD(u32,4,(232u+r4),5965029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5965037u);
r0=LD(u32,4,(208u+r4),5965044u);
ST(u32,4,(172u+r4),r2,5965051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5965059u);
r0=LD(u32,4,(212u+r4),5965066u);
ST(u32,4,(188u+r4),r2,5965073u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5965081u);
r0=LD(u32,4,(228u+r4),5965088u);
ST(u32,4,(204u+r4),r2,5965095u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5965103u);
r0=LD(u32,4,(224u+r4),5965110u);
ST(u32,4,(196u+r4),r2,5965117u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5965125u);
r0=LD(u32,4,(236u+r4),5965132u);
ST(u32,4,(164u+r4),r2,5965139u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,5965147u);
r0=LD(u32,4,(68u+r4),5965151u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r2,5965166u);
ST(u32,4,(36u+r4),r0,5965170u);
ST(u32,4,(44u+r4),r1,5965174u);
r3=(0u+r3);
L5b0580:steps+=15;
r3=LD(u32,4,(44u+r4),5965184u);
r1=LD(u32,4,(172u+r4),5965188u);
{u32 x=LD(u32,4,(64u+r4),5965195u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5965195u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5965208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(168u+r4),5965215u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965222u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5965226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5965227u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965233u,5965228u);r4=p;pc=t;goto out;}
L5b05b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965240u,5965235u);r4=p;pc=t;goto out;}
L5b05b8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5965240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5965244u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965251u);r4=p;}
ST(u32,4,(56u+r4),r0,5965252u);
r0=LD(u32,4,(192u+r4),5965256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5965264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5965265u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965271u,5965266u);r4=p;pc=t;goto out;}
L5b05d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965278u,5965273u);r4=p;pc=t;goto out;}
L5b05de:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5965278u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(204u+r4),5965282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965290u);r4=p;}
ST(u32,4,(56u+r4),r0,5965291u);
r0=LD(u32,4,(208u+r4),5965295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5965302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5965303u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965309u,5965304u);r4=p;pc=t;goto out;}
L5b05fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965316u,5965311u);r4=p;pc=t;goto out;}
L5b0604:steps+=9;
r1=LD(u32,4,(196u+r4),5965316u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5965323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5965327u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5965336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5965337u);r4=p;}
ST(u32,4,(96u+r4),r0,5965338u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965347u,5965342u);r4=p;pc=t;goto out;}
L5b0623:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965354u,5965349u);r4=p;pc=t;goto out;}
L5b062a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5965354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5965358u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965365u);r4=p;}
ST(u32,4,(220u+r4),r0,5965366u);
r0=LD(u32,4,(168u+r4),5965373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5965381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5965382u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965388u,5965383u);r4=p;pc=t;goto out;}
L5b064c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965395u,5965390u);r4=p;pc=t;goto out;}
L5b0653:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5965395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),5965402u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5965406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5965407u);r4=p;}
ST(u32,4,(152u+r4),r0,5965408u);
r0=LD(u32,4,(96u+r4),5965415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5965419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5965420u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5965426u,5965421u);r4=p;pc=t;goto out;}
L5b0672:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5965433u,5965428u);r4=p;pc=t;goto out;}
L5b0679:steps+=13;
r2=LD(u32,4,(116u+r4),5965433u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5965437u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(20u+r4),r1,5965449u);
r1=LD(u32,4,(36u+r4),5965453u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5965470u);
if(((sf^of)|zf))goto L5b0a89;
L5b06a8:steps+=6;
r2=LD(u32,4,(144u+r4),5965480u);
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r0,5965498u);
ST(u32,4,(240u+r4),r2,5965502u);
goto L5b06d0;
L5b06d0:steps+=3;
r0=LD(u32,4,(240u+r4),5965520u);
{u32 x=LD(u32,4,(60u+r4),5965527u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5965527u);}
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5965537u,5965532u);r4=p;pc=t;goto out;}
L5b06e1:steps+=3;
r1=r0;
r0=LD(u32,4,(40u+r4),5965539u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5965548u,5965543u);r4=p;pc=t;goto out;}
L5b06ec:steps+=9;
r7=LD(u32,4,(136u+r4),5965548u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5965560u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0711;
L5b0708:steps+=3;
r6=LD(u32,4,(72u+r4),5965576u);
r3=LD(u32,4,(0u+r6+(r0<<2)),5965580u);
goto L5b0713;
L5b0711:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5b0713:steps+=4;
r6=(1u+r0);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,5965592u);
if(!cf)goto L5b072c;
L5b071e:steps+=4;
r6=LD(u32,4,(72u+r4),5965598u);
r6=LD(u32,4,(4u+r6+(r0<<2)),5965602u);
ST(u32,4,(56u+r4),r6,5965606u);
goto L5b0734;
L5b072c:steps+=1;
ST(u32,4,(56u+r4),0u,5965612u);
L5b0734:steps+=4;
r6=LD(u32,4,(112u+r4),5965620u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b074b;
L5b073e:steps+=4;
r7=LD(u32,4,(72u+r4),5965630u);
r7=LD(u32,4,(0u+r7+(r6<<2)),5965634u);
ST(u32,4,(16u+r4),r7,5965637u);
goto L5b0753;
L5b074b:steps+=1;
ST(u32,4,(16u+r4),0u,5965643u);
L5b0753:steps+=4;
r7=LD(u32,4,(112u+r4),5965651u);
r0=(1u+r7+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(136u+r4),5965659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0775;
L5b0764:steps+=4;
r0=LD(u32,4,(72u+r4),5965668u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5965672u);
ST(u32,4,(156u+r4),r0,5965676u);
goto L5b0780;
L5b0775:steps+=1;
ST(u32,4,(156u+r4),0u,5965685u);
L5b0780:steps+=64;
r0=LD(u32,4,(240u+r4),5965696u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5965705u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=65536u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=65536u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(156u+r4),5965759u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(56u+r4),5965772u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5965788u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(16u+r4),5965809u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(56u+r4),5965838u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(124u+r4),5965856u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),5965874u);
ST(u32,4,(24u+r4),r1,5965881u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(16u+r4),5965894u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(56u+r4),5965909u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(124u+r4),5965924u);
L5b0868:steps+=64;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(156u+r4),5965939u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5965947u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(16u+r4),5965965u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(56u+r4),5965975u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(124u+r4),5965985u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5966003u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(48u+r4),5966009u);
r3=LD(u32,4,(216u+r4),5966013u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(52u+r4),5966061u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(80u+r4),5966079u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L5b0956:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0a25;
L5b0965:steps+=59;
r2=LD(u32,4,(20u+r4),5966181u);
r0=LD(u32,4,(0u+r2),5966185u);
r7=r0;
ST(u32,4,(24u+r4),r0,5966189u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5966245u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5966245u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,5966247u);
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=r0;
r0=LD(u32,4,(24u+r4),5966273u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5966300u;if(X->exec(X->cpu,1,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5966300u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),5966319u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(76u+r4),5966342u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5966348u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5966348u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r4),5966363u);
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5966369u);
goto L5b0a31;
L5b0a25:steps+=3;
r1=LD(u32,4,(20u+r4),5966373u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1),r3,5966383u);
L5b0a31:steps+=15;
r2=LD(u32,4,(232u+r4),5966385u);
r0=LD(u32,4,(208u+r4),5966392u);
r1=LD(u32,4,(212u+r4),5966399u);
{u32 x=LD(u32,4,(52u+r4),5966406u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5966406u);}
{u32 x=LD(u32,4,(48u+r4),5966410u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5966410u);}
{u32 x=LD(u32,4,(80u+r4),5966414u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5966414u);}
r2=LD(u32,4,(228u+r4),5966418u);
r0=LD(u32,4,(224u+r4),5966425u);
r1=LD(u32,4,(236u+r4),5966432u);
{u32 x=LD(u32,4,(20u+r4),5966439u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5966439u);}
{u32 x=LD(u32,4,(216u+r4),5966444u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(216u+r4),z,5966444u);}
{u32 x=LD(u32,4,(240u+r4),5966451u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(240u+r4),z,5966451u);}
{u32 x=LD(u32,4,(40u+r4),5966458u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5966458u);}
{u32 x=LD(u32,4,(60u+r4),5966462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5965520u;goto out_flags;}goto L5b06d0;}
L5b0a89:steps+=23;
r0=LD(u32,4,(256u+r4),5966473u);
{u32 x=LD(u32,4,(68u+r4),5966480u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5966480u);}
{u32 x=LD(u32,4,(36u+r4),5966484u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5966484u);}
r0=LD(u32,4,(132u+r4),5966488u);
r2=LD(u32,4,(28u+r4),5966495u);
{u32 x=LD(u32,4,(44u+r4),5966499u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5966499u);}
r1=LD(u32,4,(264u+r4),5966503u);
r2=LD(u32,4,(252u+r4),5966510u);
{u32 x=LD(u32,4,(96u+r4),5966517u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5966517u);}
{u32 x=LD(u32,4,(104u+r4),5966521u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5966521u);}
r1=LD(u32,4,(268u+r4),5966525u);
r2=LD(u32,4,(276u+r4),5966532u);
{u32 x=LD(u32,4,(128u+r4),5966539u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5966539u);}
{u32 x=LD(u32,4,(100u+r4),5966546u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5966546u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),5966554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5966554u);}
r0=LD(u32,4,(272u+r4),5966558u);
{u32 x=LD(u32,4,(108u+r4),5966565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5966565u);}
r0=LD(u32,4,(260u+r4),5966569u);
{u32 x=LD(u32,4,(120u+r4),5966576u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5966576u);}
{u32 x=LD(u32,4,(64u+r4),5966580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5965184u;goto out_flags;}goto L5b0580;}
L5b0aff:steps+=4;
r0=LD(u32,4,(32u+r4),5966591u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5966595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5966602u);
if(zf)goto L5b1832;
L5b0b14:steps+=12;
r0=LD(u32,4,(84u+r4),5966612u);
r7=LD(u32,4,(4u+r0),5966616u);
r6=LD(u32,4,(0u+r0),5966619u);
r3=LD(u32,4,(180u+r4),5966621u);
r0=LD(u32,4,(4u+r3),5966628u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5966634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5966635u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5966636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5966641u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5966648u,5966643u);r4=p;pc=t;goto out;}
L5b0b38:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(32u+r4),r0,5966652u);
r0=LD(u32,4,(0u+r3),5966656u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5966661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5966662u);r4=p;}
r0=LD(u32,4,(40u+r4),5966663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5966667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5966668u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5966674u,5966669u);r4=p;pc=t;goto out;}
L5b0b52:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5966681u,5966676u);r4=p;pc=t;goto out;}
L5b0b59:steps+=8;
r1=r0;
r0=LD(u32,4,(140u+r4),5966683u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5966695u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5966695u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(240u+r4),r1,5966697u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5966711u,5966706u);r4=p;pc=t;goto out;}
L5b0b77:steps+=5;
r1=r0;
r0=LD(u32,4,(152u+r4),5966713u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b11d7;
L5b0b8a:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5966730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b1832;
L5b0b95:steps+=32;
r0=LD(u32,4,(232u+r4),5966741u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5966749u);
r0=LD(u32,4,(208u+r4),5966756u);
ST(u32,4,(172u+r4),r2,5966763u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5966771u);
r0=LD(u32,4,(212u+r4),5966778u);
ST(u32,4,(188u+r4),r2,5966785u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5966793u);
r0=LD(u32,4,(228u+r4),5966800u);
ST(u32,4,(204u+r4),r2,5966807u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5966815u);
r0=LD(u32,4,(224u+r4),5966822u);
ST(u32,4,(196u+r4),r2,5966829u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5966837u);
r0=LD(u32,4,(236u+r4),5966844u);
ST(u32,4,(164u+r4),r2,5966851u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5966865u);
r1=LD(u32,4,(68u+r4),5966869u);
ST(u32,4,(92u+r4),r2,5966873u);
r2=LD(u32,4,(132u+r4),5966877u);
ST(u32,4,(88u+r4),r0,5966884u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,5966901u);
ST(u32,4,(52u+r4),r1,5966905u);
L5b0c3d:steps+=15;
r3=LD(u32,4,(52u+r4),5966909u);
{u32 x=LD(u32,4,(64u+r4),5966913u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5966913u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5966926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(172u+r4),5966933u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5966940u);r4=p;}
r6=r0;
r0=LD(u32,4,(172u+r4),5966943u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5966950u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5966951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5966952u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5966958u,5966953u);r4=p;pc=t;goto out;}
L5b0c6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5966965u,5966960u);r4=p;pc=t;goto out;}
L5b0c75:steps+=9;
r1=LD(u32,4,(188u+r4),5966965u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5966972u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5966976u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5966983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5966984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5966985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5966986u);r4=p;}
ST(u32,4,(156u+r4),r0,5966987u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5966999u,5966994u);r4=p;pc=t;goto out;}
L5b0c97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5967006u,5967001u);r4=p;pc=t;goto out;}
L5b0c9e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5967006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(200u+r4),5967010u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967017u);r4=p;}
ST(u32,4,(48u+r4),r0,5967018u);
r0=LD(u32,4,(208u+r4),5967022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5967029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967030u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5967031u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5967037u,5967032u);r4=p;pc=t;goto out;}
L5b0cbd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5967044u,5967039u);r4=p;pc=t;goto out;}
L5b0cc4:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5967044u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5967048u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5967056u);r4=p;}
ST(u32,4,(44u+r4),r0,5967057u);
r0=LD(u32,4,(200u+r4),5967061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967069u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5967075u,5967070u);r4=p;pc=t;goto out;}
L5b0ce3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5967082u,5967077u);r4=p;pc=t;goto out;}
L5b0cea:steps+=9;
r1=LD(u32,4,(164u+r4),5967082u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5967089u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5967093u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5967101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5967102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5967103u);r4=p;}
ST(u32,4,(76u+r4),r0,5967104u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5967113u,5967108u);r4=p;pc=t;goto out;}
L5b0d09:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5967120u,5967115u);r4=p;pc=t;goto out;}
L5b0d10:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5967120u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),5967127u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5967131u);r4=p;}
ST(u32,4,(36u+r4),r0,5967132u);
r0=LD(u32,4,(96u+r4),5967136u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5967140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5967141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5967142u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5967148u,5967143u);r4=p;pc=t;goto out;}
L5b0d2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5967155u,5967150u);r4=p;pc=t;goto out;}
L5b0d33:steps+=12;
r1=LD(u32,4,(116u+r4),5967155u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5967159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(20u+r4),r2,5967171u);
r2=LD(u32,4,(48u+r4),5967175u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b115e;
L5b0d5e:steps+=6;
r3=LD(u32,4,(32u+r4),5967198u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r4),r1,5967214u);
ST(u32,4,(76u+r4),r3,5967221u);
r4=(0u+r4);
L5b0d80:steps+=5;
r7=LD(u32,4,(136u+r4),5967232u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,5967244u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5967253u,5967248u);r4=p;pc=t;goto out;}
L5b0d95:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5967262u,5967257u);r4=p;pc=t;goto out;}
L5b0d9e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),5967267u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5967272u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0dc4;
L5b0db7:steps+=4;
r0=LD(u32,4,(72u+r4),5967287u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5967291u);
ST(u32,4,(40u+r4),r0,5967294u);
goto L5b0dcc;
L5b0dc4:steps+=1;
ST(u32,4,(40u+r4),0u,5967300u);
L5b0dcc:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0de1;
L5b0dd3:steps+=4;
r0=LD(u32,4,(72u+r4),5967315u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5967319u);
ST(u32,4,(56u+r4),r0,5967323u);
goto L5b0de9;
L5b0de1:steps+=1;
ST(u32,4,(56u+r4),0u,5967329u);
L5b0de9:steps+=4;
r0=LD(u32,4,(112u+r4),5967337u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0e00;
L5b0df3:steps+=4;
r7=LD(u32,4,(72u+r4),5967347u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5967351u);
ST(u32,4,(16u+r4),r7,5967354u);
goto L5b0e08;
L5b0e00:steps+=1;
ST(u32,4,(16u+r4),0u,5967360u);
L5b0e08:steps+=4;
r7=LD(u32,4,(112u+r4),5967368u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(136u+r4),5967376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b0e23;
L5b0e19:steps+=3;
r2=LD(u32,4,(72u+r4),5967385u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5967389u);
goto L5b0e25;
L5b0e23:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b0e25:steps+=64;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5967397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5967412u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(144u+r4),r3,5967425u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,5967439u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),5967458u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5967466u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(56u+r4),5967483u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),5967493u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,5967520u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5967540u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5967555u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5967573u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,5967589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5967595u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),5967606u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(56u+r4),5967616u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5967621u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(24u+r4),r7,5967626u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(40u+r4),5967632u);
L5b0f14:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5967644u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(24u+r4),5967654u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),5967665u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(56u+r4),5967675u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5967692u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5967718u);
r7=LD(u32,4,(44u+r4),5967722u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5967734u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(60u+r4),5967745u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(140u+r4),5967788u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(36u+r4),5967809u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b100b:steps+=7;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b10ee;
L5b1027:steps+=62;
r2=LD(u32,4,(20u+r4),5967911u);
r0=LD(u32,4,(0u+r2),5967915u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5967971u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5967971u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5967973u);
ST(u32,4,(28u+r4),r6,5967977u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5967986u);
r0=LD(u32,4,(0u+r2),5967990u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5968026u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5968026u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5968028u);
r6=LD(u32,4,(20u+r4),5968032u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5968052u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(28u+r4),5968073u);
ST(u32,4,(32u+r4),r2,5968077u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5968085u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5968085u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5968087u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5968106u);
goto L5b10fa;
L5b10ee:steps+=3;
r0=LD(u32,4,(20u+r4),5968110u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5968120u);
L5b10fa:steps+=18;
r1=LD(u32,4,(232u+r4),5968122u);
{u32 x=LD(u32,4,(140u+r4),5968129u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5968129u);}
r1=LD(u32,4,(228u+r4),5968136u);
{u32 x=LD(u32,4,(60u+r4),5968143u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5968143u);}
r2=LD(u32,4,(208u+r4),5968147u);
r3=LD(u32,4,(76u+r4),5968154u);
r1=LD(u32,4,(216u+r4),5968158u);
{u32 x=LD(u32,4,(44u+r4),5968165u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5968165u);}
r0=LD(u32,4,(212u+r4),5968169u);
{u32 x=r3,y=(LD(u32,4,(224u+r4),5968176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5968183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(124u+r4),5968190u);
{u32 x=LD(u32,4,(20u+r4),5968194u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5968194u);}
{u32 x=LD(u32,4,(36u+r4),5968199u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5968199u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,5968205u);
ST(u32,4,(216u+r4),r1,5968209u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5967232u;goto out_flags;}goto L5b0d80;}
L5b115e:steps+=21;
r0=LD(u32,4,(256u+r4),5968222u);
{u32 x=LD(u32,4,(68u+r4),5968229u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5968229u);}
{u32 x=LD(u32,4,(52u+r4),5968233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5968233u);}
r2=LD(u32,4,(240u+r4),5968237u);
r0=LD(u32,4,(80u+r4),5968244u);
{u32 x=LD(u32,4,(48u+r4),5968248u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5968248u);}
{u32 x=LD(u32,4,(116u+r4),5968252u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5968252u);}
r1=LD(u32,4,(272u+r4),5968256u);
r2=LD(u32,4,(264u+r4),5968263u);
r0=LD(u32,4,(252u+r4),5968270u);
{u32 x=LD(u32,4,(108u+r4),5968277u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5968277u);}
{u32 x=LD(u32,4,(96u+r4),5968281u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5968281u);}
{u32 x=LD(u32,4,(104u+r4),5968285u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5968285u);}
r1=LD(u32,4,(260u+r4),5968289u);
r2=LD(u32,4,(268u+r4),5968296u);
r0=LD(u32,4,(276u+r4),5968303u);
{u32 x=LD(u32,4,(120u+r4),5968310u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5968310u);}
{u32 x=LD(u32,4,(128u+r4),5968314u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5968314u);}
{u32 x=LD(u32,4,(100u+r4),5968321u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5968321u);}
{u32 x=LD(u32,4,(64u+r4),5968325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5966909u;goto out_flags;}goto L5b0c3d;}
L5b11d0:steps+=6;
{u32 x=LD(u32,4,r4,5968336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5968337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5968338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5968341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5968342u);r4+=4;goto out;}
L5b11d7:steps+=1;
if(((sf^of)|zf))goto L5b1832;
L5b11dd:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5968349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b1832;
L5b11e8:steps+=32;
r0=LD(u32,4,(232u+r4),5968360u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5968368u);
r0=LD(u32,4,(208u+r4),5968375u);
ST(u32,4,(172u+r4),r2,5968382u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5968390u);
r0=LD(u32,4,(212u+r4),5968397u);
ST(u32,4,(188u+r4),r2,5968404u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5968412u);
r0=LD(u32,4,(228u+r4),5968419u);
ST(u32,4,(204u+r4),r2,5968426u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5968434u);
r0=LD(u32,4,(224u+r4),5968441u);
ST(u32,4,(196u+r4),r2,5968448u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5968456u);
r0=LD(u32,4,(236u+r4),5968463u);
ST(u32,4,(164u+r4),r2,5968470u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(92u+r4),r2,5968478u);
r2=LD(u32,4,(132u+r4),5968482u);
ST(u32,4,(88u+r4),r0,5968489u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5968500u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,5968516u);
ST(u32,4,(52u+r4),r2,5968520u);
ST(u32,4,(48u+r4),r1,5968524u);
L5b1290:steps+=15;
r3=LD(u32,4,(48u+r4),5968528u);
r1=LD(u32,4,(168u+r4),5968532u);
{u32 x=LD(u32,4,(64u+r4),5968539u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5968539u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5968552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968559u);r4=p;}
r6=r0;
r0=LD(u32,4,(176u+r4),5968562u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968570u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968571u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968577u,5968572u);r4=p;pc=t;goto out;}
L5b12c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968584u,5968579u);r4=p;pc=t;goto out;}
L5b12c8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5968584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5968588u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968596u);r4=p;}
ST(u32,4,(148u+r4),r0,5968597u);
r0=LD(u32,4,(192u+r4),5968604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968612u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968618u,5968613u);r4=p;pc=t;goto out;}
L5b12ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968625u,5968620u);r4=p;pc=t;goto out;}
L5b12f1:steps+=9;
r1=LD(u32,4,(204u+r4),5968625u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5968632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),5968636u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968646u);r4=p;}
ST(u32,4,(60u+r4),r0,5968647u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968656u,5968651u);r4=p;pc=t;goto out;}
L5b1310:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968663u,5968658u);r4=p;pc=t;goto out;}
L5b1317:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5968663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5968667u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968674u);r4=p;}
ST(u32,4,(40u+r4),r0,5968675u);
r0=LD(u32,4,(200u+r4),5968679u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968688u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968694u,5968689u);r4=p;pc=t;goto out;}
L5b1336:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968701u,5968696u);r4=p;pc=t;goto out;}
L5b133d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5968701u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5968705u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968713u);r4=p;}
ST(u32,4,(68u+r4),r0,5968714u);
r0=LD(u32,4,(168u+r4),5968718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5968726u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968732u,5968727u);r4=p;pc=t;goto out;}
L5b135c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968739u,5968734u);r4=p;pc=t;goto out;}
L5b1363:steps+=9;
r1=LD(u32,4,(92u+r4),5968739u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5968743u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5968750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5968754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5968755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5968756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5968757u);r4=p;}
ST(u32,4,(48u+r4),r0,5968758u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5968767u,5968762u);r4=p;pc=t;goto out;}
L5b137f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5968774u,5968769u);r4=p;pc=t;goto out;}
L5b1386:steps+=12;
r2=LD(u32,4,(116u+r4),5968774u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5968778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(52u+r4),5968790u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,5968800u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b17c0;
L5b13b1:steps+=6;
r3=LD(u32,4,(32u+r4),5968817u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r4),r1,5968833u);
ST(u32,4,(76u+r4),r3,5968840u);
r4=(0u+r4);
L5b13d0:steps+=5;
r7=LD(u32,4,(136u+r4),5968848u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,5968860u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5968869u,5968864u);r4=p;pc=t;goto out;}
L5b13e5:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5968878u,5968873u);r4=p;pc=t;goto out;}
L5b13ee:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),5968883u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5968888u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1414;
L5b1407:steps+=4;
r0=LD(u32,4,(72u+r4),5968903u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5968907u);
ST(u32,4,(40u+r4),r0,5968910u);
goto L5b141c;
L5b1414:steps+=1;
ST(u32,4,(40u+r4),0u,5968916u);
L5b141c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1431;
L5b1423:steps+=4;
r0=LD(u32,4,(72u+r4),5968931u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5968935u);
ST(u32,4,(16u+r4),r0,5968939u);
goto L5b1439;
L5b1431:steps+=1;
ST(u32,4,(16u+r4),0u,5968945u);
L5b1439:steps+=4;
r0=LD(u32,4,(112u+r4),5968953u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1453;
L5b1443:steps+=4;
r7=LD(u32,4,(72u+r4),5968963u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5968967u);
ST(u32,4,(132u+r4),r7,5968970u);
goto L5b145e;
L5b1453:steps+=1;
ST(u32,4,(132u+r4),0u,5968979u);
L5b145e:steps+=4;
r7=LD(u32,4,(112u+r4),5968990u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(136u+r4),5968998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1479;
L5b146f:steps+=3;
r2=LD(u32,4,(72u+r4),5969007u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5969011u);
goto L5b147b;
L5b1479:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b147b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5969019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5969034u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(144u+r4),r3,5969047u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,5969061u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),5969080u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5969088u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),5969105u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(132u+r4),5969115u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,5969145u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(132u+r4),5969165u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5969183u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5969201u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,5969217u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(132u+r4),5969223u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),5969237u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5969247u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5969252u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(24u+r4),r7,5969257u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(40u+r4),5969263u);
L5b1573:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(132u+r4),5969275u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(24u+r4),5969288u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),5969299u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5969309u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5969326u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),5969352u);
r7=LD(u32,4,(44u+r4),5969356u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5969368u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(60u+r4),5969379u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(140u+r4),5969422u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(36u+r4),5969443u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b166d:steps+=7;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b1750;
L5b1689:steps+=62;
r2=LD(u32,4,(20u+r4),5969545u);
r0=LD(u32,4,(0u+r2),5969549u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5969605u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5969605u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5969607u);
ST(u32,4,(28u+r4),r6,5969611u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5969620u);
r0=LD(u32,4,(0u+r2),5969624u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5969660u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5969660u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5969662u);
r6=LD(u32,4,(20u+r4),5969666u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5969686u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(28u+r4),5969707u);
ST(u32,4,(32u+r4),r2,5969711u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5969719u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5969719u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5969721u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5969740u);
goto L5b175c;
L5b1750:steps+=3;
r0=LD(u32,4,(20u+r4),5969744u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5969754u);
L5b175c:steps+=18;
r1=LD(u32,4,(232u+r4),5969756u);
{u32 x=LD(u32,4,(140u+r4),5969763u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5969763u);}
r1=LD(u32,4,(228u+r4),5969770u);
{u32 x=LD(u32,4,(60u+r4),5969777u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5969777u);}
r2=LD(u32,4,(208u+r4),5969781u);
r3=LD(u32,4,(76u+r4),5969788u);
r1=LD(u32,4,(216u+r4),5969792u);
{u32 x=LD(u32,4,(44u+r4),5969799u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5969799u);}
r0=LD(u32,4,(212u+r4),5969803u);
{u32 x=r3,y=(LD(u32,4,(224u+r4),5969810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),5969817u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(124u+r4),5969824u);
{u32 x=LD(u32,4,(20u+r4),5969828u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5969828u);}
{u32 x=LD(u32,4,(36u+r4),5969833u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5969833u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,5969839u);
ST(u32,4,(216u+r4),r1,5969843u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5968848u;goto out_flags;}goto L5b13d0;}
L5b17c0:steps+=21;
r0=LD(u32,4,(256u+r4),5969856u);
{u32 x=LD(u32,4,(68u+r4),5969863u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5969863u);}
{u32 x=LD(u32,4,(52u+r4),5969867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5969867u);}
r2=LD(u32,4,(240u+r4),5969871u);
r0=LD(u32,4,(80u+r4),5969878u);
{u32 x=LD(u32,4,(48u+r4),5969882u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5969882u);}
{u32 x=LD(u32,4,(116u+r4),5969886u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5969886u);}
r1=LD(u32,4,(272u+r4),5969890u);
r2=LD(u32,4,(264u+r4),5969897u);
r0=LD(u32,4,(252u+r4),5969904u);
{u32 x=LD(u32,4,(108u+r4),5969911u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5969911u);}
{u32 x=LD(u32,4,(96u+r4),5969915u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5969915u);}
{u32 x=LD(u32,4,(104u+r4),5969919u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5969919u);}
r1=LD(u32,4,(260u+r4),5969923u);
r2=LD(u32,4,(268u+r4),5969930u);
r0=LD(u32,4,(276u+r4),5969937u);
{u32 x=LD(u32,4,(120u+r4),5969944u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5969944u);}
{u32 x=LD(u32,4,(128u+r4),5969948u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5969948u);}
{u32 x=LD(u32,4,(100u+r4),5969955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5969955u);}
{u32 x=LD(u32,4,(64u+r4),5969959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5968528u;goto out_flags;}goto L5b1290;}
L5b1832:steps+=6;
{u32 x=LD(u32,4,r4,5969970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5969971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5969972u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5969975u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5969976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
