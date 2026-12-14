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
u32 a2_f5b5760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5986144u:goto L5b5760;
case 5986198u:goto L5b5796;
case 5986206u:goto L5b579e;
case 5986214u:goto L5b57a6;
case 5986234u:goto L5b57ba;
case 5986242u:goto L5b57c2;
case 5986252u:goto L5b57cc;
case 5986461u:goto L5b589d;
case 5986494u:goto L5b58be;
case 5986528u:goto L5b58e0;
case 5986535u:goto L5b58e7;
case 5986572u:goto L5b590c;
case 5986579u:goto L5b5913;
case 5986616u:goto L5b5938;
case 5986623u:goto L5b593f;
case 5986660u:goto L5b5964;
case 5986667u:goto L5b596b;
case 5986701u:goto L5b598d;
case 5986708u:goto L5b5994;
case 5986762u:goto L5b59ca;
case 5986769u:goto L5b59d1;
case 5986787u:goto L5b59e3;
case 5986825u:goto L5b5a09;
case 5986832u:goto L5b5a10;
case 5986871u:goto L5b5a37;
case 5986878u:goto L5b5a3e;
case 5986917u:goto L5b5a65;
case 5986924u:goto L5b5a6c;
case 5986963u:goto L5b5a93;
case 5986970u:goto L5b5a9a;
case 5987009u:goto L5b5ac1;
case 5987016u:goto L5b5ac8;
case 5987045u:goto L5b5ae5;
case 5987078u:goto L5b5b06;
case 5987085u:goto L5b5b0d;
case 5987127u:goto L5b5b37;
case 5987134u:goto L5b5b3e;
case 5987166u:goto L5b5b5e;
case 5987173u:goto L5b5b65;
case 5987215u:goto L5b5b8f;
case 5987222u:goto L5b5b96;
case 5987260u:goto L5b5bbc;
case 5987267u:goto L5b5bc3;
case 5987309u:goto L5b5bed;
case 5987316u:goto L5b5bf4;
case 5987354u:goto L5b5c1a;
case 5987361u:goto L5b5c21;
case 5987403u:goto L5b5c4b;
case 5987410u:goto L5b5c52;
case 5987451u:goto L5b5c7b;
case 5987484u:goto L5b5c9c;
case 5987493u:goto L5b5ca5;
case 5987500u:goto L5b5cac;
case 5987521u:goto L5b5cc1;
case 5987528u:goto L5b5cc8;
case 5987552u:goto L5b5ce0;
case 5987563u:goto L5b5ceb;
case 5987658u:goto L5b5d4a;
case 5987709u:goto L5b5d7d;
case 5987716u:goto L5b5d84;
case 5987749u:goto L5b5da5;
case 5987756u:goto L5b5dac;
case 5987793u:goto L5b5dd1;
case 5987800u:goto L5b5dd8;
case 5987832u:goto L5b5df8;
case 5987839u:goto L5b5dff;
case 5987890u:goto L5b5e32;
case 5987901u:goto L5b5e3d;
case 5987949u:goto L5b5e6d;
case 5987961u:goto L5b5e79;
case 5988116u:goto L5b5f14;
case 5988176u:goto L5b5f50;
case 5988262u:goto L5b5fa6;
case 5988267u:goto L5b5fab;
case 5988273u:goto L5b5fb1;
case 5988284u:goto L5b5fbc;
case 5988369u:goto L5b6011;
case 5988420u:goto L5b6044;
case 5988427u:goto L5b604b;
case 5988457u:goto L5b6069;
case 5988464u:goto L5b6070;
case 5988501u:goto L5b6095;
case 5988508u:goto L5b609c;
case 5988540u:goto L5b60bc;
case 5988547u:goto L5b60c3;
case 5988598u:goto L5b60f6;
case 5988608u:goto L5b6100;
case 5988619u:goto L5b610b;
case 5988667u:goto L5b613b;
case 5988679u:goto L5b6147;
case 5988834u:goto L5b61e2;
case 5988894u:goto L5b621e;
case 5988982u:goto L5b6276;
case 5988986u:goto L5b627a;
case 5989007u:goto L5b628f;
case 5989039u:goto L5b62af;
case 5989071u:goto L5b62cf;
case 5989078u:goto L5b62d6;
case 5989102u:goto L5b62ee;
case 5989118u:goto L5b62fe;
case 5989129u:goto L5b6309;
case 5989225u:goto L5b6369;
case 5989276u:goto L5b639c;
case 5989283u:goto L5b63a3;
case 5989310u:goto L5b63be;
case 5989317u:goto L5b63c5;
case 5989354u:goto L5b63ea;
case 5989361u:goto L5b63f1;
case 5989393u:goto L5b6411;
case 5989400u:goto L5b6418;
case 5989454u:goto L5b644e;
case 5989456u:goto L5b6450;
case 5989467u:goto L5b645b;
case 5989515u:goto L5b648b;
case 5989527u:goto L5b6497;
case 5989682u:goto L5b6532;
case 5989742u:goto L5b656e;
case 5989828u:goto L5b65c4;
case 5989835u:goto L5b65cb;
case 5989841u:goto L5b65d1;
case 5989852u:goto L5b65dc;
case 5989947u:goto L5b663b;
case 5989998u:goto L5b666e;
case 5990005u:goto L5b6675;
case 5990035u:goto L5b6693;
case 5990042u:goto L5b669a;
case 5990079u:goto L5b66bf;
case 5990086u:goto L5b66c6;
case 5990118u:goto L5b66e6;
case 5990125u:goto L5b66ed;
case 5990179u:goto L5b6723;
case 5990190u:goto L5b672e;
case 5990238u:goto L5b675e;
case 5990250u:goto L5b676a;
case 5990405u:goto L5b6805;
case 5990465u:goto L5b6841;
case 5990551u:goto L5b6897;
default:goto out_flags;}
L5b5760:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5986144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5986156u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5986161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986162u);r4=p;}
ST(u32,4,(76u+r4),r0,5986163u);
r0=LD(u32,4,(8u+r5),5986167u);
r1=LD(u32,4,(4u+r0),5986170u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5986173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986179u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r3,5986185u);
ST(u32,4,(192u+r4),r7,5986189u);
if(((sf^of)|zf))goto L5b579e;
L5b5796:steps+=3;
r6=r3;
ST(u32,4,(68u+r4),r0,5986200u);
r3=r0;
L5b579e:steps+=3;
r2=LD(u32,4,(4u+r3),5986206u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5986209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b57ba;
L5b57a6:steps+=4;
ST(u32,4,(192u+r4),r3,5986214u);
ST(u32,4,(68u+r4),r7,5986221u);
r3=r7;
r7=LD(u32,4,(192u+r4),5986227u);
L5b57ba:steps+=3;
r0=LD(u32,4,(4u+r6),5986234u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5986237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b57cc;
L5b57c2:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(68u+r4),r0,5986246u);
r3=r0;
L5b57cc:steps+=61;
r0=LD(u32,4,(24u+r5),5986252u);
r1=LD(u32,4,(8u+r6),5986255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5986258u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),5986261u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5986267u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5986270u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),5986274u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5986280u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5986283u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),5986287u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5986293u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5986296u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5986303u);
r1=LD(u32,4,(8u+r3),5986306u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5986309u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5986312u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5986318u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5986321u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5986325u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5986331u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5986334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),5986338u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5986344u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5986347u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,5986354u);
r1=LD(u32,4,(8u+r7),5986357u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5986360u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5986363u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5986369u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5986372u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5986376u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5986382u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5986385u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5986392u);
r1=LD(u32,4,(20u+r7),5986395u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5986398u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,5986405u);
r2=LD(u32,4,(4u+r6),5986408u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,5986420u);
r0=LD(u32,4,(4u+r7),5986424u);
ST(u32,4,(36u+r4),r1,5986427u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(12u+r4),5986440u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5986444u);
ST(u32,4,(196u+r4),r1,5986448u);
if(zf)goto L5b6897;
L5b589d:steps+=11;
r1=LD(u32,4,(4u+r3),5986461u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986468u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5986475u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5986483u);r4=p;}
ST(u32,4,(104u+r4),r1,5986485u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5986494u,5986489u);r4=p;pc=t;goto out;}
L5b58be:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5986496u);
ST(u32,4,(24u+r4),r0,5986498u);
r0=LD(u32,4,(0u+r7),5986502u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986504u);r4=p;}
ST(u32,4,(32u+r4),r1,5986505u);
r1=LD(u32,4,(28u+r4),5986509u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,5986515u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986522u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986528u,5986523u);r4=p;pc=t;goto out;}
L5b58e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986535u,5986530u);r4=p;pc=t;goto out;}
L5b58e7:steps+=13;
r1=LD(u32,4,(8u+r6),5986535u);
ST(u32,4,(176u+r4),r0,5986538u);
r0=LD(u32,4,(8u+r7),5986545u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5986550u);
r1=LD(u32,4,(28u+r4),5986554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986558u);r4=p;}
r1=LD(u32,4,(28u+r4),5986559u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986564u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986566u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986572u,5986567u);r4=p;pc=t;goto out;}
L5b590c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986579u,5986574u);r4=p;pc=t;goto out;}
L5b5913:steps+=13;
r1=LD(u32,4,(12u+r6),5986579u);
ST(u32,4,(184u+r4),r0,5986582u);
r0=LD(u32,4,(12u+r7),5986589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,5986594u);
r1=LD(u32,4,(28u+r4),5986598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986602u);r4=p;}
r1=LD(u32,4,(28u+r4),5986603u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986610u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986616u,5986611u);r4=p;pc=t;goto out;}
L5b5938:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986623u,5986618u);r4=p;pc=t;goto out;}
L5b593f:steps+=13;
r1=LD(u32,4,(16u+r6),5986623u);
ST(u32,4,(180u+r4),r0,5986626u);
r0=LD(u32,4,(16u+r7),5986633u);
r7=LD(u32,4,(24u+r4),5986636u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5986642u);
r1=LD(u32,4,(28u+r4),5986646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986650u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986652u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986654u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986660u,5986655u);r4=p;pc=t;goto out;}
L5b5964:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986667u,5986662u);r4=p;pc=t;goto out;}
L5b596b:steps+=12;
r6=LD(u32,4,(20u+r6),5986667u);
r1=LD(u32,4,(28u+r4),5986670u);
ST(u32,4,(172u+r4),r0,5986674u);
r0=LD(u32,4,(36u+r4),5986681u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986687u);r4=p;}
ST(u32,4,(88u+r4),r6,5986688u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986695u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986701u,5986696u);r4=p;pc=t;goto out;}
L5b598d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986708u,5986703u);r4=p;pc=t;goto out;}
L5b5994:steps+=18;
r7=LD(u32,4,(16u+r4),5986708u);
ST(u32,4,(188u+r4),r0,5986712u);
r0=LD(u32,4,(4u+r3),5986719u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),5986727u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986738u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986740u);r4=p;}
ST(u32,4,(40u+r4),r1,5986741u);
ST(u32,4,(44u+r4),r6,5986745u);
ST(u32,4,(64u+r4),r0,5986749u);
ST(u32,4,(68u+r4),r2,5986753u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986762u,5986757u);r4=p;pc=t;goto out;}
L5b59ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986769u,5986764u);r4=p;pc=t;goto out;}
L5b59d1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5986769u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),5986773u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5986777u);
if(zf)goto L5b6897;
L5b59e3:steps+=14;
r0=LD(u32,4,(12u+r4),5986787u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),5986799u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986803u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),5986806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986812u);r4=p;}
ST(u32,4,(180u+r4),r7,5986813u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986825u,5986820u);r4=p;pc=t;goto out;}
L5b5a09:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986832u,5986827u);r4=p;pc=t;goto out;}
L5b5a10:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5986832u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986836u);r4=p;}
ST(u32,4,(48u+r4),r0,5986837u);
r0=LD(u32,4,(188u+r4),5986841u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986849u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986851u);r4=p;}
ST(u32,4,(136u+r4),r0,5986852u);
ST(u32,4,(140u+r4),r2,5986859u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986871u,5986866u);r4=p;pc=t;goto out;}
L5b5a37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986878u,5986873u);r4=p;pc=t;goto out;}
L5b5a3e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5986878u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986882u);r4=p;}
ST(u32,4,(76u+r4),r0,5986883u);
r0=LD(u32,4,(184u+r4),5986887u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986895u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986897u);r4=p;}
ST(u32,4,(128u+r4),r0,5986898u);
ST(u32,4,(132u+r4),r2,5986905u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986917u,5986912u);r4=p;pc=t;goto out;}
L5b5a65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986924u,5986919u);r4=p;pc=t;goto out;}
L5b5a6c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5986924u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986928u);r4=p;}
ST(u32,4,(60u+r4),r0,5986929u);
r0=LD(u32,4,(176u+r4),5986933u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986941u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986943u);r4=p;}
ST(u32,4,(160u+r4),r0,5986944u);
ST(u32,4,(164u+r4),r2,5986951u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5986963u,5986958u);r4=p;pc=t;goto out;}
L5b5a93:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5986970u,5986965u);r4=p;pc=t;goto out;}
L5b5a9a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5986970u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986974u);r4=p;}
ST(u32,4,(64u+r4),r0,5986975u);
r0=LD(u32,4,(192u+r4),5986979u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5986987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986989u);r4=p;}
ST(u32,4,(168u+r4),r0,5986990u);
ST(u32,4,(172u+r4),r2,5986997u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987009u,5987004u);r4=p;pc=t;goto out;}
L5b5ac1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987016u,5987011u);r4=p;pc=t;goto out;}
L5b5ac8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5987016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5987020u);
r0=LD(u32,4,(0u+r3),5987024u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5987026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987032u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5987033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5987038u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5987045u,5987040u);r4=p;pc=t;goto out;}
L5b5ae5:steps+=11;
r1=LD(u32,4,(28u+r4),5987045u);
ST(u32,4,(48u+r4),r0,5987049u);
ST(u32,4,(52u+r4),r2,5987053u);
r2=LD(u32,4,(24u+r4),5987057u);
r0=LD(u32,4,(124u+r4),5987061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987065u);r4=p;}
r1=LD(u32,4,(124u+r4),5987066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987072u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987078u,5987073u);r4=p;pc=t;goto out;}
L5b5b06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987085u,5987080u);r4=p;pc=t;goto out;}
L5b5b0d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),5987087u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),5987099u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5987108u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5987114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987121u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987127u,5987122u);r4=p;pc=t;goto out;}
L5b5b37:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987134u,5987129u);r4=p;pc=t;goto out;}
L5b5b3e:steps+=10;
r1=LD(u32,4,(28u+r4),5987134u);
r2=LD(u32,4,(24u+r4),5987138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987142u);r4=p;}
r1=LD(u32,4,(116u+r4),5987143u);
ST(u32,4,(144u+r4),r0,5987147u);
r0=LD(u32,4,(120u+r4),5987154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987160u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987166u,5987161u);r4=p;pc=t;goto out;}
L5b5b5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987173u,5987168u);r4=p;pc=t;goto out;}
L5b5b65:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),5987175u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),5987187u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5987196u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5987202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987209u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987215u,5987210u);r4=p;pc=t;goto out;}
L5b5b8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987222u,5987217u);r4=p;pc=t;goto out;}
L5b5b96:steps+=10;
r1=LD(u32,4,(28u+r4),5987222u);
r2=LD(u32,4,(24u+r4),5987226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987230u);r4=p;}
r1=LD(u32,4,(148u+r4),5987231u);
ST(u32,4,(136u+r4),r0,5987238u);
r0=LD(u32,4,(152u+r4),5987245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987254u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987260u,5987255u);r4=p;pc=t;goto out;}
L5b5bbc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987267u,5987262u);r4=p;pc=t;goto out;}
L5b5bc3:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),5987269u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5987281u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5987290u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5987296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987303u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987309u,5987304u);r4=p;pc=t;goto out;}
L5b5bed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987316u,5987311u);r4=p;pc=t;goto out;}
L5b5bf4:steps+=10;
r1=LD(u32,4,(28u+r4),5987316u);
r2=LD(u32,4,(24u+r4),5987320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987324u);r4=p;}
r1=LD(u32,4,(156u+r4),5987325u);
ST(u32,4,(140u+r4),r0,5987332u);
r0=LD(u32,4,(160u+r4),5987339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987348u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987354u,5987349u);r4=p;pc=t;goto out;}
L5b5c1a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987361u,5987356u);r4=p;pc=t;goto out;}
L5b5c21:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),5987363u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),5987375u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5987384u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5987390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987397u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987403u,5987398u);r4=p;pc=t;goto out;}
L5b5c4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987410u,5987405u);r4=p;pc=t;goto out;}
L5b5c52:steps+=11;
r1=LD(u32,4,(12u+r4),5987410u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),5987416u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,5987421u);
r0=LD(u32,4,(12u+r5),5987425u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(88u+r4),5987431u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5987437u);
ST(u32,4,(40u+r4),r0,5987441u);
if(zf)goto L5b627a;
L5b5c7b:steps+=12;
r0=LD(u32,4,(0u+r3),5987451u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5987453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5987457u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),5987464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987468u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987469u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5987470u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5987475u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5987484u,5987479u);r4=p;pc=t;goto out;}
L5b5c9c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5987486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987487u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987493u,5987488u);r4=p;pc=t;goto out;}
L5b5ca5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987500u,5987495u);r4=p;pc=t;goto out;}
L5b5cac:steps+=8;
r1=LD(u32,4,(164u+r4),5987500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987507u);r4=p;}
ST(u32,4,(40u+r4),r0,5987508u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5987513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987515u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987521u,5987516u);r4=p;pc=t;goto out;}
L5b5cc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987528u,5987523u);r4=p;pc=t;goto out;}
L5b5cc8:steps+=7;
r2=LD(u32,4,(68u+r4),5987528u);
r1=r0;
r0=LD(u32,4,(0u+r2),5987534u);
r2=LD(u32,4,(96u+r4),5987536u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),5987540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b5fab;
L5b5ce0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5987552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6276;
L5b5ceb:steps+=24;
r0=LD(u32,4,(140u+r4),5987563u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5987571u);
r0=LD(u32,4,(132u+r4),5987575u);
ST(u32,4,(116u+r4),r2,5987582u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5987587u);
r0=LD(u32,4,(136u+r4),5987591u);
ST(u32,4,(124u+r4),r2,5987598u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5987603u);
r0=LD(u32,4,(84u+r4),5987607u);
ST(u32,4,(52u+r4),r2,5987611u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,5987616u);
r0=LD(u32,4,(80u+r4),5987620u);
ST(u32,4,(28u+r4),r2,5987624u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),5987631u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,5987646u);
ST(u32,4,(108u+r4),r1,5987650u);
ST(u32,4,(104u+r4),r0,5987654u);
L5b5d4a:steps+=16;
r0=LD(u32,4,(104u+r4),5987658u);
r1=LD(u32,4,(116u+r4),5987662u);
{u32 x=LD(u32,4,(40u+r4),5987666u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5987666u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5987676u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5987680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),5987687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5987691u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5987694u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987696u);r4=p;}
ST(u32,4,(180u+r4),r6,5987697u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987709u,5987704u);r4=p;pc=t;goto out;}
L5b5d7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987716u,5987711u);r4=p;pc=t;goto out;}
L5b5d84:steps+=10;
r1=LD(u32,4,(120u+r4),5987716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5987720u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),5987723u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5987730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5987734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987736u);r4=p;}
ST(u32,4,(168u+r4),r7,5987737u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987749u,5987744u);r4=p;pc=t;goto out;}
L5b5da5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987756u,5987751u);r4=p;pc=t;goto out;}
L5b5dac:steps+=11;
r2=LD(u32,4,(164u+r4),5987756u);
r1=LD(u32,4,(48u+r4),5987763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987767u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),5987770u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5987774u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5987778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987780u);r4=p;}
ST(u32,4,(160u+r4),r6,5987781u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987793u,5987788u);r4=p;pc=t;goto out;}
L5b5dd1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987800u,5987795u);r4=p;pc=t;goto out;}
L5b5dd8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5987800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5987804u);
r1=LD(u32,4,(24u+r4),5987811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987815u);r4=p;}
ST(u32,4,(16u+r4),r0,5987816u);
r0=LD(u32,4,(32u+r4),5987820u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5987824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987825u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987826u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5987832u,5987827u);r4=p;pc=t;goto out;}
L5b5df8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5987839u,5987834u);r4=p;pc=t;goto out;}
L5b5dff:steps+=13;
r3=LD(u32,4,(108u+r4),5987839u);
r2=LD(u32,4,(92u+r4),5987843u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5987847u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5987851u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(92u+r4),5987861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,5987876u);
ST(u32,4,(20u+r4),r2,5987880u);
if(((sf^of)|zf))goto L5b5f50;
L5b5e32:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b5e6d;
L5b5e3d:steps+=14;
r1=LD(u32,4,(12u+r4),5987901u);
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
r2=LD(u32,4,(20u+r4),5987937u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),5987941u);
goto L5b5f14;
L5b5e6d:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b5f14;
L5b5e79:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),5987963u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5987978u);
r2=LD(u16,2,(0u+r0),5987982u);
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
r0=LD(u32,4,(20u+r4),5988030u);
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
r6=LD(u32,4,(144u+r4),5988093u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),5988102u);
r0=LD(u32,4,(16u+r4),5988105u);
r7=LD(u32,4,(152u+r4),5988109u);
L5b5f14:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5988116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5988123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),5988130u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5988137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5988141u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5988141u);}
{u32 x=LD(u32,4,(12u+r4),5988146u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5988146u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,5988152u);
ST(u32,4,(144u+r4),r6,5988159u);
ST(u32,4,(16u+r4),r0,5988166u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5987890u;goto out_flags;}goto L5b5e32;}
L5b5f50:steps+=17;
r0=LD(u32,4,(176u+r4),5988176u);
{u32 x=LD(u32,4,(44u+r4),5988183u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5988183u);}
{u32 x=LD(u32,4,(104u+r4),5988187u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5988187u);}
r2=LD(u32,4,(36u+r4),5988191u);
r0=LD(u32,4,(100u+r4),5988195u);
r1=LD(u32,4,(184u+r4),5988199u);
{u32 x=LD(u32,4,(108u+r4),5988206u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5988206u);}
{u32 x=LD(u32,4,(64u+r4),5988210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5988210u);}
{u32 x=LD(u32,4,(72u+r4),5988214u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5988214u);}
r2=LD(u32,4,(180u+r4),5988218u);
r0=LD(u32,4,(172u+r4),5988225u);
r1=LD(u32,4,(188u+r4),5988232u);
{u32 x=LD(u32,4,(56u+r4),5988239u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5988239u);}
{u32 x=LD(u32,4,(60u+r4),5988243u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5988243u);}
{u32 x=LD(u32,4,(76u+r4),5988247u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5988247u);}
{u32 x=LD(u32,4,(40u+r4),5988251u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5987658u;goto out_flags;}goto L5b5d4a;}
L5b5fa6:steps+=1;
goto L5b6276;
L5b5fab:steps+=1;
if(((sf^of)|zf))goto L5b6276;
L5b5fb1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5988273u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6276;
L5b5fbc:steps+=21;
r0=LD(u32,4,(140u+r4),5988284u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5988292u);
r0=LD(u32,4,(132u+r4),5988296u);
ST(u32,4,(116u+r4),r2,5988303u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5988308u);
r0=LD(u32,4,(136u+r4),5988312u);
ST(u32,4,(124u+r4),r2,5988319u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5988324u);
r0=LD(u32,4,(84u+r4),5988328u);
ST(u32,4,(52u+r4),r2,5988332u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,5988337u);
r2=LD(u32,4,(44u+r4),5988341u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,5988357u);
ST(u32,4,(108u+r4),r2,5988361u);
ST(u32,4,(104u+r4),r1,5988365u);
L5b6011:steps+=16;
r0=LD(u32,4,(104u+r4),5988369u);
r1=LD(u32,4,(112u+r4),5988373u);
{u32 x=LD(u32,4,(40u+r4),5988377u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5988377u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5988387u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5988391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5988398u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),5988401u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5988405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5988407u);r4=p;}
ST(u32,4,(180u+r4),r6,5988408u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5988420u,5988415u);r4=p;pc=t;goto out;}
L5b6044:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5988427u,5988422u);r4=p;pc=t;goto out;}
L5b604b:steps+=10;
r2=LD(u32,4,(124u+r4),5988427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5988431u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),5988434u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5988438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5988442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5988443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988444u);r4=p;}
ST(u32,4,(160u+r4),r7,5988445u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5988457u,5988452u);r4=p;pc=t;goto out;}
L5b6069:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5988464u,5988459u);r4=p;pc=t;goto out;}
L5b6070:steps+=11;
r1=LD(u32,4,(164u+r4),5988464u);
r2=LD(u32,4,(52u+r4),5988471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5988475u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),5988478u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5988482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5988486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5988487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988488u);r4=p;}
ST(u32,4,(168u+r4),r6,5988489u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5988501u,5988496u);r4=p;pc=t;goto out;}
L5b6095:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5988508u,5988503u);r4=p;pc=t;goto out;}
L5b609c:steps+=10;
r1=LD(u32,4,(164u+r4),5988508u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5988515u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5988519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5988523u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5988524u);r4=p;}
ST(u32,4,(20u+r4),r0,5988525u);
r0=LD(u32,4,(32u+r4),5988529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5988533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988534u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5988540u,5988535u);r4=p;pc=t;goto out;}
L5b60bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5988547u,5988542u);r4=p;pc=t;goto out;}
L5b60c3:steps+=13;
r3=LD(u32,4,(108u+r4),5988547u);
r1=LD(u32,4,(16u+r4),5988551u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5988555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5988559u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),5988569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(92u+r4),r0,5988584u);
ST(u32,4,(20u+r4),r1,5988588u);
if(((sf^of)|zf))goto L5b621e;
L5b60f6:steps+=1;
goto L5b6100;
L5b6100:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b613b;
L5b610b:steps+=14;
r2=LD(u32,4,(12u+r4),5988619u);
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
r1=LD(u32,4,(20u+r4),5988655u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5988659u);
goto L5b61e2;
L5b613b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b61e2;
L5b6147:steps+=41;
r2=LD(u32,4,(20u+r4),5988679u);
r2=LD(u16,2,(0u+r2),5988683u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),5988702u);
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
r1=LD(u32,4,(20u+r4),5988785u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(152u+r4),5988809u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),5988820u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),5988824u);
r7=LD(u32,4,(144u+r4),5988827u);
L5b61e2:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5988834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5988841u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),5988848u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5988855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5988859u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5988859u);}
{u32 x=LD(u32,4,(12u+r4),5988864u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5988864u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,5988870u);
ST(u32,4,(152u+r4),r6,5988877u);
ST(u32,4,(92u+r4),r0,5988884u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5988608u;goto out_flags;}goto L5b6100;}
L5b621e:steps+=18;
r0=LD(u32,4,(176u+r4),5988894u);
{u32 x=LD(u32,4,(44u+r4),5988901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5988901u);}
{u32 x=LD(u32,4,(108u+r4),5988905u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5988905u);}
r0=LD(u32,4,(36u+r4),5988909u);
{u32 x=LD(u32,4,(104u+r4),5988913u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5988913u);}
r0=LD(u32,4,(80u+r4),5988917u);
r1=LD(u32,4,(184u+r4),5988921u);
{u32 x=LD(u32,4,(72u+r4),5988928u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5988928u);}
r2=LD(u32,4,(180u+r4),5988932u);
r1=LD(u32,4,(188u+r4),5988939u);
{u32 x=LD(u32,4,(56u+r4),5988946u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5988946u);}
{u32 x=LD(u32,4,(76u+r4),5988950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5988950u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5988956u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5988956u);}
r0=LD(u32,4,(172u+r4),5988960u);
{u32 x=LD(u32,4,(60u+r4),5988967u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5988967u);}
{u32 x=LD(u32,4,(40u+r4),5988971u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5988369u;goto out_flags;}goto L5b6011;}
L5b6276:steps+=1;
r3=LD(u32,4,(68u+r4),5988982u);
L5b627a:steps+=4;
r0=LD(u32,4,(196u+r4),5988986u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5988993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5988997u);
if(zf)goto L5b6897;
L5b628f:steps+=11;
r7=LD(u32,4,(192u+r4),5989007u);
r6=LD(u32,4,(4u+r3),5989014u);
r0=LD(u32,4,(4u+r7),5989017u);
r3=LD(u32,4,(0u+r3),5989020u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989026u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5989027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5989032u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5989039u,5989034u);r4=p;pc=t;goto out;}
L5b62af:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,5989043u);
r0=LD(u32,4,(0u+r7),5989050u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989056u);r4=p;}
r0=LD(u32,4,(204u+r4),5989057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5989065u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989071u,5989066u);r4=p;pc=t;goto out;}
L5b62cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989078u,5989073u);r4=p;pc=t;goto out;}
L5b62d6:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5989080u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5989089u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5989089u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r1,5989091u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989102u,5989097u);r4=p;pc=t;goto out;}
L5b62ee:steps+=5;
r1=r0;
r0=LD(u32,4,(96u+r4),5989104u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b65cb;
L5b62fe:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5989118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6897;
L5b6309:steps+=24;
r0=LD(u32,4,(140u+r4),5989129u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5989137u);
r0=LD(u32,4,(132u+r4),5989141u);
ST(u32,4,(116u+r4),r2,5989148u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5989153u);
r0=LD(u32,4,(136u+r4),5989157u);
ST(u32,4,(124u+r4),r2,5989164u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5989169u);
r0=LD(u32,4,(84u+r4),5989173u);
ST(u32,4,(52u+r4),r2,5989177u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5989188u);
r1=LD(u32,4,(44u+r4),5989192u);
ST(u32,4,(28u+r4),r2,5989196u);
r2=LD(u32,4,(80u+r4),5989200u);
ST(u32,4,(24u+r4),r0,5989204u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,5989217u);
ST(u32,4,(96u+r4),r1,5989221u);
L5b6369:steps+=16;
r0=LD(u32,4,(96u+r4),5989225u);
{u32 x=LD(u32,4,(40u+r4),5989229u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5989229u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5989239u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5989243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),5989250u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5989254u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),5989257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5989261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989263u);r4=p;}
ST(u32,4,(180u+r4),r6,5989264u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989276u,5989271u);r4=p;pc=t;goto out;}
L5b639c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989283u,5989278u);r4=p;pc=t;goto out;}
L5b63a3:steps+=10;
r1=LD(u32,4,(124u+r4),5989283u);
r2=LD(u32,4,(120u+r4),5989287u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5989291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5989292u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(80u+r4),5989295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5989299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989300u);r4=p;}
ST(u32,4,(32u+r4),r7,5989301u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989310u,5989305u);r4=p;pc=t;goto out;}
L5b63be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989317u,5989312u);r4=p;pc=t;goto out;}
L5b63c5:steps+=11;
r1=LD(u32,4,(52u+r4),5989317u);
r2=LD(u32,4,(48u+r4),5989321u);
r6=r0;
r0=LD(u32,4,(164u+r4),5989327u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),5989334u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5989339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5989340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989341u);r4=p;}
ST(u32,4,(160u+r4),r6,5989342u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989354u,5989349u);r4=p;pc=t;goto out;}
L5b63ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989361u,5989356u);r4=p;pc=t;goto out;}
L5b63f1:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5989361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5989365u);
r2=LD(u32,4,(24u+r4),5989369u);
ST(u32,4,(12u+r4),r0,5989373u);
r0=LD(u32,4,(164u+r4),5989377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5989384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5989385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5989386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989387u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989393u,5989388u);r4=p;pc=t;goto out;}
L5b6411:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5989400u,5989395u);r4=p;pc=t;goto out;}
L5b6418:steps+=13;
r3=LD(u32,4,(88u+r4),5989400u);
r1=LD(u32,4,(36u+r4),5989404u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5989408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5989412u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),5989422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(152u+r4),r0,5989437u);
ST(u32,4,(20u+r4),r1,5989444u);
if(((sf^of)|zf))goto L5b656e;
L5b644e:steps+=1;
r7=r7;
L5b6450:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b648b;
L5b645b:steps+=14;
r2=LD(u32,4,(12u+r4),5989467u);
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
r1=LD(u32,4,(20u+r4),5989503u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5989507u);
goto L5b6532;
L5b648b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b6532;
L5b6497:steps+=41;
r2=LD(u32,4,(20u+r4),5989527u);
r2=LD(u16,2,(0u+r2),5989531u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r6=LD(u32,4,(12u+r4),5989542u);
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
r1=LD(u32,4,(20u+r4),5989633u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r4),5989657u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(152u+r4),5989668u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),5989675u);
r7=LD(u32,4,(16u+r4),5989678u);
L5b6532:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5989682u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5989689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),5989696u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5989703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5989707u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5989707u);}
{u32 x=LD(u32,4,(12u+r4),5989712u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5989712u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5989718u);
ST(u32,4,(144u+r4),r6,5989722u);
ST(u32,4,(152u+r4),r0,5989729u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5989456u;goto out_flags;}goto L5b6450;}
L5b656e:steps+=17;
r0=LD(u32,4,(176u+r4),5989742u);
{u32 x=LD(u32,4,(44u+r4),5989749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5989749u);}
{u32 x=LD(u32,4,(96u+r4),5989753u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5989753u);}
r0=LD(u32,4,(92u+r4),5989757u);
r1=LD(u32,4,(100u+r4),5989761u);
r2=LD(u32,4,(184u+r4),5989765u);
{u32 x=LD(u32,4,(88u+r4),5989772u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5989772u);}
{u32 x=LD(u32,4,(64u+r4),5989776u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5989776u);}
{u32 x=LD(u32,4,(72u+r4),5989780u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5989780u);}
r0=LD(u32,4,(180u+r4),5989784u);
r1=LD(u32,4,(172u+r4),5989791u);
r2=LD(u32,4,(188u+r4),5989798u);
{u32 x=LD(u32,4,(56u+r4),5989805u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5989805u);}
{u32 x=LD(u32,4,(60u+r4),5989809u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5989809u);}
{u32 x=LD(u32,4,(76u+r4),5989813u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5989813u);}
{u32 x=LD(u32,4,(40u+r4),5989817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5989225u;goto out_flags;}goto L5b6369;}
L5b65c4:steps+=6;
{u32 x=LD(u32,4,r4,5989828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5989829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5989830u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5989833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5989834u);r4+=4;goto out;}
L5b65cb:steps+=1;
if(((sf^of)|zf))goto L5b6897;
L5b65d1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5989841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6897;
L5b65dc:steps+=24;
r0=LD(u32,4,(140u+r4),5989852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5989860u);
r0=LD(u32,4,(132u+r4),5989864u);
ST(u32,4,(116u+r4),r2,5989871u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5989876u);
r0=LD(u32,4,(136u+r4),5989880u);
ST(u32,4,(124u+r4),r2,5989887u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5989892u);
r0=LD(u32,4,(84u+r4),5989896u);
ST(u32,4,(52u+r4),r2,5989900u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,5989905u);
r0=LD(u32,4,(80u+r4),5989909u);
ST(u32,4,(28u+r4),r2,5989913u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),5989920u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,5989935u);
ST(u32,4,(96u+r4),r0,5989939u);
ST(u32,4,(88u+r4),r1,5989943u);
L5b663b:steps+=16;
r0=LD(u32,4,(88u+r4),5989947u);
r1=LD(u32,4,(116u+r4),5989951u);
{u32 x=LD(u32,4,(40u+r4),5989955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5989955u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5989965u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5989969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),5989976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5989980u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5989983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5989984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5989985u);r4=p;}
ST(u32,4,(180u+r4),r6,5989986u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5989998u,5989993u);r4=p;pc=t;goto out;}
L5b666e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990005u,5990000u);r4=p;pc=t;goto out;}
L5b6675:steps+=10;
r1=LD(u32,4,(120u+r4),5990005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5990009u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),5990012u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5990019u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5990025u);r4=p;}
ST(u32,4,(32u+r4),r7,5990026u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990035u,5990030u);r4=p;pc=t;goto out;}
L5b6693:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990042u,5990037u);r4=p;pc=t;goto out;}
L5b669a:steps+=11;
r2=LD(u32,4,(164u+r4),5990042u);
r1=LD(u32,4,(48u+r4),5990049u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990053u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),5990056u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5990060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5990066u);r4=p;}
ST(u32,4,(160u+r4),r6,5990067u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990079u,5990074u);r4=p;pc=t;goto out;}
L5b66bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990086u,5990081u);r4=p;pc=t;goto out;}
L5b66c6:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5990086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5990090u);
r1=LD(u32,4,(24u+r4),5990097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990101u);r4=p;}
ST(u32,4,(16u+r4),r0,5990102u);
r0=LD(u32,4,(32u+r4),5990106u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5990112u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990118u,5990113u);r4=p;pc=t;goto out;}
L5b66e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990125u,5990120u);r4=p;pc=t;goto out;}
L5b66ed:steps+=13;
r3=LD(u32,4,(96u+r4),5990125u);
r2=LD(u32,4,(36u+r4),5990129u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5990133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5990137u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),5990147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(152u+r4),r0,5990162u);
ST(u32,4,(80u+r4),r2,5990169u);
if(((sf^of)|zf))goto L5b6841;
L5b6723:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b675e;
L5b672e:steps+=14;
r1=LD(u32,4,(12u+r4),5990190u);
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
r2=LD(u32,4,(80u+r4),5990226u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),5990230u);
goto L5b6805;
L5b675e:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5b6805;
L5b676a:steps+=41;
r1=r0;
r0=LD(u32,4,(80u+r4),5990252u);
r2=LD(u16,2,(0u+r0),5990256u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),5990270u);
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
r0=LD(u32,4,(80u+r4),5990319u);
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
r6=LD(u32,4,(144u+r4),5990382u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),5990391u);
r0=LD(u32,4,(152u+r4),5990394u);
r7=LD(u32,4,(16u+r4),5990401u);
L5b6805:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5990405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5990412u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),5990419u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5990426u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5990430u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5990430u);}
{u32 x=LD(u32,4,(12u+r4),5990435u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5990435u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5990441u);
ST(u32,4,(144u+r4),r6,5990445u);
ST(u32,4,(152u+r4),r0,5990452u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5990179u;goto out_flags;}goto L5b6723;}
L5b6841:steps+=17;
r0=LD(u32,4,(176u+r4),5990465u);
{u32 x=LD(u32,4,(44u+r4),5990472u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5990472u);}
{u32 x=LD(u32,4,(96u+r4),5990476u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5990476u);}
r2=LD(u32,4,(92u+r4),5990480u);
r0=LD(u32,4,(100u+r4),5990484u);
r1=LD(u32,4,(184u+r4),5990488u);
{u32 x=LD(u32,4,(88u+r4),5990495u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5990495u);}
{u32 x=LD(u32,4,(64u+r4),5990499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5990499u);}
{u32 x=LD(u32,4,(72u+r4),5990503u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5990503u);}
r2=LD(u32,4,(180u+r4),5990507u);
r0=LD(u32,4,(172u+r4),5990514u);
r1=LD(u32,4,(188u+r4),5990521u);
{u32 x=LD(u32,4,(56u+r4),5990528u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5990528u);}
{u32 x=LD(u32,4,(60u+r4),5990532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5990532u);}
{u32 x=LD(u32,4,(76u+r4),5990536u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5990536u);}
{u32 x=LD(u32,4,(40u+r4),5990540u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5989947u;goto out_flags;}goto L5b663b;}
L5b6897:steps+=6;
{u32 x=LD(u32,4,r4,5990551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5990552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5990553u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5990556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5990557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b68a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5990560u:goto L5b68a0;
case 5990634u:goto L5b68ea;
case 5990642u:goto L5b68f2;
case 5990650u:goto L5b68fa;
case 5990656u:goto L5b6900;
case 5990664u:goto L5b6908;
case 5990672u:goto L5b6910;
case 5990682u:goto L5b691a;
case 5990722u:goto L5b6942;
case 5990758u:goto L5b6966;
case 5990786u:goto L5b6982;
case 5990793u:goto L5b6989;
case 5990817u:goto L5b69a1;
case 5990824u:goto L5b69a8;
case 5990848u:goto L5b69c0;
case 5990855u:goto L5b69c7;
case 5990911u:goto L5b69ff;
case 5990918u:goto L5b6a06;
case 5990938u:goto L5b6a1a;
case 5990981u:goto L5b6a45;
case 5990988u:goto L5b6a4c;
case 5991036u:goto L5b6a7c;
case 5991043u:goto L5b6a83;
case 5991083u:goto L5b6aab;
case 5991090u:goto L5b6ab2;
case 5991125u:goto L5b6ad5;
case 5991170u:goto L5b6b02;
case 5991177u:goto L5b6b09;
case 5991229u:goto L5b6b3d;
case 5991236u:goto L5b6b44;
case 5991271u:goto L5b6b67;
case 5991278u:goto L5b6b6e;
case 5991328u:goto L5b6ba0;
case 5991335u:goto L5b6ba7;
case 5991376u:goto L5b6bd0;
case 5991417u:goto L5b6bf9;
case 5991426u:goto L5b6c02;
case 5991433u:goto L5b6c09;
case 5991461u:goto L5b6c25;
case 5991468u:goto L5b6c2c;
case 5991492u:goto L5b6c44;
case 5991503u:goto L5b6c4f;
case 5991572u:goto L5b6c94;
case 5991629u:goto L5b6ccd;
case 5991636u:goto L5b6cd4;
case 5991679u:goto L5b6cff;
case 5991686u:goto L5b6d06;
case 5991729u:goto L5b6d31;
case 5991755u:goto L5b6d4b;
case 5991764u:goto L5b6d54;
case 5991766u:goto L5b6d56;
case 5991832u:goto L5b6d98;
case 5991885u:goto L5b6dcd;
case 5991890u:goto L5b6dd2;
case 5991896u:goto L5b6dd8;
case 5991907u:goto L5b6de3;
case 5991965u:goto L5b6e1d;
case 5992022u:goto L5b6e56;
case 5992029u:goto L5b6e5d;
case 5992072u:goto L5b6e88;
case 5992079u:goto L5b6e8f;
case 5992122u:goto L5b6eba;
case 5992148u:goto L5b6ed4;
case 5992157u:goto L5b6edd;
case 5992159u:goto L5b6edf;
case 5992225u:goto L5b6f21;
case 5992280u:goto L5b6f58;
case 5992298u:goto L5b6f6a;
case 5992338u:goto L5b6f92;
case 5992367u:goto L5b6faf;
case 5992374u:goto L5b6fb6;
case 5992400u:goto L5b6fd0;
case 5992416u:goto L5b6fe0;
case 5992427u:goto L5b6feb;
case 5992496u:goto L5b7030;
case 5992553u:goto L5b7069;
case 5992560u:goto L5b7070;
case 5992603u:goto L5b709b;
case 5992610u:goto L5b70a2;
case 5992653u:goto L5b70cd;
case 5992679u:goto L5b70e7;
case 5992688u:goto L5b70f0;
case 5992690u:goto L5b70f2;
case 5992756u:goto L5b7134;
case 5992809u:goto L5b7169;
case 5992816u:goto L5b7170;
case 5992822u:goto L5b7176;
case 5992833u:goto L5b7181;
case 5992902u:goto L5b71c6;
case 5992959u:goto L5b71ff;
case 5992966u:goto L5b7206;
case 5993009u:goto L5b7231;
case 5993016u:goto L5b7238;
case 5993059u:goto L5b7263;
case 5993085u:goto L5b727d;
case 5993094u:goto L5b7286;
case 5993096u:goto L5b7288;
case 5993162u:goto L5b72ca;
case 5993215u:goto L5b72ff;
default:goto out_flags;}
L5b68a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5990560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5990572u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,5990577u);
r0=LD(u32,4,(20u+r5),5990581u);
r1=LD(u32,4,(16u+r0),5990584u);
r2=LD(u32,4,(20u+r0),5990587u);
r0=LD(u32,4,(0u+r0),5990590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5990593u);r4=p;}
ST(u32,4,(80u+r4),r0,5990594u);
r0=LD(u32,4,(8u+r5),5990598u);
ST(u32,4,(72u+r4),r1,5990601u);
ST(u32,4,(76u+r4),r2,5990605u);
r2=LD(u32,4,(4u+r0),5990609u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5990612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990618u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(20u+r4),r1,5990624u);
ST(u32,4,(52u+r4),r7,5990628u);
if(((sf^of)|zf))goto L5b68f2;
L5b68ea:steps+=3;
r6=r1;
ST(u32,4,(20u+r4),r0,5990636u);
r1=r0;
L5b68f2:steps+=3;
r0=LD(u32,4,(4u+r1),5990642u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5990645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6908;
L5b68fa:steps+=4;
ST(u32,4,(52u+r4),r1,5990650u);
ST(u32,4,(20u+r4),r7,5990654u);
r1=r7;
r7=LD(u32,4,(52u+r4),5990660u);
goto L5b6908;
L5b6900:steps+=3;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r7;
r7=LD(u32,4,(52u+r4),5990660u);
L5b6908:steps+=3;
r2=LD(u32,4,(4u+r6),5990664u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5990667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b691a;
L5b6910:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(20u+r4),r0,5990676u);
r1=r0;
L5b691a:steps+=10;
r0=LD(u32,4,(4u+r6),5990682u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5990691u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r2,5990708u);
ST(u32,4,(124u+r4),r7,5990712u);
if(zf)goto L5b72ff;
L5b6942:steps+=12;
r1=LD(u32,4,(4u+r1),5990722u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,5990734u);
r1=LD(u32,4,(4u+r6),5990738u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990745u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5990746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5990751u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5990758u,5990753u);r4=p;pc=t;goto out;}
L5b6966:steps+=13;
r1=LD(u32,4,(0u+r6),5990758u);
r7=r0;
r0=LD(u32,4,(52u+r4),5990762u);
r0=LD(u32,4,(0u+r0),5990766u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990770u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990774u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990776u);r4=p;}
ST(u32,4,(80u+r4),r1,5990777u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990786u,5990781u);r4=p;pc=t;goto out;}
L5b6982:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990793u,5990788u);r4=p;pc=t;goto out;}
L5b6989:steps+=10;
r1=LD(u32,4,(52u+r4),5990793u);
ST(u32,4,(60u+r4),r0,5990797u);
r0=LD(u32,4,(24u+r1),5990801u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5990804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990807u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990809u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990811u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990817u,5990812u);r4=p;pc=t;goto out;}
L5b69a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990824u,5990819u);r4=p;pc=t;goto out;}
L5b69a8:steps+=10;
r2=LD(u32,4,(52u+r4),5990824u);
ST(u32,4,(68u+r4),r0,5990828u);
r0=LD(u32,4,(28u+r2),5990832u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5990835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990838u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5990842u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990848u,5990843u);r4=p;pc=t;goto out;}
L5b69c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990855u,5990850u);r4=p;pc=t;goto out;}
L5b69c7:steps+=18;
ST(u32,4,(72u+r4),r0,5990855u);
r0=LD(u32,4,(20u+r4),5990859u);
r0=LD(u32,4,(4u+r0),5990863u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5990866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(60u+r4),5990872u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990878u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5990880u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990884u);r4=p;}
ST(u32,4,(152u+r4),r1,5990885u);
ST(u32,4,(156u+r4),r3,5990892u);
ST(u32,4,(148u+r4),r2,5990899u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990911u,5990906u);r4=p;pc=t;goto out;}
L5b69ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990918u,5990913u);r4=p;pc=t;goto out;}
L5b6a06:steps+=5;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5990918u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5990922u);
{u32 x=LD(u32,4,(0u+r1),5990926u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5990928u);
if(zf)goto L5b72ff;
L5b6a1a:steps+=13;
r0=LD(u32,4,(88u+r4),5990938u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5990945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990949u);r4=p;}
r3=r0;
ST(u32,4,(152u+r4),r2,5990952u);
r2=LD(u32,4,(136u+r4),5990959u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5990966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5990967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5990968u);r4=p;}
ST(u32,4,(160u+r4),r3,5990969u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5990981u,5990976u);r4=p;pc=t;goto out;}
L5b6a45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5990988u,5990983u);r4=p;pc=t;goto out;}
L5b6a4c:steps+=14;
r1=LD(u32,4,(24u+r6),5990988u);
r7=r0;
r0=LD(u32,4,(68u+r4),5990993u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5990997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(92u+r4),r1,5991001u);
r1=LD(u32,4,(148u+r4),5991005u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5991014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991016u);r4=p;}
ST(u32,4,(128u+r4),r0,5991017u);
ST(u32,4,(132u+r4),r2,5991024u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991036u,5991031u);r4=p;pc=t;goto out;}
L5b6a7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991043u,5991038u);r4=p;pc=t;goto out;}
L5b6a83:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5991043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5991047u);
r6=LD(u32,4,(28u+r6),5991054u);
ST(u32,4,(28u+r4),r0,5991057u);
r0=LD(u32,4,(72u+r4),5991061u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5991067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991069u);r4=p;}
ST(u32,4,(56u+r4),r0,5991070u);
ST(u32,4,(60u+r4),r2,5991074u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991083u,5991078u);r4=p;pc=t;goto out;}
L5b6aab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991090u,5991085u);r4=p;pc=t;goto out;}
L5b6ab2:steps+=12;
r2=LD(u32,4,(20u+r4),5991090u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5991096u);
r0=LD(u32,4,(0u+r2),5991100u);
ST(u32,4,(104u+r4),r0,5991102u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5991106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991112u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5991113u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5991118u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5991125u,5991120u);r4=p;pc=t;goto out;}
L5b6ad5:steps+=11;
r1=LD(u32,4,(136u+r4),5991125u);
ST(u32,4,(128u+r4),r0,5991132u);
r0=LD(u32,4,(140u+r4),5991139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991146u);r4=p;}
r0=LD(u32,4,(116u+r4),5991147u);
ST(u32,4,(136u+r4),r2,5991151u);
r2=LD(u32,4,(120u+r4),5991158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991164u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991170u,5991165u);r4=p;pc=t;goto out;}
L5b6b02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991177u,5991172u);r4=p;pc=t;goto out;}
L5b6b09:steps+=20;
r3=r2;
r2=LD(u32,4,(20u+r4),5991179u);
r1=r0;
r0=LD(u32,4,(24u+r2),5991185u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(92u+r4),5991195u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(128u+r4),5991204u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(132u+r4),5991213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5991222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991223u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991229u,5991224u);r4=p;pc=t;goto out;}
L5b6b3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991236u,5991231u);r4=p;pc=t;goto out;}
L5b6b44:steps+=10;
r1=LD(u32,4,(140u+r4),5991236u);
r2=LD(u32,4,(136u+r4),5991243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991250u);r4=p;}
r1=LD(u32,4,(44u+r4),5991251u);
ST(u32,4,(40u+r4),r0,5991255u);
r0=LD(u32,4,(48u+r4),5991259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991265u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991271u,5991266u);r4=p;pc=t;goto out;}
L5b6b67:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991278u,5991273u);r4=p;pc=t;goto out;}
L5b6b6e:steps+=20;
r3=r2;
r2=LD(u32,4,(20u+r4),5991280u);
r1=r0;
r0=LD(u32,4,(28u+r2),5991286u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(128u+r4),5991303u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(132u+r4),5991312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5991321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991322u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991328u,5991323u);r4=p;pc=t;goto out;}
L5b6ba0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991335u,5991330u);r4=p;pc=t;goto out;}
L5b6ba7:steps+=11;
r1=LD(u32,4,(88u+r4),5991335u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),5991341u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(40u+r4),r0,5991346u);
r0=LD(u32,4,(12u+r5),5991350u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(96u+r4),5991356u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5991362u);
ST(u32,4,(16u+r4),r0,5991366u);
if(zf)goto L5b6f58;
L5b6bd0:steps+=12;
r0=LD(u32,4,(104u+r4),5991376u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5991380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5991384u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(140u+r4),5991394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991402u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5991403u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5991408u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5991417u,5991412u);r4=p;pc=t;goto out;}
L5b6bf9:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5991419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5991420u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991426u,5991421u);r4=p;pc=t;goto out;}
L5b6c02:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991433u,5991428u);r4=p;pc=t;goto out;}
L5b6c09:steps+=9;
r1=LD(u32,4,(148u+r4),5991433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991440u);r4=p;}
r1=LD(u32,4,(148u+r4),5991441u);
ST(u32,4,(116u+r4),r0,5991448u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991455u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991461u,5991456u);r4=p;pc=t;goto out;}
L5b6c25:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991468u,5991463u);r4=p;pc=t;goto out;}
L5b6c2c:steps+=7;
r2=LD(u32,4,(20u+r4),5991468u);
r1=r0;
r0=LD(u32,4,(0u+r2),5991474u);
r2=LD(u32,4,(100u+r4),5991476u);
{u32 x=r1,y=(LD(u32,4,(64u+r4),5991480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b6dd2;
L5b6c44:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5991492u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6f58;
L5b6c4f:steps+=15;
r0=LD(u32,4,(36u+r4),5991503u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5991508u);
r0=LD(u32,4,(40u+r4),5991515u);
ST(u32,4,(132u+r4),r2,5991519u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5991527u);
r0=LD(u32,4,(56u+r4),5991534u);
ST(u32,4,(140u+r4),r2,5991538u);
r2=(0u+r0+(r0<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(64u+r4),r2,5991560u);
ST(u32,4,(92u+r4),r1,5991564u);
ST(u32,4,(88u+r4),r0,5991568u);
L5b6c94:steps+=15;
r6=LD(u32,4,(88u+r4),5991572u);
r1=LD(u32,4,(132u+r4),5991576u);
{u32 x=LD(u32,4,(16u+r4),5991583u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5991583u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991600u);r4=p;}
ST(u32,4,(156u+r4),r2,5991601u);
r2=LD(u32,4,(136u+r4),5991608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991616u);r4=p;}
ST(u32,4,(160u+r4),r0,5991617u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991629u,5991624u);r4=p;pc=t;goto out;}
L5b6ccd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991636u,5991631u);r4=p;pc=t;goto out;}
L5b6cd4:steps+=11;
r1=LD(u32,4,(144u+r4),5991636u);
r2=LD(u32,4,(140u+r4),5991643u);
r3=r0;
r0=LD(u32,4,(148u+r4),5991652u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5991659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991663u);r4=p;}
r0=LD(u32,4,(140u+r4),5991664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5991671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991673u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5991679u,5991674u);r4=p;pc=t;goto out;}
L5b6cff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5991686u,5991681u);r4=p;pc=t;goto out;}
L5b6d06:steps+=13;
r2=LD(u32,4,(24u+r4),5991686u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5991690u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(104u+r4),r1,5991702u);
r1=LD(u32,4,(92u+r4),5991706u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5991723u);
if(((sf^of)|zf))goto L5b6d98;
L5b6d31:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5991734u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5991749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b6d54;
L5b6d4b:steps+=3;
r0=LD(u32,4,(84u+r4),5991755u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5991759u);
goto L5b6d56;
L5b6d54:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b6d56:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5991766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(104u+r4),5991791u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),5991806u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5991812u);
r0=LD(u32,4,(108u+r4),5991816u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5991820u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5991826u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5991729u;goto out_flags;}goto L5b6d31;}
L5b6d98:steps+=13;
r0=LD(u32,4,(60u+r4),5991832u);
r1=LD(u32,4,(112u+r4),5991836u);
{u32 x=LD(u32,4,(88u+r4),5991840u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5991840u);}
{u32 x=LD(u32,4,(92u+r4),5991844u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5991844u);}
r2=LD(u32,4,(64u+r4),5991848u);
r1=LD(u32,4,(72u+r4),5991852u);
{u32 x=LD(u32,4,(24u+r4),5991856u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5991856u);}
{u32 x=LD(u32,4,(32u+r4),5991860u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5991860u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),5991866u);
{u32 x=LD(u32,4,(28u+r4),5991870u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5991870u);}
{u32 x=LD(u32,4,(16u+r4),5991874u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5991572u;goto out_flags;}goto L5b6c94;}
L5b6dcd:steps+=1;
goto L5b6f58;
L5b6dd2:steps+=1;
if(((sf^of)|zf))goto L5b6f58;
L5b6dd8:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5991896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6f58;
L5b6de3:steps+=12;
r0=LD(u32,4,(36u+r4),5991907u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5991912u);
r0=LD(u32,4,(40u+r4),5991919u);
ST(u32,4,(132u+r4),r2,5991923u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(140u+r4),r2,5991931u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r4),r0,5991950u);
ST(u32,4,(92u+r4),r2,5991957u);
ST(u32,4,(88u+r4),r1,5991961u);
L5b6e1d:steps+=15;
r6=LD(u32,4,(88u+r4),5991965u);
r1=LD(u32,4,(128u+r4),5991969u);
{u32 x=LD(u32,4,(16u+r4),5991976u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5991976u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5991992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5991993u);r4=p;}
ST(u32,4,(152u+r4),r0,5991994u);
r0=LD(u32,4,(140u+r4),5992001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992009u);r4=p;}
ST(u32,4,(164u+r4),r2,5992010u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992022u,5992017u);r4=p;pc=t;goto out;}
L5b6e56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992029u,5992024u);r4=p;pc=t;goto out;}
L5b6e5d:steps+=11;
r2=LD(u32,4,(148u+r4),5992029u);
r1=LD(u32,4,(140u+r4),5992036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992043u);r4=p;}
r2=LD(u32,4,(140u+r4),5992044u);
r3=r0;
r0=LD(u32,4,(148u+r4),5992053u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5992060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992066u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992072u,5992067u);r4=p;pc=t;goto out;}
L5b6e88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992079u,5992074u);r4=p;pc=t;goto out;}
L5b6e8f:steps+=13;
r2=LD(u32,4,(24u+r4),5992079u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5992083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(108u+r4),r1,5992095u);
r1=LD(u32,4,(92u+r4),5992099u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,5992116u);
if(((sf^of)|zf))goto L5b6f21;
L5b6eba:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5992127u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5992142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b6edd;
L5b6ed4:steps+=3;
r0=LD(u32,4,(84u+r4),5992148u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5992152u);
goto L5b6edf;
L5b6edd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b6edf:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5992159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(108u+r4),5992184u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),5992199u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5992205u);
r0=LD(u32,4,(104u+r4),5992209u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5992213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,5992219u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5992122u;goto out_flags;}goto L5b6eba;}
L5b6f21:steps+=14;
r0=LD(u32,4,(60u+r4),5992225u);
{u32 x=LD(u32,4,(92u+r4),5992229u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5992229u);}
r1=LD(u32,4,(112u+r4),5992233u);
r2=LD(u32,4,(68u+r4),5992237u);
{u32 x=LD(u32,4,(88u+r4),5992241u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5992241u);}
{u32 x=LD(u32,4,(28u+r4),5992245u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5992245u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(56u+r4),5992251u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),5992257u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5992257u);}
r0=LD(u32,4,(72u+r4),5992261u);
{u32 x=LD(u32,4,(32u+r4),5992265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5992265u);}
{u32 x=LD(u32,4,(16u+r4),5992269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5991965u;goto out_flags;}goto L5b6e1d;}
L5b6f58:steps+=4;
r0=LD(u32,4,(124u+r4),5992280u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5992284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5992288u);
if(zf)goto L5b72ff;
L5b6f6a:steps+=13;
r0=LD(u32,4,(20u+r4),5992298u);
r1=LD(u32,4,(4u+r0),5992302u);
r6=LD(u32,4,(0u+r0),5992305u);
r3=LD(u32,4,(52u+r4),5992307u);
r0=LD(u32,4,(4u+r3),5992311u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992318u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5992319u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5992324u);r4=p;}
ST(u32,4,(128u+r4),r1,5992326u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5992338u,5992333u);r4=p;pc=t;goto out;}
L5b6f92:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(124u+r4),r0,5992342u);
r0=LD(u32,4,(0u+r3),5992346u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992352u);r4=p;}
r0=LD(u32,4,(132u+r4),5992353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992361u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992367u,5992362u);r4=p;pc=t;goto out;}
L5b6faf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992374u,5992369u);r4=p;pc=t;goto out;}
L5b6fb6:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),5992376u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(112u+r4),5992383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,5992387u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5992391u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5992391u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992400u,5992395u);r4=p;pc=t;goto out;}
L5b6fd0:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),5992402u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b7170;
L5b6fe0:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5992416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b72ff;
L5b6feb:steps+=15;
r0=LD(u32,4,(36u+r4),5992427u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5992432u);
r0=LD(u32,4,(40u+r4),5992439u);
ST(u32,4,(132u+r4),r2,5992443u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r4),r2,5992457u);
r2=LD(u32,4,(56u+r4),5992464u);
ST(u32,4,(136u+r4),r0,5992468u);
ST(u32,4,(96u+r4),r1,5992475u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r7);
ST(u32,4,(64u+r4),r0,5992488u);
ST(u32,4,(100u+r4),r1,5992492u);
L5b7030:steps+=15;
r6=LD(u32,4,(100u+r4),5992496u);
{u32 x=LD(u32,4,(16u+r4),5992500u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5992500u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992517u);r4=p;}
ST(u32,4,(156u+r4),r2,5992518u);
r2=LD(u32,4,(140u+r4),5992525u);
ST(u32,4,(152u+r4),r0,5992532u);
r0=LD(u32,4,(136u+r4),5992539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992547u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992553u,5992548u);r4=p;pc=t;goto out;}
L5b7069:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992560u,5992555u);r4=p;pc=t;goto out;}
L5b7070:steps+=11;
r1=LD(u32,4,(148u+r4),5992560u);
r2=LD(u32,4,(144u+r4),5992567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992574u);r4=p;}
r1=LD(u32,4,(140u+r4),5992575u);
r3=r0;
r0=LD(u32,4,(144u+r4),5992584u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5992591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992596u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992597u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992603u,5992598u);r4=p;pc=t;goto out;}
L5b709b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992610u,5992605u);r4=p;pc=t;goto out;}
L5b70a2:steps+=13;
r1=LD(u32,4,(24u+r4),5992610u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5992614u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
r1=LD(u32,4,(96u+r4),5992626u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5992643u);
ST(u32,4,(112u+r4),r2,5992647u);
if(((sf^of)|zf))goto L5b7134;
L5b70cd:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5992658u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5992673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b70f0;
L5b70e7:steps+=3;
r0=LD(u32,4,(84u+r4),5992679u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5992683u);
goto L5b70f2;
L5b70f0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b70f2:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5992690u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(112u+r4),5992715u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),5992730u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5992736u);
r0=LD(u32,4,(108u+r4),5992740u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5992744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5992750u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5992653u;goto out_flags;}goto L5b70cd;}
L5b7134:steps+=13;
r0=LD(u32,4,(60u+r4),5992756u);
r1=LD(u32,4,(104u+r4),5992760u);
{u32 x=LD(u32,4,(100u+r4),5992764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5992764u);}
{u32 x=LD(u32,4,(96u+r4),5992768u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5992768u);}
r2=LD(u32,4,(64u+r4),5992772u);
r1=LD(u32,4,(72u+r4),5992776u);
{u32 x=LD(u32,4,(24u+r4),5992780u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5992780u);}
{u32 x=LD(u32,4,(32u+r4),5992784u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5992784u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),5992790u);
{u32 x=LD(u32,4,(28u+r4),5992794u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5992794u);}
{u32 x=LD(u32,4,(16u+r4),5992798u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5992496u;goto out_flags;}goto L5b7030;}
L5b7169:steps+=6;
{u32 x=LD(u32,4,r4,5992809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5992810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5992811u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5992814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5992815u);r4+=4;goto out;}
L5b7170:steps+=1;
if(((sf^of)|zf))goto L5b72ff;
L5b7176:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5992822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b72ff;
L5b7181:steps+=15;
r0=LD(u32,4,(36u+r4),5992833u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5992838u);
r0=LD(u32,4,(40u+r4),5992845u);
ST(u32,4,(132u+r4),r2,5992849u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(140u+r4),r2,5992857u);
r2=LD(u32,4,(56u+r4),5992864u);
ST(u32,4,(136u+r4),r0,5992868u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,5992890u);
ST(u32,4,(100u+r4),r2,5992894u);
ST(u32,4,(96u+r4),r1,5992898u);
L5b71c6:steps+=15;
r6=LD(u32,4,(96u+r4),5992902u);
r1=LD(u32,4,(128u+r4),5992906u);
{u32 x=LD(u32,4,(16u+r4),5992913u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5992913u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992930u);r4=p;}
ST(u32,4,(152u+r4),r0,5992931u);
r0=LD(u32,4,(140u+r4),5992938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5992945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5992946u);r4=p;}
ST(u32,4,(164u+r4),r2,5992947u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5992959u,5992954u);r4=p;pc=t;goto out;}
L5b71ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5992966u,5992961u);r4=p;pc=t;goto out;}
L5b7206:steps+=11;
r2=LD(u32,4,(148u+r4),5992966u);
r1=LD(u32,4,(140u+r4),5992973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5992980u);r4=p;}
r2=LD(u32,4,(140u+r4),5992981u);
r3=r0;
r0=LD(u32,4,(148u+r4),5992990u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5992997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993002u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993003u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993009u,5993004u);r4=p;pc=t;goto out;}
L5b7231:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993016u,5993011u);r4=p;pc=t;goto out;}
L5b7238:steps+=13;
r2=LD(u32,4,(24u+r4),5993016u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5993020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(112u+r4),r1,5993032u);
r1=LD(u32,4,(100u+r4),5993036u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5993053u);
if(((sf^of)|zf))goto L5b72ca;
L5b7263:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5993064u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5993079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7286;
L5b727d:steps+=3;
r0=LD(u32,4,(84u+r4),5993085u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5993089u);
goto L5b7288;
L5b7286:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b7288:steps+=20;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5993096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(112u+r4),5993121u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),5993136u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5993142u);
r0=LD(u32,4,(108u+r4),5993146u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5993150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5993156u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5993059u;goto out_flags;}goto L5b7263;}
L5b72ca:steps+=13;
r0=LD(u32,4,(60u+r4),5993162u);
r1=LD(u32,4,(104u+r4),5993166u);
{u32 x=LD(u32,4,(100u+r4),5993170u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5993170u);}
{u32 x=LD(u32,4,(96u+r4),5993174u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5993174u);}
r2=LD(u32,4,(64u+r4),5993178u);
r1=LD(u32,4,(72u+r4),5993182u);
{u32 x=LD(u32,4,(24u+r4),5993186u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5993186u);}
{u32 x=LD(u32,4,(32u+r4),5993190u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5993190u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),5993196u);
{u32 x=LD(u32,4,(28u+r4),5993200u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5993200u);}
{u32 x=LD(u32,4,(16u+r4),5993204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5992902u;goto out_flags;}goto L5b71c6;}
L5b72ff:steps+=6;
{u32 x=LD(u32,4,r4,5993215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5993216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5993217u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5993220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5993221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b7310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5993232u:goto L5b7310;
case 5993309u:goto L5b735d;
case 5993320u:goto L5b7368;
case 5993328u:goto L5b7370;
case 5993345u:goto L5b7381;
case 5993353u:goto L5b7389;
case 5993364u:goto L5b7394;
case 5993400u:goto L5b73b8;
case 5993447u:goto L5b73e7;
case 5993482u:goto L5b740a;
case 5993489u:goto L5b7411;
case 5993523u:goto L5b7433;
case 5993530u:goto L5b743a;
case 5993564u:goto L5b745c;
case 5993571u:goto L5b7463;
case 5993626u:goto L5b749a;
case 5993633u:goto L5b74a1;
case 5993662u:goto L5b74be;
case 5993695u:goto L5b74df;
case 5993702u:goto L5b74e6;
case 5993761u:goto L5b7521;
case 5993768u:goto L5b7528;
case 5993822u:goto L5b755e;
case 5993829u:goto L5b7565;
case 5993858u:goto L5b7582;
case 5993903u:goto L5b75af;
case 5993910u:goto L5b75b6;
case 5993965u:goto L5b75ed;
case 5993972u:goto L5b75f4;
case 5994010u:goto L5b761a;
case 5994017u:goto L5b7621;
case 5994072u:goto L5b7658;
case 5994079u:goto L5b765f;
case 5994119u:goto L5b7687;
case 5994154u:goto L5b76aa;
case 5994163u:goto L5b76b3;
case 5994170u:goto L5b76ba;
case 5994192u:goto L5b76d0;
case 5994199u:goto L5b76d7;
case 5994226u:goto L5b76f2;
case 5994237u:goto L5b76fd;
case 5994289u:goto L5b7731;
case 5994340u:goto L5b7764;
case 5994347u:goto L5b776b;
case 5994384u:goto L5b7790;
case 5994391u:goto L5b7797;
case 5994434u:goto L5b77c2;
case 5994464u:goto L5b77e0;
case 5994485u:goto L5b77f5;
case 5994494u:goto L5b77fe;
case 5994519u:goto L5b7817;
case 5994532u:goto L5b7824;
case 5994540u:goto L5b782c;
case 5994547u:goto L5b7833;
case 5994561u:goto L5b7841;
case 5994569u:goto L5b7849;
case 5994583u:goto L5b7857;
case 5994600u:goto L5b7868;
case 5994608u:goto L5b7870;
case 5994620u:goto L5b787c;
case 5994634u:goto L5b788a;
case 5994636u:goto L5b788c;
case 5994861u:goto L5b796d;
case 5995072u:goto L5b7a40;
case 5995079u:goto L5b7a47;
case 5995150u:goto L5b7a8e;
case 5995155u:goto L5b7a93;
case 5995161u:goto L5b7a99;
case 5995172u:goto L5b7aa4;
case 5995232u:goto L5b7ae0;
case 5995283u:goto L5b7b13;
case 5995290u:goto L5b7b1a;
case 5995327u:goto L5b7b3f;
case 5995334u:goto L5b7b46;
case 5995377u:goto L5b7b71;
case 5995397u:goto L5b7b85;
case 5995418u:goto L5b7b9a;
case 5995427u:goto L5b7ba3;
case 5995455u:goto L5b7bbf;
case 5995468u:goto L5b7bcc;
case 5995476u:goto L5b7bd4;
case 5995483u:goto L5b7bdb;
case 5995497u:goto L5b7be9;
case 5995505u:goto L5b7bf1;
case 5995522u:goto L5b7c02;
case 5995539u:goto L5b7c13;
case 5995547u:goto L5b7c1b;
case 5995559u:goto L5b7c27;
case 5995576u:goto L5b7c38;
case 5995578u:goto L5b7c3a;
case 5995812u:goto L5b7d24;
case 5996020u:goto L5b7df4;
case 5996027u:goto L5b7dfb;
case 5996098u:goto L5b7e42;
case 5996116u:goto L5b7e54;
case 5996159u:goto L5b7e7f;
case 5996185u:goto L5b7e99;
case 5996192u:goto L5b7ea0;
case 5996221u:goto L5b7ebd;
case 5996237u:goto L5b7ecd;
case 5996248u:goto L5b7ed8;
case 5996311u:goto L5b7f17;
case 5996362u:goto L5b7f4a;
case 5996369u:goto L5b7f51;
case 5996406u:goto L5b7f76;
case 5996413u:goto L5b7f7d;
case 5996456u:goto L5b7fa8;
case 5996480u:goto L5b7fc0;
case 5996498u:goto L5b7fd2;
case 5996507u:goto L5b7fdb;
case 5996535u:goto L5b7ff7;
case 5996548u:goto L5b8004;
case 5996556u:goto L5b800c;
case 5996563u:goto L5b8013;
case 5996577u:goto L5b8021;
case 5996585u:goto L5b8029;
case 5996599u:goto L5b8037;
case 5996616u:goto L5b8048;
case 5996624u:goto L5b8050;
case 5996636u:goto L5b805c;
case 5996650u:goto L5b806a;
case 5996652u:goto L5b806c;
case 5996888u:goto L5b8158;
case 5997096u:goto L5b8228;
case 5997103u:goto L5b822f;
case 5997172u:goto L5b8274;
case 5997179u:goto L5b827b;
case 5997185u:goto L5b8281;
case 5997196u:goto L5b828c;
case 5997259u:goto L5b82cb;
case 5997310u:goto L5b82fe;
case 5997317u:goto L5b8305;
case 5997354u:goto L5b832a;
case 5997361u:goto L5b8331;
case 5997404u:goto L5b835c;
case 5997427u:goto L5b8373;
case 5997445u:goto L5b8385;
case 5997454u:goto L5b838e;
case 5997482u:goto L5b83aa;
case 5997495u:goto L5b83b7;
case 5997503u:goto L5b83bf;
case 5997510u:goto L5b83c6;
case 5997524u:goto L5b83d4;
case 5997532u:goto L5b83dc;
case 5997546u:goto L5b83ea;
case 5997563u:goto L5b83fb;
case 5997571u:goto L5b8403;
case 5997583u:goto L5b840f;
case 5997597u:goto L5b841d;
case 5997599u:goto L5b841f;
case 5997835u:goto L5b850b;
case 5998043u:goto L5b85db;
case 5998050u:goto L5b85e2;
case 5998119u:goto L5b8627;
default:goto out_flags;}
L5b7310:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5993232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5993244u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(76u+r4),r0,5993249u);
r0=LD(u32,4,(20u+r5),5993253u);
r1=LD(u32,4,(16u+r0),5993256u);
r2=LD(u32,4,(20u+r0),5993259u);
r0=LD(u32,4,(0u+r0),5993262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5993264u);r4=p;}
ST(u32,4,(24u+r4),r0,5993265u);
r0=LD(u32,4,(8u+r5),5993269u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993272u);r4=p;}
r6=LD(u32,4,(4u+r0),5993273u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5993276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r1,5993279u);
r1=(32u+r0);
ST(u32,4,(48u+r4),r2,5993286u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5993293u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r1,5993296u);
ST(u32,4,(28u+r4),r2,5993303u);
if(((sf^of)|zf))goto L5b7368;
L5b735d:steps+=3;
r3=r1;
r1=r0;
ST(u32,4,(128u+r4),r0,5993313u);
L5b7368:steps+=3;
r0=LD(u32,4,(4u+r1),5993320u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5993323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b7381;
L5b7370:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(128u+r4),r1,5993332u);
r2=r0;
ST(u32,4,(28u+r4),r0,5993341u);
L5b7381:steps+=3;
r0=LD(u32,4,(4u+r3),5993345u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5993348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b7394;
L5b7389:steps+=3;
r0=r3;
r3=r1;
ST(u32,4,(128u+r4),r0,5993357u);
L5b7394:steps+=9;
r7=LD(u32,4,(4u+r3),5993364u);
r0=LD(u32,4,(4u+r2),5993367u);
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,5993390u);
if(zf)goto L5b8627;
L5b73b8:steps+=14;
r1=LD(u32,4,(128u+r4),5993400u);
r1=LD(u32,4,(4u+r1),5993407u);
ST(u32,4,(44u+r4),r1,5993410u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5993423u);
r1=LD(u32,4,(4u+r3),5993427u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993434u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5993435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5993440u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5993447u,5993442u);r4=p;pc=t;goto out;}
L5b73e7:steps+=14;
r6=r0;
r0=LD(u32,4,(28u+r4),5993449u);
r0=LD(u32,4,(0u+r0),5993453u);
r1=r2;
r2=LD(u32,4,(0u+r3),5993457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993459u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5993462u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993469u);r4=p;}
ST(u32,4,(180u+r4),r1,5993470u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993482u,5993477u);r4=p;pc=t;goto out;}
L5b740a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993489u,5993484u);r4=p;pc=t;goto out;}
L5b7411:steps+=11;
r1=LD(u32,4,(28u+r4),5993489u);
ST(u32,4,(180u+r4),r0,5993493u);
r0=LD(u32,4,(24u+r1),5993500u);
{u32 x=r0,y=(LD(u32,4,(24u+r3),5993503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),5993506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993513u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993517u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993523u,5993518u);r4=p;pc=t;goto out;}
L5b7433:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993530u,5993525u);r4=p;pc=t;goto out;}
L5b743a:steps+=11;
r2=LD(u32,4,(28u+r4),5993530u);
r1=LD(u32,4,(164u+r4),5993534u);
ST(u32,4,(176u+r4),r0,5993541u);
r0=LD(u32,4,(28u+r2),5993548u);
{u32 x=r0,y=(LD(u32,4,(28u+r3),5993551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993554u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993558u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993564u,5993559u);r4=p;pc=t;goto out;}
L5b745c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993571u,5993566u);r4=p;pc=t;goto out;}
L5b7463:steps+=17;
ST(u32,4,(172u+r4),r0,5993571u);
r0=LD(u32,4,(44u+r4),5993578u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5993582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),5993588u);
ST(u32,4,(76u+r4),r2,5993595u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(76u+r4),5993602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993606u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993607u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993609u);r4=p;}
ST(u32,4,(88u+r4),r1,5993610u);
ST(u32,4,(180u+r4),r2,5993614u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993626u,5993621u);r4=p;pc=t;goto out;}
L5b749a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993633u,5993628u);r4=p;pc=t;goto out;}
L5b74a1:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5993633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),5993637u);
r1=LD(u32,4,(0u+r1),5993644u);
ST(u32,4,(80u+r4),r0,5993646u);
ST(u32,4,(36u+r4),r1,5993650u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5b8627;
L5b74be:steps+=12;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),5993667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993671u);r4=p;}
ST(u32,4,(112u+r4),r2,5993672u);
r2=LD(u32,4,(168u+r4),5993676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5993685u);r4=p;}
ST(u32,4,(120u+r4),r0,5993686u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993695u,5993690u);r4=p;pc=t;goto out;}
L5b74df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993702u,5993697u);r4=p;pc=t;goto out;}
L5b74e6:steps+=16;
r1=LD(u32,4,(24u+r3),5993702u);
ST(u32,4,(20u+r4),r1,5993705u);
r1=LD(u32,4,(108u+r4),5993709u);
r6=r0;
r0=LD(u32,4,(176u+r4),5993715u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),5993722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993726u);r4=p;}
r1=LD(u32,4,(108u+r4),5993727u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993734u);r4=p;}
ST(u32,4,(172u+r4),r6,5993735u);
ST(u32,4,(200u+r4),r0,5993742u);
ST(u32,4,(204u+r4),r2,5993749u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993761u,5993756u);r4=p;pc=t;goto out;}
L5b7521:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993768u,5993763u);r4=p;pc=t;goto out;}
L5b7528:steps+=15;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5993768u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),5993772u);
r3=LD(u32,4,(28u+r3),5993776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993779u);r4=p;}
r1=LD(u32,4,(108u+r4),5993780u);
ST(u32,4,(68u+r4),r0,5993784u);
r0=LD(u32,4,(176u+r4),5993788u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993798u);r4=p;}
ST(u32,4,(160u+r4),r0,5993799u);
ST(u32,4,(164u+r4),r2,5993806u);
ST(u32,4,(64u+r4),r3,5993813u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993822u,5993817u);r4=p;pc=t;goto out;}
L5b755e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993829u,5993824u);r4=p;pc=t;goto out;}
L5b7565:steps+=10;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5993831u);
r0=LD(u32,4,(36u+r4),5993835u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5993839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993845u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5993846u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5993851u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5993858u,5993853u);r4=p;pc=t;goto out;}
L5b7582:steps+=11;
r1=LD(u32,4,(188u+r4),5993858u);
ST(u32,4,(140u+r4),r2,5993865u);
r2=LD(u32,4,(76u+r4),5993872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993876u);r4=p;}
r2=LD(u32,4,(188u+r4),5993877u);
ST(u32,4,(140u+r4),r0,5993884u);
r0=LD(u32,4,(76u+r4),5993891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993897u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993903u,5993898u);r4=p;pc=t;goto out;}
L5b75af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993910u,5993905u);r4=p;pc=t;goto out;}
L5b75b6:steps+=20;
r3=r2;
r2=LD(u32,4,(128u+r4),5993912u);
r1=r0;
r0=LD(u32,4,(24u+r2),5993921u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5993929u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),5993940u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5993949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5993956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5993957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5993958u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993959u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5993965u,5993960u);r4=p;pc=t;goto out;}
L5b75ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5993972u,5993967u);r4=p;pc=t;goto out;}
L5b75f4:steps+=10;
r1=LD(u32,4,(76u+r4),5993972u);
r2=LD(u32,4,(72u+r4),5993976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5993980u);r4=p;}
r1=LD(u32,4,(148u+r4),5993981u);
ST(u32,4,(156u+r4),r0,5993988u);
r0=LD(u32,4,(152u+r4),5993995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994004u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994010u,5994005u);r4=p;pc=t;goto out;}
L5b761a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994017u,5994012u);r4=p;pc=t;goto out;}
L5b7621:steps+=20;
r3=r2;
r2=LD(u32,4,(128u+r4),5994019u);
r1=r0;
r0=LD(u32,4,(28u+r2),5994028u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5994038u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),5994047u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5994056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5994065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994066u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994072u,5994067u);r4=p;pc=t;goto out;}
L5b7658:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994079u,5994074u);r4=p;pc=t;goto out;}
L5b765f:steps+=10;
r2=LD(u32,4,(12u+r5),5994079u);
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5994084u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(132u+r4),r0,5994089u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(60u+r4),r0,5994099u);
r0=LD(u32,4,(92u+r4),5994103u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5994109u);
if(zf)goto L5b7e42;
L5b7687:steps+=12;
r0=LD(u32,4,(36u+r4),5994119u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5994123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5994127u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994132u);r4=p;}
r3=r2;
r2=LD(u32,4,(76u+r4),5994135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994139u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5994140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5994145u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5994154u,5994149u);r4=p;pc=t;goto out;}
L5b76aa:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5994156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5994157u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994163u,5994158u);r4=p;pc=t;goto out;}
L5b76b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994170u,5994165u);r4=p;pc=t;goto out;}
L5b76ba:steps+=9;
r1=LD(u32,4,(108u+r4),5994170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994174u);r4=p;}
r1=LD(u32,4,(108u+r4),5994175u);
ST(u32,4,(48u+r4),r0,5994179u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994186u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994192u,5994187u);r4=p;pc=t;goto out;}
L5b76d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994199u,5994194u);r4=p;pc=t;goto out;}
L5b76d7:steps+=7;
r2=LD(u32,4,(128u+r4),5994199u);
r1=r0;
r0=LD(u32,4,(0u+r2),5994208u);
r2=LD(u32,4,(80u+r4),5994210u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),5994214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b7a93;
L5b76f2:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5994226u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b7e42;
L5b76fd:steps+=12;
r0=LD(u32,4,(152u+r4),5994237u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5994245u);
r0=LD(u32,4,(132u+r4),5994249u);
ST(u32,4,(108u+r4),r2,5994256u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5994261u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(76u+r4),r2,5994277u);
ST(u32,4,(20u+r4),r1,5994281u);
ST(u32,4,(36u+r4),r0,5994285u);
L5b7731:steps+=15;
r3=LD(u32,4,(36u+r4),5994289u);
r1=LD(u32,4,(108u+r4),5994293u);
{u32 x=LD(u32,4,(24u+r4),5994297u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5994297u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994314u);r4=p;}
ST(u32,4,(148u+r4),r2,5994315u);
r2=LD(u32,4,(112u+r4),5994322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994327u);r4=p;}
ST(u32,4,(152u+r4),r0,5994328u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994340u,5994335u);r4=p;pc=t;goto out;}
L5b7764:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994347u,5994342u);r4=p;pc=t;goto out;}
L5b776b:steps+=11;
r1=LD(u32,4,(136u+r4),5994347u);
r2=LD(u32,4,(76u+r4),5994354u);
r7=r0;
r0=LD(u32,4,(140u+r4),5994360u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5994367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994371u);r4=p;}
r0=LD(u32,4,(76u+r4),5994372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5994376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5994377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5994378u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5994384u,5994379u);r4=p;pc=t;goto out;}
L5b7790:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5994391u,5994386u);r4=p;pc=t;goto out;}
L5b7797:steps+=12;
r2=LD(u32,4,(60u+r4),5994391u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5994395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(20u+r4),5994407u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r1,5994424u);
if(((sf^of)|zf))goto L5b7a47;
L5b77c2:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(48u+r4),r1,5994446u);
ST(u32,4,(144u+r4),r6,5994450u);
r4=(0u+r4);
L5b77e0:steps+=5;
r3=LD(u32,4,(52u+r4),5994464u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,5994473u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5994485u,5994480u);r4=p;pc=t;goto out;}
L5b77f5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5994494u,5994489u);r4=p;pc=t;goto out;}
L5b77fe:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5994499u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(120u+r4),r0,5994504u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7824;
L5b7817:steps+=4;
r0=LD(u32,4,(32u+r4),5994519u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5994523u);
ST(u32,4,(16u+r4),r0,5994526u);
goto L5b782c;
L5b7824:steps+=1;
ST(u32,4,(16u+r4),0u,5994532u);
L5b782c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7841;
L5b7833:steps+=4;
r0=LD(u32,4,(32u+r4),5994547u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5994551u);
ST(u32,4,(12u+r4),r0,5994555u);
goto L5b7849;
L5b7841:steps+=1;
ST(u32,4,(12u+r4),0u,5994561u);
L5b7849:steps+=5;
r0=LD(u32,4,(68u+r4),5994569u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5994577u);
if(!cf)goto L5b7868;
L5b7857:steps+=5;
r3=LD(u32,4,(32u+r4),5994583u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5994587u);
r3=LD(u32,4,(52u+r4),5994590u);
ST(u32,4,(84u+r4),r0,5994594u);
goto L5b7870;
L5b7868:steps+=1;
ST(u32,4,(84u+r4),0u,5994600u);
L5b7870:steps+=4;
r0=LD(u32,4,(68u+r4),5994608u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b788a;
L5b787c:steps+=4;
r0=LD(u32,4,(32u+r4),5994620u);
r2=LD(u32,4,(40u+r4),5994624u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5994628u);
goto L5b788c;
L5b788a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b788c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(120u+r4),5994636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),5994651u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),r6,5994664u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(116u+r4),5994687u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5994695u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),5994712u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(84u+r4),5994727u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(116u+r4),r1,5994754u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),5994771u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5994786u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5994801u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(124u+r4),r3,5994817u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(84u+r4),5994823u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(116u+r4),5994834u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),5994841u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),5994846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r7,5994851u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5994857u);
L5b796d:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(84u+r4),5994869u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),5994879u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5994890u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5994897u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(124u+r4),5994914u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5994940u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5994952u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),5994962u);
{u32 x=r6,y=(LD(u32,4,(152u+r4),5994969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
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
r1=LD(u32,4,(48u+r4),5995014u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),5995018u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),5995032u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5995036u);
r2=LD(u32,4,(184u+r4),5995039u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5995051u);
ST(u32,4,(144u+r4),r6,5995055u);
ST(u32,4,(48u+r4),r1,5995062u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5994464u;goto out_flags;}goto L5b77e0;}
L5b7a40:steps+=1;
r6=LD(u32,4,(156u+r4),5995072u);
L5b7a47:steps+=15;
r0=LD(u32,4,(180u+r4),5995079u);
{u32 x=LD(u32,4,(36u+r4),5995086u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5995086u);}
r2=LD(u32,4,(44u+r4),5995090u);
r1=LD(u32,4,(172u+r4),5995094u);
{u32 x=LD(u32,4,(20u+r4),5995101u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5995101u);}
{u32 x=LD(u32,4,(56u+r4),5995105u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5995105u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5995111u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),5995117u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5995117u);}
r0=LD(u32,4,(176u+r4),5995121u);
{u32 x=LD(u32,4,(64u+r4),5995128u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5995128u);}
{u32 x=LD(u32,4,(24u+r4),5995132u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,5995137u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5994289u;goto out_flags;}goto L5b7731;}
L5b7a8e:steps+=1;
goto L5b7e42;
L5b7a93:steps+=1;
if(((sf^of)|zf))goto L5b7e42;
L5b7a99:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5995161u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b7e42;
L5b7aa4:steps+=13;
r0=LD(u32,4,(152u+r4),5995172u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5995180u);
r0=LD(u32,4,(132u+r4),5995184u);
ST(u32,4,(108u+r4),r2,5995191u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5995196u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,5995212u);
ST(u32,4,(36u+r4),r2,5995216u);
ST(u32,4,(116u+r4),r1,5995220u);
goto L5b7ae0;
L5b7ae0:steps+=15;
r3=LD(u32,4,(116u+r4),5995232u);
r1=LD(u32,4,(104u+r4),5995236u);
{u32 x=LD(u32,4,(24u+r4),5995240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5995240u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5995256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5995257u);r4=p;}
ST(u32,4,(168u+r4),r0,5995258u);
r0=LD(u32,4,(116u+r4),5995265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5995269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5995270u);r4=p;}
ST(u32,4,(180u+r4),r2,5995271u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5995283u,5995278u);r4=p;pc=t;goto out;}
L5b7b13:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5995290u,5995285u);r4=p;pc=t;goto out;}
L5b7b1a:steps+=11;
r2=LD(u32,4,(164u+r4),5995290u);
r1=LD(u32,4,(76u+r4),5995297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5995301u);r4=p;}
r2=LD(u32,4,(76u+r4),5995302u);
r7=r0;
r0=LD(u32,4,(164u+r4),5995308u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5995315u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5995319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5995320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5995321u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5995327u,5995322u);r4=p;pc=t;goto out;}
L5b7b3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5995334u,5995329u);r4=p;pc=t;goto out;}
L5b7b46:steps+=12;
r2=LD(u32,4,(60u+r4),5995334u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5995338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(36u+r4),5995350u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5995367u);
if(((sf^of)|zf))goto L5b7dfb;
L5b7b71:steps+=4;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(40u+r4),r1,5995389u);
ST(u32,4,(124u+r4),r6,5995393u);
L5b7b85:steps+=5;
r3=LD(u32,4,(52u+r4),5995397u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,5995406u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5995418u,5995413u);r4=p;pc=t;goto out;}
L5b7b9a:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5995427u,5995422u);r4=p;pc=t;goto out;}
L5b7ba3:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5995432u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(144u+r4),r0,5995437u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7bcc;
L5b7bbf:steps+=4;
r0=LD(u32,4,(32u+r4),5995455u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5995459u);
ST(u32,4,(16u+r4),r0,5995462u);
goto L5b7bd4;
L5b7bcc:steps+=1;
ST(u32,4,(16u+r4),0u,5995468u);
L5b7bd4:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7be9;
L5b7bdb:steps+=4;
r0=LD(u32,4,(32u+r4),5995483u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5995487u);
ST(u32,4,(84u+r4),r0,5995491u);
goto L5b7bf1;
L5b7be9:steps+=1;
ST(u32,4,(84u+r4),0u,5995497u);
L5b7bf1:steps+=5;
r0=LD(u32,4,(68u+r4),5995505u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,5995513u);
if(!cf)goto L5b7c13;
L5b7c02:steps+=5;
r3=LD(u32,4,(32u+r4),5995522u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5995526u);
r3=LD(u32,4,(52u+r4),5995529u);
ST(u32,4,(12u+r4),r0,5995533u);
goto L5b7c1b;
L5b7c13:steps+=1;
ST(u32,4,(12u+r4),0u,5995539u);
L5b7c1b:steps+=4;
r0=LD(u32,4,(68u+r4),5995547u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b7c38;
L5b7c27:steps+=4;
r0=LD(u32,4,(32u+r4),5995559u);
r2=LD(u32,4,(184u+r4),5995563u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5995570u);
goto L5b7c3a;
L5b7c38:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b7c3a:steps+=64;
{u32 x=r1,y=(LD(u32,4,(144u+r4),5995578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),5995596u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,5995609u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5995632u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),5995640u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(84u+r4),5995657u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(12u+r4),5995672u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,5995699u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(12u+r4),5995716u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5995731u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5995746u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(144u+r4),r3,5995762u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(12u+r4),5995771u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5995782u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(84u+r4),5995789u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),5995794u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(100u+r4),r7,5995802u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5995808u);
L5b7d24:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(12u+r4),5995820u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(100u+r4),5995830u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5995841u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(84u+r4),5995848u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(144u+r4),5995865u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(100u+r4),5995894u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),5995906u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(124u+r4),5995916u);
{u32 x=r6,y=(LD(u32,4,(152u+r4),5995920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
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
r1=LD(u32,4,(40u+r4),5995965u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),5995969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(120u+r4),5995983u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5995987u);
r2=LD(u32,4,(136u+r4),5995990u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r0,5996002u);
ST(u32,4,(124u+r4),r6,5996006u);
ST(u32,4,(40u+r4),r1,5996010u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5995397u;goto out_flags;}goto L5b7b85;}
L5b7df4:steps+=1;
r6=LD(u32,4,(156u+r4),5996020u);
L5b7dfb:steps+=15;
r0=LD(u32,4,(180u+r4),5996027u);
{u32 x=LD(u32,4,(36u+r4),5996034u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5996034u);}
r2=LD(u32,4,(44u+r4),5996038u);
r1=LD(u32,4,(172u+r4),5996042u);
{u32 x=LD(u32,4,(116u+r4),5996049u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5996049u);}
{u32 x=LD(u32,4,(56u+r4),5996053u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5996053u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5996059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),5996065u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5996065u);}
r0=LD(u32,4,(176u+r4),5996069u);
{u32 x=LD(u32,4,(64u+r4),5996076u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5996076u);}
{u32 x=LD(u32,4,(24u+r4),5996080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,5996085u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5995232u;goto out_flags;}goto L5b7ae0;}
L5b7e42:steps+=4;
r0=LD(u32,4,(96u+r4),5996098u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5996102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5996106u);
if(zf)goto L5b8627;
L5b7e54:steps+=13;
r0=LD(u32,4,(128u+r4),5996116u);
r1=LD(u32,4,(4u+r0),5996123u);
r7=LD(u32,4,(0u+r0),5996126u);
r3=LD(u32,4,(28u+r4),5996128u);
r0=LD(u32,4,(4u+r3),5996132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5996138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996139u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5996140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5996145u);r4=p;}
ST(u32,4,(152u+r4),r1,5996147u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5996159u,5996154u);r4=p;pc=t;goto out;}
L5b7e7f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(96u+r4),r0,5996163u);
r0=LD(u32,4,(0u+r3),5996167u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5996172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996173u);r4=p;}
r0=LD(u32,4,(104u+r4),5996174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5996179u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5996185u,5996180u);r4=p;pc=t;goto out;}
L5b7e99:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5996192u,5996187u);r4=p;pc=t;goto out;}
L5b7ea0:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5996194u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),5996201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r1,5996208u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5996212u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5996212u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5996221u,5996216u);r4=p;pc=t;goto out;}
L5b7ebd:steps+=5;
r1=r0;
r0=LD(u32,4,(80u+r4),5996223u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b827b;
L5b7ecd:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5996237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b8627;
L5b7ed8:steps+=15;
r0=LD(u32,4,(152u+r4),5996248u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5996256u);
r0=LD(u32,4,(132u+r4),5996260u);
ST(u32,4,(108u+r4),r2,5996267u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5996278u);
r2=LD(u32,4,(88u+r4),5996282u);
ST(u32,4,(72u+r4),r0,5996286u);
ST(u32,4,(20u+r4),r1,5996290u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(36u+r4),r0,5996303u);
ST(u32,4,(92u+r4),r1,5996307u);
L5b7f17:steps+=15;
r3=LD(u32,4,(92u+r4),5996311u);
{u32 x=LD(u32,4,(24u+r4),5996315u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5996315u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5996331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996332u);r4=p;}
ST(u32,4,(172u+r4),r2,5996333u);
r2=LD(u32,4,(116u+r4),5996340u);
ST(u32,4,(168u+r4),r0,5996344u);
r0=LD(u32,4,(112u+r4),5996351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5996355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996356u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5996362u,5996357u);r4=p;pc=t;goto out;}
L5b7f4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5996369u,5996364u);r4=p;pc=t;goto out;}
L5b7f51:steps+=11;
r1=LD(u32,4,(164u+r4),5996369u);
r2=LD(u32,4,(160u+r4),5996376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5996383u);r4=p;}
r1=LD(u32,4,(76u+r4),5996384u);
r7=r0;
r0=LD(u32,4,(80u+r4),5996390u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5996394u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5996398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5996399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5996400u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5996406u,5996401u);r4=p;pc=t;goto out;}
L5b7f76:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5996413u,5996408u);r4=p;pc=t;goto out;}
L5b7f7d:steps+=12;
r1=LD(u32,4,(60u+r4),5996413u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5996417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
ST(u32,4,(48u+r4),r2,5996429u);
r2=LD(u32,4,(20u+r4),5996433u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b822f;
L5b7fa8:steps+=5;
r1=(4294934528u+r0);
r3=(4294934528u+r7);
ST(u32,4,(100u+r4),r1,5996468u);
ST(u32,4,(144u+r4),r3,5996472u);

L5b7fc0:steps+=5;
r7=LD(u32,4,(52u+r4),5996480u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,5996489u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5996498u,5996493u);r4=p;pc=t;goto out;}
L5b7fd2:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5996507u,5996502u);r4=p;pc=t;goto out;}
L5b7fdb:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5996512u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,5996517u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8004;
L5b7ff7:steps+=4;
r0=LD(u32,4,(32u+r4),5996535u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5996539u);
ST(u32,4,(16u+r4),r0,5996542u);
goto L5b800c;
L5b8004:steps+=1;
ST(u32,4,(16u+r4),0u,5996548u);
L5b800c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8021;
L5b8013:steps+=4;
r0=LD(u32,4,(32u+r4),5996563u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5996567u);
ST(u32,4,(12u+r4),r0,5996571u);
goto L5b8029;
L5b8021:steps+=1;
ST(u32,4,(12u+r4),0u,5996577u);
L5b8029:steps+=5;
r0=LD(u32,4,(68u+r4),5996585u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5996593u);
if(!cf)goto L5b8048;
L5b8037:steps+=5;
r7=LD(u32,4,(32u+r4),5996599u);
r0=LD(u32,4,(0u+r7+(r0<<2)),5996603u);
r7=LD(u32,4,(52u+r4),5996606u);
ST(u32,4,(28u+r4),r0,5996610u);
goto L5b8050;
L5b8048:steps+=1;
ST(u32,4,(28u+r4),0u,5996616u);
L5b8050:steps+=4;
r0=LD(u32,4,(68u+r4),5996624u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b806a;
L5b805c:steps+=4;
r0=LD(u32,4,(32u+r4),5996636u);
r2=LD(u32,4,(96u+r4),5996640u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5996644u);
goto L5b806c;
L5b806a:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b806c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),5996652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),5996670u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(184u+r4),r3,5996683u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r6,5996697u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),5996716u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5996724u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(12u+r4),5996741u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(28u+r4),5996751u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,5996778u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(28u+r4),5996795u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5996810u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5996828u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,5996844u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(28u+r4),5996850u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5996861u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),5996868u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5996873u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(40u+r4),r7,5996878u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5996884u);
L5b8158:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(28u+r4),5996896u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5996906u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),5996917u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5996924u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),5996941u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5996967u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),5996979u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(144u+r4),5996987u);
{u32 x=r3,y=(LD(u32,4,(152u+r4),5996994u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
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
r1=LD(u32,4,(100u+r4),5997041u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),5997045u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),5997059u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5997063u);
r2=LD(u32,4,(124u+r4),5997066u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5997075u);
ST(u32,4,(144u+r4),r3,5997079u);
ST(u32,4,(100u+r4),r1,5997086u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5996480u;goto out_flags;}goto L5b7fc0;}
L5b8228:steps+=1;
r6=LD(u32,4,(156u+r4),5997096u);
L5b822f:steps+=14;
r0=LD(u32,4,(180u+r4),5997103u);
r2=LD(u32,4,(120u+r4),5997110u);
{u32 x=LD(u32,4,(92u+r4),5997114u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5997114u);}
{u32 x=LD(u32,4,(20u+r4),5997118u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5997118u);}
r1=LD(u32,4,(176u+r4),5997122u);
r2=LD(u32,4,(172u+r4),5997129u);
{u32 x=LD(u32,4,(64u+r4),5997136u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5997136u);}
{u32 x=LD(u32,4,(56u+r4),5997140u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5997140u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),5997146u);
{u32 x=LD(u32,4,(60u+r4),5997150u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5997150u);}
{u32 x=LD(u32,4,(24u+r4),5997154u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,5997159u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5996311u;goto out_flags;}goto L5b7f17;}
L5b8274:steps+=6;
{u32 x=LD(u32,4,r4,5997172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5997173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5997174u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5997177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5997178u);r4+=4;goto out;}
L5b827b:steps+=1;
if(((sf^of)|zf))goto L5b8627;
L5b8281:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5997185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b8627;
L5b828c:steps+=15;
r0=LD(u32,4,(152u+r4),5997196u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5997204u);
r0=LD(u32,4,(132u+r4),5997208u);
ST(u32,4,(108u+r4),r2,5997215u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5997220u);
r0=LD(u32,4,(88u+r4),5997224u);
ST(u32,4,(76u+r4),r2,5997228u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5997247u);
ST(u32,4,(92u+r4),r0,5997251u);
ST(u32,4,(20u+r4),r1,5997255u);
L5b82cb:steps+=15;
r3=LD(u32,4,(20u+r4),5997259u);
r1=LD(u32,4,(108u+r4),5997263u);
{u32 x=LD(u32,4,(24u+r4),5997267u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5997267u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5997283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5997284u);r4=p;}
ST(u32,4,(172u+r4),r2,5997285u);
r2=LD(u32,4,(112u+r4),5997292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5997296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5997297u);r4=p;}
ST(u32,4,(176u+r4),r0,5997298u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5997310u,5997305u);r4=p;pc=t;goto out;}
L5b82fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5997317u,5997312u);r4=p;pc=t;goto out;}
L5b8305:steps+=11;
r1=LD(u32,4,(160u+r4),5997317u);
r2=LD(u32,4,(76u+r4),5997324u);
r7=r0;
r0=LD(u32,4,(164u+r4),5997330u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5997337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5997341u);r4=p;}
r0=LD(u32,4,(76u+r4),5997342u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5997346u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5997347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5997348u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5997354u,5997349u);r4=p;pc=t;goto out;}
L5b832a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5997361u,5997356u);r4=p;pc=t;goto out;}
L5b8331:steps+=12;
r2=LD(u32,4,(60u+r4),5997361u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5997365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(92u+r4),5997377u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5997394u);
if(((sf^of)|zf))goto L5b85e2;
L5b835c:steps+=4;
r1=(4294934528u+r0);
r3=(4294934528u+r7);
ST(u32,4,(100u+r4),r1,5997416u);
ST(u32,4,(144u+r4),r3,5997420u);
L5b8373:steps+=5;
r7=LD(u32,4,(52u+r4),5997427u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(124u+r4),r2,5997436u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5997445u,5997440u);r4=p;pc=t;goto out;}
L5b8385:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5997454u,5997449u);r4=p;pc=t;goto out;}
L5b838e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5997459u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,5997464u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b83b7;
L5b83aa:steps+=4;
r0=LD(u32,4,(32u+r4),5997482u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5997486u);
ST(u32,4,(16u+r4),r0,5997489u);
goto L5b83bf;
L5b83b7:steps+=1;
ST(u32,4,(16u+r4),0u,5997495u);
L5b83bf:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b83d4;
L5b83c6:steps+=4;
r0=LD(u32,4,(32u+r4),5997510u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5997514u);
ST(u32,4,(28u+r4),r0,5997518u);
goto L5b83dc;
L5b83d4:steps+=1;
ST(u32,4,(28u+r4),0u,5997524u);
L5b83dc:steps+=5;
r0=LD(u32,4,(68u+r4),5997532u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5997540u);
if(!cf)goto L5b83fb;
L5b83ea:steps+=5;
r7=LD(u32,4,(32u+r4),5997546u);
r0=LD(u32,4,(0u+r7+(r0<<2)),5997550u);
r7=LD(u32,4,(52u+r4),5997553u);
ST(u32,4,(88u+r4),r0,5997557u);
goto L5b8403;
L5b83fb:steps+=1;
ST(u32,4,(88u+r4),0u,5997563u);
L5b8403:steps+=4;
r0=LD(u32,4,(68u+r4),5997571u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b841d;
L5b840f:steps+=4;
r0=LD(u32,4,(32u+r4),5997583u);
r2=LD(u32,4,(96u+r4),5997587u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5997591u);
goto L5b841f;
L5b841d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b841f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),5997599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),5997617u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(184u+r4),r3,5997630u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r6,5997644u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),5997663u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5997671u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),5997688u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(88u+r4),5997698u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,5997725u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(88u+r4),5997742u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5997757u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5997775u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,5997791u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(88u+r4),5997797u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5997808u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),5997815u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5997820u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(40u+r4),r7,5997825u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5997831u);
L5b850b:steps+=54;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(88u+r4),5997843u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5997853u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),5997864u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),5997871u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),5997888u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5997914u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),5997926u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(144u+r4),5997934u);
{u32 x=r3,y=(LD(u32,4,(152u+r4),5997941u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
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
r1=LD(u32,4,(100u+r4),5997988u);
{u32 x=r1,y=(LD(u32,4,(132u+r4),5997992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(48u+r4),5998006u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),5998010u);
r2=LD(u32,4,(124u+r4),5998013u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5998022u);
ST(u32,4,(144u+r4),r3,5998026u);
ST(u32,4,(100u+r4),r1,5998033u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5997427u;goto out_flags;}goto L5b8373;}
L5b85db:steps+=1;
r6=LD(u32,4,(156u+r4),5998043u);
L5b85e2:steps+=14;
r0=LD(u32,4,(180u+r4),5998050u);
r2=LD(u32,4,(120u+r4),5998057u);
{u32 x=LD(u32,4,(92u+r4),5998061u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5998061u);}
{u32 x=LD(u32,4,(20u+r4),5998065u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5998065u);}
r1=LD(u32,4,(176u+r4),5998069u);
r2=LD(u32,4,(172u+r4),5998076u);
{u32 x=LD(u32,4,(64u+r4),5998083u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5998083u);}
{u32 x=LD(u32,4,(56u+r4),5998087u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5998087u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),5998093u);
{u32 x=LD(u32,4,(60u+r4),5998097u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5998097u);}
{u32 x=LD(u32,4,(24u+r4),5998101u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r6,5998106u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5997259u;goto out_flags;}goto L5b82cb;}
L5b8627:steps+=6;
{u32 x=LD(u32,4,r4,5998119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5998120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5998121u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5998124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5998125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b8630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5998128u:goto L5b8630;
case 5998211u:goto L5b8683;
case 5998219u:goto L5b868b;
case 5998227u:goto L5b8693;
case 5998241u:goto L5b86a1;
case 5998249u:goto L5b86a9;
case 5998259u:goto L5b86b3;
case 5998298u:goto L5b86da;
case 5998338u:goto L5b8702;
case 5998370u:goto L5b8722;
case 5998377u:goto L5b8729;
case 5998408u:goto L5b8748;
case 5998415u:goto L5b874f;
case 5998446u:goto L5b876e;
case 5998453u:goto L5b8775;
case 5998505u:goto L5b87a9;
case 5998512u:goto L5b87b0;
case 5998538u:goto L5b87ca;
case 5998568u:goto L5b87e8;
case 5998575u:goto L5b87ef;
case 5998625u:goto L5b8821;
case 5998632u:goto L5b8828;
case 5998680u:goto L5b8858;
case 5998687u:goto L5b885f;
case 5998716u:goto L5b887c;
case 5998749u:goto L5b889d;
case 5998756u:goto L5b88a4;
case 5998802u:goto L5b88d2;
case 5998809u:goto L5b88d9;
case 5998838u:goto L5b88f6;
case 5998845u:goto L5b88fd;
case 5998891u:goto L5b892b;
case 5998898u:goto L5b8932;
case 5998935u:goto L5b8957;
case 5998970u:goto L5b897a;
case 5998979u:goto L5b8983;
case 5998986u:goto L5b898a;
case 5999008u:goto L5b89a0;
case 5999015u:goto L5b89a7;
case 5999039u:goto L5b89bf;
case 5999050u:goto L5b89ca;
case 5999107u:goto L5b8a03;
case 5999153u:goto L5b8a31;
case 5999160u:goto L5b8a38;
case 5999192u:goto L5b8a58;
case 5999199u:goto L5b8a5f;
case 5999247u:goto L5b8a8f;
case 5999250u:goto L5b8a92;
case 5999258u:goto L5b8a9a;
case 5999261u:goto L5b8a9d;
case 5999273u:goto L5b8aa9;
case 5999276u:goto L5b8aac;
case 5999284u:goto L5b8ab4;
case 5999296u:goto L5b8ac0;
case 5999298u:goto L5b8ac2;
case 5999381u:goto L5b8b15;
case 5999512u:goto L5b8b98;
case 5999550u:goto L5b8bbe;
case 5999579u:goto L5b8bdb;
case 5999583u:goto L5b8bdf;
case 5999649u:goto L5b8c21;
case 5999654u:goto L5b8c26;
case 5999660u:goto L5b8c2c;
case 5999671u:goto L5b8c37;
case 5999717u:goto L5b8c65;
case 5999763u:goto L5b8c93;
case 5999770u:goto L5b8c9a;
case 5999802u:goto L5b8cba;
case 5999809u:goto L5b8cc1;
case 5999860u:goto L5b8cf4;
case 5999894u:goto L5b8d16;
case 5999906u:goto L5b8d22;
case 5999908u:goto L5b8d24;
case 5999991u:goto L5b8d77;
case 6000122u:goto L5b8dfa;
case 6000160u:goto L5b8e20;
case 6000189u:goto L5b8e3d;
case 6000193u:goto L5b8e41;
case 6000261u:goto L5b8e85;
case 6000282u:goto L5b8e9a;
case 6000319u:goto L5b8ebf;
case 6000351u:goto L5b8edf;
case 6000358u:goto L5b8ee6;
case 6000384u:goto L5b8f00;
case 6000400u:goto L5b8f10;
case 6000411u:goto L5b8f1b;
case 6000468u:goto L5b8f54;
case 6000514u:goto L5b8f82;
case 6000521u:goto L5b8f89;
case 6000553u:goto L5b8fa9;
case 6000560u:goto L5b8fb0;
case 6000611u:goto L5b8fe3;
case 6000645u:goto L5b9005;
case 6000657u:goto L5b9011;
case 6000659u:goto L5b9013;
case 6000742u:goto L5b9066;
case 6000873u:goto L5b90e9;
case 6000911u:goto L5b910f;
case 6000940u:goto L5b912c;
case 6000944u:goto L5b9130;
case 6001010u:goto L5b9172;
case 6001017u:goto L5b9179;
case 6001023u:goto L5b917f;
case 6001034u:goto L5b918a;
case 6001091u:goto L5b91c3;
case 6001137u:goto L5b91f1;
case 6001144u:goto L5b91f8;
case 6001176u:goto L5b9218;
case 6001183u:goto L5b921f;
case 6001234u:goto L5b9252;
case 6001268u:goto L5b9274;
case 6001280u:goto L5b9280;
case 6001282u:goto L5b9282;
case 6001365u:goto L5b92d5;
case 6001496u:goto L5b9358;
case 6001534u:goto L5b937e;
case 6001563u:goto L5b939b;
case 6001567u:goto L5b939f;
case 6001633u:goto L5b93e1;
default:goto out_flags;}
L5b8630:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5998128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5998140u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r0,5998145u);
r0=LD(u32,4,(20u+r5),5998149u);
r1=LD(u32,4,(16u+r0),5998152u);
r2=LD(u32,4,(20u+r0),5998155u);
r0=LD(u32,4,(0u+r0),5998158u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5998160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5998161u);r4=p;}
ST(u32,4,(144u+r4),r0,5998162u);
r0=LD(u32,4,(8u+r5),5998169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998172u);r4=p;}
r7=LD(u32,4,(4u+r0),5998173u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5998176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r1,5998179u);
r1=(32u+r0);
ST(u32,4,(152u+r4),r2,5998189u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r1,5998201u);
ST(u32,4,(116u+r4),r2,5998205u);
if(((sf^of)|zf))goto L5b868b;
L5b8683:steps+=3;
r6=r1;
ST(u32,4,(68u+r4),r0,5998213u);
r1=r0;
L5b868b:steps+=3;
r0=LD(u32,4,(4u+r1),5998219u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5998222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b86a1;
L5b8693:steps+=4;
ST(u32,4,(116u+r4),r1,5998227u);
ST(u32,4,(68u+r4),r2,5998231u);
r1=r2;
r2=LD(u32,4,(116u+r4),5998237u);
L5b86a1:steps+=3;
r0=LD(u32,4,(4u+r6),5998241u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5998244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b86b3;
L5b86a9:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(68u+r4),r0,5998253u);
r1=r0;
L5b86b3:steps+=9;
r0=LD(u32,4,(4u+r2),5998259u);
r3=LD(u32,4,(4u+r6),5998262u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r2,5998285u);
if(zf)goto L5b93e1;
L5b86da:steps+=13;
r1=LD(u32,4,(4u+r1),5998298u);
ST(u32,4,(72u+r4),r1,5998301u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r1,5998314u);
r1=LD(u32,4,(4u+r6),5998318u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998325u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5998326u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5998331u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5998338u,5998333u);r4=p;pc=t;goto out;}
L5b8702:steps+=14;
r7=r0;
r0=LD(u32,4,(116u+r4),5998340u);
r0=LD(u32,4,(0u+r0),5998344u);
r1=r2;
r2=LD(u32,4,(0u+r6),5998348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998350u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r2,5998353u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998360u);r4=p;}
ST(u32,4,(44u+r4),r1,5998361u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998370u,5998365u);r4=p;pc=t;goto out;}
L5b8722:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998377u,5998372u);r4=p;pc=t;goto out;}
L5b8729:steps+=11;
r1=LD(u32,4,(116u+r4),5998377u);
ST(u32,4,(140u+r4),r0,5998381u);
r0=LD(u32,4,(24u+r1),5998388u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5998391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5998394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998398u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998402u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998408u,5998403u);r4=p;pc=t;goto out;}
L5b8748:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998415u,5998410u);r4=p;pc=t;goto out;}
L5b874f:steps+=11;
r2=LD(u32,4,(116u+r4),5998415u);
r1=LD(u32,4,(28u+r4),5998419u);
ST(u32,4,(136u+r4),r0,5998423u);
r0=LD(u32,4,(28u+r2),5998430u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5998433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998436u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998440u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998446u,5998441u);r4=p;pc=t;goto out;}
L5b876e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998453u,5998448u);r4=p;pc=t;goto out;}
L5b8775:steps+=17;
ST(u32,4,(132u+r4),r0,5998453u);
r0=LD(u32,4,(72u+r4),5998460u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5998464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(140u+r4),5998470u);
ST(u32,4,(28u+r4),r2,5998477u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),5998484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998491u);r4=p;}
ST(u32,4,(40u+r4),r1,5998492u);
ST(u32,4,(92u+r4),r2,5998496u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998505u,5998500u);r4=p;pc=t;goto out;}
L5b87a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998512u,5998507u);r4=p;pc=t;goto out;}
L5b87b0:steps+=7;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5998512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),5998516u);
r1=LD(u32,4,(0u+r1),5998520u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5998524u);
ST(u32,4,(84u+r4),r1,5998528u);
if(zf)goto L5b93e1;
L5b87ca:steps+=12;
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5998543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998547u);r4=p;}
ST(u32,4,(64u+r4),r2,5998548u);
r2=LD(u32,4,(80u+r4),5998552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5998558u);r4=p;}
ST(u32,4,(72u+r4),r0,5998559u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998568u,5998563u);r4=p;pc=t;goto out;}
L5b87e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998575u,5998570u);r4=p;pc=t;goto out;}
L5b87ef:steps+=16;
r1=LD(u32,4,(24u+r6),5998575u);
ST(u32,4,(12u+r4),r1,5998578u);
r1=LD(u32,4,(60u+r4),5998582u);
r7=r0;
r0=LD(u32,4,(136u+r4),5998588u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),5998595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998599u);r4=p;}
r1=LD(u32,4,(60u+r4),5998600u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998607u);r4=p;}
ST(u32,4,(124u+r4),r7,5998608u);
ST(u32,4,(88u+r4),r0,5998612u);
ST(u32,4,(92u+r4),r2,5998616u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998625u,5998620u);r4=p;pc=t;goto out;}
L5b8821:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998632u,5998627u);r4=p;pc=t;goto out;}
L5b8828:steps+=15;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5998632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5998636u);
r6=LD(u32,4,(28u+r6),5998640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998643u);r4=p;}
r1=LD(u32,4,(60u+r4),5998644u);
ST(u32,4,(48u+r4),r0,5998648u);
r0=LD(u32,4,(136u+r4),5998652u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998662u);r4=p;}
ST(u32,4,(112u+r4),r0,5998663u);
ST(u32,4,(116u+r4),r2,5998667u);
ST(u32,4,(108u+r4),r6,5998671u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998680u,5998675u);r4=p;pc=t;goto out;}
L5b8858:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998687u,5998682u);r4=p;pc=t;goto out;}
L5b885f:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5998689u);
r0=LD(u32,4,(84u+r4),5998693u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5998697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998703u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5998704u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5998709u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5998716u,5998711u);r4=p;pc=t;goto out;}
L5b887c:steps+=11;
r1=LD(u32,4,(76u+r4),5998716u);
ST(u32,4,(124u+r4),r2,5998720u);
r2=LD(u32,4,(28u+r4),5998724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998728u);r4=p;}
r2=LD(u32,4,(76u+r4),5998729u);
ST(u32,4,(124u+r4),r0,5998733u);
r0=LD(u32,4,(28u+r4),5998737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998743u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998749u,5998744u);r4=p;pc=t;goto out;}
L5b889d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998756u,5998751u);r4=p;pc=t;goto out;}
L5b88a4:steps+=20;
r6=r2;
r2=LD(u32,4,(68u+r4),5998758u);
r1=r0;
r0=LD(u32,4,(24u+r2),5998764u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),5998772u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5998783u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r4),5998789u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5998795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998796u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998802u,5998797u);r4=p;pc=t;goto out;}
L5b88d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998809u,5998804u);r4=p;pc=t;goto out;}
L5b88d9:steps+=10;
r1=LD(u32,4,(28u+r4),5998809u);
r2=LD(u32,4,(24u+r4),5998813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998817u);r4=p;}
r1=LD(u32,4,(100u+r4),5998818u);
ST(u32,4,(116u+r4),r0,5998822u);
r0=LD(u32,4,(104u+r4),5998826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998832u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998838u,5998833u);r4=p;pc=t;goto out;}
L5b88f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998845u,5998840u);r4=p;pc=t;goto out;}
L5b88fd:steps+=20;
r6=r2;
r2=LD(u32,4,(68u+r4),5998847u);
r1=r0;
r0=LD(u32,4,(28u+r2),5998853u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(92u+r4),5998863u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5998872u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r4),5998878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5998884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998885u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998891u,5998886u);r4=p;pc=t;goto out;}
L5b892b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998898u,5998893u);r4=p;pc=t;goto out;}
L5b8932:steps+=10;
r2=LD(u32,4,(12u+r5),5998898u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5998903u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(104u+r4),r0,5998908u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(40u+r4),r0,5998915u);
r0=LD(u32,4,(52u+r4),5998919u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5998925u);
if(zf)goto L5b8e85;
L5b8957:steps+=12;
r0=LD(u32,4,(84u+r4),5998935u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5998939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5998943u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998948u);r4=p;}
r3=r2;
r2=LD(u32,4,(28u+r4),5998951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998955u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5998956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5998961u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5998970u,5998965u);r4=p;pc=t;goto out;}
L5b897a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5998970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5998971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5998972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5998973u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5998979u,5998974u);r4=p;pc=t;goto out;}
L5b8983:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5998986u,5998981u);r4=p;pc=t;goto out;}
L5b898a:steps+=9;
r1=LD(u32,4,(60u+r4),5998986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5998990u);r4=p;}
r1=LD(u32,4,(60u+r4),5998991u);
ST(u32,4,(76u+r4),r0,5998995u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5999000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5999002u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5999008u,5999003u);r4=p;pc=t;goto out;}
L5b89a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5999015u,5999010u);r4=p;pc=t;goto out;}
L5b89a7:steps+=7;
r2=LD(u32,4,(68u+r4),5999015u);
r1=r0;
r0=LD(u32,4,(0u+r2),5999021u);
r2=LD(u32,4,(64u+r4),5999023u);
{u32 x=r1,y=(LD(u32,4,(88u+r4),5999027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b8c26;
L5b89bf:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5999039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b8e85;
L5b89ca:steps+=15;
r0=LD(u32,4,(112u+r4),5999050u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5999055u);
r0=LD(u32,4,(104u+r4),5999059u);
ST(u32,4,(60u+r4),r2,5999063u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,5999068u);
r0=LD(u32,4,(48u+r4),5999072u);
ST(u32,4,(28u+r4),r2,5999076u);
r2=(0u+r0+(r0<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(88u+r4),r2,5999095u);
ST(u32,4,(12u+r4),r1,5999099u);
ST(u32,4,(84u+r4),r0,5999103u);
L5b8a03:steps+=15;
r6=LD(u32,4,(84u+r4),5999107u);
r1=LD(u32,4,(60u+r4),5999111u);
{u32 x=LD(u32,4,(16u+r4),5999115u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5999115u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999131u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5999134u);r4=p;}
ST(u32,4,(172u+r4),r2,5999135u);
r2=LD(u32,4,(64u+r4),5999142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5999146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999147u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5999153u,5999148u);r4=p;pc=t;goto out;}
L5b8a31:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5999160u,5999155u);r4=p;pc=t;goto out;}
L5b8a38:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5999160u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5999164u);
r2=LD(u32,4,(24u+r4),5999168u);
ST(u32,4,(120u+r4),r0,5999172u);
r0=LD(u32,4,(164u+r4),5999176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5999183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5999184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5999185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999186u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5999192u,5999187u);r4=p;pc=t;goto out;}
L5b8a58:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5999199u,5999194u);r4=p;pc=t;goto out;}
L5b8a5f:steps+=15;
r3=LD(u32,4,(12u+r4),5999199u);
r1=r2;
r1=LD(u32,4,(40u+r4),5999205u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5999211u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,5999236u);
ST(u32,4,(96u+r4),r0,5999240u);
if(((sf^of)|zf))goto L5b8bdf;
goto L5b8a92;
L5b8a8f:steps+=3;
{u32 x=LD(u32,4,(0u+r0),5999247u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5999247u);}
{u32 x=LD(u8,1,(2339906628u+r3),5999249u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2339906628u+r3),z,5999249u);}
X->fpc=5999255u;X->fault=2;goto fault;
L5b8a92:steps+=9;
r0=LD(u32,4,(120u+r4),5999250u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),5999259u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5999275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8ac0;
goto L5b8ab4;
L5b8a9a:steps+=2;
{u32 x=LD(u8,1,(0u+r7),5999258u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5999258u);}
X->fpc=5999260u;X->fault=2;goto fault;
L5b8a9d:steps+=4;
ST(u16,2,(0u+r0+(r2<<2)),83u,5999261u);
{u32 x=LD(u8,1,(0u+r0),5999264u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5999264u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=2216922553u,p=r4-4;ST(u32,4,p,5999273u,5999268u);r4=p;pc=t;goto out;}
L5b8aa9:steps+=1;
goto L5b8aac;
L5b8aac:steps+=3;
ST(u16,2,(0u+r0+(r3<<2)),83u,5999276u);
{u32 x=LD(u8,1,(0u+r0),5999279u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5999279u);}
{u32 x=LD(u8,1,(12u+r3),5999281u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(12u+r3),z,5999281u);}
L5b8ab4:steps+=3;
r0=LD(u32,4,(148u+r4),5999284u);
r0=LD(u32,4,(0u+r0+(r1<<2)),5999291u);
goto L5b8ac2;
L5b8ac0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b8ac2:steps+=20;
r6=LD(u32,4,(24u+r5),5999298u);
r7=LD(u32,4,(0u+r6),5999301u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(92u+r4),r0,5999311u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5999321u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),5999330u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(92u+r4),5999347u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5999352u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8b98;
L5b8b15:steps+=36;
r0=LD(u32,4,(96u+r4),5999381u);
r6=LD(u16,2,(0u+r0),5999385u);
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
r2=LD(u32,4,(20u+r4),5999481u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),5999499u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5999507u);
goto L5b8bbe;
L5b8b98:steps+=12;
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
r1=LD(u32,4,(96u+r4),5999543u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5999547u);
L5b8bbe:steps+=7;
r0=LD(u32,4,(112u+r4),5999550u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),5999554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),5999558u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5999558u);}
{u32 x=LD(u32,4,(120u+r4),5999563u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5999563u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5999569u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5999250u;goto out_flags;}goto L5b8a92;}
L5b8bdb:steps+=1;
r7=LD(u32,4,(108u+r4),5999579u);
L5b8bdf:steps+=14;
r0=LD(u32,4,(140u+r4),5999583u);
r1=LD(u32,4,(72u+r4),5999590u);
{u32 x=LD(u32,4,(84u+r4),5999594u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5999594u);}
{u32 x=LD(u32,4,(12u+r4),5999598u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5999598u);}
r2=LD(u32,4,(88u+r4),5999602u);
r1=LD(u32,4,(132u+r4),5999606u);
{u32 x=LD(u32,4,(40u+r4),5999613u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5999613u);}
{u32 x=LD(u32,4,(36u+r4),5999617u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5999617u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),5999623u);
{u32 x=LD(u32,4,(44u+r4),5999630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5999630u);}
{u32 x=LD(u32,4,(16u+r4),5999634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,5999639u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5999107u;goto out_flags;}goto L5b8a03;}
L5b8c21:steps+=1;
goto L5b8e85;
L5b8c26:steps+=1;
if(((sf^of)|zf))goto L5b8e85;
L5b8c2c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5999660u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b8e85;
L5b8c37:steps+=12;
r0=LD(u32,4,(112u+r4),5999671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5999676u);
r0=LD(u32,4,(104u+r4),5999680u);
ST(u32,4,(60u+r4),r2,5999684u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,5999689u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,5999705u);
ST(u32,4,(84u+r4),r2,5999709u);
ST(u32,4,(120u+r4),r1,5999713u);
L5b8c65:steps+=15;
r6=LD(u32,4,(120u+r4),5999717u);
r1=LD(u32,4,(56u+r4),5999721u);
{u32 x=LD(u32,4,(16u+r4),5999725u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5999725u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999741u);r4=p;}
r3=r0;
r0=LD(u32,4,(64u+r4),5999744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5999748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5999749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5999750u);r4=p;}
ST(u32,4,(180u+r4),r2,5999751u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5999763u,5999758u);r4=p;pc=t;goto out;}
L5b8c93:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5999770u,5999765u);r4=p;pc=t;goto out;}
L5b8c9a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5999770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5999774u);
r1=LD(u32,4,(24u+r4),5999781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5999785u);r4=p;}
ST(u32,4,(16u+r4),r0,5999786u);
r0=LD(u32,4,(32u+r4),5999790u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5999794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5999795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5999796u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5999802u,5999797u);r4=p;pc=t;goto out;}
L5b8cba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5999809u,5999804u);r4=p;pc=t;goto out;}
L5b8cc1:steps+=15;
r3=LD(u32,4,(84u+r4),5999809u);
r1=r2;
r1=LD(u32,4,(40u+r4),5999815u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5999821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(92u+r4),r2,5999846u);
ST(u32,4,(96u+r4),r0,5999850u);
if(((sf^of)|zf))goto L5b8e41;
L5b8cf4:steps+=9;
r0=LD(u32,4,(12u+r4),5999860u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),5999869u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5999885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8d22;
L5b8d16:steps+=3;
r0=LD(u32,4,(148u+r4),5999894u);
r0=LD(u32,4,(0u+r0+(r1<<2)),5999901u);
goto L5b8d24;
L5b8d22:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b8d24:steps+=20;
r6=LD(u32,4,(24u+r5),5999908u);
r7=LD(u32,4,(0u+r6),5999911u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,5999921u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5999931u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),5999940u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(20u+r4),5999957u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5999962u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b8dfa;
L5b8d77:steps+=36;
r0=LD(u32,4,(96u+r4),5999991u);
r6=LD(u16,2,(0u+r0),5999995u);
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
r2=LD(u32,4,(92u+r4),6000091u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6000109u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6000117u);
goto L5b8e20;
L5b8dfa:steps+=12;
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
r1=LD(u32,4,(96u+r4),6000153u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6000157u);
L5b8e20:steps+=7;
r0=LD(u32,4,(112u+r4),6000160u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6000164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),6000168u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6000168u);}
{u32 x=LD(u32,4,(12u+r4),6000173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6000173u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6000179u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5999860u;goto out_flags;}goto L5b8cf4;}
L5b8e3d:steps+=1;
r7=LD(u32,4,(108u+r4),6000189u);
L5b8e41:steps+=15;
r0=LD(u32,4,(140u+r4),6000193u);
{u32 x=LD(u32,4,(84u+r4),6000200u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6000200u);}
r1=LD(u32,4,(72u+r4),6000204u);
r2=LD(u32,4,(136u+r4),6000208u);
{u32 x=LD(u32,4,(120u+r4),6000215u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6000215u);}
{u32 x=LD(u32,4,(44u+r4),6000219u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6000219u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(48u+r4),6000225u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6000231u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6000231u);}
r0=LD(u32,4,(132u+r4),6000235u);
{u32 x=LD(u32,4,(36u+r4),6000242u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6000242u);}
{u32 x=LD(u32,4,(16u+r4),6000246u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6000251u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5999717u;goto out_flags;}goto L5b8c65;}
L5b8e85:steps+=4;
r0=LD(u32,4,(156u+r4),6000261u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),6000268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6000272u);
if(zf)goto L5b93e1;
L5b8e9a:steps+=13;
r0=LD(u32,4,(68u+r4),6000282u);
r1=LD(u32,4,(4u+r0),6000286u);
r6=LD(u32,4,(0u+r0),6000289u);
r3=LD(u32,4,(116u+r4),6000291u);
r0=LD(u32,4,(4u+r3),6000295u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6000301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6000302u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6000303u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6000308u);r4=p;}
ST(u32,4,(88u+r4),r1,6000310u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6000319u,6000314u);r4=p;pc=t;goto out;}
L5b8ebf:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(156u+r4),r0,6000323u);
r0=LD(u32,4,(0u+r3),6000330u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6000335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6000336u);r4=p;}
r0=LD(u32,4,(164u+r4),6000337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6000344u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6000345u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6000351u,6000346u);r4=p;pc=t;goto out;}
L5b8edf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6000358u,6000353u);r4=p;pc=t;goto out;}
L5b8ee6:steps+=8;
r1=r0;
r0=LD(u32,4,(52u+r4),6000360u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(72u+r4),6000367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,6000371u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6000375u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6000375u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6000384u,6000379u);r4=p;pc=t;goto out;}
L5b8f00:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6000386u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b9179;
L5b8f10:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6000400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b93e1;
L5b8f1b:steps+=15;
r0=LD(u32,4,(112u+r4),6000411u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6000416u);
r0=LD(u32,4,(104u+r4),6000420u);
ST(u32,4,(60u+r4),r2,6000424u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6000435u);
r2=LD(u32,4,(48u+r4),6000439u);
ST(u32,4,(24u+r4),r0,6000443u);
ST(u32,4,(12u+r4),r1,6000447u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r7);
ST(u32,4,(88u+r4),r0,6000460u);
ST(u32,4,(52u+r4),r1,6000464u);
L5b8f54:steps+=15;
r6=LD(u32,4,(52u+r4),6000468u);
{u32 x=LD(u32,4,(16u+r4),6000472u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6000472u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6000488u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6000491u);
ST(u32,4,(168u+r4),r2,6000495u);
r2=LD(u32,4,(64u+r4),6000502u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6000506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6000507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6000508u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6000514u,6000509u);r4=p;pc=t;goto out;}
L5b8f82:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6000521u,6000516u);r4=p;pc=t;goto out;}
L5b8f89:steps+=10;
r1=LD(u32,4,(164u+r4),6000521u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6000528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6000532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6000536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6000537u);r4=p;}
ST(u32,4,(72u+r4),r0,6000538u);
r0=LD(u32,4,(32u+r4),6000542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6000546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6000547u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6000553u,6000548u);r4=p;pc=t;goto out;}
L5b8fa9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6000560u,6000555u);r4=p;pc=t;goto out;}
L5b8fb0:steps+=15;
r3=LD(u32,4,(12u+r4),6000560u);
r1=r2;
r1=LD(u32,4,(40u+r4),6000566u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6000572u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6000597u);
ST(u32,4,(96u+r4),r0,6000601u);
if(((sf^of)|zf))goto L5b9130;
L5b8fe3:steps+=9;
r0=LD(u32,4,(64u+r4),6000611u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6000620u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6000636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9011;
L5b9005:steps+=3;
r0=LD(u32,4,(148u+r4),6000645u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6000652u);
goto L5b9013;
L5b9011:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b9013:steps+=20;
r6=LD(u32,4,(24u+r5),6000659u);
r7=LD(u32,4,(0u+r6),6000662u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(72u+r4),r0,6000672u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6000682u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6000691u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(72u+r4),6000708u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6000713u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b90e9;
L5b9066:steps+=36;
r0=LD(u32,4,(96u+r4),6000742u);
r6=LD(u16,2,(0u+r0),6000746u);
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
r2=LD(u32,4,(20u+r4),6000842u);
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6000860u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6000868u);
goto L5b910f;
L5b90e9:steps+=12;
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
r1=LD(u32,4,(96u+r4),6000904u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6000908u);
L5b910f:steps+=7;
r0=LD(u32,4,(112u+r4),6000911u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6000915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),6000919u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6000919u);}
{u32 x=LD(u32,4,(64u+r4),6000924u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6000924u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6000930u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6000611u;goto out_flags;}goto L5b8fe3;}
L5b912c:steps+=1;
r7=LD(u32,4,(108u+r4),6000940u);
L5b9130:steps+=14;
r0=LD(u32,4,(140u+r4),6000944u);
r1=LD(u32,4,(92u+r4),6000951u);
{u32 x=LD(u32,4,(52u+r4),6000955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6000955u);}
{u32 x=LD(u32,4,(12u+r4),6000959u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6000959u);}
r2=LD(u32,4,(88u+r4),6000963u);
r1=LD(u32,4,(132u+r4),6000967u);
{u32 x=LD(u32,4,(40u+r4),6000974u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6000974u);}
{u32 x=LD(u32,4,(36u+r4),6000978u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6000978u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),6000984u);
{u32 x=LD(u32,4,(44u+r4),6000991u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6000991u);}
{u32 x=LD(u32,4,(16u+r4),6000995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6001000u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6000468u;goto out_flags;}goto L5b8f54;}
L5b9172:steps+=6;
{u32 x=LD(u32,4,r4,6001010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6001011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6001012u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6001015u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6001016u);r4+=4;goto out;}
L5b9179:steps+=1;
if(((sf^of)|zf))goto L5b93e1;
L5b917f:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6001023u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b93e1;
L5b918a:steps+=15;
r0=LD(u32,4,(112u+r4),6001034u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6001039u);
r0=LD(u32,4,(104u+r4),6001043u);
ST(u32,4,(60u+r4),r2,6001047u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6001052u);
r2=LD(u32,4,(48u+r4),6001056u);
ST(u32,4,(24u+r4),r0,6001060u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r0,6001079u);
ST(u32,4,(52u+r4),r2,6001083u);
ST(u32,4,(12u+r4),r1,6001087u);
L5b91c3:steps+=15;
r6=LD(u32,4,(12u+r4),6001091u);
r1=LD(u32,4,(56u+r4),6001095u);
{u32 x=LD(u32,4,(16u+r4),6001099u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6001099u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001115u);r4=p;}
r3=r0;
r0=LD(u32,4,(64u+r4),6001118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6001122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6001124u);r4=p;}
ST(u32,4,(180u+r4),r2,6001125u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6001137u,6001132u);r4=p;pc=t;goto out;}
L5b91f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6001144u,6001139u);r4=p;pc=t;goto out;}
L5b91f8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6001144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6001148u);
r1=LD(u32,4,(24u+r4),6001155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001159u);r4=p;}
ST(u32,4,(68u+r4),r0,6001160u);
r0=LD(u32,4,(32u+r4),6001164u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6001168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6001170u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6001176u,6001171u);r4=p;pc=t;goto out;}
L5b9218:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6001183u,6001178u);r4=p;pc=t;goto out;}
L5b921f:steps+=15;
r3=LD(u32,4,(52u+r4),6001183u);
r1=r2;
r1=LD(u32,4,(40u+r4),6001189u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6001195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(20u+r4),r2,6001220u);
ST(u32,4,(48u+r4),r0,6001224u);
if(((sf^of)|zf))goto L5b939f;
L5b9252:steps+=9;
r0=LD(u32,4,(64u+r4),6001234u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(144u+r4),6001243u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6001259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9280;
L5b9274:steps+=3;
r0=LD(u32,4,(148u+r4),6001268u);
r0=LD(u32,4,(0u+r0+(r1<<2)),6001275u);
goto L5b9282;
L5b9280:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b9282:steps+=20;
r6=LD(u32,4,(24u+r5),6001282u);
r7=LD(u32,4,(0u+r6),6001285u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(72u+r4),r0,6001295u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),6001305u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r6),6001314u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(72u+r4),6001331u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),6001336u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9358;
L5b92d5:steps+=36;
r0=LD(u32,4,(48u+r4),6001365u);
r6=LD(u16,2,(0u+r0),6001369u);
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
r2=LD(u32,4,(20u+r4),6001465u);
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6001483u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),6001491u);
goto L5b937e;
L5b9358:steps+=12;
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
r1=LD(u32,4,(48u+r4),6001527u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6001531u);
L5b937e:steps+=7;
r0=LD(u32,4,(112u+r4),6001534u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6001538u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),6001542u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6001542u);}
{u32 x=LD(u32,4,(64u+r4),6001547u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6001547u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6001553u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6001234u;goto out_flags;}goto L5b9252;}
L5b939b:steps+=1;
r7=LD(u32,4,(108u+r4),6001563u);
L5b939f:steps+=14;
r0=LD(u32,4,(140u+r4),6001567u);
r1=LD(u32,4,(92u+r4),6001574u);
{u32 x=LD(u32,4,(52u+r4),6001578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6001578u);}
{u32 x=LD(u32,4,(12u+r4),6001582u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6001582u);}
r2=LD(u32,4,(88u+r4),6001586u);
r1=LD(u32,4,(132u+r4),6001590u);
{u32 x=LD(u32,4,(40u+r4),6001597u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6001597u);}
{u32 x=LD(u32,4,(36u+r4),6001601u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6001601u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(136u+r4),6001607u);
{u32 x=LD(u32,4,(44u+r4),6001614u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6001614u);}
{u32 x=LD(u32,4,(16u+r4),6001618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6001623u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6001091u;goto out_flags;}goto L5b91c3;}
L5b93e1:steps+=6;
{u32 x=LD(u32,4,r4,6001633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6001634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6001635u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6001638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6001639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5b93f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6001648u:goto L5b93f0;
case 6001722u:goto L5b943a;
case 6001730u:goto L5b9442;
case 6001738u:goto L5b944a;
case 6001752u:goto L5b9458;
case 6001760u:goto L5b9460;
case 6001768u:goto L5b9468;
case 6001807u:goto L5b948f;
case 6001851u:goto L5b94bb;
case 6001886u:goto L5b94de;
case 6001893u:goto L5b94e5;
case 6001927u:goto L5b9507;
case 6001934u:goto L5b950e;
case 6001968u:goto L5b9530;
case 6001975u:goto L5b9537;
case 6002030u:goto L5b956e;
case 6002037u:goto L5b9575;
case 6002063u:goto L5b958f;
case 6002096u:goto L5b95b0;
case 6002103u:goto L5b95b7;
case 6002162u:goto L5b95f2;
case 6002169u:goto L5b95f9;
case 6002223u:goto L5b962f;
case 6002230u:goto L5b9636;
case 6002259u:goto L5b9653;
case 6002304u:goto L5b9680;
case 6002311u:goto L5b9687;
case 6002363u:goto L5b96bb;
case 6002370u:goto L5b96c2;
case 6002408u:goto L5b96e8;
case 6002415u:goto L5b96ef;
case 6002467u:goto L5b9723;
case 6002474u:goto L5b972a;
case 6002511u:goto L5b974f;
case 6002546u:goto L5b9772;
case 6002555u:goto L5b977b;
case 6002562u:goto L5b9782;
case 6002584u:goto L5b9798;
case 6002591u:goto L5b979f;
case 6002615u:goto L5b97b7;
case 6002626u:goto L5b97c2;
case 6002675u:goto L5b97f3;
case 6002726u:goto L5b9826;
case 6002733u:goto L5b982d;
case 6002770u:goto L5b9852;
case 6002777u:goto L5b9859;
case 6002820u:goto L5b9884;
case 6002848u:goto L5b98a0;
case 6002869u:goto L5b98b5;
case 6002878u:goto L5b98be;
case 6002903u:goto L5b98d7;
case 6002916u:goto L5b98e4;
case 6002924u:goto L5b98ec;
case 6002931u:goto L5b98f3;
case 6002945u:goto L5b9901;
case 6002953u:goto L5b9909;
case 6002963u:goto L5b9913;
case 6002976u:goto L5b9920;
case 6002984u:goto L5b9928;
case 6002998u:goto L5b9936;
case 6003008u:goto L5b9940;
case 6003010u:goto L5b9942;
case 6003241u:goto L5b9a29;
case 6003482u:goto L5b9b1a;
case 6003493u:goto L5b9b25;
case 6003587u:goto L5b9b83;
case 6003618u:goto L5b9ba2;
case 6003676u:goto L5b9bdc;
case 6003680u:goto L5b9be0;
case 6003748u:goto L5b9c24;
case 6003753u:goto L5b9c29;
case 6003759u:goto L5b9c2f;
case 6003770u:goto L5b9c3a;
case 6003824u:goto L5b9c70;
case 6003875u:goto L5b9ca3;
case 6003882u:goto L5b9caa;
case 6003919u:goto L5b9ccf;
case 6003926u:goto L5b9cd6;
case 6003969u:goto L5b9d01;
case 6004000u:goto L5b9d20;
case 6004021u:goto L5b9d35;
case 6004030u:goto L5b9d3e;
case 6004058u:goto L5b9d5a;
case 6004071u:goto L5b9d67;
case 6004079u:goto L5b9d6f;
case 6004086u:goto L5b9d76;
case 6004100u:goto L5b9d84;
case 6004108u:goto L5b9d8c;
case 6004118u:goto L5b9d96;
case 6004131u:goto L5b9da3;
case 6004139u:goto L5b9dab;
case 6004153u:goto L5b9db9;
case 6004163u:goto L5b9dc3;
case 6004165u:goto L5b9dc5;
case 6004399u:goto L5b9eaf;
case 6004640u:goto L5b9fa0;
case 6004651u:goto L5b9fab;
case 6004745u:goto L5ba009;
case 6004776u:goto L5ba028;
case 6004834u:goto L5ba062;
case 6004838u:goto L5ba066;
case 6004906u:goto L5ba0aa;
case 6004927u:goto L5ba0bf;
case 6004967u:goto L5ba0e7;
case 6004999u:goto L5ba107;
case 6005006u:goto L5ba10e;
case 6005038u:goto L5ba12e;
case 6005054u:goto L5ba13e;
case 6005065u:goto L5ba149;
case 6005125u:goto L5ba185;
case 6005176u:goto L5ba1b8;
case 6005183u:goto L5ba1bf;
case 6005220u:goto L5ba1e4;
case 6005227u:goto L5ba1eb;
case 6005270u:goto L5ba216;
case 6005296u:goto L5ba230;
case 6005317u:goto L5ba245;
case 6005326u:goto L5ba24e;
case 6005354u:goto L5ba26a;
case 6005367u:goto L5ba277;
case 6005375u:goto L5ba27f;
case 6005382u:goto L5ba286;
case 6005396u:goto L5ba294;
case 6005404u:goto L5ba29c;
case 6005414u:goto L5ba2a6;
case 6005427u:goto L5ba2b3;
case 6005435u:goto L5ba2bb;
case 6005449u:goto L5ba2c9;
case 6005459u:goto L5ba2d3;
case 6005461u:goto L5ba2d5;
case 6005480u:goto L5ba2e8;
case 6005689u:goto L5ba3b9;
case 6005697u:goto L5ba3c1;
case 6005927u:goto L5ba4a7;
case 6005938u:goto L5ba4b2;
case 6006032u:goto L5ba510;
case 6006063u:goto L5ba52f;
case 6006121u:goto L5ba569;
case 6006125u:goto L5ba56d;
case 6006194u:goto L5ba5b2;
case 6006201u:goto L5ba5b9;
case 6006207u:goto L5ba5bf;
case 6006218u:goto L5ba5ca;
case 6006278u:goto L5ba606;
case 6006329u:goto L5ba639;
case 6006336u:goto L5ba640;
case 6006373u:goto L5ba665;
case 6006380u:goto L5ba66c;
case 6006423u:goto L5ba697;
case 6006448u:goto L5ba6b0;
case 6006469u:goto L5ba6c5;
case 6006478u:goto L5ba6ce;
case 6006506u:goto L5ba6ea;
case 6006519u:goto L5ba6f7;
case 6006527u:goto L5ba6ff;
case 6006534u:goto L5ba706;
case 6006548u:goto L5ba714;
case 6006556u:goto L5ba71c;
case 6006566u:goto L5ba726;
case 6006579u:goto L5ba733;
case 6006587u:goto L5ba73b;
case 6006601u:goto L5ba749;
case 6006611u:goto L5ba753;
case 6006613u:goto L5ba755;
case 6006841u:goto L5ba839;
case 6007079u:goto L5ba927;
case 6007087u:goto L5ba92f;
case 6007181u:goto L5ba98d;
case 6007212u:goto L5ba9ac;
case 6007270u:goto L5ba9e6;
case 6007274u:goto L5ba9ea;
case 6007343u:goto L5baa2f;
default:goto out_flags;}
L5b93f0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6001648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6001660u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,6001665u);
r0=LD(u32,4,(20u+r5),6001669u);
r1=LD(u32,4,(16u+r0),6001672u);
r2=LD(u32,4,(20u+r0),6001675u);
r0=LD(u32,4,(0u+r0),6001678u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6001680u);r4=p;}
ST(u32,4,(28u+r4),r0,6001681u);
r0=LD(u32,4,(8u+r5),6001685u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6001688u);r4=p;}
r6=LD(u32,4,(4u+r0),6001689u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6001692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,6001695u);
r1=(32u+r0);
ST(u32,4,(64u+r4),r2,6001702u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6001709u);r4=p;}
r7=r0;
ST(u32,4,(116u+r4),r1,6001712u);
ST(u32,4,(32u+r4),r2,6001716u);
if(((sf^of)|zf))goto L5b9442;
L5b943a:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(116u+r4),r0,6001726u);
L5b9442:steps+=3;
r0=LD(u32,4,(4u+r1),6001730u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6001733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b9458;
L5b944a:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(116u+r4),r1,6001742u);
r2=r0;
ST(u32,4,(32u+r4),r0,6001748u);
L5b9458:steps+=3;
r0=LD(u32,4,(4u+r7),6001752u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6001755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b9468;
L5b9460:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(116u+r4),r0,6001764u);
L5b9468:steps+=9;
r3=LD(u32,4,(4u+r7),6001768u);
r0=LD(u32,4,(4u+r2),6001771u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r1,6001794u);
if(zf)goto L5baa2f;
L5b948f:steps+=14;
r1=LD(u32,4,(116u+r4),6001807u);
r1=LD(u32,4,(4u+r1),6001811u);
ST(u32,4,(40u+r4),r1,6001814u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(80u+r4),r1,6001827u);
r1=LD(u32,4,(4u+r7),6001831u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001838u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6001839u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6001844u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6001851u,6001846u);r4=p;pc=t;goto out;}
L5b94bb:steps+=14;
r6=r0;
r0=LD(u32,4,(32u+r4),6001853u);
r0=LD(u32,4,(0u+r0),6001857u);
r1=r2;
r2=LD(u32,4,(0u+r7),6001861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6001863u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6001866u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6001871u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001873u);r4=p;}
ST(u32,4,(164u+r4),r1,6001874u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6001886u,6001881u);r4=p;pc=t;goto out;}
L5b94de:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6001893u,6001888u);r4=p;pc=t;goto out;}
L5b94e5:steps+=11;
r1=LD(u32,4,(32u+r4),6001893u);
ST(u32,4,(176u+r4),r0,6001897u);
r0=LD(u32,4,(24u+r1),6001904u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6001907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6001910u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6001917u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6001919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001921u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6001927u,6001922u);r4=p;pc=t;goto out;}
L5b9507:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6001934u,6001929u);r4=p;pc=t;goto out;}
L5b950e:steps+=11;
r2=LD(u32,4,(32u+r4),6001934u);
r1=LD(u32,4,(148u+r4),6001938u);
ST(u32,4,(180u+r4),r0,6001945u);
r0=LD(u32,4,(28u+r2),6001952u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6001955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6001958u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6001960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6001961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6001962u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6001968u,6001963u);r4=p;pc=t;goto out;}
L5b9530:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6001975u,6001970u);r4=p;pc=t;goto out;}
L5b9537:steps+=17;
ST(u32,4,(172u+r4),r0,6001975u);
r0=LD(u32,4,(40u+r4),6001982u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6001986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6001992u);
ST(u32,4,(76u+r4),r2,6001999u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(76u+r4),6002006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6002013u);r4=p;}
ST(u32,4,(88u+r4),r1,6002014u);
ST(u32,4,(164u+r4),r2,6002018u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002030u,6002025u);r4=p;pc=t;goto out;}
L5b956e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002037u,6002032u);r4=p;pc=t;goto out;}
L5b9575:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6002037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6002041u);
r1=LD(u32,4,(0u+r1),6002045u);
ST(u32,4,(100u+r4),r0,6002047u);
ST(u32,4,(24u+r4),r1,6002051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5baa2f;
L5b958f:steps+=12;
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6002068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002072u);r4=p;}
ST(u32,4,(112u+r4),r2,6002073u);
r2=LD(u32,4,(152u+r4),6002077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002084u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6002086u);r4=p;}
ST(u32,4,(120u+r4),r0,6002087u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002096u,6002091u);r4=p;pc=t;goto out;}
L5b95b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002103u,6002098u);r4=p;pc=t;goto out;}
L5b95b7:steps+=16;
r1=LD(u32,4,(24u+r7),6002103u);
ST(u32,4,(20u+r4),r1,6002106u);
r1=LD(u32,4,(108u+r4),6002110u);
r6=r0;
r0=LD(u32,4,(180u+r4),6002116u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),6002123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002127u);r4=p;}
r1=LD(u32,4,(108u+r4),6002128u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002133u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002135u);r4=p;}
ST(u32,4,(136u+r4),r6,6002136u);
ST(u32,4,(200u+r4),r0,6002143u);
ST(u32,4,(204u+r4),r2,6002150u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002162u,6002157u);r4=p;pc=t;goto out;}
L5b95f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002169u,6002164u);r4=p;pc=t;goto out;}
L5b95f9:steps+=15;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6002169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6002173u);
r7=LD(u32,4,(28u+r7),6002177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002180u);r4=p;}
r1=LD(u32,4,(108u+r4),6002181u);
ST(u32,4,(68u+r4),r0,6002185u);
r0=LD(u32,4,(176u+r4),6002189u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002199u);r4=p;}
ST(u32,4,(176u+r4),r0,6002200u);
ST(u32,4,(180u+r4),r2,6002207u);
ST(u32,4,(64u+r4),r7,6002214u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002223u,6002218u);r4=p;pc=t;goto out;}
L5b962f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002230u,6002225u);r4=p;pc=t;goto out;}
L5b9636:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6002232u);
r0=LD(u32,4,(24u+r4),6002236u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6002240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002246u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6002247u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6002252u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6002259u,6002254u);r4=p;pc=t;goto out;}
L5b9653:steps+=11;
r1=LD(u32,4,(188u+r4),6002259u);
ST(u32,4,(140u+r4),r2,6002266u);
r2=LD(u32,4,(76u+r4),6002273u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002277u);r4=p;}
r2=LD(u32,4,(188u+r4),6002278u);
ST(u32,4,(140u+r4),r0,6002285u);
r0=LD(u32,4,(76u+r4),6002292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002298u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002304u,6002299u);r4=p;pc=t;goto out;}
L5b9680:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002311u,6002306u);r4=p;pc=t;goto out;}
L5b9687:steps+=20;
r7=r2;
r2=LD(u32,4,(116u+r4),6002313u);
r1=r0;
r0=LD(u32,4,(24u+r2),6002319u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6002327u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),6002338u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(140u+r4),6002347u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6002356u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002357u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002363u,6002358u);r4=p;pc=t;goto out;}
L5b96bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002370u,6002365u);r4=p;pc=t;goto out;}
L5b96c2:steps+=10;
r1=LD(u32,4,(76u+r4),6002370u);
r2=LD(u32,4,(72u+r4),6002374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002378u);r4=p;}
r1=LD(u32,4,(164u+r4),6002379u);
ST(u32,4,(132u+r4),r0,6002386u);
r0=LD(u32,4,(168u+r4),6002393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002402u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002408u,6002403u);r4=p;pc=t;goto out;}
L5b96e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002415u,6002410u);r4=p;pc=t;goto out;}
L5b96ef:steps+=20;
r7=r2;
r2=LD(u32,4,(116u+r4),6002417u);
r1=r0;
r0=LD(u32,4,(28u+r2),6002423u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6002433u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(136u+r4),6002442u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(140u+r4),6002451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6002460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002461u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002467u,6002462u);r4=p;pc=t;goto out;}
L5b9723:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002474u,6002469u);r4=p;pc=t;goto out;}
L5b972a:steps+=10;
r2=LD(u32,4,(12u+r5),6002474u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),6002479u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(124u+r4),r0,6002484u);
r0=(0u+r2+(r1<<1));
ST(u32,4,(60u+r4),r0,6002491u);
r0=LD(u32,4,(80u+r4),6002495u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6002501u);
if(zf)goto L5ba0aa;
L5b974f:steps+=12;
r0=LD(u32,4,(24u+r4),6002511u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6002515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6002519u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002524u);r4=p;}
r3=r2;
r2=LD(u32,4,(76u+r4),6002527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002531u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6002532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6002537u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6002546u,6002541u);r4=p;pc=t;goto out;}
L5b9772:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6002548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6002549u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002555u,6002550u);r4=p;pc=t;goto out;}
L5b977b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002562u,6002557u);r4=p;pc=t;goto out;}
L5b9782:steps+=9;
r1=LD(u32,4,(108u+r4),6002562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002566u);r4=p;}
r1=LD(u32,4,(108u+r4),6002567u);
ST(u32,4,(44u+r4),r0,6002571u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002578u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002584u,6002579u);r4=p;pc=t;goto out;}
L5b9798:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002591u,6002586u);r4=p;pc=t;goto out;}
L5b979f:steps+=7;
r2=LD(u32,4,(116u+r4),6002591u);
r1=r0;
r0=LD(u32,4,(0u+r2),6002597u);
r2=LD(u32,4,(100u+r4),6002599u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),6002603u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b9c29;
L5b97b7:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6002615u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ba0aa;
L5b97c2:steps+=12;
r0=LD(u32,4,(128u+r4),6002626u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6002634u);
r0=LD(u32,4,(124u+r4),6002638u);
ST(u32,4,(108u+r4),r2,6002642u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6002647u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(76u+r4),r2,6002663u);
ST(u32,4,(20u+r4),r1,6002667u);
ST(u32,4,(24u+r4),r0,6002671u);
L5b97f3:steps+=15;
r7=LD(u32,4,(24u+r4),6002675u);
r1=LD(u32,4,(108u+r4),6002679u);
{u32 x=LD(u32,4,(28u+r4),6002683u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6002683u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002700u);r4=p;}
ST(u32,4,(148u+r4),r2,6002701u);
r2=LD(u32,4,(112u+r4),6002708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002713u);r4=p;}
ST(u32,4,(152u+r4),r0,6002714u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002726u,6002721u);r4=p;pc=t;goto out;}
L5b9826:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002733u,6002728u);r4=p;pc=t;goto out;}
L5b982d:steps+=11;
r1=LD(u32,4,(136u+r4),6002733u);
r2=LD(u32,4,(76u+r4),6002740u);
r3=r0;
r0=LD(u32,4,(140u+r4),6002746u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),6002753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002757u);r4=p;}
r0=LD(u32,4,(76u+r4),6002758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6002762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6002763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6002764u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6002770u,6002765u);r4=p;pc=t;goto out;}
L5b9852:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6002777u,6002772u);r4=p;pc=t;goto out;}
L5b9859:steps+=12;
r2=LD(u32,4,(60u+r4),6002777u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6002781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(20u+r4),6002793u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,6002810u);
if(((sf^of)|zf))goto L5b9be0;
L5b9884:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(48u+r4),r1,6002832u);
ST(u32,4,(160u+r4),r6,6002836u);
goto L5b98a0;
L5b98a0:steps+=5;
r3=LD(u32,4,(68u+r4),6002848u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,6002857u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6002869u,6002864u);r4=p;pc=t;goto out;}
L5b98b5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6002878u,6002873u);r4=p;pc=t;goto out;}
L5b98be:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6002883u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(44u+r4),r0,6002888u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b98e4;
L5b98d7:steps+=4;
r0=LD(u32,4,(36u+r4),6002903u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6002907u);
ST(u32,4,(16u+r4),r0,6002910u);
goto L5b98ec;
L5b98e4:steps+=1;
ST(u32,4,(16u+r4),0u,6002916u);
L5b98ec:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9901;
L5b98f3:steps+=4;
r0=LD(u32,4,(36u+r4),6002931u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6002935u);
ST(u32,4,(12u+r4),r0,6002939u);
goto L5b9909;
L5b9901:steps+=1;
ST(u32,4,(12u+r4),0u,6002945u);
L5b9909:steps+=4;
r0=LD(u32,4,(52u+r4),6002953u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9920;
L5b9913:steps+=4;
r3=LD(u32,4,(36u+r4),6002963u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6002967u);
ST(u32,4,(84u+r4),r3,6002970u);
goto L5b9928;
L5b9920:steps+=1;
ST(u32,4,(84u+r4),0u,6002976u);
L5b9928:steps+=4;
r3=LD(u32,4,(52u+r4),6002984u);
r2=(1u+r3+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(68u+r4),6002992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9940;
L5b9936:steps+=3;
r2=LD(u32,4,(36u+r4),6002998u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6003002u);
goto L5b9942;
L5b9940:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b9942:steps+=64;
{u32 x=r1,y=(LD(u32,4,(44u+r4),6003010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6003025u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(112u+r4),r6,6003038u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6003061u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),6003069u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),6003086u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(84u+r4),6003101u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(112u+r4),r1,6003128u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),6003145u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6003160u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6003175u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(132u+r4),r3,6003191u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(84u+r4),6003200u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(112u+r4),6003211u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6003218u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(132u+r4),6003223u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r7,6003231u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6003237u);
L5b9a29:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(84u+r4),6003249u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(92u+r4),6003259u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),6003270u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),6003277u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(132u+r4),6003294u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(92u+r4),6003323u);
r7=LD(u32,4,(24u+r5),6003327u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6003338u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),6003351u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),6003374u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),6003381u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r7),6003391u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(88u+r4),6003416u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5b9b1a:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9b83;
L5b9b25:steps+=27;
r1=LD(u16,2,(0u+r3),6003493u);
r7=255u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r0;
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5b9ba2;
L5b9b83:steps+=10;
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b9ba2:steps+=12;
r6=LD(u32,4,(160u+r4),6003618u);
r1=LD(u32,4,(48u+r4),6003625u);
{u32 x=r6,y=(LD(u32,4,(128u+r4),6003629u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(124u+r4),6003636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6003640u);
r2=LD(u32,4,(184u+r4),6003643u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6003655u);
ST(u32,4,(160u+r4),r6,6003659u);
ST(u32,4,(48u+r4),r1,6003666u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6002848u;goto out_flags;}goto L5b98a0;}
L5b9bdc:steps+=1;
r6=LD(u32,4,(120u+r4),6003676u);
L5b9be0:steps+=15;
r0=LD(u32,4,(176u+r4),6003680u);
{u32 x=LD(u32,4,(24u+r4),6003687u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6003687u);}
r2=LD(u32,4,(40u+r4),6003691u);
r1=LD(u32,4,(172u+r4),6003695u);
{u32 x=LD(u32,4,(20u+r4),6003702u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6003702u);}
{u32 x=LD(u32,4,(56u+r4),6003706u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6003706u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(96u+r4),6003712u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6003718u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6003718u);}
r0=LD(u32,4,(180u+r4),6003722u);
{u32 x=LD(u32,4,(64u+r4),6003729u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6003729u);}
{u32 x=LD(u32,4,(28u+r4),6003733u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6003738u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6002675u;goto out_flags;}goto L5b97f3;}
L5b9c24:steps+=1;
goto L5ba0aa;
L5b9c29:steps+=1;
if(((sf^of)|zf))goto L5ba0aa;
L5b9c2f:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6003759u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ba0aa;
L5b9c3a:steps+=13;
r0=LD(u32,4,(128u+r4),6003770u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6003778u);
r0=LD(u32,4,(124u+r4),6003782u);
ST(u32,4,(108u+r4),r2,6003786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,6003791u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,6003807u);
ST(u32,4,(88u+r4),r2,6003811u);
ST(u32,4,(112u+r4),r1,6003815u);
goto L5b9c70;
L5b9c70:steps+=15;
r7=LD(u32,4,(112u+r4),6003824u);
r1=LD(u32,4,(104u+r4),6003828u);
{u32 x=LD(u32,4,(28u+r4),6003832u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6003832u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6003848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6003849u);r4=p;}
ST(u32,4,(152u+r4),r0,6003850u);
r0=LD(u32,4,(116u+r4),6003857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6003861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6003862u);r4=p;}
ST(u32,4,(164u+r4),r2,6003863u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6003875u,6003870u);r4=p;pc=t;goto out;}
L5b9ca3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6003882u,6003877u);r4=p;pc=t;goto out;}
L5b9caa:steps+=11;
r2=LD(u32,4,(148u+r4),6003882u);
r1=LD(u32,4,(76u+r4),6003889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6003893u);r4=p;}
r2=LD(u32,4,(76u+r4),6003894u);
r3=r0;
r0=LD(u32,4,(148u+r4),6003900u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6003907u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6003911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6003912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6003913u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6003919u,6003914u);r4=p;pc=t;goto out;}
L5b9ccf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6003926u,6003921u);r4=p;pc=t;goto out;}
L5b9cd6:steps+=12;
r2=LD(u32,4,(60u+r4),6003926u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6003930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(88u+r4),6003942u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6003959u);
if(((sf^of)|zf))goto L5ba066;
L5b9d01:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(44u+r4),r1,6003981u);
ST(u32,4,(132u+r4),r6,6003985u);
goto L5b9d20;
L5b9d20:steps+=5;
r3=LD(u32,4,(68u+r4),6004000u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,6004009u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6004021u,6004016u);r4=p;pc=t;goto out;}
L5b9d35:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6004030u,6004025u);r4=p;pc=t;goto out;}
L5b9d3e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6004035u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6004040u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9d67;
L5b9d5a:steps+=4;
r0=LD(u32,4,(36u+r4),6004058u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6004062u);
ST(u32,4,(16u+r4),r0,6004065u);
goto L5b9d6f;
L5b9d67:steps+=1;
ST(u32,4,(16u+r4),0u,6004071u);
L5b9d6f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9d84;
L5b9d76:steps+=4;
r0=LD(u32,4,(36u+r4),6004086u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6004090u);
ST(u32,4,(84u+r4),r0,6004094u);
goto L5b9d8c;
L5b9d84:steps+=1;
ST(u32,4,(84u+r4),0u,6004100u);
L5b9d8c:steps+=4;
r0=LD(u32,4,(52u+r4),6004108u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9da3;
L5b9d96:steps+=4;
r3=LD(u32,4,(36u+r4),6004118u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6004122u);
ST(u32,4,(12u+r4),r3,6004125u);
goto L5b9dab;
L5b9da3:steps+=1;
ST(u32,4,(12u+r4),0u,6004131u);
L5b9dab:steps+=4;
r3=LD(u32,4,(52u+r4),6004139u);
r2=(1u+r3+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(68u+r4),6004147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b9dc3;
L5b9db9:steps+=3;
r2=LD(u32,4,(36u+r4),6004153u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6004157u);
goto L5b9dc5;
L5b9dc3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b9dc5:steps+=64;
{u32 x=r1,y=(LD(u32,4,(184u+r4),6004165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6004183u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,6004196u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6004219u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(48u+r4),6004227u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(84u+r4),6004244u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(12u+r4),6004259u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6004286u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(12u+r4),6004303u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6004318u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6004333u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(160u+r4),r3,6004349u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(12u+r4),6004358u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6004369u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(84u+r4),6004376u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6004381u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r7,6004389u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6004395u);
L5b9eaf:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(12u+r4),6004407u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(92u+r4),6004417u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6004428u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(84u+r4),6004435u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6004452u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(92u+r4),6004481u);
r7=LD(u32,4,(24u+r5),6004485u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),6004496u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),6004509u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),6004532u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),6004539u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r7),6004549u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),6004574u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5b9fa0:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba009;
L5b9fab:steps+=27;
r1=LD(u16,2,(0u+r3),6004651u);
r7=255u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r0;
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ba028;
L5ba009:steps+=10;
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ba028:steps+=12;
r6=LD(u32,4,(132u+r4),6004776u);
r1=LD(u32,4,(44u+r4),6004783u);
{u32 x=r6,y=(LD(u32,4,(128u+r4),6004787u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(124u+r4),6004794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6004798u);
r2=LD(u32,4,(136u+r4),6004801u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,6004813u);
ST(u32,4,(132u+r4),r6,6004817u);
ST(u32,4,(44u+r4),r1,6004824u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6004000u;goto out_flags;}goto L5b9d20;}
L5ba062:steps+=1;
r6=LD(u32,4,(120u+r4),6004834u);
L5ba066:steps+=15;
r0=LD(u32,4,(176u+r4),6004838u);
{u32 x=LD(u32,4,(88u+r4),6004845u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6004845u);}
r2=LD(u32,4,(40u+r4),6004849u);
r1=LD(u32,4,(172u+r4),6004853u);
{u32 x=LD(u32,4,(112u+r4),6004860u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6004860u);}
{u32 x=LD(u32,4,(56u+r4),6004864u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6004864u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(96u+r4),6004870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6004876u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6004876u);}
r0=LD(u32,4,(180u+r4),6004880u);
{u32 x=LD(u32,4,(64u+r4),6004887u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6004887u);}
{u32 x=LD(u32,4,(28u+r4),6004891u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6004896u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6003824u;goto out_flags;}goto L5b9c70;}
L5ba0aa:steps+=4;
r0=LD(u32,4,(156u+r4),6004906u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6004913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6004917u);
if(zf)goto L5baa2f;
L5ba0bf:steps+=13;
r0=LD(u32,4,(116u+r4),6004927u);
r1=LD(u32,4,(4u+r0),6004931u);
r7=LD(u32,4,(0u+r0),6004934u);
r3=LD(u32,4,(32u+r4),6004936u);
r0=LD(u32,4,(4u+r3),6004940u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6004946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6004947u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6004948u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6004953u);r4=p;}
ST(u32,4,(152u+r4),r1,6004955u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6004967u,6004962u);r4=p;pc=t;goto out;}
L5ba0e7:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(156u+r4),r0,6004971u);
r0=LD(u32,4,(0u+r3),6004978u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6004983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6004984u);r4=p;}
r0=LD(u32,4,(164u+r4),6004985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6004992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6004993u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6004999u,6004994u);r4=p;pc=t;goto out;}
L5ba107:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6005006u,6005001u);r4=p;pc=t;goto out;}
L5ba10e:steps+=8;
r1=r0;
r0=LD(u32,4,(80u+r4),6005008u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),6005015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r1,6005022u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6005029u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6005029u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6005038u,6005033u);r4=p;pc=t;goto out;}
L5ba12e:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6005040u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ba5b9;
L5ba13e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6005054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5baa2f;
L5ba149:steps+=15;
r0=LD(u32,4,(128u+r4),6005065u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6005073u);
r0=LD(u32,4,(124u+r4),6005077u);
ST(u32,4,(108u+r4),r2,6005081u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,6005092u);
r2=LD(u32,4,(96u+r4),6005096u);
ST(u32,4,(72u+r4),r0,6005100u);
ST(u32,4,(24u+r4),r1,6005104u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(88u+r4),r0,6005117u);
ST(u32,4,(20u+r4),r1,6005121u);
L5ba185:steps+=15;
r7=LD(u32,4,(20u+r4),6005125u);
r1=LD(u32,4,(108u+r4),6005129u);
{u32 x=LD(u32,4,(28u+r4),6005133u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6005133u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6005144u);r4=p;}
r1=LD(u32,4,(108u+r4),6005145u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6005154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6005155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6005156u);r4=p;}
ST(u32,4,(160u+r4),r0,6005157u);
ST(u32,4,(164u+r4),r2,6005164u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6005176u,6005171u);r4=p;pc=t;goto out;}
L5ba1b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6005183u,6005178u);r4=p;pc=t;goto out;}
L5ba1bf:steps+=11;
r2=LD(u32,4,(76u+r4),6005183u);
r1=LD(u32,4,(148u+r4),6005187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6005194u);r4=p;}
r2=LD(u32,4,(148u+r4),6005195u);
r3=r0;
r0=LD(u32,4,(76u+r4),6005204u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6005208u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6005212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6005213u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6005214u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6005220u,6005215u);r4=p;pc=t;goto out;}
L5ba1e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6005227u,6005222u);r4=p;pc=t;goto out;}
L5ba1eb:steps+=12;
r2=LD(u32,4,(60u+r4),6005227u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6005231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(24u+r4),6005243u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r1,6005260u);
if(((sf^of)|zf))goto L5ba56d;
L5ba216:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(92u+r4),r1,6005282u);
ST(u32,4,(160u+r4),r6,6005286u);
r1=(0u+r1);
L5ba230:steps+=5;
r3=LD(u32,4,(68u+r4),6005296u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,6005305u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6005317u,6005312u);r4=p;pc=t;goto out;}
L5ba245:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6005326u,6005321u);r4=p;pc=t;goto out;}
L5ba24e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6005331u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(156u+r4),r0,6005336u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba277;
L5ba26a:steps+=4;
r0=LD(u32,4,(36u+r4),6005354u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6005358u);
ST(u32,4,(16u+r4),r0,6005361u);
goto L5ba27f;
L5ba277:steps+=1;
ST(u32,4,(16u+r4),0u,6005367u);
L5ba27f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba294;
L5ba286:steps+=4;
r0=LD(u32,4,(36u+r4),6005382u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6005386u);
ST(u32,4,(12u+r4),r0,6005390u);
goto L5ba29c;
L5ba294:steps+=1;
ST(u32,4,(12u+r4),0u,6005396u);
L5ba29c:steps+=4;
r0=LD(u32,4,(52u+r4),6005404u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba2b3;
L5ba2a6:steps+=4;
r3=LD(u32,4,(36u+r4),6005414u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6005418u);
ST(u32,4,(32u+r4),r3,6005421u);
goto L5ba2bb;
L5ba2b3:steps+=1;
ST(u32,4,(32u+r4),0u,6005427u);
L5ba2bb:steps+=4;
r3=LD(u32,4,(52u+r4),6005435u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(68u+r4),6005443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba2d3;
L5ba2c9:steps+=3;
r2=LD(u32,4,(36u+r4),6005449u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6005453u);
goto L5ba2d5;
L5ba2d3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ba2d5:steps+=64;
{u32 x=r1,y=(LD(u32,4,(156u+r4),6005461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6005479u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6005492u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6005515u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6005523u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),6005540u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(32u+r4),6005555u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r1,6005582u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(32u+r4),6005599u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6005614u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6005629u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,6005645u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(32u+r4),6005651u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(100u+r4),6005662u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6005669u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6005674u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(48u+r4),r7,6005679u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6005685u);
goto L5ba3b9;
L5ba2e8:steps+=61;
{u32 x=LD(u32,4,r4,6005480u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6005492u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6005515u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6005523u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),6005540u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(32u+r4),6005555u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r1,6005582u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(32u+r4),6005599u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6005614u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6005629u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,6005645u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(32u+r4),6005651u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(100u+r4),6005662u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6005669u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6005674u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(48u+r4),r7,6005679u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6005685u);
L5ba3b9:steps+=3;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ba3c1:steps+=61;
r7=LD(u32,4,(32u+r4),6005697u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6005707u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),6005718u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),6005725u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),6005742u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),6005768u);
r7=LD(u32,4,(24u+r5),6005772u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6005783u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),6005796u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),6005819u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),6005826u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r7),6005836u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(80u+r4),6005861u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5ba4a7:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba510;
L5ba4b2:steps+=27;
r1=LD(u16,2,(0u+r3),6005938u);
r7=255u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r0;
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ba52f;
L5ba510:steps+=10;
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ba52f:steps+=12;
r6=LD(u32,4,(160u+r4),6006063u);
r1=LD(u32,4,(92u+r4),6006070u);
{u32 x=r6,y=(LD(u32,4,(128u+r4),6006074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(124u+r4),6006081u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6006085u);
r2=LD(u32,4,(136u+r4),6006088u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,6006100u);
ST(u32,4,(160u+r4),r6,6006104u);
ST(u32,4,(92u+r4),r1,6006111u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6005296u;goto out_flags;}goto L5ba230;}
L5ba569:steps+=1;
r6=LD(u32,4,(120u+r4),6006121u);
L5ba56d:steps+=14;
r0=LD(u32,4,(176u+r4),6006125u);
r2=LD(u32,4,(132u+r4),6006132u);
{u32 x=LD(u32,4,(20u+r4),6006139u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6006139u);}
{u32 x=LD(u32,4,(24u+r4),6006143u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6006143u);}
r1=LD(u32,4,(180u+r4),6006147u);
r2=LD(u32,4,(172u+r4),6006154u);
{u32 x=LD(u32,4,(64u+r4),6006161u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6006161u);}
{u32 x=LD(u32,4,(56u+r4),6006165u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6006165u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6006171u);
{u32 x=LD(u32,4,(60u+r4),6006175u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6006175u);}
{u32 x=LD(u32,4,(28u+r4),6006179u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6006184u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6005125u;goto out_flags;}goto L5ba185;}
L5ba5b2:steps+=6;
{u32 x=LD(u32,4,r4,6006194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6006195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6006196u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6006199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6006200u);r4+=4;goto out;}
L5ba5b9:steps+=1;
if(((sf^of)|zf))goto L5baa2f;
L5ba5bf:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6006207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5baa2f;
L5ba5ca:steps+=15;
r0=LD(u32,4,(128u+r4),6006218u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6006226u);
r0=LD(u32,4,(124u+r4),6006230u);
ST(u32,4,(108u+r4),r2,6006234u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6006239u);
r0=LD(u32,4,(96u+r4),6006243u);
ST(u32,4,(76u+r4),r2,6006247u);
r2=(0u+r0+(r0<<0));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r2,6006266u);
ST(u32,4,(20u+r4),r0,6006270u);
ST(u32,4,(24u+r4),r1,6006274u);
L5ba606:steps+=15;
r7=LD(u32,4,(24u+r4),6006278u);
r1=LD(u32,4,(108u+r4),6006282u);
{u32 x=LD(u32,4,(28u+r4),6006286u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6006286u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6006297u);r4=p;}
r1=LD(u32,4,(108u+r4),6006298u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6006307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6006308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6006309u);r4=p;}
ST(u32,4,(160u+r4),r0,6006310u);
ST(u32,4,(164u+r4),r2,6006317u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6006329u,6006324u);r4=p;pc=t;goto out;}
L5ba639:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6006336u,6006331u);r4=p;pc=t;goto out;}
L5ba640:steps+=11;
r2=LD(u32,4,(76u+r4),6006336u);
r1=LD(u32,4,(148u+r4),6006340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6006347u);r4=p;}
r2=LD(u32,4,(148u+r4),6006348u);
r3=r0;
r0=LD(u32,4,(76u+r4),6006357u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6006361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6006365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6006366u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6006367u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6006373u,6006368u);r4=p;pc=t;goto out;}
L5ba665:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6006380u,6006375u);r4=p;pc=t;goto out;}
L5ba66c:steps+=12;
r2=LD(u32,4,(60u+r4),6006380u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6006384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
r2=LD(u32,4,(20u+r4),6006396u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r1,6006413u);
if(((sf^of)|zf))goto L5ba9ea;
L5ba697:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(92u+r4),r1,6006435u);
ST(u32,4,(160u+r4),r6,6006439u);
r7=r7;
L5ba6b0:steps+=5;
r3=LD(u32,4,(68u+r4),6006448u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,6006457u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6006469u,6006464u);r4=p;pc=t;goto out;}
L5ba6c5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6006478u,6006473u);r4=p;pc=t;goto out;}
L5ba6ce:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6006483u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(156u+r4),r0,6006488u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba6f7;
L5ba6ea:steps+=4;
r0=LD(u32,4,(36u+r4),6006506u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6006510u);
ST(u32,4,(16u+r4),r0,6006513u);
goto L5ba6ff;
L5ba6f7:steps+=1;
ST(u32,4,(16u+r4),0u,6006519u);
L5ba6ff:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba714;
L5ba706:steps+=4;
r0=LD(u32,4,(36u+r4),6006534u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6006538u);
ST(u32,4,(32u+r4),r0,6006542u);
goto L5ba71c;
L5ba714:steps+=1;
ST(u32,4,(32u+r4),0u,6006548u);
L5ba71c:steps+=4;
r0=LD(u32,4,(52u+r4),6006556u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba733;
L5ba726:steps+=4;
r3=LD(u32,4,(36u+r4),6006566u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6006570u);
ST(u32,4,(96u+r4),r3,6006573u);
goto L5ba73b;
L5ba733:steps+=1;
ST(u32,4,(96u+r4),0u,6006579u);
L5ba73b:steps+=4;
r3=LD(u32,4,(52u+r4),6006587u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(68u+r4),6006595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba753;
L5ba749:steps+=3;
r2=LD(u32,4,(36u+r4),6006601u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6006605u);
goto L5ba755;
L5ba753:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ba755:steps+=64;
{u32 x=r1,y=(LD(u32,4,(156u+r4),6006613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6006631u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6006644u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6006667u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6006675u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(32u+r4),6006692u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(96u+r4),6006707u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r1,6006734u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(96u+r4),6006751u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6006766u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6006781u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r3,6006797u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(96u+r4),6006803u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(100u+r4),6006814u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(32u+r4),6006821u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6006826u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(48u+r4),r7,6006831u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6006837u);
L5ba839:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(96u+r4),6006849u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),6006859u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),6006870u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(32u+r4),6006877u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(44u+r4),6006894u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(48u+r4),6006920u);
r7=LD(u32,4,(24u+r5),6006924u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6006935u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),6006948u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r7),6006966u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r7),6006976u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r7),6006985u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(80u+r4),6007010u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5ba927:steps+=2;
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ba98d;
L5ba92f:steps+=27;
r1=LD(u16,2,(0u+r3),6007087u);
r7=255u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r0;
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ba9ac;
L5ba98d:steps+=10;
r2=r0;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ba9ac:steps+=12;
r6=LD(u32,4,(160u+r4),6007212u);
r1=LD(u32,4,(92u+r4),6007219u);
{u32 x=r6,y=(LD(u32,4,(128u+r4),6007223u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(124u+r4),6007230u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6007234u);
r2=LD(u32,4,(136u+r4),6007237u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r3,6007249u);
ST(u32,4,(160u+r4),r6,6007253u);
ST(u32,4,(92u+r4),r1,6007260u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6006448u;goto out_flags;}goto L5ba6b0;}
L5ba9e6:steps+=1;
r6=LD(u32,4,(120u+r4),6007270u);
L5ba9ea:steps+=14;
r0=LD(u32,4,(176u+r4),6007274u);
r2=LD(u32,4,(132u+r4),6007281u);
{u32 x=LD(u32,4,(20u+r4),6007288u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6007288u);}
{u32 x=LD(u32,4,(24u+r4),6007292u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6007292u);}
r1=LD(u32,4,(180u+r4),6007296u);
r2=LD(u32,4,(172u+r4),6007303u);
{u32 x=LD(u32,4,(64u+r4),6007310u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6007310u);}
{u32 x=LD(u32,4,(56u+r4),6007314u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6007314u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),6007320u);
{u32 x=LD(u32,4,(60u+r4),6007324u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6007324u);}
{u32 x=LD(u32,4,(28u+r4),6007328u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6007333u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6006278u;goto out_flags;}goto L5ba606;}
L5baa2f:steps+=6;
{u32 x=LD(u32,4,r4,6007343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6007344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6007345u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6007348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6007349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
