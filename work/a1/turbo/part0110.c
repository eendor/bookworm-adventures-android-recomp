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
u32 a1_f601a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6298240u:goto L601a80;
case 6298294u:goto L601ab6;
case 6298302u:goto L601abe;
case 6298310u:goto L601ac6;
case 6298330u:goto L601ada;
case 6298338u:goto L601ae2;
case 6298348u:goto L601aec;
case 6298368u:goto L601b00;
case 6298381u:goto L601b0d;
case 6298404u:goto L601b24;
case 6298407u:goto L601b27;
case 6298432u:goto L601b40;
case 6298455u:goto L601b57;
case 6298458u:goto L601b5a;
case 6298483u:goto L601b73;
case 6298557u:goto L601bbd;
case 6298590u:goto L601bde;
case 6298624u:goto L601c00;
case 6298631u:goto L601c07;
case 6298668u:goto L601c2c;
case 6298675u:goto L601c33;
case 6298712u:goto L601c58;
case 6298719u:goto L601c5f;
case 6298756u:goto L601c84;
case 6298763u:goto L601c8b;
case 6298797u:goto L601cad;
case 6298804u:goto L601cb4;
case 6298858u:goto L601cea;
case 6298865u:goto L601cf1;
case 6298883u:goto L601d03;
case 6298921u:goto L601d29;
case 6298928u:goto L601d30;
case 6298967u:goto L601d57;
case 6298974u:goto L601d5e;
case 6299013u:goto L601d85;
case 6299020u:goto L601d8c;
case 6299059u:goto L601db3;
case 6299066u:goto L601dba;
case 6299105u:goto L601de1;
case 6299112u:goto L601de8;
case 6299141u:goto L601e05;
case 6299174u:goto L601e26;
case 6299181u:goto L601e2d;
case 6299223u:goto L601e57;
case 6299230u:goto L601e5e;
case 6299262u:goto L601e7e;
case 6299269u:goto L601e85;
case 6299311u:goto L601eaf;
case 6299318u:goto L601eb6;
case 6299356u:goto L601edc;
case 6299363u:goto L601ee3;
case 6299405u:goto L601f0d;
case 6299412u:goto L601f14;
case 6299450u:goto L601f3a;
case 6299457u:goto L601f41;
case 6299499u:goto L601f6b;
case 6299506u:goto L601f72;
case 6299547u:goto L601f9b;
case 6299580u:goto L601fbc;
case 6299589u:goto L601fc5;
case 6299596u:goto L601fcc;
case 6299617u:goto L601fe1;
case 6299624u:goto L601fe8;
case 6299648u:goto L602000;
case 6299659u:goto L60200b;
case 6299754u:goto L60206a;
case 6299805u:goto L60209d;
case 6299812u:goto L6020a4;
case 6299845u:goto L6020c5;
case 6299852u:goto L6020cc;
case 6299889u:goto L6020f1;
case 6299896u:goto L6020f8;
case 6299928u:goto L602118;
case 6299935u:goto L60211f;
case 6299986u:goto L602152;
case 6299997u:goto L60215d;
case 6300045u:goto L60218d;
case 6300057u:goto L602199;
case 6300212u:goto L602234;
case 6300272u:goto L602270;
case 6300358u:goto L6022c6;
case 6300363u:goto L6022cb;
case 6300369u:goto L6022d1;
case 6300380u:goto L6022dc;
case 6300465u:goto L602331;
case 6300516u:goto L602364;
case 6300523u:goto L60236b;
case 6300553u:goto L602389;
case 6300560u:goto L602390;
case 6300597u:goto L6023b5;
case 6300604u:goto L6023bc;
case 6300636u:goto L6023dc;
case 6300643u:goto L6023e3;
case 6300694u:goto L602416;
case 6300704u:goto L602420;
case 6300715u:goto L60242b;
case 6300763u:goto L60245b;
case 6300775u:goto L602467;
case 6300930u:goto L602502;
case 6300990u:goto L60253e;
case 6301078u:goto L602596;
case 6301082u:goto L60259a;
case 6301103u:goto L6025af;
case 6301135u:goto L6025cf;
case 6301167u:goto L6025ef;
case 6301174u:goto L6025f6;
case 6301198u:goto L60260e;
case 6301214u:goto L60261e;
case 6301225u:goto L602629;
case 6301321u:goto L602689;
case 6301372u:goto L6026bc;
case 6301379u:goto L6026c3;
case 6301406u:goto L6026de;
case 6301413u:goto L6026e5;
case 6301450u:goto L60270a;
case 6301457u:goto L602711;
case 6301489u:goto L602731;
case 6301496u:goto L602738;
case 6301550u:goto L60276e;
case 6301552u:goto L602770;
case 6301563u:goto L60277b;
case 6301611u:goto L6027ab;
case 6301623u:goto L6027b7;
case 6301778u:goto L602852;
case 6301838u:goto L60288e;
case 6301924u:goto L6028e4;
case 6301931u:goto L6028eb;
case 6301937u:goto L6028f1;
case 6301948u:goto L6028fc;
case 6302043u:goto L60295b;
case 6302094u:goto L60298e;
case 6302101u:goto L602995;
case 6302131u:goto L6029b3;
case 6302138u:goto L6029ba;
case 6302175u:goto L6029df;
case 6302182u:goto L6029e6;
case 6302214u:goto L602a06;
case 6302221u:goto L602a0d;
case 6302275u:goto L602a43;
case 6302286u:goto L602a4e;
case 6302334u:goto L602a7e;
case 6302346u:goto L602a8a;
case 6302501u:goto L602b25;
case 6302561u:goto L602b61;
case 6302647u:goto L602bb7;
default:goto out_flags;}
L601a80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6298240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6298252u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6298257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298258u);r4=p;}
ST(u32,4,(76u+r4),r0,6298259u);
r0=LD(u32,4,(8u+r5),6298263u);
r1=LD(u32,4,(4u+r0),6298266u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6298269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298275u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r3,6298281u);
ST(u32,4,(192u+r4),r7,6298285u);
if(((sf^of)|zf))goto L601abe;
L601ab6:steps+=3;
r6=r3;
ST(u32,4,(68u+r4),r0,6298296u);
r3=r0;
L601abe:steps+=3;
r2=LD(u32,4,(4u+r3),6298302u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6298305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601ada;
L601ac6:steps+=4;
ST(u32,4,(192u+r4),r3,6298310u);
ST(u32,4,(68u+r4),r7,6298317u);
r3=r7;
r7=LD(u32,4,(192u+r4),6298323u);
L601ada:steps+=3;
r0=LD(u32,4,(4u+r6),6298330u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6298333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L601aec;
L601ae2:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(68u+r4),r0,6298342u);
r3=r0;
L601aec:steps+=61;
r0=LD(u32,4,(24u+r5),6298348u);
r1=LD(u32,4,(8u+r6),6298351u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6298354u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6298357u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6298363u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6298366u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6298370u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6298376u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6298379u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6298383u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6298389u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6298392u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6298399u);
r1=LD(u32,4,(8u+r3),6298402u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6298405u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6298408u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6298414u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6298417u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6298421u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6298427u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6298430u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6298434u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6298440u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6298443u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6298450u);
r1=LD(u32,4,(8u+r7),6298453u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6298456u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6298459u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6298465u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6298468u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6298472u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6298478u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6298481u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6298488u);
r1=LD(u32,4,(20u+r7),6298491u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6298494u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6298501u);
r2=LD(u32,4,(4u+r6),6298504u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,6298516u);
r0=LD(u32,4,(4u+r7),6298520u);
ST(u32,4,(36u+r4),r1,6298523u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(12u+r4),6298536u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6298540u);
ST(u32,4,(196u+r4),r1,6298544u);
if(zf)goto L602bb7;
goto L601bbd;
L601b00:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298368u);r4=p;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6298374u;X->fault=2;goto fault;
L601b0d:steps+=6;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(3921744982u+r3),6298382u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3921744982u+r3),z,6298382u);}
{u32 x=LD(u8,1,(2937000014u+r1),6298388u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2937000014u+r1),z,6298388u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298394u);r4=p;}
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6298397u;X->fault=2;goto fault;
L601b24:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6298404u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6298404u);}
X->fpc=6298406u;X->fault=2;goto fault;
L601b27:steps+=7;
{u32 x=LD(u8,1,(3921742931u+r3),6298407u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3921742931u+r3),z,6298407u);}
{u32 x=LD(u8,1,(2936997963u+r1),6298413u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2936997963u+r1),z,6298413u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298419u);r4=p;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6298425u;X->fault=2;goto fault;
L601b40:steps+=6;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(3921744979u+r3),6298433u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3921744979u+r3),z,6298433u);}
{u32 x=LD(u8,1,(2937000011u+r1),6298439u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2937000011u+r1),z,6298439u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298445u);r4=p;}
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6298448u;X->fault=2;goto fault;
L601b57:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6298455u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6298455u);}
X->fpc=6298457u;X->fault=2;goto fault;
L601b5a:steps+=7;
{u32 x=LD(u8,1,(3921742935u+r3),6298458u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3921742935u+r3),z,6298458u);}
{u32 x=LD(u8,1,(2936997967u+r1),6298464u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2936997967u+r1),z,6298464u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298470u);r4=p;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6298476u;X->fault=2;goto fault;
L601b73:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=279946371u;goto out_flags;}
L601bbd:steps+=11;
r1=LD(u32,4,(4u+r3),6298557u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298564u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6298571u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6298579u);r4=p;}
ST(u32,4,(104u+r4),r1,6298581u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6298590u,6298585u);r4=p;pc=t;goto out;}
L601bde:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6298592u);
ST(u32,4,(24u+r4),r0,6298594u);
r0=LD(u32,4,(0u+r7),6298598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298600u);r4=p;}
ST(u32,4,(32u+r4),r1,6298601u);
r1=LD(u32,4,(28u+r4),6298605u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6298611u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298624u,6298619u);r4=p;pc=t;goto out;}
L601c00:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298631u,6298626u);r4=p;pc=t;goto out;}
L601c07:steps+=13;
r1=LD(u32,4,(8u+r6),6298631u);
ST(u32,4,(176u+r4),r0,6298634u);
r0=LD(u32,4,(8u+r7),6298641u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6298646u);
r1=LD(u32,4,(28u+r4),6298650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298654u);r4=p;}
r1=LD(u32,4,(28u+r4),6298655u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298662u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298668u,6298663u);r4=p;pc=t;goto out;}
L601c2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298675u,6298670u);r4=p;pc=t;goto out;}
L601c33:steps+=13;
r1=LD(u32,4,(12u+r6),6298675u);
ST(u32,4,(184u+r4),r0,6298678u);
r0=LD(u32,4,(12u+r7),6298685u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6298690u);
r1=LD(u32,4,(28u+r4),6298694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298698u);r4=p;}
r1=LD(u32,4,(28u+r4),6298699u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298704u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298706u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298712u,6298707u);r4=p;pc=t;goto out;}
L601c58:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298719u,6298714u);r4=p;pc=t;goto out;}
L601c5f:steps+=13;
r1=LD(u32,4,(16u+r6),6298719u);
ST(u32,4,(180u+r4),r0,6298722u);
r0=LD(u32,4,(16u+r7),6298729u);
r7=LD(u32,4,(24u+r4),6298732u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6298738u);
r1=LD(u32,4,(28u+r4),6298742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298746u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298748u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298750u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298756u,6298751u);r4=p;pc=t;goto out;}
L601c84:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298763u,6298758u);r4=p;pc=t;goto out;}
L601c8b:steps+=12;
r6=LD(u32,4,(20u+r6),6298763u);
r1=LD(u32,4,(28u+r4),6298766u);
ST(u32,4,(172u+r4),r0,6298770u);
r0=LD(u32,4,(36u+r4),6298777u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298783u);r4=p;}
ST(u32,4,(88u+r4),r6,6298784u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298791u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298797u,6298792u);r4=p;pc=t;goto out;}
L601cad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298804u,6298799u);r4=p;pc=t;goto out;}
L601cb4:steps+=18;
r7=LD(u32,4,(16u+r4),6298804u);
ST(u32,4,(188u+r4),r0,6298808u);
r0=LD(u32,4,(4u+r3),6298815u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6298823u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6298834u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298836u);r4=p;}
ST(u32,4,(40u+r4),r1,6298837u);
ST(u32,4,(44u+r4),r6,6298841u);
ST(u32,4,(64u+r4),r0,6298845u);
ST(u32,4,(68u+r4),r2,6298849u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298858u,6298853u);r4=p;pc=t;goto out;}
L601cea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298865u,6298860u);r4=p;pc=t;goto out;}
L601cf1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6298865u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6298869u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6298873u);
if(zf)goto L602bb7;
L601d03:steps+=14;
r0=LD(u32,4,(12u+r4),6298883u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6298895u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298899u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6298902u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298906u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298908u);r4=p;}
ST(u32,4,(180u+r4),r7,6298909u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298921u,6298916u);r4=p;pc=t;goto out;}
L601d29:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298928u,6298923u);r4=p;pc=t;goto out;}
L601d30:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6298928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298932u);r4=p;}
ST(u32,4,(48u+r4),r0,6298933u);
r0=LD(u32,4,(188u+r4),6298937u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298947u);r4=p;}
ST(u32,4,(136u+r4),r0,6298948u);
ST(u32,4,(140u+r4),r2,6298955u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6298967u,6298962u);r4=p;pc=t;goto out;}
L601d57:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6298974u,6298969u);r4=p;pc=t;goto out;}
L601d5e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6298974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298978u);r4=p;}
ST(u32,4,(76u+r4),r0,6298979u);
r0=LD(u32,4,(184u+r4),6298983u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298991u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6298992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6298993u);r4=p;}
ST(u32,4,(128u+r4),r0,6298994u);
ST(u32,4,(132u+r4),r2,6299001u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299013u,6299008u);r4=p;pc=t;goto out;}
L601d85:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299020u,6299015u);r4=p;pc=t;goto out;}
L601d8c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6299020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299024u);r4=p;}
ST(u32,4,(60u+r4),r0,6299025u);
r0=LD(u32,4,(176u+r4),6299029u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299037u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299039u);r4=p;}
ST(u32,4,(160u+r4),r0,6299040u);
ST(u32,4,(164u+r4),r2,6299047u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299059u,6299054u);r4=p;pc=t;goto out;}
L601db3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299066u,6299061u);r4=p;pc=t;goto out;}
L601dba:steps+=11;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6299066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299070u);r4=p;}
ST(u32,4,(64u+r4),r0,6299071u);
r0=LD(u32,4,(192u+r4),6299075u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299085u);r4=p;}
ST(u32,4,(168u+r4),r0,6299086u);
ST(u32,4,(172u+r4),r2,6299093u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299105u,6299100u);r4=p;pc=t;goto out;}
L601de1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299112u,6299107u);r4=p;pc=t;goto out;}
L601de8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6299112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6299116u);
r0=LD(u32,4,(0u+r3),6299120u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6299122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299128u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6299129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6299134u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6299141u,6299136u);r4=p;pc=t;goto out;}
L601e05:steps+=11;
r1=LD(u32,4,(28u+r4),6299141u);
ST(u32,4,(48u+r4),r0,6299145u);
ST(u32,4,(52u+r4),r2,6299149u);
r2=LD(u32,4,(24u+r4),6299153u);
r0=LD(u32,4,(124u+r4),6299157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299161u);r4=p;}
r1=LD(u32,4,(124u+r4),6299162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299168u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299174u,6299169u);r4=p;pc=t;goto out;}
L601e26:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299181u,6299176u);r4=p;pc=t;goto out;}
L601e2d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6299183u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6299195u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6299204u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6299210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299217u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299223u,6299218u);r4=p;pc=t;goto out;}
L601e57:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299230u,6299225u);r4=p;pc=t;goto out;}
L601e5e:steps+=10;
r1=LD(u32,4,(28u+r4),6299230u);
r2=LD(u32,4,(24u+r4),6299234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299238u);r4=p;}
r1=LD(u32,4,(116u+r4),6299239u);
ST(u32,4,(144u+r4),r0,6299243u);
r0=LD(u32,4,(120u+r4),6299250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299256u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299262u,6299257u);r4=p;pc=t;goto out;}
L601e7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299269u,6299264u);r4=p;pc=t;goto out;}
L601e85:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6299271u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6299283u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6299292u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6299298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299305u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299311u,6299306u);r4=p;pc=t;goto out;}
L601eaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299318u,6299313u);r4=p;pc=t;goto out;}
L601eb6:steps+=10;
r1=LD(u32,4,(28u+r4),6299318u);
r2=LD(u32,4,(24u+r4),6299322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299326u);r4=p;}
r1=LD(u32,4,(148u+r4),6299327u);
ST(u32,4,(136u+r4),r0,6299334u);
r0=LD(u32,4,(152u+r4),6299341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299350u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299356u,6299351u);r4=p;pc=t;goto out;}
L601edc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299363u,6299358u);r4=p;pc=t;goto out;}
L601ee3:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6299365u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6299377u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6299386u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6299392u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299398u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299399u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299405u,6299400u);r4=p;pc=t;goto out;}
L601f0d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299412u,6299407u);r4=p;pc=t;goto out;}
L601f14:steps+=10;
r1=LD(u32,4,(28u+r4),6299412u);
r2=LD(u32,4,(24u+r4),6299416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299420u);r4=p;}
r1=LD(u32,4,(156u+r4),6299421u);
ST(u32,4,(140u+r4),r0,6299428u);
r0=LD(u32,4,(160u+r4),6299435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299444u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299450u,6299445u);r4=p;pc=t;goto out;}
L601f3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299457u,6299452u);r4=p;pc=t;goto out;}
L601f41:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6299459u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6299471u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6299480u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6299486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299493u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299499u,6299494u);r4=p;pc=t;goto out;}
L601f6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299506u,6299501u);r4=p;pc=t;goto out;}
L601f72:steps+=11;
r1=LD(u32,4,(12u+r4),6299506u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6299512u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,6299517u);
r0=LD(u32,4,(12u+r5),6299521u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(88u+r4),6299527u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,6299533u);
ST(u32,4,(40u+r4),r0,6299537u);
if(zf)goto L60259a;
L601f9b:steps+=12;
r0=LD(u32,4,(0u+r3),6299547u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6299549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6299553u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),6299560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299565u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6299566u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6299571u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6299580u,6299575u);r4=p;pc=t;goto out;}
L601fbc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299583u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299589u,6299584u);r4=p;pc=t;goto out;}
L601fc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299596u,6299591u);r4=p;pc=t;goto out;}
L601fcc:steps+=8;
r1=LD(u32,4,(164u+r4),6299596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299603u);r4=p;}
ST(u32,4,(40u+r4),r0,6299604u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299609u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299611u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299617u,6299612u);r4=p;pc=t;goto out;}
L601fe1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299624u,6299619u);r4=p;pc=t;goto out;}
L601fe8:steps+=7;
r2=LD(u32,4,(68u+r4),6299624u);
r1=r0;
r0=LD(u32,4,(0u+r2),6299630u);
r2=LD(u32,4,(96u+r4),6299632u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6299636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6022cb;
L602000:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6299648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602596;
L60200b:steps+=24;
r0=LD(u32,4,(140u+r4),6299659u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6299667u);
r0=LD(u32,4,(132u+r4),6299671u);
ST(u32,4,(116u+r4),r2,6299678u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6299683u);
r0=LD(u32,4,(136u+r4),6299687u);
ST(u32,4,(124u+r4),r2,6299694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6299699u);
r0=LD(u32,4,(84u+r4),6299703u);
ST(u32,4,(52u+r4),r2,6299707u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6299712u);
r0=LD(u32,4,(80u+r4),6299716u);
ST(u32,4,(28u+r4),r2,6299720u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6299727u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6299742u);
ST(u32,4,(108u+r4),r1,6299746u);
ST(u32,4,(104u+r4),r0,6299750u);
L60206a:steps+=16;
r0=LD(u32,4,(104u+r4),6299754u);
r1=LD(u32,4,(116u+r4),6299758u);
{u32 x=LD(u32,4,(40u+r4),6299762u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6299762u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6299772u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6299776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6299783u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299787u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299790u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299791u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299792u);r4=p;}
ST(u32,4,(180u+r4),r6,6299793u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299805u,6299800u);r4=p;pc=t;goto out;}
L60209d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299812u,6299807u);r4=p;pc=t;goto out;}
L6020a4:steps+=10;
r1=LD(u32,4,(120u+r4),6299812u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299816u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6299819u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6299826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299832u);r4=p;}
ST(u32,4,(168u+r4),r7,6299833u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299845u,6299840u);r4=p;pc=t;goto out;}
L6020c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299852u,6299847u);r4=p;pc=t;goto out;}
L6020cc:steps+=11;
r2=LD(u32,4,(164u+r4),6299852u);
r1=LD(u32,4,(48u+r4),6299859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299863u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6299866u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6299870u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299876u);r4=p;}
ST(u32,4,(160u+r4),r6,6299877u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299889u,6299884u);r4=p;pc=t;goto out;}
L6020f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299896u,6299891u);r4=p;pc=t;goto out;}
L6020f8:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6299896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6299900u);
r1=LD(u32,4,(24u+r4),6299907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6299911u);r4=p;}
ST(u32,4,(16u+r4),r0,6299912u);
r0=LD(u32,4,(32u+r4),6299916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6299921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6299922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6299928u,6299923u);r4=p;pc=t;goto out;}
L602118:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6299935u,6299930u);r4=p;pc=t;goto out;}
L60211f:steps+=13;
r3=LD(u32,4,(108u+r4),6299935u);
r2=LD(u32,4,(92u+r4),6299939u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6299943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6299947u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(92u+r4),6299957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6299972u);
ST(u32,4,(20u+r4),r2,6299976u);
if(((sf^of)|zf))goto L602270;
L602152:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60218d;
L60215d:steps+=14;
r1=LD(u32,4,(12u+r4),6299997u);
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
r2=LD(u32,4,(20u+r4),6300033u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6300037u);
goto L602234;
L60218d:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L602234;
L602199:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6300059u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6300074u);
r2=LD(u16,2,(0u+r0),6300078u);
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
r0=LD(u32,4,(20u+r4),6300126u);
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
r6=LD(u32,4,(144u+r4),6300189u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6300198u);
r0=LD(u32,4,(16u+r4),6300201u);
r7=LD(u32,4,(152u+r4),6300205u);
L602234:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6300212u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6300219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6300226u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6300233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6300237u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6300237u);}
{u32 x=LD(u32,4,(12u+r4),6300242u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6300242u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6300248u);
ST(u32,4,(144u+r4),r6,6300255u);
ST(u32,4,(16u+r4),r0,6300262u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6299986u;goto out_flags;}goto L602152;}
L602270:steps+=17;
r0=LD(u32,4,(176u+r4),6300272u);
{u32 x=LD(u32,4,(44u+r4),6300279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6300279u);}
{u32 x=LD(u32,4,(104u+r4),6300283u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6300283u);}
r2=LD(u32,4,(36u+r4),6300287u);
r0=LD(u32,4,(100u+r4),6300291u);
r1=LD(u32,4,(184u+r4),6300295u);
{u32 x=LD(u32,4,(108u+r4),6300302u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6300302u);}
{u32 x=LD(u32,4,(64u+r4),6300306u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6300306u);}
{u32 x=LD(u32,4,(72u+r4),6300310u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6300310u);}
r2=LD(u32,4,(180u+r4),6300314u);
r0=LD(u32,4,(172u+r4),6300321u);
r1=LD(u32,4,(188u+r4),6300328u);
{u32 x=LD(u32,4,(56u+r4),6300335u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6300335u);}
{u32 x=LD(u32,4,(60u+r4),6300339u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6300339u);}
{u32 x=LD(u32,4,(76u+r4),6300343u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6300343u);}
{u32 x=LD(u32,4,(40u+r4),6300347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6299754u;goto out_flags;}goto L60206a;}
L6022c6:steps+=1;
goto L602596;
L6022cb:steps+=1;
if(((sf^of)|zf))goto L602596;
L6022d1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6300369u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602596;
L6022dc:steps+=21;
r0=LD(u32,4,(140u+r4),6300380u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6300388u);
r0=LD(u32,4,(132u+r4),6300392u);
ST(u32,4,(116u+r4),r2,6300399u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6300404u);
r0=LD(u32,4,(136u+r4),6300408u);
ST(u32,4,(124u+r4),r2,6300415u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6300420u);
r0=LD(u32,4,(84u+r4),6300424u);
ST(u32,4,(52u+r4),r2,6300428u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6300433u);
r2=LD(u32,4,(44u+r4),6300437u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6300453u);
ST(u32,4,(108u+r4),r2,6300457u);
ST(u32,4,(104u+r4),r1,6300461u);
L602331:steps+=16;
r0=LD(u32,4,(104u+r4),6300465u);
r1=LD(u32,4,(112u+r4),6300469u);
{u32 x=LD(u32,4,(40u+r4),6300473u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6300473u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6300483u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6300487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6300494u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6300497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6300501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6300502u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6300503u);r4=p;}
ST(u32,4,(180u+r4),r6,6300504u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6300516u,6300511u);r4=p;pc=t;goto out;}
L602364:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6300523u,6300518u);r4=p;pc=t;goto out;}
L60236b:steps+=10;
r2=LD(u32,4,(124u+r4),6300523u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6300527u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6300530u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6300534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6300538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6300539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6300540u);r4=p;}
ST(u32,4,(160u+r4),r7,6300541u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6300553u,6300548u);r4=p;pc=t;goto out;}
L602389:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6300560u,6300555u);r4=p;pc=t;goto out;}
L602390:steps+=11;
r1=LD(u32,4,(164u+r4),6300560u);
r2=LD(u32,4,(52u+r4),6300567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6300571u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6300574u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6300578u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6300582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6300583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6300584u);r4=p;}
ST(u32,4,(168u+r4),r6,6300585u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6300597u,6300592u);r4=p;pc=t;goto out;}
L6023b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6300604u,6300599u);r4=p;pc=t;goto out;}
L6023bc:steps+=10;
r1=LD(u32,4,(164u+r4),6300604u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6300611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6300615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6300619u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6300620u);r4=p;}
ST(u32,4,(20u+r4),r0,6300621u);
r0=LD(u32,4,(32u+r4),6300625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6300629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6300630u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6300636u,6300631u);r4=p;pc=t;goto out;}
L6023dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6300643u,6300638u);r4=p;pc=t;goto out;}
L6023e3:steps+=13;
r3=LD(u32,4,(108u+r4),6300643u);
r1=LD(u32,4,(16u+r4),6300647u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6300651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6300655u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6300665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(92u+r4),r0,6300680u);
ST(u32,4,(20u+r4),r1,6300684u);
if(((sf^of)|zf))goto L60253e;
L602416:steps+=1;
goto L602420;
L602420:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60245b;
L60242b:steps+=14;
r2=LD(u32,4,(12u+r4),6300715u);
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
r1=LD(u32,4,(20u+r4),6300751u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6300755u);
goto L602502;
L60245b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L602502;
L602467:steps+=41;
r2=LD(u32,4,(20u+r4),6300775u);
r2=LD(u16,2,(0u+r2),6300779u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6300798u);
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
r1=LD(u32,4,(20u+r4),6300881u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(152u+r4),6300905u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),6300916u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6300920u);
r7=LD(u32,4,(144u+r4),6300923u);
L602502:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6300930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6300937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6300944u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6300951u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6300955u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6300955u);}
{u32 x=LD(u32,4,(12u+r4),6300960u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6300960u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6300966u);
ST(u32,4,(152u+r4),r6,6300973u);
ST(u32,4,(92u+r4),r0,6300980u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6300704u;goto out_flags;}goto L602420;}
L60253e:steps+=18;
r0=LD(u32,4,(176u+r4),6300990u);
{u32 x=LD(u32,4,(44u+r4),6300997u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6300997u);}
{u32 x=LD(u32,4,(108u+r4),6301001u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6301001u);}
r0=LD(u32,4,(36u+r4),6301005u);
{u32 x=LD(u32,4,(104u+r4),6301009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6301009u);}
r0=LD(u32,4,(80u+r4),6301013u);
r1=LD(u32,4,(184u+r4),6301017u);
{u32 x=LD(u32,4,(72u+r4),6301024u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6301024u);}
r2=LD(u32,4,(180u+r4),6301028u);
r1=LD(u32,4,(188u+r4),6301035u);
{u32 x=LD(u32,4,(56u+r4),6301042u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6301042u);}
{u32 x=LD(u32,4,(76u+r4),6301046u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6301046u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),6301052u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6301052u);}
r0=LD(u32,4,(172u+r4),6301056u);
{u32 x=LD(u32,4,(60u+r4),6301063u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6301063u);}
{u32 x=LD(u32,4,(40u+r4),6301067u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6300465u;goto out_flags;}goto L602331;}
L602596:steps+=1;
r3=LD(u32,4,(68u+r4),6301078u);
L60259a:steps+=4;
r0=LD(u32,4,(196u+r4),6301082u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6301089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6301093u);
if(zf)goto L602bb7;
L6025af:steps+=11;
r7=LD(u32,4,(192u+r4),6301103u);
r6=LD(u32,4,(4u+r3),6301110u);
r0=LD(u32,4,(4u+r7),6301113u);
r3=LD(u32,4,(0u+r3),6301116u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301122u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6301123u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6301128u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6301135u,6301130u);r4=p;pc=t;goto out;}
L6025cf:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6301139u);
r0=LD(u32,4,(0u+r7),6301146u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301152u);r4=p;}
r0=LD(u32,4,(204u+r4),6301153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6301161u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6301167u,6301162u);r4=p;pc=t;goto out;}
L6025ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301174u,6301169u);r4=p;pc=t;goto out;}
L6025f6:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6301176u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6301185u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6301185u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r1,6301187u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301198u,6301193u);r4=p;pc=t;goto out;}
L60260e:steps+=5;
r1=r0;
r0=LD(u32,4,(96u+r4),6301200u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6028eb;
L60261e:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6301214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602bb7;
L602629:steps+=24;
r0=LD(u32,4,(140u+r4),6301225u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6301233u);
r0=LD(u32,4,(132u+r4),6301237u);
ST(u32,4,(116u+r4),r2,6301244u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6301249u);
r0=LD(u32,4,(136u+r4),6301253u);
ST(u32,4,(124u+r4),r2,6301260u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6301265u);
r0=LD(u32,4,(84u+r4),6301269u);
ST(u32,4,(52u+r4),r2,6301273u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6301284u);
r1=LD(u32,4,(44u+r4),6301288u);
ST(u32,4,(28u+r4),r2,6301292u);
r2=LD(u32,4,(80u+r4),6301296u);
ST(u32,4,(24u+r4),r0,6301300u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6301313u);
ST(u32,4,(96u+r4),r1,6301317u);
L602689:steps+=16;
r0=LD(u32,4,(96u+r4),6301321u);
{u32 x=LD(u32,4,(40u+r4),6301325u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6301325u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6301335u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6301339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6301346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6301350u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6301353u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301359u);r4=p;}
ST(u32,4,(180u+r4),r6,6301360u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6301372u,6301367u);r4=p;pc=t;goto out;}
L6026bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301379u,6301374u);r4=p;pc=t;goto out;}
L6026c3:steps+=10;
r1=LD(u32,4,(124u+r4),6301379u);
r2=LD(u32,4,(120u+r4),6301383u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6301387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301388u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(80u+r4),6301391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6301395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301396u);r4=p;}
ST(u32,4,(32u+r4),r7,6301397u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6301406u,6301401u);r4=p;pc=t;goto out;}
L6026de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301413u,6301408u);r4=p;pc=t;goto out;}
L6026e5:steps+=11;
r1=LD(u32,4,(52u+r4),6301413u);
r2=LD(u32,4,(48u+r4),6301417u);
r6=r0;
r0=LD(u32,4,(164u+r4),6301423u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6301430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6301436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301437u);r4=p;}
ST(u32,4,(160u+r4),r6,6301438u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6301450u,6301445u);r4=p;pc=t;goto out;}
L60270a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301457u,6301452u);r4=p;pc=t;goto out;}
L602711:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6301457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6301461u);
r2=LD(u32,4,(24u+r4),6301465u);
ST(u32,4,(12u+r4),r0,6301469u);
r0=LD(u32,4,(164u+r4),6301473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6301480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6301481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6301482u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6301483u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6301489u,6301484u);r4=p;pc=t;goto out;}
L602731:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6301496u,6301491u);r4=p;pc=t;goto out;}
L602738:steps+=13;
r3=LD(u32,4,(88u+r4),6301496u);
r1=LD(u32,4,(36u+r4),6301500u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6301504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6301508u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6301518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(152u+r4),r0,6301533u);
ST(u32,4,(20u+r4),r1,6301540u);
if(((sf^of)|zf))goto L60288e;
L60276e:steps+=1;
r7=r7;
L602770:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6027ab;
L60277b:steps+=14;
r2=LD(u32,4,(12u+r4),6301563u);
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
r1=LD(u32,4,(20u+r4),6301599u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6301603u);
goto L602852;
L6027ab:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L602852;
L6027b7:steps+=41;
r2=LD(u32,4,(20u+r4),6301623u);
r2=LD(u16,2,(0u+r2),6301627u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r6=LD(u32,4,(12u+r4),6301638u);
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
r1=LD(u32,4,(20u+r4),6301729u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r4),6301753u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(152u+r4),6301764u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6301771u);
r7=LD(u32,4,(16u+r4),6301774u);
L602852:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6301778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6301785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6301792u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6301799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6301803u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6301803u);}
{u32 x=LD(u32,4,(12u+r4),6301808u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6301808u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6301814u);
ST(u32,4,(144u+r4),r6,6301818u);
ST(u32,4,(152u+r4),r0,6301825u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6301552u;goto out_flags;}goto L602770;}
L60288e:steps+=17;
r0=LD(u32,4,(176u+r4),6301838u);
{u32 x=LD(u32,4,(44u+r4),6301845u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6301845u);}
{u32 x=LD(u32,4,(96u+r4),6301849u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6301849u);}
r0=LD(u32,4,(92u+r4),6301853u);
r1=LD(u32,4,(100u+r4),6301857u);
r2=LD(u32,4,(184u+r4),6301861u);
{u32 x=LD(u32,4,(88u+r4),6301868u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6301868u);}
{u32 x=LD(u32,4,(64u+r4),6301872u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6301872u);}
{u32 x=LD(u32,4,(72u+r4),6301876u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6301876u);}
r0=LD(u32,4,(180u+r4),6301880u);
r1=LD(u32,4,(172u+r4),6301887u);
r2=LD(u32,4,(188u+r4),6301894u);
{u32 x=LD(u32,4,(56u+r4),6301901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6301901u);}
{u32 x=LD(u32,4,(60u+r4),6301905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6301905u);}
{u32 x=LD(u32,4,(76u+r4),6301909u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6301909u);}
{u32 x=LD(u32,4,(40u+r4),6301913u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6301321u;goto out_flags;}goto L602689;}
L6028e4:steps+=6;
{u32 x=LD(u32,4,r4,6301924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6301925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6301926u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6301929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6301930u);r4+=4;goto out;}
L6028eb:steps+=1;
if(((sf^of)|zf))goto L602bb7;
L6028f1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6301937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602bb7;
L6028fc:steps+=24;
r0=LD(u32,4,(140u+r4),6301948u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6301956u);
r0=LD(u32,4,(132u+r4),6301960u);
ST(u32,4,(116u+r4),r2,6301967u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6301972u);
r0=LD(u32,4,(136u+r4),6301976u);
ST(u32,4,(124u+r4),r2,6301983u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6301988u);
r0=LD(u32,4,(84u+r4),6301992u);
ST(u32,4,(52u+r4),r2,6301996u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6302001u);
r0=LD(u32,4,(80u+r4),6302005u);
ST(u32,4,(28u+r4),r2,6302009u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6302016u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6302031u);
ST(u32,4,(96u+r4),r0,6302035u);
ST(u32,4,(88u+r4),r1,6302039u);
L60295b:steps+=16;
r0=LD(u32,4,(88u+r4),6302043u);
r1=LD(u32,4,(116u+r4),6302047u);
{u32 x=LD(u32,4,(40u+r4),6302051u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6302051u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6302061u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6302065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6302072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6302076u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302081u);r4=p;}
ST(u32,4,(180u+r4),r6,6302082u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6302094u,6302089u);r4=p;pc=t;goto out;}
L60298e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6302101u,6302096u);r4=p;pc=t;goto out;}
L602995:steps+=10;
r1=LD(u32,4,(120u+r4),6302101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6302105u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6302108u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6302115u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302121u);r4=p;}
ST(u32,4,(32u+r4),r7,6302122u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6302131u,6302126u);r4=p;pc=t;goto out;}
L6029b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6302138u,6302133u);r4=p;pc=t;goto out;}
L6029ba:steps+=11;
r2=LD(u32,4,(164u+r4),6302138u);
r1=LD(u32,4,(48u+r4),6302145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302149u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6302152u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6302156u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302162u);r4=p;}
ST(u32,4,(160u+r4),r6,6302163u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6302175u,6302170u);r4=p;pc=t;goto out;}
L6029df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6302182u,6302177u);r4=p;pc=t;goto out;}
L6029e6:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6302182u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6302186u);
r1=LD(u32,4,(24u+r4),6302193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302197u);r4=p;}
ST(u32,4,(16u+r4),r0,6302198u);
r0=LD(u32,4,(32u+r4),6302202u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6302208u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6302214u,6302209u);r4=p;pc=t;goto out;}
L602a06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6302221u,6302216u);r4=p;pc=t;goto out;}
L602a0d:steps+=13;
r3=LD(u32,4,(96u+r4),6302221u);
r2=LD(u32,4,(36u+r4),6302225u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6302229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6302233u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6302243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(152u+r4),r0,6302258u);
ST(u32,4,(80u+r4),r2,6302265u);
if(((sf^of)|zf))goto L602b61;
L602a43:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L602a7e;
L602a4e:steps+=14;
r1=LD(u32,4,(12u+r4),6302286u);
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
r2=LD(u32,4,(80u+r4),6302322u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6302326u);
goto L602b25;
L602a7e:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L602b25;
L602a8a:steps+=41;
r1=r0;
r0=LD(u32,4,(80u+r4),6302348u);
r2=LD(u16,2,(0u+r0),6302352u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6302366u);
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
r0=LD(u32,4,(80u+r4),6302415u);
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
r6=LD(u32,4,(144u+r4),6302478u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6302487u);
r0=LD(u32,4,(152u+r4),6302490u);
r7=LD(u32,4,(16u+r4),6302497u);
L602b25:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6302501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6302508u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6302515u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6302522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6302526u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6302526u);}
{u32 x=LD(u32,4,(12u+r4),6302531u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6302531u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6302537u);
ST(u32,4,(144u+r4),r6,6302541u);
ST(u32,4,(152u+r4),r0,6302548u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6302275u;goto out_flags;}goto L602a43;}
L602b61:steps+=17;
r0=LD(u32,4,(176u+r4),6302561u);
{u32 x=LD(u32,4,(44u+r4),6302568u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6302568u);}
{u32 x=LD(u32,4,(96u+r4),6302572u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6302572u);}
r2=LD(u32,4,(92u+r4),6302576u);
r0=LD(u32,4,(100u+r4),6302580u);
r1=LD(u32,4,(184u+r4),6302584u);
{u32 x=LD(u32,4,(88u+r4),6302591u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6302591u);}
{u32 x=LD(u32,4,(64u+r4),6302595u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6302595u);}
{u32 x=LD(u32,4,(72u+r4),6302599u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6302599u);}
r2=LD(u32,4,(180u+r4),6302603u);
r0=LD(u32,4,(172u+r4),6302610u);
r1=LD(u32,4,(188u+r4),6302617u);
{u32 x=LD(u32,4,(56u+r4),6302624u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6302624u);}
{u32 x=LD(u32,4,(60u+r4),6302628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6302628u);}
{u32 x=LD(u32,4,(76u+r4),6302632u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6302632u);}
{u32 x=LD(u32,4,(40u+r4),6302636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6302043u;goto out_flags;}goto L60295b;}
L602bb7:steps+=6;
{u32 x=LD(u32,4,r4,6302647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6302648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6302649u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6302652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6302653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f602bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6302656u:goto L602bc0;
case 6302710u:goto L602bf6;
case 6302718u:goto L602bfe;
case 6302726u:goto L602c06;
case 6302746u:goto L602c1a;
case 6302754u:goto L602c22;
case 6302764u:goto L602c2c;
case 6302973u:goto L602cfd;
case 6303006u:goto L602d1e;
case 6303040u:goto L602d40;
case 6303047u:goto L602d47;
case 6303084u:goto L602d6c;
case 6303091u:goto L602d73;
case 6303128u:goto L602d98;
case 6303135u:goto L602d9f;
case 6303172u:goto L602dc4;
case 6303179u:goto L602dcb;
case 6303213u:goto L602ded;
case 6303220u:goto L602df4;
case 6303274u:goto L602e2a;
case 6303281u:goto L602e31;
case 6303299u:goto L602e43;
case 6303337u:goto L602e69;
case 6303344u:goto L602e70;
case 6303383u:goto L602e97;
case 6303390u:goto L602e9e;
case 6303429u:goto L602ec5;
case 6303436u:goto L602ecc;
case 6303475u:goto L602ef3;
case 6303482u:goto L602efa;
case 6303521u:goto L602f21;
case 6303528u:goto L602f28;
case 6303557u:goto L602f45;
case 6303590u:goto L602f66;
case 6303597u:goto L602f6d;
case 6303639u:goto L602f97;
case 6303646u:goto L602f9e;
case 6303678u:goto L602fbe;
case 6303685u:goto L602fc5;
case 6303727u:goto L602fef;
case 6303734u:goto L602ff6;
case 6303772u:goto L60301c;
case 6303779u:goto L603023;
case 6303821u:goto L60304d;
case 6303828u:goto L603054;
case 6303866u:goto L60307a;
case 6303873u:goto L603081;
case 6303915u:goto L6030ab;
case 6303922u:goto L6030b2;
case 6303963u:goto L6030db;
case 6303996u:goto L6030fc;
case 6304005u:goto L603105;
case 6304012u:goto L60310c;
case 6304033u:goto L603121;
case 6304040u:goto L603128;
case 6304064u:goto L603140;
case 6304075u:goto L60314b;
case 6304170u:goto L6031aa;
case 6304221u:goto L6031dd;
case 6304228u:goto L6031e4;
case 6304261u:goto L603205;
case 6304268u:goto L60320c;
case 6304305u:goto L603231;
case 6304312u:goto L603238;
case 6304344u:goto L603258;
case 6304351u:goto L60325f;
case 6304402u:goto L603292;
case 6304413u:goto L60329d;
case 6304461u:goto L6032cd;
case 6304473u:goto L6032d9;
case 6304628u:goto L603374;
case 6304688u:goto L6033b0;
case 6304774u:goto L603406;
case 6304779u:goto L60340b;
case 6304785u:goto L603411;
case 6304796u:goto L60341c;
case 6304881u:goto L603471;
case 6304932u:goto L6034a4;
case 6304939u:goto L6034ab;
case 6304969u:goto L6034c9;
case 6304976u:goto L6034d0;
case 6305013u:goto L6034f5;
case 6305020u:goto L6034fc;
case 6305052u:goto L60351c;
case 6305059u:goto L603523;
case 6305110u:goto L603556;
case 6305120u:goto L603560;
case 6305131u:goto L60356b;
case 6305179u:goto L60359b;
case 6305191u:goto L6035a7;
case 6305346u:goto L603642;
case 6305406u:goto L60367e;
case 6305494u:goto L6036d6;
case 6305498u:goto L6036da;
case 6305519u:goto L6036ef;
case 6305551u:goto L60370f;
case 6305583u:goto L60372f;
case 6305590u:goto L603736;
case 6305614u:goto L60374e;
case 6305630u:goto L60375e;
case 6305641u:goto L603769;
case 6305737u:goto L6037c9;
case 6305788u:goto L6037fc;
case 6305795u:goto L603803;
case 6305822u:goto L60381e;
case 6305829u:goto L603825;
case 6305866u:goto L60384a;
case 6305873u:goto L603851;
case 6305905u:goto L603871;
case 6305912u:goto L603878;
case 6305966u:goto L6038ae;
case 6305968u:goto L6038b0;
case 6305979u:goto L6038bb;
case 6306027u:goto L6038eb;
case 6306039u:goto L6038f7;
case 6306194u:goto L603992;
case 6306254u:goto L6039ce;
case 6306340u:goto L603a24;
case 6306347u:goto L603a2b;
case 6306353u:goto L603a31;
case 6306364u:goto L603a3c;
case 6306459u:goto L603a9b;
case 6306510u:goto L603ace;
case 6306517u:goto L603ad5;
case 6306547u:goto L603af3;
case 6306554u:goto L603afa;
case 6306591u:goto L603b1f;
case 6306598u:goto L603b26;
case 6306630u:goto L603b46;
case 6306637u:goto L603b4d;
case 6306691u:goto L603b83;
case 6306702u:goto L603b8e;
case 6306750u:goto L603bbe;
case 6306762u:goto L603bca;
case 6306917u:goto L603c65;
case 6306977u:goto L603ca1;
case 6307063u:goto L603cf7;
default:goto out_flags;}
L602bc0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6302656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6302668u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6302673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6302674u);r4=p;}
ST(u32,4,(76u+r4),r0,6302675u);
r0=LD(u32,4,(8u+r5),6302679u);
r1=LD(u32,4,(4u+r0),6302682u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6302685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6302691u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(68u+r4),r3,6302697u);
ST(u32,4,(192u+r4),r7,6302701u);
if(((sf^of)|zf))goto L602bfe;
L602bf6:steps+=3;
r6=r3;
ST(u32,4,(68u+r4),r0,6302712u);
r3=r0;
L602bfe:steps+=3;
r2=LD(u32,4,(4u+r3),6302718u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),6302721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602c1a;
L602c06:steps+=4;
ST(u32,4,(192u+r4),r3,6302726u);
ST(u32,4,(68u+r4),r7,6302733u);
r3=r7;
r7=LD(u32,4,(192u+r4),6302739u);
L602c1a:steps+=3;
r0=LD(u32,4,(4u+r6),6302746u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6302749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L602c2c;
L602c22:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(68u+r4),r0,6302758u);
r3=r0;
L602c2c:steps+=61;
r0=LD(u32,4,(24u+r5),6302764u);
r1=LD(u32,4,(8u+r6),6302767u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6302770u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6302773u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6302779u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6302782u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6302786u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6302792u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6302795u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6302799u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6302805u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6302808u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6302815u);
r1=LD(u32,4,(8u+r3),6302818u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6302821u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6302824u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6302830u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6302833u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6302837u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6302843u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6302846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),6302850u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6302856u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6302859u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,6302866u);
r1=LD(u32,4,(8u+r7),6302869u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6302872u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6302875u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6302881u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6302884u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6302888u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6302894u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6302897u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6302904u);
r1=LD(u32,4,(20u+r7),6302907u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6302910u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,6302917u);
r2=LD(u32,4,(4u+r6),6302920u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r4),r0,6302932u);
r0=LD(u32,4,(4u+r7),6302936u);
ST(u32,4,(36u+r4),r1,6302939u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(12u+r4),6302952u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6302956u);
ST(u32,4,(196u+r4),r1,6302960u);
if(zf)goto L603cf7;
L602cfd:steps+=11;
r1=LD(u32,4,(4u+r3),6302973u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6302979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6302980u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6302987u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6302995u);r4=p;}
ST(u32,4,(104u+r4),r1,6302997u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6303006u,6303001u);r4=p;pc=t;goto out;}
L602d1e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6303008u);
ST(u32,4,(24u+r4),r0,6303010u);
r0=LD(u32,4,(0u+r7),6303014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303016u);r4=p;}
ST(u32,4,(32u+r4),r1,6303017u);
r1=LD(u32,4,(28u+r4),6303021u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6303027u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303034u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303040u,6303035u);r4=p;pc=t;goto out;}
L602d40:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303047u,6303042u);r4=p;pc=t;goto out;}
L602d47:steps+=13;
r1=LD(u32,4,(8u+r6),6303047u);
ST(u32,4,(176u+r4),r0,6303050u);
r0=LD(u32,4,(8u+r7),6303057u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6303062u);
r1=LD(u32,4,(28u+r4),6303066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303070u);r4=p;}
r1=LD(u32,4,(28u+r4),6303071u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303078u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303084u,6303079u);r4=p;pc=t;goto out;}
L602d6c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303091u,6303086u);r4=p;pc=t;goto out;}
L602d73:steps+=13;
r1=LD(u32,4,(12u+r6),6303091u);
ST(u32,4,(184u+r4),r0,6303094u);
r0=LD(u32,4,(12u+r7),6303101u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,6303106u);
r1=LD(u32,4,(28u+r4),6303110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303114u);r4=p;}
r1=LD(u32,4,(28u+r4),6303115u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303122u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303128u,6303123u);r4=p;pc=t;goto out;}
L602d98:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303135u,6303130u);r4=p;pc=t;goto out;}
L602d9f:steps+=13;
r1=LD(u32,4,(16u+r6),6303135u);
ST(u32,4,(180u+r4),r0,6303138u);
r0=LD(u32,4,(16u+r7),6303145u);
r7=LD(u32,4,(24u+r4),6303148u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6303154u);
r1=LD(u32,4,(28u+r4),6303158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303162u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303164u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303166u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303172u,6303167u);r4=p;pc=t;goto out;}
L602dc4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303179u,6303174u);r4=p;pc=t;goto out;}
L602dcb:steps+=12;
r6=LD(u32,4,(20u+r6),6303179u);
r1=LD(u32,4,(28u+r4),6303182u);
ST(u32,4,(172u+r4),r0,6303186u);
r0=LD(u32,4,(36u+r4),6303193u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303199u);r4=p;}
ST(u32,4,(88u+r4),r6,6303200u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303207u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303213u,6303208u);r4=p;pc=t;goto out;}
L602ded:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303220u,6303215u);r4=p;pc=t;goto out;}
L602df4:steps+=18;
r7=LD(u32,4,(16u+r4),6303220u);
ST(u32,4,(188u+r4),r0,6303224u);
r0=LD(u32,4,(4u+r3),6303231u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6303239u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303252u);r4=p;}
ST(u32,4,(40u+r4),r1,6303253u);
ST(u32,4,(44u+r4),r6,6303257u);
ST(u32,4,(64u+r4),r0,6303261u);
ST(u32,4,(68u+r4),r2,6303265u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303274u,6303269u);r4=p;pc=t;goto out;}
L602e2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303281u,6303276u);r4=p;pc=t;goto out;}
L602e31:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6303281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),6303285u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,6303289u);
if(zf)goto L603cf7;
L602e43:steps+=14;
r0=LD(u32,4,(12u+r4),6303299u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),6303311u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303315u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6303318u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303324u);r4=p;}
ST(u32,4,(180u+r4),r7,6303325u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303337u,6303332u);r4=p;pc=t;goto out;}
L602e69:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303344u,6303339u);r4=p;pc=t;goto out;}
L602e70:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6303344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303348u);r4=p;}
ST(u32,4,(48u+r4),r0,6303349u);
r0=LD(u32,4,(188u+r4),6303353u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303361u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303363u);r4=p;}
ST(u32,4,(136u+r4),r0,6303364u);
ST(u32,4,(140u+r4),r2,6303371u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303383u,6303378u);r4=p;pc=t;goto out;}
L602e97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303390u,6303385u);r4=p;pc=t;goto out;}
L602e9e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6303390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303394u);r4=p;}
ST(u32,4,(76u+r4),r0,6303395u);
r0=LD(u32,4,(184u+r4),6303399u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303409u);r4=p;}
ST(u32,4,(128u+r4),r0,6303410u);
ST(u32,4,(132u+r4),r2,6303417u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303429u,6303424u);r4=p;pc=t;goto out;}
L602ec5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303436u,6303431u);r4=p;pc=t;goto out;}
L602ecc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6303436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303440u);r4=p;}
ST(u32,4,(60u+r4),r0,6303441u);
r0=LD(u32,4,(176u+r4),6303445u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303455u);r4=p;}
ST(u32,4,(160u+r4),r0,6303456u);
ST(u32,4,(164u+r4),r2,6303463u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303475u,6303470u);r4=p;pc=t;goto out;}
L602ef3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303482u,6303477u);r4=p;pc=t;goto out;}
L602efa:steps+=11;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6303482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303486u);r4=p;}
ST(u32,4,(64u+r4),r0,6303487u);
r0=LD(u32,4,(192u+r4),6303491u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6303499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303501u);r4=p;}
ST(u32,4,(168u+r4),r0,6303502u);
ST(u32,4,(172u+r4),r2,6303509u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303521u,6303516u);r4=p;pc=t;goto out;}
L602f21:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303528u,6303523u);r4=p;pc=t;goto out;}
L602f28:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6303528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6303532u);
r0=LD(u32,4,(0u+r3),6303536u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6303538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303544u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6303545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6303550u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6303557u,6303552u);r4=p;pc=t;goto out;}
L602f45:steps+=11;
r1=LD(u32,4,(28u+r4),6303557u);
ST(u32,4,(48u+r4),r0,6303561u);
ST(u32,4,(52u+r4),r2,6303565u);
r2=LD(u32,4,(24u+r4),6303569u);
r0=LD(u32,4,(124u+r4),6303573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303577u);r4=p;}
r1=LD(u32,4,(124u+r4),6303578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303584u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303590u,6303585u);r4=p;pc=t;goto out;}
L602f66:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303597u,6303592u);r4=p;pc=t;goto out;}
L602f6d:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),6303599u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6303611u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6303620u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6303626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303633u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303639u,6303634u);r4=p;pc=t;goto out;}
L602f97:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303646u,6303641u);r4=p;pc=t;goto out;}
L602f9e:steps+=10;
r1=LD(u32,4,(28u+r4),6303646u);
r2=LD(u32,4,(24u+r4),6303650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303654u);r4=p;}
r1=LD(u32,4,(116u+r4),6303655u);
ST(u32,4,(144u+r4),r0,6303659u);
r0=LD(u32,4,(120u+r4),6303666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303672u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303678u,6303673u);r4=p;pc=t;goto out;}
L602fbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303685u,6303680u);r4=p;pc=t;goto out;}
L602fc5:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),6303687u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6303699u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6303708u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6303714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303721u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303727u,6303722u);r4=p;pc=t;goto out;}
L602fef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303734u,6303729u);r4=p;pc=t;goto out;}
L602ff6:steps+=10;
r1=LD(u32,4,(28u+r4),6303734u);
r2=LD(u32,4,(24u+r4),6303738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303742u);r4=p;}
r1=LD(u32,4,(148u+r4),6303743u);
ST(u32,4,(136u+r4),r0,6303750u);
r0=LD(u32,4,(152u+r4),6303757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303766u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303772u,6303767u);r4=p;pc=t;goto out;}
L60301c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303779u,6303774u);r4=p;pc=t;goto out;}
L603023:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),6303781u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6303793u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6303802u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6303808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303814u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303815u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303821u,6303816u);r4=p;pc=t;goto out;}
L60304d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303828u,6303823u);r4=p;pc=t;goto out;}
L603054:steps+=10;
r1=LD(u32,4,(28u+r4),6303828u);
r2=LD(u32,4,(24u+r4),6303832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303836u);r4=p;}
r1=LD(u32,4,(156u+r4),6303837u);
ST(u32,4,(140u+r4),r0,6303844u);
r0=LD(u32,4,(160u+r4),6303851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303866u,6303861u);r4=p;pc=t;goto out;}
L60307a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303873u,6303868u);r4=p;pc=t;goto out;}
L603081:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),6303875u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6303887u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6303896u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6303902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303909u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6303915u,6303910u);r4=p;pc=t;goto out;}
L6030ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6303922u,6303917u);r4=p;pc=t;goto out;}
L6030b2:steps+=11;
r1=LD(u32,4,(12u+r4),6303922u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),6303928u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(84u+r4),r0,6303933u);
r0=LD(u32,4,(12u+r5),6303937u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(88u+r4),6303943u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,6303949u);
ST(u32,4,(40u+r4),r0,6303953u);
if(zf)goto L6036da;
L6030db:steps+=12;
r0=LD(u32,4,(0u+r3),6303963u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6303965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6303969u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(28u+r4),6303976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6303981u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6303982u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6303987u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6303996u,6303991u);r4=p;pc=t;goto out;}
L6030fc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6303996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6303997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6303998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6303999u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304005u,6304000u);r4=p;pc=t;goto out;}
L603105:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304012u,6304007u);r4=p;pc=t;goto out;}
L60310c:steps+=8;
r1=LD(u32,4,(164u+r4),6304012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304019u);r4=p;}
ST(u32,4,(40u+r4),r0,6304020u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6304025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304027u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304033u,6304028u);r4=p;pc=t;goto out;}
L603121:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304040u,6304035u);r4=p;pc=t;goto out;}
L603128:steps+=7;
r2=LD(u32,4,(68u+r4),6304040u);
r1=r0;
r0=LD(u32,4,(0u+r2),6304046u);
r2=LD(u32,4,(96u+r4),6304048u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),6304052u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60340b;
L603140:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6304064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6036d6;
L60314b:steps+=24;
r0=LD(u32,4,(140u+r4),6304075u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6304083u);
r0=LD(u32,4,(132u+r4),6304087u);
ST(u32,4,(116u+r4),r2,6304094u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6304099u);
r0=LD(u32,4,(136u+r4),6304103u);
ST(u32,4,(124u+r4),r2,6304110u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6304115u);
r0=LD(u32,4,(84u+r4),6304119u);
ST(u32,4,(52u+r4),r2,6304123u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6304128u);
r0=LD(u32,4,(80u+r4),6304132u);
ST(u32,4,(28u+r4),r2,6304136u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6304143u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6304158u);
ST(u32,4,(108u+r4),r1,6304162u);
ST(u32,4,(104u+r4),r0,6304166u);
L6031aa:steps+=16;
r0=LD(u32,4,(104u+r4),6304170u);
r1=LD(u32,4,(116u+r4),6304174u);
{u32 x=LD(u32,4,(40u+r4),6304178u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6304178u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6304188u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6304192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6304199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6304203u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304207u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304208u);r4=p;}
ST(u32,4,(180u+r4),r6,6304209u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304221u,6304216u);r4=p;pc=t;goto out;}
L6031dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304228u,6304223u);r4=p;pc=t;goto out;}
L6031e4:steps+=10;
r1=LD(u32,4,(120u+r4),6304228u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6304232u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6304235u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6304242u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304248u);r4=p;}
ST(u32,4,(168u+r4),r7,6304249u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304261u,6304256u);r4=p;pc=t;goto out;}
L603205:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304268u,6304263u);r4=p;pc=t;goto out;}
L60320c:steps+=11;
r2=LD(u32,4,(164u+r4),6304268u);
r1=LD(u32,4,(48u+r4),6304275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304279u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6304282u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6304286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304292u);r4=p;}
ST(u32,4,(160u+r4),r6,6304293u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304305u,6304300u);r4=p;pc=t;goto out;}
L603231:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304312u,6304307u);r4=p;pc=t;goto out;}
L603238:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6304312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6304316u);
r1=LD(u32,4,(24u+r4),6304323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304327u);r4=p;}
ST(u32,4,(16u+r4),r0,6304328u);
r0=LD(u32,4,(32u+r4),6304332u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304338u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304344u,6304339u);r4=p;pc=t;goto out;}
L603258:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304351u,6304346u);r4=p;pc=t;goto out;}
L60325f:steps+=13;
r3=LD(u32,4,(108u+r4),6304351u);
r2=LD(u32,4,(92u+r4),6304355u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6304359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6304363u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(92u+r4),6304373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6304388u);
ST(u32,4,(20u+r4),r2,6304392u);
if(((sf^of)|zf))goto L6033b0;
L603292:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6032cd;
L60329d:steps+=14;
r1=LD(u32,4,(12u+r4),6304413u);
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
r2=LD(u32,4,(20u+r4),6304449u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6304453u);
goto L603374;
L6032cd:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L603374;
L6032d9:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6304475u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6304490u);
r2=LD(u16,2,(0u+r0),6304494u);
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
r0=LD(u32,4,(20u+r4),6304542u);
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
r6=LD(u32,4,(144u+r4),6304605u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6304614u);
r0=LD(u32,4,(16u+r4),6304617u);
r7=LD(u32,4,(152u+r4),6304621u);
L603374:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6304628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6304635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6304642u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6304649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6304653u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6304653u);}
{u32 x=LD(u32,4,(12u+r4),6304658u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6304658u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,6304664u);
ST(u32,4,(144u+r4),r6,6304671u);
ST(u32,4,(16u+r4),r0,6304678u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6304402u;goto out_flags;}goto L603292;}
L6033b0:steps+=17;
r0=LD(u32,4,(176u+r4),6304688u);
{u32 x=LD(u32,4,(44u+r4),6304695u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6304695u);}
{u32 x=LD(u32,4,(104u+r4),6304699u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6304699u);}
r2=LD(u32,4,(36u+r4),6304703u);
r0=LD(u32,4,(100u+r4),6304707u);
r1=LD(u32,4,(184u+r4),6304711u);
{u32 x=LD(u32,4,(108u+r4),6304718u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6304718u);}
{u32 x=LD(u32,4,(64u+r4),6304722u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6304722u);}
{u32 x=LD(u32,4,(72u+r4),6304726u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6304726u);}
r2=LD(u32,4,(180u+r4),6304730u);
r0=LD(u32,4,(172u+r4),6304737u);
r1=LD(u32,4,(188u+r4),6304744u);
{u32 x=LD(u32,4,(56u+r4),6304751u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6304751u);}
{u32 x=LD(u32,4,(60u+r4),6304755u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6304755u);}
{u32 x=LD(u32,4,(76u+r4),6304759u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6304759u);}
{u32 x=LD(u32,4,(40u+r4),6304763u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6304170u;goto out_flags;}goto L6031aa;}
L603406:steps+=1;
goto L6036d6;
L60340b:steps+=1;
if(((sf^of)|zf))goto L6036d6;
L603411:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6304785u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6036d6;
L60341c:steps+=21;
r0=LD(u32,4,(140u+r4),6304796u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6304804u);
r0=LD(u32,4,(132u+r4),6304808u);
ST(u32,4,(116u+r4),r2,6304815u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6304820u);
r0=LD(u32,4,(136u+r4),6304824u);
ST(u32,4,(124u+r4),r2,6304831u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6304836u);
r0=LD(u32,4,(84u+r4),6304840u);
ST(u32,4,(52u+r4),r2,6304844u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6304849u);
r2=LD(u32,4,(44u+r4),6304853u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6304869u);
ST(u32,4,(108u+r4),r2,6304873u);
ST(u32,4,(104u+r4),r1,6304877u);
L603471:steps+=16;
r0=LD(u32,4,(104u+r4),6304881u);
r1=LD(u32,4,(112u+r4),6304885u);
{u32 x=LD(u32,4,(40u+r4),6304889u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6304889u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6304899u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6304903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6304910u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6304913u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304918u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304919u);r4=p;}
ST(u32,4,(180u+r4),r6,6304920u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304932u,6304927u);r4=p;pc=t;goto out;}
L6034a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304939u,6304934u);r4=p;pc=t;goto out;}
L6034ab:steps+=10;
r2=LD(u32,4,(124u+r4),6304939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6304943u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),6304946u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6304950u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6304956u);r4=p;}
ST(u32,4,(160u+r4),r7,6304957u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6304969u,6304964u);r4=p;pc=t;goto out;}
L6034c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6304976u,6304971u);r4=p;pc=t;goto out;}
L6034d0:steps+=11;
r1=LD(u32,4,(164u+r4),6304976u);
r2=LD(u32,4,(52u+r4),6304983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6304987u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),6304990u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6304994u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6304998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6304999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305000u);r4=p;}
ST(u32,4,(168u+r4),r6,6305001u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305013u,6305008u);r4=p;pc=t;goto out;}
L6034f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305020u,6305015u);r4=p;pc=t;goto out;}
L6034fc:steps+=10;
r1=LD(u32,4,(164u+r4),6305020u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6305027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6305031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305036u);r4=p;}
ST(u32,4,(20u+r4),r0,6305037u);
r0=LD(u32,4,(32u+r4),6305041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305046u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305052u,6305047u);r4=p;pc=t;goto out;}
L60351c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305059u,6305054u);r4=p;pc=t;goto out;}
L603523:steps+=13;
r3=LD(u32,4,(108u+r4),6305059u);
r1=LD(u32,4,(16u+r4),6305063u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6305067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6305071u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6305081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(92u+r4),r0,6305096u);
ST(u32,4,(20u+r4),r1,6305100u);
if(((sf^of)|zf))goto L60367e;
L603556:steps+=1;
goto L603560;
L603560:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60359b;
L60356b:steps+=14;
r2=LD(u32,4,(12u+r4),6305131u);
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
r1=LD(u32,4,(20u+r4),6305167u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6305171u);
goto L603642;
L60359b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L603642;
L6035a7:steps+=41;
r2=LD(u32,4,(20u+r4),6305191u);
r2=LD(u16,2,(0u+r2),6305195u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6305214u);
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
r1=LD(u32,4,(20u+r4),6305297u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(152u+r4),6305321u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),6305332u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6305336u);
r7=LD(u32,4,(144u+r4),6305339u);
L603642:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6305346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6305353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6305360u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6305367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6305371u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6305371u);}
{u32 x=LD(u32,4,(12u+r4),6305376u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6305376u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6305382u);
ST(u32,4,(152u+r4),r6,6305389u);
ST(u32,4,(92u+r4),r0,6305396u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6305120u;goto out_flags;}goto L603560;}
L60367e:steps+=18;
r0=LD(u32,4,(176u+r4),6305406u);
{u32 x=LD(u32,4,(44u+r4),6305413u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6305413u);}
{u32 x=LD(u32,4,(108u+r4),6305417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6305417u);}
r0=LD(u32,4,(36u+r4),6305421u);
{u32 x=LD(u32,4,(104u+r4),6305425u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6305425u);}
r0=LD(u32,4,(80u+r4),6305429u);
r1=LD(u32,4,(184u+r4),6305433u);
{u32 x=LD(u32,4,(72u+r4),6305440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6305440u);}
r2=LD(u32,4,(180u+r4),6305444u);
r1=LD(u32,4,(188u+r4),6305451u);
{u32 x=LD(u32,4,(56u+r4),6305458u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6305458u);}
{u32 x=LD(u32,4,(76u+r4),6305462u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6305462u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),6305468u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6305468u);}
r0=LD(u32,4,(172u+r4),6305472u);
{u32 x=LD(u32,4,(60u+r4),6305479u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6305479u);}
{u32 x=LD(u32,4,(40u+r4),6305483u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6304881u;goto out_flags;}goto L603471;}
L6036d6:steps+=1;
r3=LD(u32,4,(68u+r4),6305494u);
L6036da:steps+=4;
r0=LD(u32,4,(196u+r4),6305498u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6305505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6305509u);
if(zf)goto L603cf7;
L6036ef:steps+=11;
r7=LD(u32,4,(192u+r4),6305519u);
r6=LD(u32,4,(4u+r3),6305526u);
r0=LD(u32,4,(4u+r7),6305529u);
r3=LD(u32,4,(0u+r3),6305532u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305538u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6305539u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6305544u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6305551u,6305546u);r4=p;pc=t;goto out;}
L60370f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6305555u);
r0=LD(u32,4,(0u+r7),6305562u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305568u);r4=p;}
r0=LD(u32,4,(204u+r4),6305569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305577u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305583u,6305578u);r4=p;pc=t;goto out;}
L60372f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305590u,6305585u);r4=p;pc=t;goto out;}
L603736:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),6305592u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6305601u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6305601u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r1,6305603u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305614u,6305609u);r4=p;pc=t;goto out;}
L60374e:steps+=5;
r1=r0;
r0=LD(u32,4,(96u+r4),6305616u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L603a2b;
L60375e:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6305630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603cf7;
L603769:steps+=24;
r0=LD(u32,4,(140u+r4),6305641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6305649u);
r0=LD(u32,4,(132u+r4),6305653u);
ST(u32,4,(116u+r4),r2,6305660u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6305665u);
r0=LD(u32,4,(136u+r4),6305669u);
ST(u32,4,(124u+r4),r2,6305676u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6305681u);
r0=LD(u32,4,(84u+r4),6305685u);
ST(u32,4,(52u+r4),r2,6305689u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,6305700u);
r1=LD(u32,4,(44u+r4),6305704u);
ST(u32,4,(28u+r4),r2,6305708u);
r2=LD(u32,4,(80u+r4),6305712u);
ST(u32,4,(24u+r4),r0,6305716u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,6305729u);
ST(u32,4,(96u+r4),r1,6305733u);
L6037c9:steps+=16;
r0=LD(u32,4,(96u+r4),6305737u);
{u32 x=LD(u32,4,(40u+r4),6305741u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6305741u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6305751u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6305755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),6305762u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6305766u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),6305769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305775u);r4=p;}
ST(u32,4,(180u+r4),r6,6305776u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305788u,6305783u);r4=p;pc=t;goto out;}
L6037fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305795u,6305790u);r4=p;pc=t;goto out;}
L603803:steps+=10;
r1=LD(u32,4,(124u+r4),6305795u);
r2=LD(u32,4,(120u+r4),6305799u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6305803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305804u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(80u+r4),6305807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305812u);r4=p;}
ST(u32,4,(32u+r4),r7,6305813u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305822u,6305817u);r4=p;pc=t;goto out;}
L60381e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305829u,6305824u);r4=p;pc=t;goto out;}
L603825:steps+=11;
r1=LD(u32,4,(52u+r4),6305829u);
r2=LD(u32,4,(48u+r4),6305833u);
r6=r0;
r0=LD(u32,4,(164u+r4),6305839u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6305846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305853u);r4=p;}
ST(u32,4,(160u+r4),r6,6305854u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305866u,6305861u);r4=p;pc=t;goto out;}
L60384a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305873u,6305868u);r4=p;pc=t;goto out;}
L603851:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6305873u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6305877u);
r2=LD(u32,4,(24u+r4),6305881u);
ST(u32,4,(12u+r4),r0,6305885u);
r0=LD(u32,4,(164u+r4),6305889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6305896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6305897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6305898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6305899u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6305905u,6305900u);r4=p;pc=t;goto out;}
L603871:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6305912u,6305907u);r4=p;pc=t;goto out;}
L603878:steps+=13;
r3=LD(u32,4,(88u+r4),6305912u);
r1=LD(u32,4,(36u+r4),6305916u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6305920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6305924u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6305934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(152u+r4),r0,6305949u);
ST(u32,4,(20u+r4),r1,6305956u);
if(((sf^of)|zf))goto L6039ce;
L6038ae:steps+=1;
r7=r7;
L6038b0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6038eb;
L6038bb:steps+=14;
r2=LD(u32,4,(12u+r4),6305979u);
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
r1=LD(u32,4,(20u+r4),6306015u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6306019u);
goto L603992;
L6038eb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L603992;
L6038f7:steps+=41;
r2=LD(u32,4,(20u+r4),6306039u);
r2=LD(u16,2,(0u+r2),6306043u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
r6=LD(u32,4,(12u+r4),6306054u);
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
r1=LD(u32,4,(20u+r4),6306145u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r4),6306169u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(152u+r4),6306180u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6306187u);
r7=LD(u32,4,(16u+r4),6306190u);
L603992:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6306194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6306201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),6306208u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6306215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6306219u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6306219u);}
{u32 x=LD(u32,4,(12u+r4),6306224u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6306224u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6306230u);
ST(u32,4,(144u+r4),r6,6306234u);
ST(u32,4,(152u+r4),r0,6306241u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6305968u;goto out_flags;}goto L6038b0;}
L6039ce:steps+=17;
r0=LD(u32,4,(176u+r4),6306254u);
{u32 x=LD(u32,4,(44u+r4),6306261u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6306261u);}
{u32 x=LD(u32,4,(96u+r4),6306265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6306265u);}
r0=LD(u32,4,(92u+r4),6306269u);
r1=LD(u32,4,(100u+r4),6306273u);
r2=LD(u32,4,(184u+r4),6306277u);
{u32 x=LD(u32,4,(88u+r4),6306284u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6306284u);}
{u32 x=LD(u32,4,(64u+r4),6306288u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6306288u);}
{u32 x=LD(u32,4,(72u+r4),6306292u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6306292u);}
r0=LD(u32,4,(180u+r4),6306296u);
r1=LD(u32,4,(172u+r4),6306303u);
r2=LD(u32,4,(188u+r4),6306310u);
{u32 x=LD(u32,4,(56u+r4),6306317u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6306317u);}
{u32 x=LD(u32,4,(60u+r4),6306321u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6306321u);}
{u32 x=LD(u32,4,(76u+r4),6306325u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6306325u);}
{u32 x=LD(u32,4,(40u+r4),6306329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6305737u;goto out_flags;}goto L6037c9;}
L603a24:steps+=6;
{u32 x=LD(u32,4,r4,6306340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6306341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6306342u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6306345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6306346u);r4+=4;goto out;}
L603a2b:steps+=1;
if(((sf^of)|zf))goto L603cf7;
L603a31:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6306353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603cf7;
L603a3c:steps+=24;
r0=LD(u32,4,(140u+r4),6306364u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6306372u);
r0=LD(u32,4,(132u+r4),6306376u);
ST(u32,4,(116u+r4),r2,6306383u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6306388u);
r0=LD(u32,4,(136u+r4),6306392u);
ST(u32,4,(124u+r4),r2,6306399u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6306404u);
r0=LD(u32,4,(84u+r4),6306408u);
ST(u32,4,(52u+r4),r2,6306412u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6306417u);
r0=LD(u32,4,(80u+r4),6306421u);
ST(u32,4,(28u+r4),r2,6306425u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6306432u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6306447u);
ST(u32,4,(96u+r4),r0,6306451u);
ST(u32,4,(88u+r4),r1,6306455u);
L603a9b:steps+=16;
r0=LD(u32,4,(88u+r4),6306459u);
r1=LD(u32,4,(116u+r4),6306463u);
{u32 x=LD(u32,4,(40u+r4),6306467u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6306467u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6306477u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6306481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),6306488u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6306492u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6306495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306497u);r4=p;}
ST(u32,4,(180u+r4),r6,6306498u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6306510u,6306505u);r4=p;pc=t;goto out;}
L603ace:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6306517u,6306512u);r4=p;pc=t;goto out;}
L603ad5:steps+=10;
r1=LD(u32,4,(120u+r4),6306517u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6306521u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6306524u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6306531u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6306535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306537u);r4=p;}
ST(u32,4,(32u+r4),r7,6306538u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6306547u,6306542u);r4=p;pc=t;goto out;}
L603af3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6306554u,6306549u);r4=p;pc=t;goto out;}
L603afa:steps+=11;
r2=LD(u32,4,(164u+r4),6306554u);
r1=LD(u32,4,(48u+r4),6306561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306565u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6306568u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),6306572u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6306576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306578u);r4=p;}
ST(u32,4,(160u+r4),r6,6306579u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6306591u,6306586u);r4=p;pc=t;goto out;}
L603b1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6306598u,6306593u);r4=p;pc=t;goto out;}
L603b26:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6306598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6306602u);
r1=LD(u32,4,(24u+r4),6306609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6306613u);r4=p;}
ST(u32,4,(16u+r4),r0,6306614u);
r0=LD(u32,4,(32u+r4),6306618u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6306622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6306623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6306624u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6306630u,6306625u);r4=p;pc=t;goto out;}
L603b46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6306637u,6306632u);r4=p;pc=t;goto out;}
L603b4d:steps+=13;
r3=LD(u32,4,(96u+r4),6306637u);
r2=LD(u32,4,(36u+r4),6306641u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6306645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6306649u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6306659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(152u+r4),r0,6306674u);
ST(u32,4,(80u+r4),r2,6306681u);
if(((sf^of)|zf))goto L603ca1;
L603b83:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L603bbe;
L603b8e:steps+=14;
r1=LD(u32,4,(12u+r4),6306702u);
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
r2=LD(u32,4,(80u+r4),6306738u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6306742u);
goto L603c65;
L603bbe:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L603c65;
L603bca:steps+=41;
r1=r0;
r0=LD(u32,4,(80u+r4),6306764u);
r2=LD(u16,2,(0u+r0),6306768u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6306782u);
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
r0=LD(u32,4,(80u+r4),6306831u);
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
r6=LD(u32,4,(144u+r4),6306894u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6306903u);
r0=LD(u32,4,(152u+r4),6306906u);
r7=LD(u32,4,(16u+r4),6306913u);
L603c65:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),6306917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),6306924u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(136u+r4),6306931u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6306938u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6306942u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6306942u);}
{u32 x=LD(u32,4,(12u+r4),6306947u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6306947u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6306953u);
ST(u32,4,(144u+r4),r6,6306957u);
ST(u32,4,(152u+r4),r0,6306964u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6306691u;goto out_flags;}goto L603b83;}
L603ca1:steps+=17;
r0=LD(u32,4,(176u+r4),6306977u);
{u32 x=LD(u32,4,(44u+r4),6306984u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6306984u);}
{u32 x=LD(u32,4,(96u+r4),6306988u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6306988u);}
r2=LD(u32,4,(92u+r4),6306992u);
r0=LD(u32,4,(100u+r4),6306996u);
r1=LD(u32,4,(184u+r4),6307000u);
{u32 x=LD(u32,4,(88u+r4),6307007u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6307007u);}
{u32 x=LD(u32,4,(64u+r4),6307011u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6307011u);}
{u32 x=LD(u32,4,(72u+r4),6307015u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6307015u);}
r2=LD(u32,4,(180u+r4),6307019u);
r0=LD(u32,4,(172u+r4),6307026u);
r1=LD(u32,4,(188u+r4),6307033u);
{u32 x=LD(u32,4,(56u+r4),6307040u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6307040u);}
{u32 x=LD(u32,4,(60u+r4),6307044u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6307044u);}
{u32 x=LD(u32,4,(76u+r4),6307048u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6307048u);}
{u32 x=LD(u32,4,(40u+r4),6307052u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6306459u;goto out_flags;}goto L603a9b;}
L603cf7:steps+=6;
{u32 x=LD(u32,4,r4,6307063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307065u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f603d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307072u:goto L603d00;
case 6307107u:goto L603d23;
case 6307111u:goto L603d27;
case 6307119u:goto L603d2f;
case 6307129u:goto L603d39;
case 6307137u:goto L603d41;
case 6307143u:goto L603d47;
case 6307171u:goto L603d63;
case 6307201u:goto L603d81;
case 6307231u:goto L603d9f;
case 6307238u:goto L603da6;
case 6307270u:goto L603dc6;
case 6307277u:goto L603dcd;
case 6307281u:goto L603dd1;
default:goto out_flags;}
L603d00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6307081u);
r2=LD(u32,4,(4u+r0),6307084u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6307087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307092u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6307101u);
if(((sf^of)|zf))goto L603d27;
L603d23:steps+=2;
r1=r6;
r6=r0;
L603d27:steps+=3;
r0=LD(u32,4,(4u+r6),6307111u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6307114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603d39;
L603d2f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6307123u);
r7=r0;
L603d39:steps+=3;
r2=LD(u32,4,(4u+r1),6307129u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6307132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603d47;
L603d41:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L603d47:steps+=8;
r0=LD(u32,4,(4u+r7),6307143u);
r2=LD(u32,4,(4u+r1),6307146u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L603dd1;
L603d63:steps+=11;
r2=LD(u32,4,(4u+r1),6307171u);
r3=LD(u32,4,(0u+r1),6307174u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6307178u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307184u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6307185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6307190u);r4=p;}
ST(u32,4,(44u+r4),r3,6307192u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6307201u,6307196u);r4=p;pc=t;goto out;}
L603d81:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6307205u);
ST(u32,4,(12u+r4),r0,6307209u);
r0=LD(u32,4,(0u+r2),6307213u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307219u);r4=p;}
r0=LD(u32,4,(20u+r4),6307220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307225u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307231u,6307226u);r4=p;pc=t;goto out;}
L603d9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307238u,6307233u);r4=p;pc=t;goto out;}
L603da6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6307240u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6307243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6307250u);
r0=r1;
r1=LD(u32,4,(20u+r4),6307256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307260u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307264u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307270u,6307265u);r4=p;pc=t;goto out;}
L603dc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307277u,6307272u);r4=p;pc=t;goto out;}
L603dcd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6307277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L603dd1:steps+=6;
{u32 x=LD(u32,4,r4,6307281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307283u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f603de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307296u:goto L603de0;
case 6307331u:goto L603e03;
case 6307335u:goto L603e07;
case 6307343u:goto L603e0f;
case 6307353u:goto L603e19;
case 6307361u:goto L603e21;
case 6307367u:goto L603e27;
case 6307395u:goto L603e43;
case 6307425u:goto L603e61;
case 6307455u:goto L603e7f;
case 6307462u:goto L603e86;
case 6307494u:goto L603ea6;
case 6307501u:goto L603ead;
case 6307505u:goto L603eb1;
default:goto out_flags;}
L603de0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6307305u);
r2=LD(u32,4,(4u+r0),6307308u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6307311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307316u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6307325u);
if(((sf^of)|zf))goto L603e07;
L603e03:steps+=2;
r1=r6;
r6=r0;
L603e07:steps+=3;
r0=LD(u32,4,(4u+r6),6307335u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6307338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603e19;
L603e0f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6307347u);
r7=r0;
L603e19:steps+=3;
r2=LD(u32,4,(4u+r1),6307353u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6307356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603e27;
L603e21:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L603e27:steps+=8;
r0=LD(u32,4,(4u+r7),6307367u);
r2=LD(u32,4,(4u+r1),6307370u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L603eb1;
L603e43:steps+=11;
r2=LD(u32,4,(4u+r1),6307395u);
r3=LD(u32,4,(0u+r1),6307398u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6307402u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307408u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6307409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6307414u);r4=p;}
ST(u32,4,(44u+r4),r3,6307416u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6307425u,6307420u);r4=p;pc=t;goto out;}
L603e61:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6307429u);
ST(u32,4,(12u+r4),r0,6307433u);
r0=LD(u32,4,(0u+r2),6307437u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307443u);r4=p;}
r0=LD(u32,4,(20u+r4),6307444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307449u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307455u,6307450u);r4=p;pc=t;goto out;}
L603e7f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307462u,6307457u);r4=p;pc=t;goto out;}
L603e86:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6307464u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6307467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6307474u);
r0=r1;
r1=LD(u32,4,(20u+r4),6307480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307484u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307488u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307494u,6307489u);r4=p;pc=t;goto out;}
L603ea6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307501u,6307496u);r4=p;pc=t;goto out;}
L603ead:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6307501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L603eb1:steps+=6;
{u32 x=LD(u32,4,r4,6307505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307507u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f603ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307520u:goto L603ec0;
case 6307555u:goto L603ee3;
case 6307559u:goto L603ee7;
case 6307567u:goto L603eef;
case 6307577u:goto L603ef9;
case 6307585u:goto L603f01;
case 6307591u:goto L603f07;
case 6307619u:goto L603f23;
case 6307649u:goto L603f41;
case 6307679u:goto L603f5f;
case 6307686u:goto L603f66;
case 6307718u:goto L603f86;
case 6307725u:goto L603f8d;
case 6307729u:goto L603f91;
default:goto out_flags;}
L603ec0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6307529u);
r2=LD(u32,4,(4u+r0),6307532u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6307535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307540u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6307549u);
if(((sf^of)|zf))goto L603ee7;
L603ee3:steps+=2;
r1=r6;
r6=r0;
L603ee7:steps+=3;
r0=LD(u32,4,(4u+r6),6307559u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6307562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603ef9;
L603eef:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6307571u);
r7=r0;
L603ef9:steps+=3;
r2=LD(u32,4,(4u+r1),6307577u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6307580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603f07;
L603f01:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L603f07:steps+=8;
r0=LD(u32,4,(4u+r7),6307591u);
r2=LD(u32,4,(4u+r1),6307594u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L603f91;
L603f23:steps+=11;
r2=LD(u32,4,(4u+r1),6307619u);
r3=LD(u32,4,(0u+r1),6307622u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6307626u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307632u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6307633u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6307638u);r4=p;}
ST(u32,4,(44u+r4),r3,6307640u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6307649u,6307644u);r4=p;pc=t;goto out;}
L603f41:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6307653u);
ST(u32,4,(12u+r4),r0,6307657u);
r0=LD(u32,4,(0u+r2),6307661u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307667u);r4=p;}
r0=LD(u32,4,(20u+r4),6307668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307673u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307679u,6307674u);r4=p;pc=t;goto out;}
L603f5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307686u,6307681u);r4=p;pc=t;goto out;}
L603f66:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6307688u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6307691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6307698u);
r0=r1;
r1=LD(u32,4,(20u+r4),6307704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307708u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307712u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307718u,6307713u);r4=p;pc=t;goto out;}
L603f86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307725u,6307720u);r4=p;pc=t;goto out;}
L603f8d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6307725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L603f91:steps+=6;
{u32 x=LD(u32,4,r4,6307729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307731u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307734u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f603fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307744u:goto L603fa0;
case 6307779u:goto L603fc3;
case 6307783u:goto L603fc7;
case 6307791u:goto L603fcf;
case 6307801u:goto L603fd9;
case 6307809u:goto L603fe1;
case 6307815u:goto L603fe7;
case 6307843u:goto L604003;
case 6307873u:goto L604021;
case 6307903u:goto L60403f;
case 6307910u:goto L604046;
case 6307942u:goto L604066;
case 6307949u:goto L60406d;
case 6307953u:goto L604071;
default:goto out_flags;}
L603fa0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6307753u);
r2=LD(u32,4,(4u+r0),6307756u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6307759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6307764u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6307773u);
if(((sf^of)|zf))goto L603fc7;
L603fc3:steps+=2;
r1=r6;
r6=r0;
L603fc7:steps+=3;
r0=LD(u32,4,(4u+r6),6307783u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6307786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603fd9;
L603fcf:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6307795u);
r7=r0;
L603fd9:steps+=3;
r2=LD(u32,4,(4u+r1),6307801u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6307804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L603fe7;
L603fe1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L603fe7:steps+=8;
r0=LD(u32,4,(4u+r7),6307815u);
r2=LD(u32,4,(4u+r1),6307818u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L604071;
L604003:steps+=11;
r2=LD(u32,4,(4u+r1),6307843u);
r3=LD(u32,4,(0u+r1),6307846u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6307850u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307856u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6307857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6307862u);r4=p;}
ST(u32,4,(44u+r4),r3,6307864u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6307873u,6307868u);r4=p;pc=t;goto out;}
L604021:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6307877u);
ST(u32,4,(12u+r4),r0,6307881u);
r0=LD(u32,4,(0u+r2),6307885u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307891u);r4=p;}
r0=LD(u32,4,(20u+r4),6307892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307897u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307903u,6307898u);r4=p;pc=t;goto out;}
L60403f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307910u,6307905u);r4=p;pc=t;goto out;}
L604046:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6307912u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6307915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6307922u);
r0=r1;
r1=LD(u32,4,(20u+r4),6307928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6307932u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6307935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6307936u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6307942u,6307937u);r4=p;pc=t;goto out;}
L604066:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6307949u,6307944u);r4=p;pc=t;goto out;}
L60406d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6307949u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L604071:steps+=6;
{u32 x=LD(u32,4,r4,6307953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6307954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6307955u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6307958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6307959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f604080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6307968u:goto L604080;
case 6308022u:goto L6040b6;
case 6308030u:goto L6040be;
case 6308038u:goto L6040c6;
case 6308058u:goto L6040da;
case 6308066u:goto L6040e2;
case 6308076u:goto L6040ec;
case 6308119u:goto L604117;
case 6308155u:goto L60413b;
case 6308186u:goto L60415a;
case 6308193u:goto L604161;
case 6308223u:goto L60417f;
case 6308230u:goto L604186;
case 6308260u:goto L6041a4;
case 6308267u:goto L6041ab;
case 6308297u:goto L6041c9;
case 6308304u:goto L6041d0;
case 6308334u:goto L6041ee;
case 6308341u:goto L6041f5;
case 6308396u:goto L60422c;
case 6308403u:goto L604233;
case 6308423u:goto L604247;
case 6308462u:goto L60426e;
case 6308469u:goto L604275;
case 6308515u:goto L6042a3;
case 6308522u:goto L6042aa;
case 6308568u:goto L6042d8;
case 6308575u:goto L6042df;
case 6308621u:goto L60430d;
case 6308628u:goto L604314;
case 6308674u:goto L604342;
case 6308681u:goto L604349;
case 6308719u:goto L60436f;
case 6308750u:goto L60438e;
case 6308757u:goto L604395;
case 6308799u:goto L6043bf;
case 6308806u:goto L6043c6;
case 6308838u:goto L6043e6;
case 6308845u:goto L6043ed;
case 6308887u:goto L604417;
case 6308894u:goto L60441e;
case 6308932u:goto L604444;
case 6308939u:goto L60444b;
case 6308981u:goto L604475;
case 6308988u:goto L60447c;
case 6309026u:goto L6044a2;
case 6309033u:goto L6044a9;
case 6309075u:goto L6044d3;
case 6309082u:goto L6044da;
case 6309126u:goto L604506;
case 6309164u:goto L60452c;
case 6309173u:goto L604535;
case 6309180u:goto L60453c;
case 6309201u:goto L604551;
case 6309208u:goto L604558;
case 6309232u:goto L604570;
case 6309243u:goto L60457b;
case 6309341u:goto L6045dd;
case 6309395u:goto L604613;
case 6309402u:goto L60461a;
case 6309432u:goto L604638;
case 6309439u:goto L60463f;
case 6309473u:goto L604661;
case 6309480u:goto L604668;
case 6309512u:goto L604688;
case 6309519u:goto L60468f;
case 6309576u:goto L6046c8;
case 6309584u:goto L6046d0;
case 6309595u:goto L6046db;
case 6309643u:goto L60470b;
case 6309655u:goto L604717;
case 6309807u:goto L6047af;
case 6309867u:goto L6047eb;
case 6309953u:goto L604841;
case 6309958u:goto L604846;
case 6309964u:goto L60484c;
case 6309975u:goto L604857;
case 6310063u:goto L6048af;
case 6310117u:goto L6048e5;
case 6310124u:goto L6048ec;
case 6310151u:goto L604907;
case 6310158u:goto L60490e;
case 6310195u:goto L604933;
case 6310202u:goto L60493a;
case 6310234u:goto L60495a;
case 6310241u:goto L604961;
case 6310295u:goto L604997;
case 6310304u:goto L6049a0;
case 6310315u:goto L6049ab;
case 6310363u:goto L6049db;
case 6310375u:goto L6049e7;
case 6310530u:goto L604a82;
case 6310593u:goto L604ac1;
case 6310681u:goto L604b19;
case 6310702u:goto L604b2e;
case 6310738u:goto L604b52;
case 6310770u:goto L604b72;
case 6310777u:goto L604b79;
case 6310801u:goto L604b91;
case 6310817u:goto L604ba1;
case 6310828u:goto L604bac;
case 6310889u:goto L604be9;
case 6310927u:goto L604c0f;
case 6310977u:goto L604c41;
case 6310984u:goto L604c48;
case 6311009u:goto L604c61;
case 6311016u:goto L604c68;
case 6311050u:goto L604c8a;
case 6311057u:goto L604c91;
case 6311089u:goto L604cb1;
case 6311096u:goto L604cb8;
case 6311143u:goto L604ce7;
case 6311152u:goto L604cf0;
case 6311167u:goto L604cff;
case 6311211u:goto L604d2b;
case 6311223u:goto L604d37;
case 6311366u:goto L604dc6;
case 6311370u:goto L604dca;
case 6311429u:goto L604e05;
case 6311515u:goto L604e5b;
case 6311522u:goto L604e62;
case 6311528u:goto L604e68;
case 6311539u:goto L604e73;
case 6311638u:goto L604ed6;
case 6311691u:goto L604f0b;
case 6311698u:goto L604f12;
case 6311723u:goto L604f2b;
case 6311730u:goto L604f32;
case 6311764u:goto L604f54;
case 6311771u:goto L604f5b;
case 6311803u:goto L604f7b;
case 6311810u:goto L604f82;
case 6311857u:goto L604fb1;
case 6311872u:goto L604fc0;
case 6311916u:goto L604fec;
case 6311928u:goto L604ff8;
case 6312071u:goto L605087;
case 6312075u:goto L60508b;
case 6312134u:goto L6050c6;
case 6312202u:goto L60510a;
case 6312220u:goto L60511c;
default:goto out_flags;}
L604080:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6307968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6307980u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6307985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6307986u);r4=p;}
ST(u32,4,(32u+r4),r0,6307987u);
r0=LD(u32,4,(8u+r5),6307991u);
r2=LD(u32,4,(4u+r0),6307994u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6307997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308003u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6308009u);
ST(u32,4,(132u+r4),r7,6308013u);
if(((sf^of)|zf))goto L6040be;
L6040b6:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6308024u);
r1=r0;
L6040be:steps+=3;
r0=LD(u32,4,(4u+r1),6308030u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6308033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6040da;
L6040c6:steps+=4;
ST(u32,4,(132u+r4),r1,6308038u);
ST(u32,4,(40u+r4),r7,6308045u);
r1=r7;
r7=LD(u32,4,(132u+r4),6308051u);
L6040da:steps+=3;
r2=LD(u32,4,(4u+r6),6308058u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6308061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6040ec;
L6040e2:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6308070u);
r1=r0;
L6040ec:steps+=10;
r0=LD(u32,4,(4u+r6),6308076u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6308085u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6308102u);
ST(u32,4,(204u+r4),r7,6308106u);
if(zf)goto L60511c;
L604117:steps+=12;
r1=LD(u32,4,(4u+r1),6308119u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6308131u);
r1=LD(u32,4,(4u+r6),6308135u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308142u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6308143u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6308148u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6308155u,6308150u);r4=p;pc=t;goto out;}
L60413b:steps+=13;
r1=LD(u32,4,(0u+r6),6308155u);
r7=r0;
r0=LD(u32,4,(132u+r4),6308159u);
r0=LD(u32,4,(0u+r0),6308166u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308170u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308176u);r4=p;}
ST(u32,4,(120u+r4),r1,6308177u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308186u,6308181u);r4=p;pc=t;goto out;}
L60415a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308193u,6308188u);r4=p;pc=t;goto out;}
L604161:steps+=10;
r1=LD(u32,4,(132u+r4),6308193u);
ST(u32,4,(176u+r4),r0,6308200u);
r0=LD(u32,4,(8u+r1),6308207u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6308210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308213u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308217u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308223u,6308218u);r4=p;pc=t;goto out;}
L60417f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308230u,6308225u);r4=p;pc=t;goto out;}
L604186:steps+=10;
r2=LD(u32,4,(132u+r4),6308230u);
ST(u32,4,(184u+r4),r0,6308237u);
r0=LD(u32,4,(12u+r2),6308244u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6308247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308250u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308254u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308260u,6308255u);r4=p;pc=t;goto out;}
L6041a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308267u,6308262u);r4=p;pc=t;goto out;}
L6041ab:steps+=10;
ST(u32,4,(172u+r4),r0,6308267u);
r0=LD(u32,4,(132u+r4),6308274u);
r0=LD(u32,4,(16u+r0),6308281u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6308284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308287u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308291u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308297u,6308292u);r4=p;pc=t;goto out;}
L6041c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308304u,6308299u);r4=p;pc=t;goto out;}
L6041d0:steps+=10;
r1=LD(u32,4,(132u+r4),6308304u);
ST(u32,4,(180u+r4),r0,6308311u);
r0=LD(u32,4,(20u+r1),6308318u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6308321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308324u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308334u,6308329u);r4=p;pc=t;goto out;}
L6041ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308341u,6308336u);r4=p;pc=t;goto out;}
L6041f5:steps+=18;
r2=LD(u32,4,(40u+r4),6308341u);
ST(u32,4,(188u+r4),r0,6308345u);
r0=LD(u32,4,(4u+r2),6308352u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6308355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6308361u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308374u);r4=p;}
ST(u32,4,(64u+r4),r1,6308375u);
ST(u32,4,(68u+r4),r7,6308379u);
ST(u32,4,(96u+r4),r0,6308383u);
ST(u32,4,(100u+r4),r2,6308387u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308396u,6308391u);r4=p;pc=t;goto out;}
L60422c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308403u,6308398u);r4=p;pc=t;goto out;}
L604233:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6308403u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6308407u);
{u32 x=LD(u32,4,(0u+r1),6308411u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6308413u);
if(zf)goto L60511c;
L604247:steps+=14;
r0=LD(u32,4,(44u+r4),6308423u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6308430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6308436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308440u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6308443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308449u);r4=p;}
ST(u32,4,(172u+r4),r3,6308450u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308462u,6308457u);r4=p;pc=t;goto out;}
L60426e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308469u,6308464u);r4=p;pc=t;goto out;}
L604275:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6308469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6308473u);
ST(u32,4,(32u+r4),r0,6308476u);
r0=LD(u32,4,(184u+r4),6308480u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308491u);r4=p;}
ST(u32,4,(128u+r4),r0,6308492u);
ST(u32,4,(132u+r4),r2,6308499u);
ST(u32,4,(36u+r4),r1,6308506u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308515u,6308510u);r4=p;pc=t;goto out;}
L6042a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308522u,6308517u);r4=p;pc=t;goto out;}
L6042aa:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6308522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6308526u);
ST(u32,4,(60u+r4),r0,6308529u);
r0=LD(u32,4,(172u+r4),6308533u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308544u);r4=p;}
ST(u32,4,(136u+r4),r0,6308545u);
ST(u32,4,(140u+r4),r2,6308552u);
ST(u32,4,(116u+r4),r1,6308559u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308568u,6308563u);r4=p;pc=t;goto out;}
L6042d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308575u,6308570u);r4=p;pc=t;goto out;}
L6042df:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6308575u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6308579u);
ST(u32,4,(76u+r4),r0,6308582u);
r0=LD(u32,4,(180u+r4),6308586u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308595u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308597u);r4=p;}
ST(u32,4,(208u+r4),r0,6308598u);
ST(u32,4,(212u+r4),r2,6308605u);
ST(u32,4,(28u+r4),r1,6308612u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308621u,6308616u);r4=p;pc=t;goto out;}
L60430d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308628u,6308623u);r4=p;pc=t;goto out;}
L604314:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6308628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6308632u);
ST(u32,4,(72u+r4),r0,6308635u);
r0=LD(u32,4,(188u+r4),6308639u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6308648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308650u);r4=p;}
ST(u32,4,(176u+r4),r0,6308651u);
ST(u32,4,(180u+r4),r2,6308658u);
ST(u32,4,(124u+r4),r6,6308665u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308674u,6308669u);r4=p;pc=t;goto out;}
L604342:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308681u,6308676u);r4=p;pc=t;goto out;}
L604349:steps+=12;
r2=LD(u32,4,(40u+r4),6308681u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6308687u);
r0=LD(u32,4,(0u+r2),6308691u);
ST(u32,4,(148u+r4),r0,6308693u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6308700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308706u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6308707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6308712u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6308719u,6308714u);r4=p;pc=t;goto out;}
L60436f:steps+=11;
r1=LD(u32,4,(48u+r4),6308719u);
r3=r0;
r0=LD(u32,4,(52u+r4),6308725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308729u);r4=p;}
r0=LD(u32,4,(116u+r4),6308730u);
ST(u32,4,(88u+r4),r2,6308734u);
r2=LD(u32,4,(120u+r4),6308738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308744u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308750u,6308745u);r4=p;pc=t;goto out;}
L60438e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308757u,6308752u);r4=p;pc=t;goto out;}
L604395:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6308759u);
r1=r0;
r0=LD(u32,4,(8u+r2),6308765u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6308775u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6308786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6308792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308793u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308799u,6308794u);r4=p;pc=t;goto out;}
L6043bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308806u,6308801u);r4=p;pc=t;goto out;}
L6043c6:steps+=10;
r1=LD(u32,4,(48u+r4),6308806u);
r2=LD(u32,4,(124u+r4),6308810u);
ST(u32,4,(136u+r4),r0,6308814u);
r0=LD(u32,4,(52u+r4),6308821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308825u);r4=p;}
r0=LD(u32,4,(124u+r4),6308826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308832u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308838u,6308833u);r4=p;pc=t;goto out;}
L6043e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308845u,6308840u);r4=p;pc=t;goto out;}
L6043ed:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6308847u);
r1=r0;
r0=LD(u32,4,(12u+r2),6308853u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6308863u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6308874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6308880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308881u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308887u,6308882u);r4=p;pc=t;goto out;}
L604417:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308894u,6308889u);r4=p;pc=t;goto out;}
L60441e:steps+=10;
ST(u32,4,(140u+r4),r0,6308894u);
r0=LD(u32,4,(52u+r4),6308901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308905u);r4=p;}
r1=LD(u32,4,(52u+r4),6308906u);
r2=LD(u32,4,(200u+r4),6308910u);
r0=LD(u32,4,(196u+r4),6308917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6308926u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308932u,6308927u);r4=p;pc=t;goto out;}
L604444:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308939u,6308934u);r4=p;pc=t;goto out;}
L60444b:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6308941u);
r1=r0;
r0=LD(u32,4,(16u+r2),6308947u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6308957u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6308968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6308972u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6308973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6308974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6308975u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6308981u,6308976u);r4=p;pc=t;goto out;}
L604475:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6308988u,6308983u);r4=p;pc=t;goto out;}
L60447c:steps+=10;
r1=LD(u32,4,(48u+r4),6308988u);
r2=LD(u32,4,(164u+r4),6308992u);
ST(u32,4,(144u+r4),r0,6308999u);
r0=LD(u32,4,(52u+r4),6309006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309010u);r4=p;}
r0=LD(u32,4,(164u+r4),6309011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309020u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309026u,6309021u);r4=p;pc=t;goto out;}
L6044a2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309033u,6309028u);r4=p;pc=t;goto out;}
L6044a9:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6309035u);
r1=r0;
r0=LD(u32,4,(20u+r2),6309041u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6309051u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6309062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6309068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309069u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309075u,6309070u);r4=p;pc=t;goto out;}
L6044d3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309082u,6309077u);r4=p;pc=t;goto out;}
L6044da:steps+=11;
r1=LD(u32,4,(44u+r4),6309082u);
r2=LD(u32,4,(12u+r5),6309086u);
ST(u32,4,(160u+r4),r0,6309089u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6309098u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(68u+r4),r0,6309106u);
r0=LD(u32,4,(96u+r4),6309110u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6309116u);
if(zf)goto L604b19;
L604506:steps+=12;
r0=LD(u32,4,(148u+r4),6309126u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6309133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6309137u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309142u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6309145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309149u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6309150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6309155u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6309164u,6309159u);r4=p;pc=t;goto out;}
L60452c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6309167u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309173u,6309168u);r4=p;pc=t;goto out;}
L604535:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309180u,6309175u);r4=p;pc=t;goto out;}
L60453c:steps+=8;
r1=LD(u32,4,(156u+r4),6309180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309187u);r4=p;}
ST(u32,4,(32u+r4),r0,6309188u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6309193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309195u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309201u,6309196u);r4=p;pc=t;goto out;}
L604551:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309208u,6309203u);r4=p;pc=t;goto out;}
L604558:steps+=7;
r2=LD(u32,4,(40u+r4),6309208u);
r1=r0;
r0=LD(u32,4,(0u+r2),6309214u);
r2=LD(u32,4,(92u+r4),6309216u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6309220u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L604846;
L604570:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6309232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L604b19;
L60457b:steps+=24;
r0=LD(u32,4,(136u+r4),6309243u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6309251u);
r0=LD(u32,4,(140u+r4),6309255u);
ST(u32,4,(124u+r4),r2,6309262u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6309267u);
r0=LD(u32,4,(144u+r4),6309271u);
ST(u32,4,(116u+r4),r2,6309278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6309283u);
r0=LD(u32,4,(160u+r4),6309287u);
ST(u32,4,(84u+r4),r2,6309294u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6309299u);
r0=LD(u32,4,(36u+r4),6309303u);
ST(u32,4,(52u+r4),r2,6309307u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(32u+r4),6309314u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6309329u);
ST(u32,4,(20u+r4),r1,6309333u);
ST(u32,4,(100u+r4),r0,6309337u);
L6045dd:steps+=16;
r0=LD(u32,4,(100u+r4),6309341u);
r1=LD(u32,4,(124u+r4),6309345u);
{u32 x=LD(u32,4,(24u+r4),6309349u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6309349u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,6309359u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6309366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6309373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6309377u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309382u);r4=p;}
ST(u32,4,(172u+r4),r6,6309383u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309395u,6309390u);r4=p;pc=t;goto out;}
L604613:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309402u,6309397u);r4=p;pc=t;goto out;}
L60461a:steps+=10;
r1=LD(u32,4,(112u+r4),6309402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6309406u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6309409u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6309413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309419u);r4=p;}
ST(u32,4,(164u+r4),r7,6309420u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309432u,6309427u);r4=p;pc=t;goto out;}
L604638:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309439u,6309434u);r4=p;pc=t;goto out;}
L60463f:steps+=11;
r2=LD(u32,4,(156u+r4),6309439u);
r1=LD(u32,4,(80u+r4),6309446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309450u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6309453u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6309457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309462u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309463u);r4=p;}
ST(u32,4,(124u+r4),r6,6309464u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309473u,6309468u);r4=p;pc=t;goto out;}
L604661:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309480u,6309475u);r4=p;pc=t;goto out;}
L604668:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6309480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6309484u);
r1=LD(u32,4,(48u+r4),6309491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6309495u);r4=p;}
ST(u32,4,(16u+r4),r0,6309496u);
r0=LD(u32,4,(56u+r4),6309500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6309504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6309505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6309506u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6309512u,6309507u);r4=p;pc=t;goto out;}
L604688:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6309519u,6309514u);r4=p;pc=t;goto out;}
L60468f:steps+=13;
r3=LD(u32,4,(20u+r4),6309519u);
r2=LD(u32,4,(192u+r4),6309523u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6309530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6309534u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(192u+r4),6309544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6309562u);
ST(u32,4,(44u+r4),r2,6309566u);
if(((sf^of)|zf))goto L6047eb;
L6046c8:steps+=1;
goto L6046d0;
L6046d0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60470b;
L6046db:steps+=14;
r1=LD(u32,4,(12u+r4),6309595u);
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
r2=LD(u32,4,(44u+r4),6309631u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6309635u);
goto L6047af;
L60470b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6047af;
L604717:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6309657u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6309672u);
r2=LD(u16,2,(0u+r0),6309676u);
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
r0=LD(u32,4,(44u+r4),6309724u);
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
r6=LD(u32,4,(108u+r4),6309787u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6309793u);
r0=LD(u32,4,(16u+r4),6309796u);
r7=LD(u32,4,(148u+r4),6309800u);
L6047af:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6309807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6309814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6309821u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6309828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6309835u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6309835u);}
{u32 x=LD(u32,4,(12u+r4),6309840u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6309840u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,6309846u);
ST(u32,4,(108u+r4),r6,6309853u);
ST(u32,4,(16u+r4),r0,6309857u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6309584u;goto out_flags;}goto L6046d0;}
L6047eb:steps+=17;
r0=LD(u32,4,(176u+r4),6309867u);
{u32 x=LD(u32,4,(32u+r4),6309874u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6309874u);}
{u32 x=LD(u32,4,(100u+r4),6309878u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6309878u);}
r2=LD(u32,4,(28u+r4),6309882u);
r0=LD(u32,4,(104u+r4),6309886u);
r1=LD(u32,4,(184u+r4),6309890u);
{u32 x=LD(u32,4,(20u+r4),6309897u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6309897u);}
{u32 x=LD(u32,4,(68u+r4),6309901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6309901u);}
{u32 x=LD(u32,4,(60u+r4),6309905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6309905u);}
r2=LD(u32,4,(172u+r4),6309909u);
r0=LD(u32,4,(180u+r4),6309916u);
r1=LD(u32,4,(188u+r4),6309923u);
{u32 x=LD(u32,4,(76u+r4),6309930u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6309930u);}
{u32 x=LD(u32,4,(72u+r4),6309934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6309934u);}
{u32 x=LD(u32,4,(64u+r4),6309938u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6309938u);}
{u32 x=LD(u32,4,(24u+r4),6309942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6309341u;goto out_flags;}goto L6045dd;}
L604841:steps+=1;
goto L604b19;
L604846:steps+=1;
if(((sf^of)|zf))goto L604b19;
L60484c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6309964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L604b19;
L604857:steps+=21;
r0=LD(u32,4,(136u+r4),6309975u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6309983u);
r0=LD(u32,4,(140u+r4),6309987u);
ST(u32,4,(124u+r4),r2,6309994u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6309999u);
r0=LD(u32,4,(144u+r4),6310003u);
ST(u32,4,(116u+r4),r2,6310010u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6310015u);
r0=LD(u32,4,(160u+r4),6310019u);
ST(u32,4,(84u+r4),r2,6310026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6310031u);
r2=LD(u32,4,(32u+r4),6310035u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6310051u);
ST(u32,4,(20u+r4),r2,6310055u);
ST(u32,4,(100u+r4),r1,6310059u);
L6048af:steps+=16;
r0=LD(u32,4,(100u+r4),6310063u);
r1=LD(u32,4,(120u+r4),6310067u);
{u32 x=LD(u32,4,(24u+r4),6310071u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6310071u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6310081u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6310085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6310092u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6310095u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310104u);r4=p;}
ST(u32,4,(172u+r4),r6,6310105u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310117u,6310112u);r4=p;pc=t;goto out;}
L6048e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310124u,6310119u);r4=p;pc=t;goto out;}
L6048ec:steps+=10;
r2=LD(u32,4,(116u+r4),6310124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6310128u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6310131u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6310135u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310141u);r4=p;}
ST(u32,4,(124u+r4),r7,6310142u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310151u,6310146u);r4=p;pc=t;goto out;}
L604907:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310158u,6310153u);r4=p;pc=t;goto out;}
L60490e:steps+=11;
r1=LD(u32,4,(156u+r4),6310158u);
r2=LD(u32,4,(84u+r4),6310165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310169u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6310172u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6310176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310182u);r4=p;}
ST(u32,4,(164u+r4),r6,6310183u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310195u,6310190u);r4=p;pc=t;goto out;}
L604933:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310202u,6310197u);r4=p;pc=t;goto out;}
L60493a:steps+=10;
r1=LD(u32,4,(156u+r4),6310202u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6310209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6310213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310218u);r4=p;}
ST(u32,4,(20u+r4),r0,6310219u);
r0=LD(u32,4,(56u+r4),6310223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310228u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310234u,6310229u);r4=p;pc=t;goto out;}
L60495a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310241u,6310236u);r4=p;pc=t;goto out;}
L604961:steps+=13;
r3=LD(u32,4,(20u+r4),6310241u);
r1=LD(u32,4,(16u+r4),6310245u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6310249u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6310253u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6310263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(192u+r4),r0,6310278u);
ST(u32,4,(44u+r4),r1,6310285u);
if(((sf^of)|zf))goto L604ac1;
L604997:steps+=1;
goto L6049a0;
L6049a0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6049db;
L6049ab:steps+=14;
r2=LD(u32,4,(12u+r4),6310315u);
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
r1=LD(u32,4,(44u+r4),6310351u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6310355u);
goto L604a82;
L6049db:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L604a82;
L6049e7:steps+=41;
r2=LD(u32,4,(44u+r4),6310375u);
r2=LD(u16,2,(0u+r2),6310379u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6310398u);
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
r1=LD(u32,4,(44u+r4),6310481u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(148u+r4),6310505u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6310516u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6310523u);
r7=LD(u32,4,(108u+r4),6310526u);
L604a82:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6310530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6310537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(144u+r4),6310544u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6310551u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6310558u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6310558u);}
{u32 x=LD(u32,4,(12u+r4),6310563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6310563u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6310569u);
ST(u32,4,(148u+r4),r6,6310573u);
ST(u32,4,(192u+r4),r0,6310580u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6310304u;goto out_flags;}goto L6049a0;}
L604ac1:steps+=18;
r0=LD(u32,4,(176u+r4),6310593u);
{u32 x=LD(u32,4,(32u+r4),6310600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6310600u);}
{u32 x=LD(u32,4,(20u+r4),6310604u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6310604u);}
r0=LD(u32,4,(28u+r4),6310608u);
{u32 x=LD(u32,4,(100u+r4),6310612u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6310612u);}
r0=LD(u32,4,(36u+r4),6310616u);
r1=LD(u32,4,(184u+r4),6310620u);
{u32 x=LD(u32,4,(60u+r4),6310627u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6310627u);}
r2=LD(u32,4,(172u+r4),6310631u);
r1=LD(u32,4,(188u+r4),6310638u);
{u32 x=LD(u32,4,(76u+r4),6310645u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6310645u);}
{u32 x=LD(u32,4,(64u+r4),6310649u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6310649u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6310655u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6310655u);}
r0=LD(u32,4,(180u+r4),6310659u);
{u32 x=LD(u32,4,(72u+r4),6310666u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6310666u);}
{u32 x=LD(u32,4,(24u+r4),6310670u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6310063u;goto out_flags;}goto L6048af;}
L604b19:steps+=4;
r0=LD(u32,4,(204u+r4),6310681u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6310688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6310692u);
if(zf)goto L60511c;
L604b2e:steps+=12;
r0=LD(u32,4,(40u+r4),6310702u);
r7=LD(u32,4,(4u+r0),6310706u);
r6=LD(u32,4,(0u+r0),6310709u);
r3=LD(u32,4,(132u+r4),6310711u);
r0=LD(u32,4,(4u+r3),6310718u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310725u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6310726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6310731u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6310738u,6310733u);r4=p;pc=t;goto out;}
L604b52:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6310742u);
r0=LD(u32,4,(0u+r3),6310749u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310755u);r4=p;}
r0=LD(u32,4,(212u+r4),6310756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310764u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310770u,6310765u);r4=p;pc=t;goto out;}
L604b72:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310777u,6310772u);r4=p;pc=t;goto out;}
L604b79:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6310779u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6310788u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6310788u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r1,6310790u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310801u,6310796u);r4=p;pc=t;goto out;}
L604b91:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6310803u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L604e62;
L604ba1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6310817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60511c;
L604bac:steps+=24;
r0=LD(u32,4,(136u+r4),6310828u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6310836u);
r0=LD(u32,4,(140u+r4),6310840u);
ST(u32,4,(124u+r4),r2,6310847u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6310852u);
r0=LD(u32,4,(144u+r4),6310856u);
ST(u32,4,(116u+r4),r2,6310863u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6310868u);
r0=LD(u32,4,(160u+r4),6310872u);
ST(u32,4,(84u+r4),r2,6310879u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6310890u);
r1=LD(u32,4,(32u+r4),6310894u);
ST(u32,4,(52u+r4),r2,6310898u);
r2=LD(u32,4,(36u+r4),6310902u);
ST(u32,4,(48u+r4),r0,6310906u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6310919u);
ST(u32,4,(96u+r4),r1,6310923u);
goto L604c0f;
L604be9:steps+=10;
{u32 x=LD(u8,1,(2333353036u+r1),6310889u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333353036u+r1),z,6310889u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(52u+r4),r2,6310898u);
r2=LD(u32,4,(36u+r4),6310902u);
ST(u32,4,(48u+r4),r0,6310906u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6310919u);
ST(u32,4,(96u+r4),r1,6310923u);
L604c0f:steps+=16;
r7=LD(u32,4,(96u+r4),6310927u);
{u32 x=LD(u32,4,(24u+r4),6310931u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6310931u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6310944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(124u+r4),6310951u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6310955u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6310958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6310964u);r4=p;}
ST(u32,4,(172u+r4),r6,6310965u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6310977u,6310972u);r4=p;pc=t;goto out;}
L604c41:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6310984u,6310979u);r4=p;pc=t;goto out;}
L604c48:steps+=9;
r1=LD(u32,4,(116u+r4),6310984u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6310988u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6310992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6310996u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6310997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6310998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6310999u);r4=p;}
ST(u32,4,(28u+r4),r0,6311000u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311009u,6311004u);r4=p;pc=t;goto out;}
L604c61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311016u,6311011u);r4=p;pc=t;goto out;}
L604c68:steps+=11;
r1=LD(u32,4,(84u+r4),6311016u);
r2=LD(u32,4,(80u+r4),6311020u);
r6=r0;
r0=LD(u32,4,(156u+r4),6311026u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6311033u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311040u);r4=p;}
ST(u32,4,(44u+r4),r6,6311041u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311050u,6311045u);r4=p;pc=t;goto out;}
L604c8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311057u,6311052u);r4=p;pc=t;goto out;}
L604c91:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6311057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6311061u);
r2=LD(u32,4,(48u+r4),6311065u);
ST(u32,4,(36u+r4),r0,6311069u);
r0=LD(u32,4,(156u+r4),6311073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311083u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311089u,6311084u);r4=p;pc=t;goto out;}
L604cb1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311096u,6311091u);r4=p;pc=t;goto out;}
L604cb8:steps+=13;
r3=LD(u32,4,(20u+r4),6311096u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6311100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6311104u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6311129u);
ST(u32,4,(92u+r4),r2,6311133u);
if(((sf^of)|zf))goto L604e05;
L604ce7:steps+=1;
goto L604cf0;
L604cf0:steps+=4;
r7=LD(u32,4,(12u+r4),6311152u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L604d2b;
L604cff:steps+=13;
r1=LD(u32,4,(36u+r4),6311167u);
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
ST(u16,2,(0u+r2),((r1>>0)&65535u),6311203u);
goto L604dc6;
L604d2b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L604dca;
L604d37:steps+=40;
r2=LD(u16,2,(0u+r2),6311223u);
r1=r6;
r6=LD(u32,4,(36u+r4),6311228u);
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
r0=LD(u32,4,(92u+r4),6311288u);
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
r6=LD(u32,4,(28u+r4),6311351u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6311357u);
r2=r0;
r0=LD(u32,4,(16u+r4),6311362u);
L604dc6:steps+=1;
r7=LD(u32,4,(12u+r4),6311366u);
L604dca:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6311370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6311377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6311384u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6311391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6311398u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6311398u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6311407u);
ST(u32,4,(12u+r4),r7,6311411u);
ST(u32,4,(28u+r4),r6,6311415u);
ST(u32,4,(16u+r4),r0,6311419u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6311152u;goto out_flags;}goto L604cf0;}
L604e05:steps+=17;
r0=LD(u32,4,(176u+r4),6311429u);
{u32 x=LD(u32,4,(32u+r4),6311436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6311436u);}
{u32 x=LD(u32,4,(96u+r4),6311440u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6311440u);}
r2=LD(u32,4,(108u+r4),6311444u);
r0=LD(u32,4,(104u+r4),6311448u);
r1=LD(u32,4,(184u+r4),6311452u);
{u32 x=LD(u32,4,(20u+r4),6311459u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6311459u);}
{u32 x=LD(u32,4,(68u+r4),6311463u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6311463u);}
{u32 x=LD(u32,4,(60u+r4),6311467u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6311467u);}
r2=LD(u32,4,(172u+r4),6311471u);
r0=LD(u32,4,(180u+r4),6311478u);
r1=LD(u32,4,(188u+r4),6311485u);
{u32 x=LD(u32,4,(76u+r4),6311492u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6311492u);}
{u32 x=LD(u32,4,(72u+r4),6311496u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6311496u);}
{u32 x=LD(u32,4,(64u+r4),6311500u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6311500u);}
{u32 x=LD(u32,4,(24u+r4),6311504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6310927u;goto out_flags;}goto L604c0f;}
L604e5b:steps+=6;
{u32 x=LD(u32,4,r4,6311515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6311516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6311517u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6311520u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6311521u);r4+=4;goto out;}
L604e62:steps+=1;
if(((sf^of)|zf))goto L60511c;
L604e68:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6311528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60511c;
L604e73:steps+=24;
r0=LD(u32,4,(136u+r4),6311539u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6311547u);
r0=LD(u32,4,(140u+r4),6311551u);
ST(u32,4,(124u+r4),r2,6311558u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6311563u);
r0=LD(u32,4,(144u+r4),6311567u);
ST(u32,4,(116u+r4),r2,6311574u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6311579u);
r0=LD(u32,4,(160u+r4),6311583u);
ST(u32,4,(84u+r4),r2,6311590u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6311595u);
r2=LD(u32,4,(36u+r4),6311599u);
ST(u32,4,(48u+r4),r0,6311603u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(32u+r4),6311610u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6311626u);
ST(u32,4,(96u+r4),r2,6311630u);
ST(u32,4,(20u+r4),r1,6311634u);
L604ed6:steps+=16;
r7=LD(u32,4,(20u+r4),6311638u);
r1=LD(u32,4,(120u+r4),6311642u);
{u32 x=LD(u32,4,(24u+r4),6311646u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6311646u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6311659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311666u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6311669u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311678u);r4=p;}
ST(u32,4,(172u+r4),r6,6311679u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311691u,6311686u);r4=p;pc=t;goto out;}
L604f0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311698u,6311693u);r4=p;pc=t;goto out;}
L604f12:steps+=9;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6311698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6311702u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6311706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311707u);r4=p;}
ST(u32,4,(20u+r4),r0,6311708u);
r0=LD(u32,4,(120u+r4),6311712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311717u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311723u,6311718u);r4=p;pc=t;goto out;}
L604f2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311730u,6311725u);r4=p;pc=t;goto out;}
L604f32:steps+=11;
r1=LD(u32,4,(156u+r4),6311730u);
r2=LD(u32,4,(84u+r4),6311737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311741u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6311744u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6311748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311754u);r4=p;}
ST(u32,4,(44u+r4),r6,6311755u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311764u,6311759u);r4=p;pc=t;goto out;}
L604f54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311771u,6311766u);r4=p;pc=t;goto out;}
L604f5b:steps+=10;
r1=LD(u32,4,(156u+r4),6311771u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6311778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6311782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6311786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6311787u);r4=p;}
ST(u32,4,(44u+r4),r0,6311788u);
r0=LD(u32,4,(56u+r4),6311792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6311796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6311797u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6311803u,6311798u);r4=p;pc=t;goto out;}
L604f7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6311810u,6311805u);r4=p;pc=t;goto out;}
L604f82:steps+=13;
r3=LD(u32,4,(96u+r4),6311810u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6311814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6311818u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6311843u);
ST(u32,4,(92u+r4),r2,6311847u);
if(((sf^of)|zf))goto L6050c6;
L604fb1:steps+=4;
r7=LD(u32,4,(12u+r4),6311857u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L604fec;
L604fc0:steps+=13;
r1=LD(u32,4,(36u+r4),6311872u);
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
ST(u16,2,(0u+r2),((r1>>0)&65535u),6311908u);
goto L605087;
L604fec:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60508b;
L604ff8:steps+=40;
r2=LD(u16,2,(0u+r2),6311928u);
r1=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6311944u);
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
r0=LD(u32,4,(92u+r4),6311993u);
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
r6=LD(u32,4,(28u+r4),6312056u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6312062u);
r2=r0;
r0=LD(u32,4,(16u+r4),6312067u);
L605087:steps+=1;
r7=LD(u32,4,(12u+r4),6312071u);
L60508b:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6312075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6312082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6312089u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6312096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6312103u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6312103u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6312112u);
ST(u32,4,(12u+r4),r7,6312116u);
ST(u32,4,(28u+r4),r6,6312120u);
ST(u32,4,(16u+r4),r0,6312124u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6311857u;goto out_flags;}goto L604fb1;}
L6050c6:steps+=17;
r0=LD(u32,4,(176u+r4),6312134u);
{u32 x=LD(u32,4,(32u+r4),6312141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6312141u);}
{u32 x=LD(u32,4,(96u+r4),6312145u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6312145u);}
r2=LD(u32,4,(108u+r4),6312149u);
r0=LD(u32,4,(104u+r4),6312153u);
r1=LD(u32,4,(184u+r4),6312157u);
{u32 x=LD(u32,4,(20u+r4),6312164u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6312164u);}
{u32 x=LD(u32,4,(68u+r4),6312168u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6312168u);}
{u32 x=LD(u32,4,(60u+r4),6312172u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6312172u);}
r2=LD(u32,4,(172u+r4),6312176u);
r0=LD(u32,4,(180u+r4),6312183u);
r1=LD(u32,4,(188u+r4),6312190u);
{u32 x=LD(u32,4,(76u+r4),6312197u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6312197u);}
{u32 x=LD(u32,4,(72u+r4),6312201u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6312201u);}
{u32 x=LD(u32,4,(64u+r4),6312205u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6312205u);}
{u32 x=LD(u32,4,(24u+r4),6312209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6311638u;goto out_flags;}goto L604ed6;}
goto L60511c;
L60510a:steps+=5;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(64u+r4),6312205u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6312205u);}
{u32 x=LD(u32,4,(24u+r4),6312209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6311638u;goto out_flags;}goto L604ed6;}
L60511c:steps+=6;
{u32 x=LD(u32,4,r4,6312220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6312221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6312222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6312225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6312226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f605130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6312240u:goto L605130;
case 6312294u:goto L605166;
case 6312302u:goto L60516e;
case 6312310u:goto L605176;
case 6312330u:goto L60518a;
case 6312338u:goto L605192;
case 6312348u:goto L60519c;
case 6312391u:goto L6051c7;
case 6312427u:goto L6051eb;
case 6312458u:goto L60520a;
case 6312465u:goto L605211;
case 6312495u:goto L60522f;
case 6312502u:goto L605236;
case 6312532u:goto L605254;
case 6312539u:goto L60525b;
case 6312569u:goto L605279;
case 6312576u:goto L605280;
case 6312606u:goto L60529e;
case 6312613u:goto L6052a5;
case 6312668u:goto L6052dc;
case 6312675u:goto L6052e3;
case 6312695u:goto L6052f7;
case 6312734u:goto L60531e;
case 6312741u:goto L605325;
case 6312787u:goto L605353;
case 6312794u:goto L60535a;
case 6312840u:goto L605388;
case 6312847u:goto L60538f;
case 6312893u:goto L6053bd;
case 6312900u:goto L6053c4;
case 6312946u:goto L6053f2;
case 6312953u:goto L6053f9;
case 6312991u:goto L60541f;
case 6313022u:goto L60543e;
case 6313029u:goto L605445;
case 6313071u:goto L60546f;
case 6313078u:goto L605476;
case 6313110u:goto L605496;
case 6313117u:goto L60549d;
case 6313159u:goto L6054c7;
case 6313166u:goto L6054ce;
case 6313204u:goto L6054f4;
case 6313211u:goto L6054fb;
case 6313253u:goto L605525;
case 6313260u:goto L60552c;
case 6313298u:goto L605552;
case 6313305u:goto L605559;
case 6313347u:goto L605583;
case 6313354u:goto L60558a;
case 6313398u:goto L6055b6;
case 6313436u:goto L6055dc;
case 6313445u:goto L6055e5;
case 6313452u:goto L6055ec;
case 6313473u:goto L605601;
case 6313480u:goto L605608;
case 6313504u:goto L605620;
case 6313515u:goto L60562b;
case 6313613u:goto L60568d;
case 6313667u:goto L6056c3;
case 6313674u:goto L6056ca;
case 6313704u:goto L6056e8;
case 6313711u:goto L6056ef;
case 6313745u:goto L605711;
case 6313752u:goto L605718;
case 6313784u:goto L605738;
case 6313791u:goto L60573f;
case 6313848u:goto L605778;
case 6313856u:goto L605780;
case 6313867u:goto L60578b;
case 6313915u:goto L6057bb;
case 6313927u:goto L6057c7;
case 6313961u:goto L6057e9;
case 6314079u:goto L60585f;
case 6314139u:goto L60589b;
case 6314225u:goto L6058f1;
case 6314230u:goto L6058f6;
case 6314236u:goto L6058fc;
case 6314247u:goto L605907;
case 6314335u:goto L60595f;
case 6314389u:goto L605995;
case 6314396u:goto L60599c;
case 6314423u:goto L6059b7;
case 6314430u:goto L6059be;
case 6314467u:goto L6059e3;
case 6314474u:goto L6059ea;
case 6314506u:goto L605a0a;
case 6314513u:goto L605a11;
case 6314567u:goto L605a47;
case 6314576u:goto L605a50;
case 6314587u:goto L605a5b;
case 6314635u:goto L605a8b;
case 6314647u:goto L605a97;
case 6314802u:goto L605b32;
case 6314865u:goto L605b71;
case 6314953u:goto L605bc9;
case 6314974u:goto L605bde;
case 6315010u:goto L605c02;
case 6315042u:goto L605c22;
case 6315049u:goto L605c29;
case 6315073u:goto L605c41;
case 6315089u:goto L605c51;
case 6315100u:goto L605c5c;
case 6315199u:goto L605cbf;
case 6315249u:goto L605cf1;
case 6315256u:goto L605cf8;
case 6315281u:goto L605d11;
case 6315288u:goto L605d18;
case 6315322u:goto L605d3a;
case 6315329u:goto L605d41;
case 6315361u:goto L605d61;
case 6315368u:goto L605d68;
case 6315415u:goto L605d97;
case 6315424u:goto L605da0;
case 6315439u:goto L605daf;
case 6315483u:goto L605ddb;
case 6315495u:goto L605de7;
case 6315638u:goto L605e76;
case 6315642u:goto L605e7a;
case 6315701u:goto L605eb5;
case 6315787u:goto L605f0b;
case 6315794u:goto L605f12;
case 6315800u:goto L605f18;
case 6315811u:goto L605f23;
case 6315910u:goto L605f86;
case 6315963u:goto L605fbb;
case 6315970u:goto L605fc2;
case 6315995u:goto L605fdb;
case 6316002u:goto L605fe2;
case 6316036u:goto L606004;
case 6316043u:goto L60600b;
case 6316075u:goto L60602b;
case 6316082u:goto L606032;
case 6316129u:goto L606061;
case 6316144u:goto L606070;
case 6316188u:goto L60609c;
case 6316200u:goto L6060a8;
case 6316343u:goto L606137;
case 6316347u:goto L60613b;
case 6316406u:goto L606176;
case 6316492u:goto L6061cc;
default:goto out_flags;}
L605130:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6312240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6312252u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6312258u);r4=p;}
ST(u32,4,(32u+r4),r0,6312259u);
r0=LD(u32,4,(8u+r5),6312263u);
r2=LD(u32,4,(4u+r0),6312266u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6312269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312275u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6312281u);
ST(u32,4,(132u+r4),r7,6312285u);
if(((sf^of)|zf))goto L60516e;
L605166:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6312296u);
r1=r0;
L60516e:steps+=3;
r0=LD(u32,4,(4u+r1),6312302u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6312305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60518a;
L605176:steps+=4;
ST(u32,4,(132u+r4),r1,6312310u);
ST(u32,4,(40u+r4),r7,6312317u);
r1=r7;
r7=LD(u32,4,(132u+r4),6312323u);
L60518a:steps+=3;
r2=LD(u32,4,(4u+r6),6312330u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6312333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60519c;
L605192:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6312342u);
r1=r0;
L60519c:steps+=10;
r0=LD(u32,4,(4u+r6),6312348u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6312357u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6312374u);
ST(u32,4,(204u+r4),r7,6312378u);
if(zf)goto L6061cc;
L6051c7:steps+=12;
r1=LD(u32,4,(4u+r1),6312391u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6312403u);
r1=LD(u32,4,(4u+r6),6312407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312414u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6312415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6312420u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6312427u,6312422u);r4=p;pc=t;goto out;}
L6051eb:steps+=13;
r1=LD(u32,4,(0u+r6),6312427u);
r7=r0;
r0=LD(u32,4,(132u+r4),6312431u);
r0=LD(u32,4,(0u+r0),6312438u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312442u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312446u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312448u);r4=p;}
ST(u32,4,(120u+r4),r1,6312449u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312458u,6312453u);r4=p;pc=t;goto out;}
L60520a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312465u,6312460u);r4=p;pc=t;goto out;}
L605211:steps+=10;
r1=LD(u32,4,(132u+r4),6312465u);
ST(u32,4,(176u+r4),r0,6312472u);
r0=LD(u32,4,(8u+r1),6312479u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6312482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312485u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312489u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312495u,6312490u);r4=p;pc=t;goto out;}
L60522f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312502u,6312497u);r4=p;pc=t;goto out;}
L605236:steps+=10;
r2=LD(u32,4,(132u+r4),6312502u);
ST(u32,4,(184u+r4),r0,6312509u);
r0=LD(u32,4,(12u+r2),6312516u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6312519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312522u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312526u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312532u,6312527u);r4=p;pc=t;goto out;}
L605254:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312539u,6312534u);r4=p;pc=t;goto out;}
L60525b:steps+=10;
ST(u32,4,(172u+r4),r0,6312539u);
r0=LD(u32,4,(132u+r4),6312546u);
r0=LD(u32,4,(16u+r0),6312553u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6312556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312559u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312561u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312563u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312569u,6312564u);r4=p;pc=t;goto out;}
L605279:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312576u,6312571u);r4=p;pc=t;goto out;}
L605280:steps+=10;
r1=LD(u32,4,(132u+r4),6312576u);
ST(u32,4,(180u+r4),r0,6312583u);
r0=LD(u32,4,(20u+r1),6312590u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6312593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312596u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312598u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312600u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312606u,6312601u);r4=p;pc=t;goto out;}
L60529e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312613u,6312608u);r4=p;pc=t;goto out;}
L6052a5:steps+=18;
r2=LD(u32,4,(40u+r4),6312613u);
ST(u32,4,(188u+r4),r0,6312617u);
r0=LD(u32,4,(4u+r2),6312624u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6312627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),6312633u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6312644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312646u);r4=p;}
ST(u32,4,(64u+r4),r1,6312647u);
ST(u32,4,(68u+r4),r7,6312651u);
ST(u32,4,(96u+r4),r0,6312655u);
ST(u32,4,(100u+r4),r2,6312659u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312668u,6312663u);r4=p;pc=t;goto out;}
L6052dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312675u,6312670u);r4=p;pc=t;goto out;}
L6052e3:steps+=5;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6312675u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6312679u);
{u32 x=LD(u32,4,(0u+r1),6312683u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6312685u);
if(zf)goto L6061cc;
L6052f7:steps+=14;
r0=LD(u32,4,(44u+r4),6312695u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6312702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(84u+r4),6312708u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312712u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6312715u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312721u);r4=p;}
ST(u32,4,(172u+r4),r3,6312722u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312734u,6312729u);r4=p;pc=t;goto out;}
L60531e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312741u,6312736u);r4=p;pc=t;goto out;}
L605325:steps+=13;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6312741u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6312745u);
ST(u32,4,(32u+r4),r0,6312748u);
r0=LD(u32,4,(184u+r4),6312752u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312763u);r4=p;}
ST(u32,4,(128u+r4),r0,6312764u);
ST(u32,4,(132u+r4),r2,6312771u);
ST(u32,4,(36u+r4),r1,6312778u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312787u,6312782u);r4=p;pc=t;goto out;}
L605353:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312794u,6312789u);r4=p;pc=t;goto out;}
L60535a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6312794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6312798u);
ST(u32,4,(60u+r4),r0,6312801u);
r0=LD(u32,4,(172u+r4),6312805u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312816u);r4=p;}
ST(u32,4,(136u+r4),r0,6312817u);
ST(u32,4,(140u+r4),r2,6312824u);
ST(u32,4,(116u+r4),r1,6312831u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312840u,6312835u);r4=p;pc=t;goto out;}
L605388:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312847u,6312842u);r4=p;pc=t;goto out;}
L60538f:steps+=13;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6312847u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6312851u);
ST(u32,4,(76u+r4),r0,6312854u);
r0=LD(u32,4,(180u+r4),6312858u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312869u);r4=p;}
ST(u32,4,(208u+r4),r0,6312870u);
ST(u32,4,(212u+r4),r2,6312877u);
ST(u32,4,(28u+r4),r1,6312884u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312893u,6312888u);r4=p;pc=t;goto out;}
L6053bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312900u,6312895u);r4=p;pc=t;goto out;}
L6053c4:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6312900u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),6312904u);
ST(u32,4,(72u+r4),r0,6312907u);
r0=LD(u32,4,(188u+r4),6312911u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6312919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6312920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312922u);r4=p;}
ST(u32,4,(176u+r4),r0,6312923u);
ST(u32,4,(180u+r4),r2,6312930u);
ST(u32,4,(124u+r4),r6,6312937u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6312946u,6312941u);r4=p;pc=t;goto out;}
L6053f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6312953u,6312948u);r4=p;pc=t;goto out;}
L6053f9:steps+=12;
r2=LD(u32,4,(40u+r4),6312953u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6312959u);
r0=LD(u32,4,(0u+r2),6312963u);
ST(u32,4,(148u+r4),r0,6312965u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6312972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6312977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6312978u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6312979u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6312984u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6312991u,6312986u);r4=p;pc=t;goto out;}
L60541f:steps+=11;
r1=LD(u32,4,(48u+r4),6312991u);
r3=r0;
r0=LD(u32,4,(52u+r4),6312997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313001u);r4=p;}
r0=LD(u32,4,(116u+r4),6313002u);
ST(u32,4,(88u+r4),r2,6313006u);
r2=LD(u32,4,(120u+r4),6313010u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313016u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313022u,6313017u);r4=p;pc=t;goto out;}
L60543e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313029u,6313024u);r4=p;pc=t;goto out;}
L605445:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6313031u);
r1=r0;
r0=LD(u32,4,(8u+r2),6313037u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),6313047u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6313058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313065u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313071u,6313066u);r4=p;pc=t;goto out;}
L60546f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313078u,6313073u);r4=p;pc=t;goto out;}
L605476:steps+=10;
r1=LD(u32,4,(48u+r4),6313078u);
r2=LD(u32,4,(124u+r4),6313082u);
ST(u32,4,(136u+r4),r0,6313086u);
r0=LD(u32,4,(52u+r4),6313093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313097u);r4=p;}
r0=LD(u32,4,(124u+r4),6313098u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313104u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313110u,6313105u);r4=p;pc=t;goto out;}
L605496:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313117u,6313112u);r4=p;pc=t;goto out;}
L60549d:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6313119u);
r1=r0;
r0=LD(u32,4,(12u+r2),6313125u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(100u+r4),6313135u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6313146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313153u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313159u,6313154u);r4=p;pc=t;goto out;}
L6054c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313166u,6313161u);r4=p;pc=t;goto out;}
L6054ce:steps+=10;
ST(u32,4,(140u+r4),r0,6313166u);
r0=LD(u32,4,(52u+r4),6313173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313177u);r4=p;}
r1=LD(u32,4,(52u+r4),6313178u);
r2=LD(u32,4,(200u+r4),6313182u);
r0=LD(u32,4,(196u+r4),6313189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313198u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313204u,6313199u);r4=p;pc=t;goto out;}
L6054f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313211u,6313206u);r4=p;pc=t;goto out;}
L6054fb:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6313213u);
r1=r0;
r0=LD(u32,4,(16u+r2),6313219u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6313229u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6313240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313247u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313253u,6313248u);r4=p;pc=t;goto out;}
L605525:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313260u,6313255u);r4=p;pc=t;goto out;}
L60552c:steps+=10;
r1=LD(u32,4,(48u+r4),6313260u);
r2=LD(u32,4,(164u+r4),6313264u);
ST(u32,4,(144u+r4),r0,6313271u);
r0=LD(u32,4,(52u+r4),6313278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313282u);r4=p;}
r0=LD(u32,4,(164u+r4),6313283u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313292u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313298u,6313293u);r4=p;pc=t;goto out;}
L605552:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313305u,6313300u);r4=p;pc=t;goto out;}
L605559:steps+=19;
r6=r2;
r2=LD(u32,4,(40u+r4),6313307u);
r1=r0;
r0=LD(u32,4,(20u+r2),6313313u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6313323u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6313334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313341u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313347u,6313342u);r4=p;pc=t;goto out;}
L605583:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313354u,6313349u);r4=p;pc=t;goto out;}
L60558a:steps+=11;
r1=LD(u32,4,(44u+r4),6313354u);
r2=LD(u32,4,(12u+r5),6313358u);
ST(u32,4,(160u+r4),r0,6313361u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6313370u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(68u+r4),r0,6313378u);
r0=LD(u32,4,(96u+r4),6313382u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6313388u);
if(zf)goto L605bc9;
L6055b6:steps+=12;
r0=LD(u32,4,(148u+r4),6313398u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6313405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6313409u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313414u);r4=p;}
r3=r2;
r2=LD(u32,4,(52u+r4),6313417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313421u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6313422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6313427u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6313436u,6313431u);r4=p;pc=t;goto out;}
L6055dc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313439u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313445u,6313440u);r4=p;pc=t;goto out;}
L6055e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313452u,6313447u);r4=p;pc=t;goto out;}
L6055ec:steps+=8;
r1=LD(u32,4,(156u+r4),6313452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313459u);r4=p;}
ST(u32,4,(32u+r4),r0,6313460u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6313465u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313467u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313473u,6313468u);r4=p;pc=t;goto out;}
L605601:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313480u,6313475u);r4=p;pc=t;goto out;}
L605608:steps+=7;
r2=LD(u32,4,(40u+r4),6313480u);
r1=r0;
r0=LD(u32,4,(0u+r2),6313486u);
r2=LD(u32,4,(92u+r4),6313488u);
{u32 x=r1,y=(LD(u32,4,(104u+r4),6313492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6058f6;
L605620:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6313504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L605bc9;
L60562b:steps+=24;
r0=LD(u32,4,(136u+r4),6313515u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6313523u);
r0=LD(u32,4,(140u+r4),6313527u);
ST(u32,4,(124u+r4),r2,6313534u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6313539u);
r0=LD(u32,4,(144u+r4),6313543u);
ST(u32,4,(116u+r4),r2,6313550u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6313555u);
r0=LD(u32,4,(160u+r4),6313559u);
ST(u32,4,(84u+r4),r2,6313566u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6313571u);
r0=LD(u32,4,(36u+r4),6313575u);
ST(u32,4,(52u+r4),r2,6313579u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(32u+r4),6313586u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,6313601u);
ST(u32,4,(20u+r4),r1,6313605u);
ST(u32,4,(100u+r4),r0,6313609u);
L60568d:steps+=16;
r0=LD(u32,4,(100u+r4),6313613u);
r1=LD(u32,4,(124u+r4),6313617u);
{u32 x=LD(u32,4,(24u+r4),6313621u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6313621u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,6313631u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6313638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(120u+r4),6313645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313649u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313654u);r4=p;}
ST(u32,4,(172u+r4),r6,6313655u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313667u,6313662u);r4=p;pc=t;goto out;}
L6056c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313674u,6313669u);r4=p;pc=t;goto out;}
L6056ca:steps+=10;
r1=LD(u32,4,(112u+r4),6313674u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6313678u);r4=p;}
r7=r0;
r0=LD(u32,4,(120u+r4),6313681u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6313685u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313691u);r4=p;}
ST(u32,4,(164u+r4),r7,6313692u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313704u,6313699u);r4=p;pc=t;goto out;}
L6056e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313711u,6313706u);r4=p;pc=t;goto out;}
L6056ef:steps+=11;
r2=LD(u32,4,(156u+r4),6313711u);
r1=LD(u32,4,(80u+r4),6313718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313722u);r4=p;}
r6=r0;
r0=LD(u32,4,(88u+r4),6313725u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6313729u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313735u);r4=p;}
ST(u32,4,(124u+r4),r6,6313736u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313745u,6313740u);r4=p;pc=t;goto out;}
L605711:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313752u,6313747u);r4=p;pc=t;goto out;}
L605718:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6313752u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6313756u);
r1=LD(u32,4,(48u+r4),6313763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6313767u);r4=p;}
ST(u32,4,(16u+r4),r0,6313768u);
r0=LD(u32,4,(56u+r4),6313772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6313776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6313777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6313778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6313784u,6313779u);r4=p;pc=t;goto out;}
L605738:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6313791u,6313786u);r4=p;pc=t;goto out;}
L60573f:steps+=13;
r3=LD(u32,4,(20u+r4),6313791u);
r2=LD(u32,4,(192u+r4),6313795u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6313802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),6313806u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(192u+r4),6313816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<1));
ST(u32,4,(16u+r4),r0,6313834u);
ST(u32,4,(44u+r4),r2,6313838u);
if(((sf^of)|zf))goto L60589b;
L605778:steps+=1;
goto L605780;
L605780:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6057bb;
L60578b:steps+=14;
r1=LD(u32,4,(12u+r4),6313867u);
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
r2=LD(u32,4,(44u+r4),6313903u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6313907u);
goto L60585f;
L6057bb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60585f;
L6057c7:steps+=41;
r1=r6;
r6=LD(u32,4,(12u+r4),6313929u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6313944u);
r2=LD(u16,2,(0u+r0),6313948u);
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
r0=LD(u32,4,(44u+r4),6313996u);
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
r6=LD(u32,4,(108u+r4),6314059u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6314065u);
r0=LD(u32,4,(16u+r4),6314068u);
r7=LD(u32,4,(148u+r4),6314072u);
goto L60585f;
L6057e9:steps+=32;
{u32 x=LD(u32,4,(0u+r0),6313961u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6313961u);}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(44u+r4),6313996u);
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
r6=LD(u32,4,(108u+r4),6314059u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6314065u);
r0=LD(u32,4,(16u+r4),6314068u);
r7=LD(u32,4,(148u+r4),6314072u);
L60585f:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6314079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6314086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6314093u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6314100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6314107u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6314107u);}
{u32 x=LD(u32,4,(12u+r4),6314112u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6314112u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,6314118u);
ST(u32,4,(108u+r4),r6,6314125u);
ST(u32,4,(16u+r4),r0,6314129u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6313856u;goto out_flags;}goto L605780;}
L60589b:steps+=17;
r0=LD(u32,4,(176u+r4),6314139u);
{u32 x=LD(u32,4,(32u+r4),6314146u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6314146u);}
{u32 x=LD(u32,4,(100u+r4),6314150u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6314150u);}
r2=LD(u32,4,(28u+r4),6314154u);
r0=LD(u32,4,(104u+r4),6314158u);
r1=LD(u32,4,(184u+r4),6314162u);
{u32 x=LD(u32,4,(20u+r4),6314169u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6314169u);}
{u32 x=LD(u32,4,(68u+r4),6314173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6314173u);}
{u32 x=LD(u32,4,(60u+r4),6314177u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6314177u);}
r2=LD(u32,4,(172u+r4),6314181u);
r0=LD(u32,4,(180u+r4),6314188u);
r1=LD(u32,4,(188u+r4),6314195u);
{u32 x=LD(u32,4,(76u+r4),6314202u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6314202u);}
{u32 x=LD(u32,4,(72u+r4),6314206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6314206u);}
{u32 x=LD(u32,4,(64u+r4),6314210u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6314210u);}
{u32 x=LD(u32,4,(24u+r4),6314214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6313613u;goto out_flags;}goto L60568d;}
L6058f1:steps+=1;
goto L605bc9;
L6058f6:steps+=1;
if(((sf^of)|zf))goto L605bc9;
L6058fc:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6314236u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L605bc9;
L605907:steps+=21;
r0=LD(u32,4,(136u+r4),6314247u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6314255u);
r0=LD(u32,4,(140u+r4),6314259u);
ST(u32,4,(124u+r4),r2,6314266u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6314271u);
r0=LD(u32,4,(144u+r4),6314275u);
ST(u32,4,(116u+r4),r2,6314282u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6314287u);
r0=LD(u32,4,(160u+r4),6314291u);
ST(u32,4,(84u+r4),r2,6314298u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6314303u);
r2=LD(u32,4,(32u+r4),6314307u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6314323u);
ST(u32,4,(20u+r4),r2,6314327u);
ST(u32,4,(100u+r4),r1,6314331u);
L60595f:steps+=16;
r0=LD(u32,4,(100u+r4),6314335u);
r1=LD(u32,4,(120u+r4),6314339u);
{u32 x=LD(u32,4,(24u+r4),6314343u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6314343u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6314353u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6314357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314364u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6314367u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314376u);r4=p;}
ST(u32,4,(172u+r4),r6,6314377u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6314389u,6314384u);r4=p;pc=t;goto out;}
L605995:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6314396u,6314391u);r4=p;pc=t;goto out;}
L60599c:steps+=10;
r2=LD(u32,4,(116u+r4),6314396u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6314400u);r4=p;}
r7=r0;
r0=LD(u32,4,(116u+r4),6314403u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),6314407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314413u);r4=p;}
ST(u32,4,(124u+r4),r7,6314414u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6314423u,6314418u);r4=p;pc=t;goto out;}
L6059b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6314430u,6314425u);r4=p;pc=t;goto out;}
L6059be:steps+=11;
r1=LD(u32,4,(156u+r4),6314430u);
r2=LD(u32,4,(84u+r4),6314437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314441u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6314444u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6314448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314454u);r4=p;}
ST(u32,4,(164u+r4),r6,6314455u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6314467u,6314462u);r4=p;pc=t;goto out;}
L6059e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6314474u,6314469u);r4=p;pc=t;goto out;}
L6059ea:steps+=10;
r1=LD(u32,4,(156u+r4),6314474u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6314481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6314485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6314489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6314490u);r4=p;}
ST(u32,4,(20u+r4),r0,6314491u);
r0=LD(u32,4,(56u+r4),6314495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314500u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6314506u,6314501u);r4=p;pc=t;goto out;}
L605a0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6314513u,6314508u);r4=p;pc=t;goto out;}
L605a11:steps+=13;
r3=LD(u32,4,(20u+r4),6314513u);
r1=LD(u32,4,(16u+r4),6314517u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6314521u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6314525u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),6314535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(192u+r4),r0,6314550u);
ST(u32,4,(44u+r4),r1,6314557u);
if(((sf^of)|zf))goto L605b71;
L605a47:steps+=1;
goto L605a50;
L605a50:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L605a8b;
L605a5b:steps+=14;
r2=LD(u32,4,(12u+r4),6314587u);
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
r1=LD(u32,4,(44u+r4),6314623u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6314627u);
goto L605b32;
L605a8b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L605b32;
L605a97:steps+=41;
r2=LD(u32,4,(44u+r4),6314647u);
r2=LD(u16,2,(0u+r2),6314651u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6314670u);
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
r1=LD(u32,4,(44u+r4),6314753u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(148u+r4),6314777u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6314788u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6314795u);
r7=LD(u32,4,(108u+r4),6314798u);
L605b32:steps+=11;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6314802u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6314809u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(144u+r4),6314816u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6314823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6314830u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6314830u);}
{u32 x=LD(u32,4,(12u+r4),6314835u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6314835u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,6314841u);
ST(u32,4,(148u+r4),r6,6314845u);
ST(u32,4,(192u+r4),r0,6314852u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6314576u;goto out_flags;}goto L605a50;}
L605b71:steps+=18;
r0=LD(u32,4,(176u+r4),6314865u);
{u32 x=LD(u32,4,(32u+r4),6314872u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6314872u);}
{u32 x=LD(u32,4,(20u+r4),6314876u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6314876u);}
r0=LD(u32,4,(28u+r4),6314880u);
{u32 x=LD(u32,4,(100u+r4),6314884u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6314884u);}
r0=LD(u32,4,(36u+r4),6314888u);
r1=LD(u32,4,(184u+r4),6314892u);
{u32 x=LD(u32,4,(60u+r4),6314899u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6314899u);}
r2=LD(u32,4,(172u+r4),6314903u);
r1=LD(u32,4,(188u+r4),6314910u);
{u32 x=LD(u32,4,(76u+r4),6314917u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6314917u);}
{u32 x=LD(u32,4,(64u+r4),6314921u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6314921u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6314927u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6314927u);}
r0=LD(u32,4,(180u+r4),6314931u);
{u32 x=LD(u32,4,(72u+r4),6314938u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6314938u);}
{u32 x=LD(u32,4,(24u+r4),6314942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6314335u;goto out_flags;}goto L60595f;}
L605bc9:steps+=4;
r0=LD(u32,4,(204u+r4),6314953u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6314960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6314964u);
if(zf)goto L6061cc;
L605bde:steps+=12;
r0=LD(u32,4,(40u+r4),6314974u);
r7=LD(u32,4,(4u+r0),6314978u);
r6=LD(u32,4,(0u+r0),6314981u);
r3=LD(u32,4,(132u+r4),6314983u);
r0=LD(u32,4,(4u+r3),6314990u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6314996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6314997u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6314998u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6315003u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6315010u,6315005u);r4=p;pc=t;goto out;}
L605c02:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6315014u);
r0=LD(u32,4,(0u+r3),6315021u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315027u);r4=p;}
r0=LD(u32,4,(212u+r4),6315028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315036u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315042u,6315037u);r4=p;pc=t;goto out;}
L605c22:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315049u,6315044u);r4=p;pc=t;goto out;}
L605c29:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6315051u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6315060u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6315060u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r1,6315062u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315073u,6315068u);r4=p;pc=t;goto out;}
L605c41:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6315075u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L605f12;
L605c51:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6315089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6061cc;
L605c5c:steps+=24;
r0=LD(u32,4,(136u+r4),6315100u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6315108u);
r0=LD(u32,4,(140u+r4),6315112u);
ST(u32,4,(124u+r4),r2,6315119u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6315124u);
r0=LD(u32,4,(144u+r4),6315128u);
ST(u32,4,(116u+r4),r2,6315135u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6315140u);
r0=LD(u32,4,(160u+r4),6315144u);
ST(u32,4,(84u+r4),r2,6315151u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6315162u);
r1=LD(u32,4,(32u+r4),6315166u);
ST(u32,4,(52u+r4),r2,6315170u);
r2=LD(u32,4,(36u+r4),6315174u);
ST(u32,4,(48u+r4),r0,6315178u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6315191u);
ST(u32,4,(96u+r4),r1,6315195u);
L605cbf:steps+=16;
r7=LD(u32,4,(96u+r4),6315199u);
{u32 x=LD(u32,4,(24u+r4),6315203u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6315203u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6315216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(124u+r4),6315223u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315227u);r4=p;}
r3=r0;
r0=LD(u32,4,(124u+r4),6315230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315234u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315236u);r4=p;}
ST(u32,4,(172u+r4),r6,6315237u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315249u,6315244u);r4=p;pc=t;goto out;}
L605cf1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315256u,6315251u);r4=p;pc=t;goto out;}
L605cf8:steps+=9;
r1=LD(u32,4,(116u+r4),6315256u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),6315260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6315264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315271u);r4=p;}
ST(u32,4,(28u+r4),r0,6315272u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315281u,6315276u);r4=p;pc=t;goto out;}
L605d11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315288u,6315283u);r4=p;pc=t;goto out;}
L605d18:steps+=11;
r1=LD(u32,4,(84u+r4),6315288u);
r2=LD(u32,4,(80u+r4),6315292u);
r6=r0;
r0=LD(u32,4,(156u+r4),6315298u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),6315305u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315312u);r4=p;}
ST(u32,4,(44u+r4),r6,6315313u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315322u,6315317u);r4=p;pc=t;goto out;}
L605d3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315329u,6315324u);r4=p;pc=t;goto out;}
L605d41:steps+=10;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6315329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6315333u);
r2=LD(u32,4,(48u+r4),6315337u);
ST(u32,4,(36u+r4),r0,6315341u);
r0=LD(u32,4,(156u+r4),6315345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315355u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315361u,6315356u);r4=p;pc=t;goto out;}
L605d61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315368u,6315363u);r4=p;pc=t;goto out;}
L605d68:steps+=13;
r3=LD(u32,4,(20u+r4),6315368u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6315372u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6315376u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6315401u);
ST(u32,4,(92u+r4),r2,6315405u);
if(((sf^of)|zf))goto L605eb5;
L605d97:steps+=1;
goto L605da0;
L605da0:steps+=4;
r7=LD(u32,4,(12u+r4),6315424u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L605ddb;
L605daf:steps+=13;
r1=LD(u32,4,(36u+r4),6315439u);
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
ST(u16,2,(0u+r2),((r1>>0)&65535u),6315475u);
goto L605e76;
L605ddb:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L605e7a;
L605de7:steps+=40;
r2=LD(u16,2,(0u+r2),6315495u);
r1=r6;
r6=LD(u32,4,(36u+r4),6315500u);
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
r0=LD(u32,4,(92u+r4),6315560u);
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
r6=LD(u32,4,(28u+r4),6315623u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6315629u);
r2=r0;
r0=LD(u32,4,(16u+r4),6315634u);
L605e76:steps+=1;
r7=LD(u32,4,(12u+r4),6315638u);
L605e7a:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6315642u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6315649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6315656u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6315663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6315670u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6315670u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6315679u);
ST(u32,4,(12u+r4),r7,6315683u);
ST(u32,4,(28u+r4),r6,6315687u);
ST(u32,4,(16u+r4),r0,6315691u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6315424u;goto out_flags;}goto L605da0;}
L605eb5:steps+=17;
r0=LD(u32,4,(176u+r4),6315701u);
{u32 x=LD(u32,4,(32u+r4),6315708u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6315708u);}
{u32 x=LD(u32,4,(96u+r4),6315712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6315712u);}
r2=LD(u32,4,(108u+r4),6315716u);
r0=LD(u32,4,(104u+r4),6315720u);
r1=LD(u32,4,(184u+r4),6315724u);
{u32 x=LD(u32,4,(20u+r4),6315731u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6315731u);}
{u32 x=LD(u32,4,(68u+r4),6315735u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6315735u);}
{u32 x=LD(u32,4,(60u+r4),6315739u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6315739u);}
r2=LD(u32,4,(172u+r4),6315743u);
r0=LD(u32,4,(180u+r4),6315750u);
r1=LD(u32,4,(188u+r4),6315757u);
{u32 x=LD(u32,4,(76u+r4),6315764u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6315764u);}
{u32 x=LD(u32,4,(72u+r4),6315768u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6315768u);}
{u32 x=LD(u32,4,(64u+r4),6315772u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6315772u);}
{u32 x=LD(u32,4,(24u+r4),6315776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6315199u;goto out_flags;}goto L605cbf;}
L605f0b:steps+=6;
{u32 x=LD(u32,4,r4,6315787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6315788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6315789u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6315792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6315793u);r4+=4;goto out;}
L605f12:steps+=1;
if(((sf^of)|zf))goto L6061cc;
L605f18:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6315800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6061cc;
L605f23:steps+=24;
r0=LD(u32,4,(136u+r4),6315811u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6315819u);
r0=LD(u32,4,(140u+r4),6315823u);
ST(u32,4,(124u+r4),r2,6315830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6315835u);
r0=LD(u32,4,(144u+r4),6315839u);
ST(u32,4,(116u+r4),r2,6315846u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6315851u);
r0=LD(u32,4,(160u+r4),6315855u);
ST(u32,4,(84u+r4),r2,6315862u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6315867u);
r2=LD(u32,4,(36u+r4),6315871u);
ST(u32,4,(48u+r4),r0,6315875u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(32u+r4),6315882u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r0,6315898u);
ST(u32,4,(96u+r4),r2,6315902u);
ST(u32,4,(20u+r4),r1,6315906u);
L605f86:steps+=16;
r7=LD(u32,4,(20u+r4),6315910u);
r1=LD(u32,4,(120u+r4),6315914u);
{u32 x=LD(u32,4,(24u+r4),6315918u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6315918u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6315931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315938u);r4=p;}
r3=r0;
r0=LD(u32,4,(128u+r4),6315941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6315950u);r4=p;}
ST(u32,4,(172u+r4),r6,6315951u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315963u,6315958u);r4=p;pc=t;goto out;}
L605fbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6315970u,6315965u);r4=p;pc=t;goto out;}
L605fc2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6315970u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6315974u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6315978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6315979u);r4=p;}
ST(u32,4,(20u+r4),r0,6315980u);
r0=LD(u32,4,(120u+r4),6315984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6315988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315989u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6315995u,6315990u);r4=p;pc=t;goto out;}
L605fdb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316002u,6315997u);r4=p;pc=t;goto out;}
L605fe2:steps+=11;
r1=LD(u32,4,(156u+r4),6316002u);
r2=LD(u32,4,(84u+r4),6316009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316013u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6316016u);
{u32 x=r6,y=(LD(u32,4,(80u+r4),6316020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316026u);r4=p;}
ST(u32,4,(44u+r4),r6,6316027u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6316036u,6316031u);r4=p;pc=t;goto out;}
L606004:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316043u,6316038u);r4=p;pc=t;goto out;}
L60600b:steps+=10;
r1=LD(u32,4,(156u+r4),6316043u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6316050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6316054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316058u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316059u);r4=p;}
ST(u32,4,(44u+r4),r0,6316060u);
r0=LD(u32,4,(56u+r4),6316064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316069u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6316075u,6316070u);r4=p;pc=t;goto out;}
L60602b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6316082u,6316077u);r4=p;pc=t;goto out;}
L606032:steps+=13;
r3=LD(u32,4,(96u+r4),6316082u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6316086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r4),6316090u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r2+(r1<<1));
ST(u32,4,(16u+r4),r0,6316115u);
ST(u32,4,(92u+r4),r2,6316119u);
if(((sf^of)|zf))goto L606176;
L606061:steps+=4;
r7=LD(u32,4,(12u+r4),6316129u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60609c;
L606070:steps+=13;
r1=LD(u32,4,(36u+r4),6316144u);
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
ST(u16,2,(0u+r2),((r1>>0)&65535u),6316180u);
goto L606137;
L60609c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L60613b;
L6060a8:steps+=40;
r2=LD(u16,2,(0u+r2),6316200u);
r1=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6316216u);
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
r0=LD(u32,4,(92u+r4),6316265u);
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
r6=LD(u32,4,(28u+r4),6316328u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r0),((r7>>0)&65535u),6316334u);
r2=r0;
r0=LD(u32,4,(16u+r4),6316339u);
L606137:steps+=1;
r7=LD(u32,4,(12u+r4),6316343u);
L60613b:steps+=12;
{u32 x=r7,y=(LD(u32,4,(136u+r4),6316347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(140u+r4),6316354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(144u+r4),6316361u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6316368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6316375u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6316375u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r2,6316384u);
ST(u32,4,(12u+r4),r7,6316388u);
ST(u32,4,(28u+r4),r6,6316392u);
ST(u32,4,(16u+r4),r0,6316396u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6316129u;goto out_flags;}goto L606061;}
L606176:steps+=17;
r0=LD(u32,4,(176u+r4),6316406u);
{u32 x=LD(u32,4,(32u+r4),6316413u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6316413u);}
{u32 x=LD(u32,4,(96u+r4),6316417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6316417u);}
r2=LD(u32,4,(108u+r4),6316421u);
r0=LD(u32,4,(104u+r4),6316425u);
r1=LD(u32,4,(184u+r4),6316429u);
{u32 x=LD(u32,4,(20u+r4),6316436u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6316436u);}
{u32 x=LD(u32,4,(68u+r4),6316440u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6316440u);}
{u32 x=LD(u32,4,(60u+r4),6316444u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6316444u);}
r2=LD(u32,4,(172u+r4),6316448u);
r0=LD(u32,4,(180u+r4),6316455u);
r1=LD(u32,4,(188u+r4),6316462u);
{u32 x=LD(u32,4,(76u+r4),6316469u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6316469u);}
{u32 x=LD(u32,4,(72u+r4),6316473u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6316473u);}
{u32 x=LD(u32,4,(64u+r4),6316477u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6316477u);}
{u32 x=LD(u32,4,(24u+r4),6316481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6315910u;goto out_flags;}goto L605f86;}
L6061cc:steps+=6;
{u32 x=LD(u32,4,r4,6316492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6316497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6316498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
