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
u32 a1_f66b910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732048u:goto L66b910;
case 6732073u:goto L66b929;
case 6732112u:goto L66b950;
case 6732123u:goto L66b95b;
case 6732127u:goto L66b95f;
case 6732144u:goto L66b970;
case 6732150u:goto L66b976;
case 6732156u:goto L66b97c;
case 6732162u:goto L66b982;
case 6732168u:goto L66b988;
case 6732178u:goto L66b992;
case 6732189u:goto L66b99d;
case 6732199u:goto L66b9a7;
case 6732202u:goto L66b9aa;
case 6732225u:goto L66b9c1;
case 6732238u:goto L66b9ce;
case 6732253u:goto L66b9dd;
case 6732261u:goto L66b9e5;
case 6732272u:goto L66b9f0;
case 6732283u:goto L66b9fb;
case 6732288u:goto L66ba00;
case 6732313u:goto L66ba19;
case 6732330u:goto L66ba2a;
case 6732344u:goto L66ba38;
case 6732349u:goto L66ba3d;
case 6732374u:goto L66ba56;
case 6732391u:goto L66ba67;
case 6732405u:goto L66ba75;
case 6732410u:goto L66ba7a;
case 6732435u:goto L66ba93;
case 6732452u:goto L66baa4;
case 6732466u:goto L66bab2;
case 6732471u:goto L66bab7;
case 6732496u:goto L66bad0;
case 6732513u:goto L66bae1;
case 6732523u:goto L66baeb;
case 6732528u:goto L66baf0;
case 6732540u:goto L66bafc;
case 6732544u:goto L66bb00;
case 6732555u:goto L66bb0b;
case 6732562u:goto L66bb12;
case 6732567u:goto L66bb17;
case 6732576u:goto L66bb20;
case 6732580u:goto L66bb24;
case 6732594u:goto L66bb32;
case 6732604u:goto L66bb3c;
case 6732612u:goto L66bb44;
case 6732617u:goto L66bb49;
case 6732626u:goto L66bb52;
case 6732630u:goto L66bb56;
case 6732641u:goto L66bb61;
case 6732649u:goto L66bb69;
case 6732654u:goto L66bb6e;
case 6732666u:goto L66bb7a;
case 6732670u:goto L66bb7e;
case 6732685u:goto L66bb8d;
case 6732695u:goto L66bb97;
case 6732703u:goto L66bb9f;
case 6732708u:goto L66bba4;
case 6732720u:goto L66bbb0;
case 6732724u:goto L66bbb4;
case 6732735u:goto L66bbbf;
case 6732743u:goto L66bbc7;
case 6732748u:goto L66bbcc;
case 6732757u:goto L66bbd5;
case 6732761u:goto L66bbd9;
case 6732776u:goto L66bbe8;
case 6732786u:goto L66bbf2;
case 6732794u:goto L66bbfa;
case 6732799u:goto L66bbff;
case 6732808u:goto L66bc08;
case 6732812u:goto L66bc0c;
case 6732819u:goto L66bc13;
case 6732827u:goto L66bc1b;
case 6732832u:goto L66bc20;
case 6732844u:goto L66bc2c;
case 6732848u:goto L66bc30;
case 6732862u:goto L66bc3e;
case 6732866u:goto L66bc42;
case 6732904u:goto L66bc68;
case 6732915u:goto L66bc73;
case 6732928u:goto L66bc80;
case 6732942u:goto L66bc8e;
case 6732955u:goto L66bc9b;
case 6732967u:goto L66bca7;
case 6732972u:goto L66bcac;
case 6732983u:goto L66bcb7;
case 6732988u:goto L66bcbc;
case 6733001u:goto L66bcc9;
case 6733010u:goto L66bcd2;
default:goto out_flags;}
L66b910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6732048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732060u);r4=p;}
r3=LD(u32,4,(12u+r5),6732061u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732065u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6732073u,6732068u);r4=p;pc=t;goto out;}
L66b929:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6732073u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6732075u);r4=p;}
r1=(36u+r4);
r6=r0;
ST(u32,4,(60u+r4),15u,6732086u);
ST(u32,4,(56u+r4),0u,6732094u);
ST(u8,1,(40u+r4),0u,6732102u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6732112u,6732107u);r4=p;pc=t;goto out;}
L66b950:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6732112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6732117u);
if(!cf)goto L66b95f;
L66b95b:steps+=1;
r7=(32u+r4);
L66b95f:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732131u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6732144u,6732139u);r4=p;pc=t;goto out;}
L66b970:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b97c;
L66b976:steps+=2;
ST(u32,4,(12u+r4),r7,6732150u);
goto L66b992;
L66b97c:steps+=3;
r0=LD(u32,4,(0u+r0),6732156u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b988;
L66b982:steps+=2;
ST(u32,4,(12u+r4),r7,6732162u);
goto L66b992;
L66b988:steps+=3;
r1=LD(u32,4,(16u+r4),6732168u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6732174u);
L66b992:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6732183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66b9aa;
L66b99d:steps+=3;
r2=LD(u32,4,(32u+r4),6732189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6732193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6732199u,6732194u);r4=p;pc=t;goto out;}
L66b9a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66b9aa:steps+=5;
{u32 x=LD(u32,4,(12u+r4),6732202u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6732206u);
ST(u32,4,(48u+r4),r7,6732214u);
ST(u8,1,(32u+r4),0u,6732218u);
if(!zf)goto L66b9ce;
L66b9c1:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6732225u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6732230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732232u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6732238u,6732233u);r4=p;pc=t;goto out;}
L66b9ce:steps+=4;
r0=LD(u32,4,(12u+r3),6732238u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6732244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66bc9b;
L66b9dd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bc9b;
L66b9e5:steps+=3;
r0=LD(u32,4,(0u+r0),6732261u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bc9b;
L66b9f0:steps+=4;
r0=LD(u32,4,(16u+r3),6732272u);
r1=LD(u32,4,(60u+r0),6732275u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6732278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ba00;
L66b9fb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6732288u,6732283u);r4=p;pc=t;goto out;}
L66ba00:steps+=6;
r7=LD(u32,4,(8u+r3),6732288u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6732291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732296u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6732302u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6732313u,6732308u);r4=p;pc=t;goto out;}
L66ba19:steps+=5;
ST(u32,4,(8u+r7),r0,6732313u);
{u32 x=LD(u32,4,(8u+r3),6732316u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732316u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732319u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6732330u,6732325u);r4=p;pc=t;goto out;}
L66ba2a:steps+=5;
r0=LD(u32,4,(16u+r3),6732330u);
r2=LD(u32,4,(60u+r0),6732333u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6732339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ba3d;
L66ba38:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6732349u,6732344u);r4=p;pc=t;goto out;}
L66ba3d:steps+=6;
r7=LD(u32,4,(8u+r3),6732349u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6732352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732357u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6732363u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6732374u,6732369u);r4=p;pc=t;goto out;}
L66ba56:steps+=5;
ST(u32,4,(8u+r7),r0,6732374u);
{u32 x=LD(u32,4,(8u+r3),6732377u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732377u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732380u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6732391u,6732386u);r4=p;pc=t;goto out;}
L66ba67:steps+=5;
r0=LD(u32,4,(16u+r3),6732391u);
r1=LD(u32,4,(60u+r0),6732394u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6732400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ba7a;
L66ba75:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6732410u,6732405u);r4=p;pc=t;goto out;}
L66ba7a:steps+=6;
r7=LD(u32,4,(8u+r3),6732410u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6732413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732418u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6732424u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6732435u,6732430u);r4=p;pc=t;goto out;}
L66ba93:steps+=5;
ST(u32,4,(8u+r7),r0,6732435u);
{u32 x=LD(u32,4,(8u+r3),6732438u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732438u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732441u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6732452u,6732447u);r4=p;pc=t;goto out;}
L66baa4:steps+=5;
r0=LD(u32,4,(16u+r3),6732452u);
r2=LD(u32,4,(60u+r0),6732455u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6732461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66bab7;
L66bab2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6732471u,6732466u);r4=p;pc=t;goto out;}
L66bab7:steps+=6;
r7=LD(u32,4,(8u+r3),6732471u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6732474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732479u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6732485u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6732496u,6732491u);r4=p;pc=t;goto out;}
L66bad0:steps+=5;
ST(u32,4,(8u+r7),r0,6732496u);
{u32 x=LD(u32,4,(8u+r3),6732499u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732499u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732502u);r4=p;}
r0=4u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6732513u,6732508u);r4=p;pc=t;goto out;}
L66bae1:steps+=4;
r0=LD(u32,4,(8u+r3),6732513u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bb32;
L66baeb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732523u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb00;
L66baf0:steps+=2;
r7=(184u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732540u,6732535u);r4=p;pc=t;goto out;}
L66bafc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb32;
L66bb00:steps+=4;
r0=LD(u32,4,(8u+r0),6732544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6732549u);
if(!zf)goto L66bb3c;
L66bb0b:steps+=3;
r0=LD(u32,4,(8u+r3),6732555u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bb24;
L66bb12:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732562u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb3c;
L66bb17:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732576u,6732571u);r4=p;pc=t;goto out;}
L66bb20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bb3c;
L66bb24:steps+=5;
r0=LD(u32,4,(7980672u),6732580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732585u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6732586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732588u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6732594u,6732589u);r4=p;pc=t;goto out;}
L66bb32:steps+=2;
ST(u32,4,(16u+r4),0u,6732594u);
{if(steps>=X->end){pc=6732555u;goto out_flags;}goto L66bb0b;}
L66bb3c:steps+=3;
r0=LD(u32,4,(8u+r3),6732604u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bb8d;
L66bb44:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732612u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb56;
L66bb49:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732626u,6732621u);r4=p;pc=t;goto out;}
L66bb52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb8d;
L66bb56:steps+=4;
r0=LD(u32,4,(8u+r0),6732630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6732635u);
if(!zf)goto L66bb97;
L66bb61:steps+=3;
r0=LD(u32,4,(8u+r3),6732641u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bb7e;
L66bb69:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732649u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb97;
L66bb6e:steps+=2;
r7=(168u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732666u,6732661u);r4=p;pc=t;goto out;}
L66bb7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bb97;
L66bb7e:steps+=5;
r1=LD(u32,4,(7980672u),6732670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732676u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6732677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732679u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6732685u,6732680u);r4=p;pc=t;goto out;}
L66bb8d:steps+=2;
ST(u32,4,(20u+r4),0u,6732685u);
{if(steps>=X->end){pc=6732641u;goto out_flags;}goto L66bb61;}
L66bb97:steps+=3;
r0=LD(u32,4,(8u+r3),6732695u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bbe8;
L66bb9f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732703u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bbb4;
L66bba4:steps+=2;
r7=(136u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732720u,6732715u);r4=p;pc=t;goto out;}
L66bbb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bbe8;
L66bbb4:steps+=4;
r0=LD(u32,4,(8u+r0),6732724u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6732729u);
if(!zf)goto L66bbf2;
L66bbbf:steps+=3;
r0=LD(u32,4,(8u+r3),6732735u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bbd9;
L66bbc7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732743u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bbf2;
L66bbcc:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732757u,6732752u);r4=p;pc=t;goto out;}
L66bbd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bbf2;
L66bbd9:steps+=5;
r2=LD(u32,4,(7980672u),6732761u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6732767u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6732768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732770u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6732776u,6732771u);r4=p;pc=t;goto out;}
L66bbe8:steps+=2;
ST(u32,4,(24u+r4),0u,6732776u);
{if(steps>=X->end){pc=6732735u;goto out_flags;}goto L66bbbf;}
L66bbf2:steps+=3;
r0=LD(u32,4,(8u+r3),6732786u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bc3e;
L66bbfa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732794u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bc0c;
L66bbff:steps+=2;
r7=(120u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732808u,6732803u);r4=p;pc=t;goto out;}
L66bc08:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bc3e;
L66bc0c:steps+=3;
r6=LD(u32,4,(8u+r0),6732812u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bc42;
L66bc13:steps+=3;
r0=LD(u32,4,(8u+r3),6732819u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66bc30;
L66bc1b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732827u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bc42;
L66bc20:steps+=2;
r7=(152u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6732844u,6732839u);r4=p;pc=t;goto out;}
L66bc2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bc42;
L66bc30:steps+=5;
r0=LD(u32,4,(7980672u),6732848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732853u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6732854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732856u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6732862u,6732857u);r4=p;pc=t;goto out;}
L66bc3e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6732819u;goto out_flags;}goto L66bc13;}
L66bc42:steps+=9;
r1=LD(u32,4,(24u+r4),6732866u);
r2=LD(u32,4,(20u+r4),6732870u);
r0=LD(u32,4,(16u+r4),6732874u);
ST(u32,4,(56u+r4),r6,6732878u);
r6=3u;
ST(u32,4,(60u+r4),r1,6732887u);
ST(u32,4,(64u+r4),r2,6732891u);
ST(u32,4,(68u+r4),r0,6732895u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6732904u,6732899u);r4=p;pc=t;goto out;}
L66bc68:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732904u);r4=p;}
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6732915u,6732910u);r4=p;pc=t;goto out;}
L66bc73:steps+=4;
r1=LD(u32,4,(16u+r4),6732915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732919u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6732928u,6732923u);r4=p;pc=t;goto out;}
L66bc80:steps+=5;
r1=LD(u32,4,(8u+r5),6732928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732932u);r4=p;}
r0=(72u+r4);
{u32 t=5197600u,p=r4-4;ST(u32,4,p,6732942u,6732937u);r4=p;pc=t;goto out;}
L66bc8e:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6732942u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732942u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6732948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6732950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732954u);r4+=4;goto out;}
L66bc9b:steps+=3;
r6=3u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6732967u,6732962u);r4=p;pc=t;goto out;}
L66bca7:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6732972u,6732967u);r4=p;pc=t;goto out;}
L66bcac:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732972u);r4=p;}
r6=2u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6732983u,6732978u);r4=p;pc=t;goto out;}
L66bcb7:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6732988u,6732983u);r4=p;pc=t;goto out;}
L66bcbc:steps+=4;
r1=LD(u32,4,(16u+r4),6732988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732992u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6733001u,6732996u);r4=p;pc=t;goto out;}
L66bcc9:steps+=3;
r2=LD(u32,4,(8u+r5),6733001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6733004u);r4=p;}
{u32 t=5197536u,p=r4-4;ST(u32,4,p,6733010u,6733005u);r4=p;pc=t;goto out;}
L66bcd2:steps+=7;
{u32 x=LD(u32,4,r4,6733010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733011u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6733014u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6733017u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6733018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733024u:goto L66bce0;
case 6733044u:goto L66bcf4;
case 6733093u:goto L66bd25;
case 6733104u:goto L66bd30;
case 6733108u:goto L66bd34;
case 6733125u:goto L66bd45;
case 6733131u:goto L66bd4b;
case 6733137u:goto L66bd51;
case 6733143u:goto L66bd57;
case 6733149u:goto L66bd5d;
case 6733159u:goto L66bd67;
case 6733166u:goto L66bd6e;
case 6733176u:goto L66bd78;
case 6733179u:goto L66bd7b;
case 6733201u:goto L66bd91;
case 6733214u:goto L66bd9e;
case 6733225u:goto L66bda9;
case 6733229u:goto L66bdad;
case 6733234u:goto L66bdb2;
case 6733243u:goto L66bdbb;
case 6733247u:goto L66bdbf;
case 6733252u:goto L66bdc4;
case 6733254u:goto L66bdc6;
case 6733269u:goto L66bdd5;
case 6733273u:goto L66bdd9;
case 6733278u:goto L66bdde;
case 6733287u:goto L66bde7;
case 6733291u:goto L66bdeb;
case 6733296u:goto L66bdf0;
case 6733298u:goto L66bdf2;
case 6733313u:goto L66be01;
case 6733317u:goto L66be05;
case 6733322u:goto L66be0a;
case 6733331u:goto L66be13;
case 6733335u:goto L66be17;
case 6733340u:goto L66be1c;
case 6733342u:goto L66be1e;
case 6733368u:goto L66be38;
case 6733372u:goto L66be3c;
case 6733377u:goto L66be41;
case 6733395u:goto L66be53;
case 6733399u:goto L66be57;
case 6733405u:goto L66be5d;
case 6733410u:goto L66be62;
case 6733416u:goto L66be68;
case 6733423u:goto L66be6f;
case 6733425u:goto L66be71;
case 6733437u:goto L66be7d;
case 6733453u:goto L66be8d;
case 6733460u:goto L66be94;
case 6733473u:goto L66bea1;
case 6733480u:goto L66bea8;
case 6733494u:goto L66beb6;
case 6733510u:goto L66bec6;
case 6733519u:goto L66becf;
case 6733523u:goto L66bed3;
case 6733539u:goto L66bee3;
case 6733555u:goto L66bef3;
case 6733564u:goto L66befc;
case 6733568u:goto L66bf00;
case 6733610u:goto L66bf2a;
case 6733614u:goto L66bf2e;
case 6733627u:goto L66bf3b;
case 6733631u:goto L66bf3f;
case 6733640u:goto L66bf48;
case 6733644u:goto L66bf4c;
case 6733649u:goto L66bf51;
case 6733663u:goto L66bf5f;
case 6733698u:goto L66bf82;
case 6733711u:goto L66bf8f;
case 6733724u:goto L66bf9c;
case 6733742u:goto L66bfae;
case 6733755u:goto L66bfbb;
case 6733768u:goto L66bfc8;
case 6733772u:goto L66bfcc;
case 6733781u:goto L66bfd5;
case 6733788u:goto L66bfdc;
case 6733796u:goto L66bfe4;
case 6733800u:goto L66bfe8;
case 6733802u:goto L66bfea;
case 6733806u:goto L66bfee;
case 6733838u:goto L66c00e;
case 6733866u:goto L66c02a;
case 6733877u:goto L66c035;
case 6733924u:goto L66c064;
case 6733938u:goto L66c072;
case 6733947u:goto L66c07b;
case 6733962u:goto L66c08a;
case 6733972u:goto L66c094;
case 6733982u:goto L66c09e;
case 6733992u:goto L66c0a8;
case 6734002u:goto L66c0b2;
case 6734016u:goto L66c0c0;
default:goto out_flags;}
L66bce0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6733024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733034u);r4=p;}
r6=LD(u32,4,(12u+r5),6733035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733038u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6733044u,6733039u);r4=p;pc=t;goto out;}
L66bcf4:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6733044u);r4=p;}
r3=r0;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6733048u);r4=p;}
r1=(108u+r4);
ST(u32,4,(52u+r4),r3,6733057u);
ST(u32,4,(132u+r4),15u,6733061u);
ST(u32,4,(128u+r4),0u,6733072u);
ST(u8,1,(112u+r4),0u,6733083u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6733093u,6733088u);r4=p;pc=t;goto out;}
L66bd25:steps+=3;
{u32 x=LD(u32,4,(124u+r4),6733093u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),6733098u);
if(!cf)goto L66bd34;
L66bd30:steps+=1;
r7=(104u+r4);
L66bd34:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733112u);r4=p;}
r0=1u;
r1=r3;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6733125u,6733120u);r4=p;pc=t;goto out;}
L66bd45:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bd51;
L66bd4b:steps+=2;
ST(u32,4,(24u+r4),r3,6733131u);
goto L66bd67;
L66bd51:steps+=3;
r0=LD(u32,4,(0u+r0),6733137u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bd5d;
L66bd57:steps+=2;
ST(u32,4,(24u+r4),r3,6733143u);
goto L66bd67;
L66bd5d:steps+=3;
r1=LD(u32,4,(56u+r4),6733149u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6733155u);
L66bd67:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6733159u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66bd7b;
L66bd6e:steps+=3;
r2=LD(u32,4,(104u+r4),6733166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6733170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6733176u,6733171u);r4=p;pc=t;goto out;}
L66bd78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66bd7b:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6733179u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,6733183u);
ST(u32,4,(120u+r4),r3,6733191u);
ST(u8,1,(104u+r4),((r3>>0)&255u),6733195u);
if(!zf)goto L66bd9e;
L66bd91:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6733201u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6733206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733208u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6733214u,6733209u);r4=p;pc=t;goto out;}
L66bd9e:steps+=4;
r0=LD(u32,4,(12u+r6),6733214u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6733220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66bdc4;
L66bda9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdc4;
L66bdad:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6733229u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdbf;
L66bdb2:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6733243u,6733238u);r4=p;pc=t;goto out;}
L66bdbb:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdc4;
L66bdbf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733247u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733247u;}LOAD_REGS;LOAD_FLAGS;
goto L66bdc6;
L66bdc4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733252u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733252u;}LOAD_REGS;LOAD_FLAGS;
L66bdc6:steps+=5;
r0=LD(u32,4,(12u+r6),6733254u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6733257u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733257u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6733264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66bdf0;
L66bdd5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdf0;
L66bdd9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6733273u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdeb;
L66bdde:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6733287u,6733282u);r4=p;pc=t;goto out;}
L66bde7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bdf0;
L66bdeb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733291u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733291u;}LOAD_REGS;LOAD_FLAGS;
goto L66bdf2;
L66bdf0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733296u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733296u;}LOAD_REGS;LOAD_FLAGS;
L66bdf2:steps+=5;
r0=LD(u32,4,(12u+r6),6733298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6733301u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6733308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66be1c;
L66be01:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be1c;
L66be05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6733317u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be17;
L66be0a:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6733331u,6733326u);r4=p;pc=t;goto out;}
L66be13:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be1c;
L66be17:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733335u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733335u;}LOAD_REGS;LOAD_FLAGS;
goto L66be1e;
L66be1c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733340u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733340u;}LOAD_REGS;LOAD_FLAGS;
L66be1e:steps+=8;
r0=LD(u32,4,(12u+r6),6733342u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6733345u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733345u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(23u+r4),((r3>>0)&255u),6733349u);
r3=LD(u32,4,(8u+r6),6733353u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=5u;
if(!cf)goto L66be7d;
L66be38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be7d;
L66be3c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6733372u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66be7d;
L66be41:steps+=6;
r0=LD(u32,4,(44u+r4),6733377u);
r1=LD(u32,4,(120u+r0),6733381u);
r0=LD(u32,4,(12u+r1),6733384u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6733390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66be6f;
L66be53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be6f;
L66be57:steps+=3;
r1=LD(u32,4,(0u+r0),6733399u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be6f;
L66be5d:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66be68;
L66be62:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6733410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be6f;
L66be68:steps+=2;
r0=1u;
goto L66be71;
L66be6f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66be71:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!zf,6733427u);
r7=6u;
L66be7d:steps+=4;
r1=LD(u32,4,(24u+r4),6733437u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6733444u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6733453u,6733448u);r4=p;pc=t;goto out;}
L66be8d:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,6733460u,6733455u);r4=p;pc=t;goto out;}
L66be94:steps+=3;
r1=LD(u32,4,(24u+r4),6733460u);
ST(u32,4,(32u+r4),r0,6733464u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6733473u,6733468u);r4=p;pc=t;goto out;}
L66bea1:steps+=2;
r1=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,6733480u,6733475u);r4=p;pc=t;goto out;}
L66bea8:steps+=5;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6733480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r0,6733483u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66bec6;
L66beb6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733494u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733498u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733504u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733504u;}LOAD_REGS;LOAD_FLAGS;
goto L66bed3;
L66bec6:steps+=3;
r0=r7;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6733519u,6733514u);r4=p;pc=t;goto out;}
L66becf:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733519u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733519u;}LOAD_REGS;LOAD_FLAGS;
L66bed3:steps+=6;
r1=LD(u32,4,(8u+r6),6733523u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6733526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66bef3;
L66bee3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733539u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733543u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733549u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733549u;}LOAD_REGS;LOAD_FLAGS;
goto L66bf00;
L66bef3:steps+=3;
r0=r7;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6733564u,6733559u);r4=p;pc=t;goto out;}
L66befc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733564u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733564u;}LOAD_REGS;LOAD_FLAGS;
L66bf00:steps+=13;
r0=LD(u32,4,(8u+r6),6733568u);
r1=LD(u32,4,(12u+r6),6733571u);
r2=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6733588u);
ST(u32,4,(68u+r4),r3,6733592u);
ST(u32,4,(72u+r4),r3,6733596u);
ST(u32,4,(76u+r4),r3,6733600u);
if((sf^of))goto L66c00e;
L66bf2a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66bf3f;
L66bf2e:steps+=5;
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967280u+r2+(r1<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66bf82;
L66bf3b:steps+=2;
r0=r1;
goto L66bf48;
L66bf3f:steps+=3;
r0=r7;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6733640u,6733635u);r4=p;pc=t;goto out;}
L66bf48:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bf82;
L66bf4c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6733644u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bf82;
L66bf51:steps+=5;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733653u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6733663u,6733658u);r4=p;pc=t;goto out;}
L66bf5f:steps+=10;
r1=LD(u32,4,(0u+r0),6733663u);
ST(u32,4,(68u+r4),r1,6733665u);
r2=LD(u32,4,(4u+r0),6733669u);
ST(u32,4,(72u+r4),r2,6733672u);
r1=LD(u32,4,(8u+r0),6733676u);
ST(u32,4,(76u+r4),r1,6733679u);
r2=LD(u32,4,(12u+r0),6733683u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r2,6733689u);
goto L66c02a;
L66bf82:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(28u+r4),r3,6733702u);
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6733711u,6733706u);r4=p;pc=t;goto out;}
L66bf8f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733711u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733715u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733715u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733724u,6733719u);r4=p;pc=t;goto out;}
L66bf9c:steps+=7;
r2=r0;
r0=LD(u32,4,(8u+r6),6733726u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6733729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66bfcc;
L66bfae:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(28u+r4),r2,6733746u);
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6733755u,6733750u);r4=p;pc=t;goto out;}
L66bfbb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733755u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733759u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733759u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733768u,6733763u);r4=p;pc=t;goto out;}
L66bfc8:steps+=2;
r3=r0;
goto L66bfea;
L66bfcc:steps+=2;
r1=LD(u32,4,(24u+r4),6733772u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6733781u,6733776u);r4=p;pc=t;goto out;}
L66bfd5:steps+=2;
r6=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6733788u,6733783u);r4=p;pc=t;goto out;}
L66bfdc:steps+=3;
r1=LD(u32,4,(48u+r6),6733788u);
{u32 x=r1,y=(LD(u32,4,(44u+r0),6733791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66bfe8;
L66bfe4:steps+=2;
r0=r2;
goto L66bfee;
L66bfe8:steps+=1;
r3=r2;
L66bfea:steps+=1;
r0=LD(u32,4,(28u+r4),6733802u);
L66bfee:steps+=9;
r1=LD(u32,4,(32u+r4),6733806u);
r2=LD(u32,4,(36u+r4),6733810u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(64u+r4),r0,6733820u);
ST(u32,4,(68u+r4),r3,6733824u);
ST(u32,4,(72u+r4),r1,6733828u);
ST(u32,4,(76u+r4),r2,6733832u);
goto L66c02a;
L66c00e:steps+=8;
r2=LD(u32,4,(32u+r4),6733838u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6733844u);
r0=LD(u32,4,(36u+r4),6733848u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r1,6733854u);
ST(u32,4,(72u+r4),r2,6733858u);
ST(u32,4,(76u+r4),r0,6733862u);
L66c02a:steps+=3;
{u32 x=LD(u8,1,(23u+r4),6733866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6733871u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733871u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L66c07b;
L66c035:steps+=12;
r1=LD(u32,4,(24u+r4),6733877u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6733884u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733888u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733892u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733896u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733900u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733904u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733908u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733912u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733912u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733916u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733916u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6733924u,6733919u);r4=p;pc=t;goto out;}
L66c064:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6733926u);
r1=(88u+r4);
{u32 t=5198864u,p=r4-4;ST(u32,4,p,6733938u,6733933u);r4=p;pc=t;goto out;}
L66c072:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6733940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733941u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6733942u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6733945u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6733946u);r4+=4;goto out;}
L66c07b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6733950u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733953u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733953u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733962u,6733957u);r4=p;pc=t;goto out;}
L66c08a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733962u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733962u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733966u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733972u,6733967u);r4=p;pc=t;goto out;}
L66c094:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733972u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733972u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733976u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733982u,6733977u);r4=p;pc=t;goto out;}
L66c09e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6733982u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6733982u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733986u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6733992u,6733987u);r4=p;pc=t;goto out;}
L66c0a8:steps+=3;
r1=LD(u32,4,(44u+r4),6733992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733996u);r4=p;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6734002u,6733997u);r4=p;pc=t;goto out;}
L66c0b2:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6734004u);
r1=(88u+r4);
{u32 t=5198800u,p=r4-4;ST(u32,4,p,6734016u,6734011u);r4=p;pc=t;goto out;}
L66c0c0:steps+=7;
{u32 x=LD(u32,4,r4,6734016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734017u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6734020u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6734023u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66c0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734032u:goto L66c0d0;
case 6734052u:goto L66c0e4;
case 6734097u:goto L66c111;
case 6734108u:goto L66c11c;
case 6734112u:goto L66c120;
case 6734129u:goto L66c131;
case 6734133u:goto L66c135;
case 6734137u:goto L66c139;
case 6734143u:goto L66c13f;
case 6734147u:goto L66c143;
case 6734154u:goto L66c14a;
case 6734161u:goto L66c151;
case 6734171u:goto L66c15b;
case 6734174u:goto L66c15e;
case 6734199u:goto L66c177;
case 6734212u:goto L66c184;
case 6734223u:goto L66c18f;
case 6734227u:goto L66c193;
case 6734232u:goto L66c198;
case 6734241u:goto L66c1a1;
case 6734245u:goto L66c1a5;
case 6734250u:goto L66c1aa;
case 6734252u:goto L66c1ac;
case 6734267u:goto L66c1bb;
case 6734271u:goto L66c1bf;
case 6734276u:goto L66c1c4;
case 6734285u:goto L66c1cd;
case 6734289u:goto L66c1d1;
case 6734294u:goto L66c1d6;
case 6734296u:goto L66c1d8;
case 6734311u:goto L66c1e7;
case 6734315u:goto L66c1eb;
case 6734320u:goto L66c1f0;
case 6734329u:goto L66c1f9;
case 6734333u:goto L66c1fd;
case 6734338u:goto L66c202;
case 6734340u:goto L66c204;
case 6734358u:goto L66c216;
case 6734365u:goto L66c21d;
case 6734378u:goto L66c22a;
case 6734385u:goto L66c231;
case 6734403u:goto L66c243;
case 6734419u:goto L66c253;
case 6734431u:goto L66c25f;
case 6734435u:goto L66c263;
case 6734449u:goto L66c271;
case 6734465u:goto L66c281;
case 6734477u:goto L66c28d;
case 6734481u:goto L66c291;
case 6734521u:goto L66c2b9;
case 6734528u:goto L66c2c0;
case 6734532u:goto L66c2c4;
case 6734537u:goto L66c2c9;
case 6734554u:goto L66c2da;
case 6734585u:goto L66c2f9;
case 6734601u:goto L66c309;
case 6734614u:goto L66c316;
case 6734632u:goto L66c328;
case 6734646u:goto L66c336;
case 6734659u:goto L66c343;
case 6734663u:goto L66c347;
case 6734672u:goto L66c350;
case 6734679u:goto L66c357;
case 6734687u:goto L66c35f;
case 6734691u:goto L66c363;
case 6734693u:goto L66c365;
case 6734729u:goto L66c389;
case 6734749u:goto L66c39d;
case 6734753u:goto L66c3a1;
case 6734802u:goto L66c3d2;
case 6734816u:goto L66c3e0;
default:goto out_flags;}
L66c0d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734042u);r4=p;}
r6=LD(u32,4,(12u+r5),6734043u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734046u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6734052u,6734047u);r4=p;pc=t;goto out;}
L66c0e4:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6734052u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6734054u);r4=p;}
r1=(108u+r4);
r3=r0;
ST(u32,4,(132u+r4),15u,6734065u);
ST(u32,4,(128u+r4),0u,6734076u);
ST(u8,1,(112u+r4),0u,6734087u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6734097u,6734092u);r4=p;pc=t;goto out;}
L66c111:steps+=3;
{u32 x=LD(u32,4,(124u+r4),6734097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),6734102u);
if(!cf)goto L66c120;
L66c11c:steps+=1;
r7=(104u+r4);
L66c120:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6734116u);r4=p;}
r0=1u;
r1=r3;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6734129u,6734124u);r4=p;pc=t;goto out;}
L66c131:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c139;
L66c135:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L66c14a;
L66c139:steps+=3;
r0=LD(u32,4,(0u+r0),6734137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c143;
L66c13f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L66c14a;
L66c143:steps+=2;
r1=LD(u32,4,(44u+r4),6734147u);
r3=(0u+r0+(r1<<0));
L66c14a:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6734154u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c15e;
L66c151:steps+=3;
r2=LD(u32,4,(104u+r4),6734161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6734165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6734171u,6734166u);r4=p;pc=t;goto out;}
L66c15b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66c15e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,6734176u);
ST(u32,4,(120u+r4),0u,6734184u);
ST(u8,1,(104u+r4),0u,6734192u);
if(!zf)goto L66c184;
L66c177:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6734199u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6734204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734206u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6734212u,6734207u);r4=p;pc=t;goto out;}
L66c184:steps+=4;
r0=LD(u32,4,(12u+r6),6734212u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6734218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c1aa;
L66c18f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1aa;
L66c193:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6734227u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1a5;
L66c198:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6734241u,6734236u);r4=p;pc=t;goto out;}
L66c1a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1aa;
L66c1a5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734245u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734245u;}LOAD_REGS;LOAD_FLAGS;
goto L66c1ac;
L66c1aa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734250u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734250u;}LOAD_REGS;LOAD_FLAGS;
L66c1ac:steps+=5;
r0=LD(u32,4,(12u+r6),6734252u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6734255u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6734262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c1d6;
L66c1bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1d6;
L66c1bf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6734271u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1d1;
L66c1c4:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6734285u,6734280u);r4=p;pc=t;goto out;}
L66c1cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1d6;
L66c1d1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734289u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734289u;}LOAD_REGS;LOAD_FLAGS;
goto L66c1d8;
L66c1d6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734294u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734294u;}LOAD_REGS;LOAD_FLAGS;
L66c1d8:steps+=5;
r0=LD(u32,4,(12u+r6),6734296u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6734299u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6734306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c202;
L66c1e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c202;
L66c1eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6734315u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c1fd;
L66c1f0:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6734329u,6734324u);r4=p;pc=t;goto out;}
L66c1f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c202;
L66c1fd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734333u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734333u;}LOAD_REGS;LOAD_FLAGS;
goto L66c204;
L66c202:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734338u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734338u;}LOAD_REGS;LOAD_FLAGS;
L66c204:steps+=5;
r7=(40u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6734343u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734343u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
ST(u32,4,(36u+r4),r7,6734349u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6734358u,6734353u);r4=p;pc=t;goto out;}
L66c216:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,6734365u,6734360u);r4=p;pc=t;goto out;}
L66c21d:steps+=4;
r3=r0;
r1=r7;
ST(u32,4,(32u+r4),r3,6734369u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6734378u,6734373u);r4=p;pc=t;goto out;}
L66c22a:steps+=2;
r1=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,6734385u,6734380u);r4=p;pc=t;goto out;}
L66c231:steps+=6;
ST(u32,4,(28u+r4),r0,6734385u);
r0=LD(u32,4,(8u+r6),6734389u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6734392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66c253;
L66c243:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734403u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734407u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734413u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734413u;}LOAD_REGS;LOAD_FLAGS;
goto L66c263;
L66c253:steps+=3;
r0=5u;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6734431u,6734426u);r4=p;pc=t;goto out;}
L66c25f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734431u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734431u;}LOAD_REGS;LOAD_FLAGS;
L66c263:steps+=5;
r1=LD(u32,4,(8u+r6),6734435u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6734438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66c281;
L66c271:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734449u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734453u;if(X->exec(X->cpu,27,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734459u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734459u;}LOAD_REGS;LOAD_FLAGS;
goto L66c291;
L66c281:steps+=3;
r0=6u;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6734477u,6734472u);r4=p;pc=t;goto out;}
L66c28d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734477u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734477u;}LOAD_REGS;LOAD_FLAGS;
L66c291:steps+=12;
r1=LD(u32,4,(12u+r6),6734481u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6734486u);
ST(u32,4,(68u+r4),r0,6734490u);
ST(u32,4,(72u+r4),r0,6734494u);
ST(u32,4,(76u+r4),r0,6734498u);
r0=LD(u32,4,(8u+r6),6734502u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c389;
L66c2b9:steps+=3;
{u32 x=r1,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c2f9;
L66c2c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c2f9;
L66c2c4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6734532u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c2f9;
L66c2c9:steps+=5;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6734541u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6724592u,p=r4-4;ST(u32,4,p,6734554u,6734549u);r4=p;pc=t;goto out;}
L66c2da:steps+=9;
r1=LD(u32,4,(0u+r0),6734554u);
ST(u32,4,(68u+r4),r1,6734556u);
r2=LD(u32,4,(4u+r0),6734560u);
ST(u32,4,(72u+r4),r2,6734563u);
r1=LD(u32,4,(8u+r0),6734567u);
ST(u32,4,(76u+r4),r1,6734570u);
r2=LD(u32,4,(12u+r0),6734574u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66c39d;
L66c2f9:steps+=5;
r0=7u;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6734601u,6734596u);r4=p;pc=t;goto out;}
L66c309:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734601u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734605u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734605u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6734614u,6734609u);r4=p;pc=t;goto out;}
L66c316:steps+=6;
r2=r0;
r0=LD(u32,4,(8u+r6),6734616u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6734619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c347;
L66c328:steps+=4;
r0=8u;
r1=r6;
r3=r2;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,6734646u,6734641u);r4=p;pc=t;goto out;}
L66c336:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734646u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734650u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734650u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6734659u,6734654u);r4=p;pc=t;goto out;}
L66c343:steps+=2;
r7=r0;
goto L66c365;
L66c347:steps+=2;
r1=LD(u32,4,(36u+r4),6734663u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6734672u,6734667u);r4=p;pc=t;goto out;}
L66c350:steps+=2;
r6=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6734679u,6734674u);r4=p;pc=t;goto out;}
L66c357:steps+=3;
r1=LD(u32,4,(48u+r6),6734679u);
{u32 x=r1,y=(LD(u32,4,(44u+r0),6734682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c363;
L66c35f:steps+=2;
r3=r2;
goto L66c365;
L66c363:steps+=1;
r7=r2;
L66c365:steps+=10;
r0=LD(u32,4,(32u+r4),6734693u);
r1=LD(u32,4,(28u+r4),6734697u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(68u+r4),r7,6734707u);
r7=LD(u32,4,(36u+r4),6734711u);
ST(u32,4,(64u+r4),r3,6734715u);
ST(u32,4,(72u+r4),r0,6734719u);
ST(u32,4,(76u+r4),r1,6734723u);
goto L66c3a1;
L66c389:steps+=6;
r2=LD(u32,4,(28u+r4),6734729u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,6734737u);
ST(u32,4,(68u+r4),r1,6734741u);
ST(u32,4,(72u+r4),r3,6734745u);
L66c39d:steps+=1;
ST(u32,4,(76u+r4),r2,6734749u);
L66c3a1:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734753u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6734760u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734760u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734766u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734770u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734774u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734778u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734782u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734786u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734790u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6734794u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6734794u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6734802u,6734797u);r4=p;pc=t;goto out;}
L66c3d2:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6734804u);
r1=(88u+r4);
{u32 t=5198864u,p=r4-4;ST(u32,4,p,6734816u,6734811u);r4=p;pc=t;goto out;}
L66c3e0:steps+=7;
{u32 x=LD(u32,4,r4,6734816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734817u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6734820u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6734823u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734832u:goto L66c3f0;
case 6734857u:goto L66c409;
case 6734875u:goto L66c41b;
case 6734883u:goto L66c423;
case 6734892u:goto L66c42c;
case 6734903u:goto L66c437;
case 6734908u:goto L66c43c;
case 6734933u:goto L66c455;
case 6734955u:goto L66c46b;
case 6734969u:goto L66c479;
case 6734974u:goto L66c47e;
case 6734999u:goto L66c497;
case 6735016u:goto L66c4a8;
case 6735030u:goto L66c4b6;
case 6735035u:goto L66c4bb;
case 6735060u:goto L66c4d4;
case 6735077u:goto L66c4e5;
case 6735091u:goto L66c4f3;
case 6735096u:goto L66c4f8;
case 6735121u:goto L66c511;
case 6735138u:goto L66c522;
case 6735148u:goto L66c52c;
case 6735153u:goto L66c531;
case 6735162u:goto L66c53a;
case 6735166u:goto L66c53e;
case 6735171u:goto L66c543;
case 6735173u:goto L66c545;
case 6735185u:goto L66c551;
case 6735190u:goto L66c556;
case 6735199u:goto L66c55f;
case 6735203u:goto L66c563;
case 6735208u:goto L66c568;
case 6735210u:goto L66c56a;
case 6735222u:goto L66c576;
case 6735227u:goto L66c57b;
case 6735236u:goto L66c584;
case 6735240u:goto L66c588;
case 6735245u:goto L66c58d;
case 6735247u:goto L66c58f;
case 6735259u:goto L66c59b;
case 6735264u:goto L66c5a0;
case 6735273u:goto L66c5a9;
case 6735277u:goto L66c5ad;
case 6735282u:goto L66c5b2;
case 6735284u:goto L66c5b4;
case 6735289u:goto L66c5b9;
case 6735300u:goto L66c5c4;
case 6735311u:goto L66c5cf;
case 6735324u:goto L66c5dc;
case 6735342u:goto L66c5ee;
case 6735349u:goto L66c5f5;
case 6735353u:goto L66c5f9;
case 6735358u:goto L66c5fe;
case 6735367u:goto L66c607;
case 6735371u:goto L66c60b;
case 6735376u:goto L66c610;
case 6735378u:goto L66c612;
case 6735393u:goto L66c621;
case 6735397u:goto L66c625;
case 6735402u:goto L66c62a;
case 6735411u:goto L66c633;
case 6735415u:goto L66c637;
case 6735420u:goto L66c63c;
case 6735422u:goto L66c63e;
case 6735437u:goto L66c64d;
case 6735441u:goto L66c651;
case 6735446u:goto L66c656;
case 6735455u:goto L66c65f;
case 6735459u:goto L66c663;
case 6735464u:goto L66c668;
case 6735466u:goto L66c66a;
case 6735478u:goto L66c676;
case 6735482u:goto L66c67a;
case 6735487u:goto L66c67f;
case 6735496u:goto L66c688;
case 6735500u:goto L66c68c;
case 6735505u:goto L66c691;
case 6735507u:goto L66c693;
case 6735512u:goto L66c698;
case 6735523u:goto L66c6a3;
case 6735534u:goto L66c6ae;
case 6735547u:goto L66c6bb;
case 6735556u:goto L66c6c4;
case 6735599u:goto L66c6ef;
case 6735607u:goto L66c6f7;
case 6735616u:goto L66c700;
case 6735647u:goto L66c71f;
case 6735652u:goto L66c724;
case 6735677u:goto L66c73d;
case 6735696u:goto L66c750;
case 6735710u:goto L66c75e;
case 6735715u:goto L66c763;
case 6735740u:goto L66c77c;
case 6735755u:goto L66c78b;
case 6735769u:goto L66c799;
case 6735774u:goto L66c79e;
case 6735799u:goto L66c7b7;
case 6735814u:goto L66c7c6;
case 6735828u:goto L66c7d4;
case 6735833u:goto L66c7d9;
case 6735858u:goto L66c7f2;
case 6735873u:goto L66c801;
case 6735884u:goto L66c80c;
case 6735889u:goto L66c811;
case 6735898u:goto L66c81a;
case 6735902u:goto L66c81e;
case 6735911u:goto L66c827;
case 6735919u:goto L66c82f;
case 6735927u:goto L66c837;
case 6735932u:goto L66c83c;
case 6735941u:goto L66c845;
case 6735945u:goto L66c849;
case 6735954u:goto L66c852;
case 6735962u:goto L66c85a;
case 6735970u:goto L66c862;
case 6735975u:goto L66c867;
case 6735987u:goto L66c873;
case 6735991u:goto L66c877;
case 6735996u:goto L66c87c;
case 6735998u:goto L66c87e;
case 6736006u:goto L66c886;
case 6736011u:goto L66c88b;
case 6736020u:goto L66c894;
case 6736024u:goto L66c898;
case 6736029u:goto L66c89d;
case 6736031u:goto L66c89f;
case 6736096u:goto L66c8e0;
case 6736107u:goto L66c8eb;
case 6736111u:goto L66c8ef;
case 6736134u:goto L66c906;
case 6736138u:goto L66c90a;
case 6736142u:goto L66c90e;
case 6736148u:goto L66c914;
case 6736152u:goto L66c918;
case 6736159u:goto L66c91f;
case 6736166u:goto L66c926;
case 6736176u:goto L66c930;
case 6736179u:goto L66c933;
case 6736208u:goto L66c950;
case 6736220u:goto L66c95c;
case 6736255u:goto L66c97f;
case 6736266u:goto L66c98a;
case 6736270u:goto L66c98e;
case 6736288u:goto L66c9a0;
case 6736292u:goto L66c9a4;
case 6736296u:goto L66c9a8;
case 6736302u:goto L66c9ae;
case 6736306u:goto L66c9b2;
case 6736313u:goto L66c9b9;
case 6736320u:goto L66c9c0;
case 6736330u:goto L66c9ca;
case 6736333u:goto L66c9cd;
case 6736354u:goto L66c9e2;
case 6736370u:goto L66c9f2;
case 6736382u:goto L66c9fe;
case 6736387u:goto L66ca03;
case 6736394u:goto L66ca0a;
case 6736399u:goto L66ca0f;
case 6736415u:goto L66ca1f;
case 6736423u:goto L66ca27;
case 6736442u:goto L66ca3a;
default:goto out_flags;}
L66c3f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734844u);r4=p;}
r3=LD(u32,4,(12u+r5),6734845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734849u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6734857u,6734852u);r4=p;pc=t;goto out;}
L66c409:steps+=5;
r1=LD(u32,4,(8u+r3),6734857u);
ST(u32,4,(12u+r4),r0,6734860u);
r0=LD(u32,4,(12u+r3),6734864u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c5ee;
L66c41b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c5ee;
L66c423:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6734883u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c5ee;
L66c42c:steps+=4;
r0=LD(u32,4,(16u+r3),6734892u);
r1=LD(u32,4,(60u+r0),6734895u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6734898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c43c;
L66c437:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6734908u,6734903u);r4=p;pc=t;goto out;}
L66c43c:steps+=6;
r6=LD(u32,4,(8u+r3),6734908u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6734911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734916u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6734922u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6734933u,6734928u);r4=p;pc=t;goto out;}
L66c455:steps+=6;
ST(u32,4,(8u+r6),r0,6734933u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6734941u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6734941u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734944u);r4=p;}
r0=1u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6734955u,6734950u);r4=p;pc=t;goto out;}
L66c46b:steps+=5;
r0=LD(u32,4,(16u+r3),6734955u);
r2=LD(u32,4,(60u+r0),6734958u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6734964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c47e;
L66c479:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6734974u,6734969u);r4=p;pc=t;goto out;}
L66c47e:steps+=6;
r7=LD(u32,4,(8u+r3),6734974u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6734977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734982u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6734988u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6734999u,6734994u);r4=p;pc=t;goto out;}
L66c497:steps+=5;
ST(u32,4,(8u+r7),r0,6734999u);
{u32 x=LD(u32,4,(8u+r3),6735002u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735002u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735005u);r4=p;}
r0=1u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735016u,6735011u);r4=p;pc=t;goto out;}
L66c4a8:steps+=5;
r0=LD(u32,4,(16u+r3),6735016u);
r1=LD(u32,4,(60u+r0),6735019u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6735025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c4bb;
L66c4b6:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735035u,6735030u);r4=p;pc=t;goto out;}
L66c4bb:steps+=6;
r7=LD(u32,4,(8u+r3),6735035u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6735038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735043u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6735049u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735060u,6735055u);r4=p;pc=t;goto out;}
L66c4d4:steps+=5;
ST(u32,4,(8u+r7),r0,6735060u);
{u32 x=LD(u32,4,(8u+r3),6735063u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735063u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735066u);r4=p;}
r0=1u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735077u,6735072u);r4=p;pc=t;goto out;}
L66c4e5:steps+=5;
r0=LD(u32,4,(16u+r3),6735077u);
r2=LD(u32,4,(60u+r0),6735080u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6735086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c4f8;
L66c4f3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735096u,6735091u);r4=p;pc=t;goto out;}
L66c4f8:steps+=6;
r7=LD(u32,4,(8u+r3),6735096u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6735099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735104u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6735110u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735121u,6735116u);r4=p;pc=t;goto out;}
L66c511:steps+=5;
ST(u32,4,(8u+r7),r0,6735121u);
{u32 x=LD(u32,4,(8u+r3),6735124u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735124u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735127u);r4=p;}
r0=1u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735138u,6735133u);r4=p;pc=t;goto out;}
L66c522:steps+=4;
r0=LD(u32,4,(8u+r3),6735138u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c543;
L66c52c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735148u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c53e;
L66c531:steps+=2;
r7=(56u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735162u,6735157u);r4=p;pc=t;goto out;}
L66c53a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c543;
L66c53e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735166u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735166u;}LOAD_REGS;LOAD_FLAGS;
goto L66c545;
L66c543:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735171u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735171u;}LOAD_REGS;LOAD_FLAGS;
L66c545:steps+=4;
r0=LD(u32,4,(8u+r3),6735173u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735176u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c568;
L66c551:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735185u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c563;
L66c556:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735199u,6735194u);r4=p;pc=t;goto out;}
L66c55f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c568;
L66c563:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735203u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735203u;}LOAD_REGS;LOAD_FLAGS;
goto L66c56a;
L66c568:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735208u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735208u;}LOAD_REGS;LOAD_FLAGS;
L66c56a:steps+=4;
r0=LD(u32,4,(8u+r3),6735210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735213u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c58d;
L66c576:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735222u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c588;
L66c57b:steps+=2;
r7=(120u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735236u,6735231u);r4=p;pc=t;goto out;}
L66c584:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c58d;
L66c588:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735240u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735240u;}LOAD_REGS;LOAD_FLAGS;
goto L66c58f;
L66c58d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735245u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735245u;}LOAD_REGS;LOAD_FLAGS;
L66c58f:steps+=4;
r0=LD(u32,4,(8u+r3),6735247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735250u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735250u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c5b2;
L66c59b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735259u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c5ad;
L66c5a0:steps+=2;
r7=(104u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735273u,6735268u);r4=p;pc=t;goto out;}
L66c5a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c5b2;
L66c5ad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735277u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735277u;}LOAD_REGS;LOAD_FLAGS;
goto L66c5b4;
L66c5b2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735282u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735282u;}LOAD_REGS;LOAD_FLAGS;
L66c5b4:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735289u,6735284u);r4=p;pc=t;goto out;}
L66c5b9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735289u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735289u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735300u,6735295u);r4=p;pc=t;goto out;}
L66c5c4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735300u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735300u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735311u,6735306u);r4=p;pc=t;goto out;}
L66c5cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735311u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735311u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6735315u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735324u,6735319u);r4=p;pc=t;goto out;}
L66c5dc:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6735324u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735324u);}
ST(u32,4,(52u+r4),r0,6735328u);
r0=2u;
goto L66c6c4;
L66c5ee:steps+=3;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c610;
L66c5f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c610;
L66c5f9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735353u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c60b;
L66c5fe:steps+=2;
r7=(104u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735367u,6735362u);r4=p;pc=t;goto out;}
L66c607:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c610;
L66c60b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735371u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735371u;}LOAD_REGS;LOAD_FLAGS;
goto L66c612;
L66c610:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735376u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735376u;}LOAD_REGS;LOAD_FLAGS;
L66c612:steps+=5;
r0=LD(u32,4,(12u+r3),6735378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735381u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6735388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c63c;
L66c621:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c63c;
L66c625:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735397u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c637;
L66c62a:steps+=2;
r7=(120u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735411u,6735406u);r4=p;pc=t;goto out;}
L66c633:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c63c;
L66c637:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735415u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735415u;}LOAD_REGS;LOAD_FLAGS;
goto L66c63e;
L66c63c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735420u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735420u;}LOAD_REGS;LOAD_FLAGS;
L66c63e:steps+=5;
r0=LD(u32,4,(12u+r3),6735422u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735425u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6735432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c668;
L66c64d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c668;
L66c651:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735441u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c663;
L66c656:steps+=2;
r7=(56u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735455u,6735450u);r4=p;pc=t;goto out;}
L66c65f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c668;
L66c663:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735459u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735459u;}LOAD_REGS;LOAD_FLAGS;
goto L66c66a;
L66c668:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735464u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735464u;}LOAD_REGS;LOAD_FLAGS;
L66c66a:steps+=4;
r0=LD(u32,4,(12u+r3),6735466u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6735469u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(8u+r3),6735473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66c691;
L66c676:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c691;
L66c67a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735482u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c68c;
L66c67f:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6735496u,6735491u);r4=p;pc=t;goto out;}
L66c688:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c691;
L66c68c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735500u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735500u;}LOAD_REGS;LOAD_FLAGS;
goto L66c693;
L66c691:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735505u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735505u;}LOAD_REGS;LOAD_FLAGS;
L66c693:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735512u,6735507u);r4=p;pc=t;goto out;}
L66c698:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735512u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735512u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735523u,6735518u);r4=p;pc=t;goto out;}
L66c6a3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735523u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735523u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735534u,6735529u);r4=p;pc=t;goto out;}
L66c6ae:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6735534u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6735534u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6735538u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6735547u,6735542u);r4=p;pc=t;goto out;}
L66c6bb:steps+=2;
ST(u32,4,(52u+r4),r0,6735547u);
r0=5u;
L66c6c4:steps+=12;
r1=r6;
r6=LD(u32,4,(12u+r3),6735558u);
ST(u32,4,(16u+r4),r0,6735561u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r7;
r7=LD(u32,4,(64u+r4),6735570u);
r0=(4294967280u+r0+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6735578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,6735581u);
ST(u32,4,(44u+r4),r2,6735585u);
ST(u32,4,(40u+r4),r1,6735589u);
if(!cf)goto L66c95c;
L66c6ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c95c;
L66c6f7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735607u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c95c;
L66c700:steps+=9;
r0=LD(u32,4,(52u+r4),6735616u);
ST(u32,4,(68u+r4),r0,6735620u);
r0=LD(u32,4,(16u+r3),6735624u);
ST(u32,4,(56u+r4),r1,6735627u);
r1=LD(u32,4,(60u+r0),6735631u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6735634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r2,6735637u);
ST(u32,4,(64u+r4),r7,6735641u);
if(cf)goto L66c724;
L66c71f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735652u,6735647u);r4=p;pc=t;goto out;}
L66c724:steps+=6;
r7=LD(u32,4,(8u+r3),6735652u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6735655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735660u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6735666u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735677u,6735672u);r4=p;pc=t;goto out;}
L66c73d:steps+=6;
r6=LD(u32,4,(24u+r4),6735677u);
ST(u32,4,(8u+r7),r0,6735681u);
{u32 x=LD(u32,4,(8u+r3),6735684u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735684u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735688u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735696u,6735691u);r4=p;pc=t;goto out;}
L66c750:steps+=5;
r0=LD(u32,4,(16u+r3),6735696u);
r2=LD(u32,4,(60u+r0),6735699u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6735705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c763;
L66c75e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735715u,6735710u);r4=p;pc=t;goto out;}
L66c763:steps+=6;
r7=LD(u32,4,(8u+r3),6735715u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6735718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735723u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6735729u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735740u,6735735u);r4=p;pc=t;goto out;}
L66c77c:steps+=5;
ST(u32,4,(8u+r7),r0,6735740u);
{u32 x=LD(u32,4,(8u+r3),6735743u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735743u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735747u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735755u,6735750u);r4=p;pc=t;goto out;}
L66c78b:steps+=5;
r0=LD(u32,4,(16u+r3),6735755u);
r1=LD(u32,4,(60u+r0),6735758u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6735764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c79e;
L66c799:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735774u,6735769u);r4=p;pc=t;goto out;}
L66c79e:steps+=6;
r7=LD(u32,4,(8u+r3),6735774u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6735777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735782u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6735788u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735799u,6735794u);r4=p;pc=t;goto out;}
L66c7b7:steps+=5;
ST(u32,4,(8u+r7),r0,6735799u);
{u32 x=LD(u32,4,(8u+r3),6735802u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735802u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735806u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735814u,6735809u);r4=p;pc=t;goto out;}
L66c7c6:steps+=5;
r0=LD(u32,4,(16u+r3),6735814u);
r2=LD(u32,4,(60u+r0),6735817u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6735823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c7d9;
L66c7d4:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6735833u,6735828u);r4=p;pc=t;goto out;}
L66c7d9:steps+=6;
r7=LD(u32,4,(8u+r3),6735833u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6735836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735841u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6735847u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6735858u,6735853u);r4=p;pc=t;goto out;}
L66c7f2:steps+=5;
ST(u32,4,(8u+r7),r0,6735858u);
{u32 x=LD(u32,4,(8u+r3),6735861u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6735861u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735865u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6735873u,6735868u);r4=p;pc=t;goto out;}
L66c801:steps+=4;
r0=LD(u32,4,(8u+r3),6735873u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c827;
L66c80c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735884u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c81e;
L66c811:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6735898u,6735893u);r4=p;pc=t;goto out;}
L66c81a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c827;
L66c81e:steps+=3;
r0=LD(u32,4,(8u+r0),6735902u);
ST(u32,4,(32u+r4),r0,6735905u);
goto L66c82f;
L66c827:steps+=1;
ST(u32,4,(32u+r4),0u,6735911u);
L66c82f:steps+=3;
r0=LD(u32,4,(8u+r3),6735919u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c852;
L66c837:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735927u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c849;
L66c83c:steps+=2;
r7=(120u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6735941u,6735936u);r4=p;pc=t;goto out;}
L66c845:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c852;
L66c849:steps+=3;
r1=LD(u32,4,(8u+r0),6735945u);
ST(u32,4,(24u+r4),r1,6735948u);
goto L66c85a;
L66c852:steps+=1;
ST(u32,4,(24u+r4),0u,6735954u);
L66c85a:steps+=3;
r0=LD(u32,4,(8u+r3),6735962u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c87c;
L66c862:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735970u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c877;
L66c867:steps+=2;
r7=(136u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6735987u,6735982u);r4=p;pc=t;goto out;}
L66c873:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c87c;
L66c877:steps+=2;
r6=LD(u32,4,(8u+r0),6735991u);
goto L66c87e;
L66c87c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66c87e:steps+=3;
r0=LD(u32,4,(8u+r3),6735998u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66c89d;
L66c886:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6736006u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c898;
L66c88b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6736020u,6736015u);r4=p;pc=t;goto out;}
L66c894:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c89d;
L66c898:steps+=2;
r0=LD(u32,4,(8u+r0),6736024u);
goto L66c89f;
L66c89d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66c89f:steps+=14;
r2=LD(u32,4,(24u+r4),6736031u);
{u32 x=LD(u32,4,(8u+r3),6736035u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6736035u);}
ST(u32,4,(40u+r4),r0,6736039u);
r0=LD(u32,4,(32u+r4),6736043u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6736047u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6736049u);r4=p;}
r1=(80u+r4);
ST(u32,4,(52u+r4),r6,6736058u);
ST(u32,4,(56u+r4),r2,6736062u);
ST(u32,4,(60u+r4),r0,6736066u);
ST(u32,4,(104u+r4),15u,6736070u);
ST(u32,4,(100u+r4),0u,6736078u);
ST(u8,1,(84u+r4),0u,6736086u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6736096u,6736091u);r4=p;pc=t;goto out;}
L66c8e0:steps+=3;
{u32 x=LD(u32,4,(96u+r4),6736096u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(76u+r4),6736101u);
if(!cf)goto L66c8ef;
L66c8eb:steps+=1;
r7=(76u+r4);
L66c8ef:steps+=7;
r6=LD(u32,4,(16u+r4),6736111u);
r1=(12u+r4);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736122u);r4=p;}
r1=LD(u32,4,(16u+r4),6736123u);
r0=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6736134u,6736129u);r4=p;pc=t;goto out;}
L66c906:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c90e;
L66c90a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66c91f;
L66c90e:steps+=3;
r0=LD(u32,4,(0u+r0),6736142u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c918;
L66c914:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66c91f;
L66c918:steps+=2;
r2=LD(u32,4,(12u+r4),6736152u);
r7=(0u+r0+(r2<<0));
L66c91f:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6736159u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c933;
L66c926:steps+=3;
r0=LD(u32,4,(76u+r4),6736166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736170u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6736176u,6736171u);r4=p;pc=t;goto out;}
L66c930:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66c933:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6736181u);
ST(u32,4,(92u+r4),0u,6736189u);
ST(u8,1,(76u+r4),0u,6736197u);
if(!zf)goto L66ca1f;
L66c950:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6736208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736214u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6736220u,6736215u);r4=p;pc=t;goto out;}
L66c95c:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6736220u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6736224u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,6736233u);
ST(u32,4,(100u+r4),r6,6736241u);
ST(u8,1,(84u+r4),0u,6736245u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6736255u,6736250u);r4=p;pc=t;goto out;}
L66c97f:steps+=3;
{u32 x=LD(u32,4,(96u+r4),6736255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(76u+r4),6736260u);
if(!cf)goto L66c98e;
L66c98a:steps+=1;
r7=(76u+r4);
L66c98e:steps+=5;
r0=LD(u32,4,(16u+r4),6736270u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736278u);r4=p;}
r1=LD(u32,4,(16u+r4),6736279u);
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6736288u,6736283u);r4=p;pc=t;goto out;}
L66c9a0:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c9a8;
L66c9a4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66c9b9;
L66c9a8:steps+=3;
r0=LD(u32,4,(0u+r0),6736296u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c9b2;
L66c9ae:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66c9b9;
L66c9b2:steps+=2;
r2=LD(u32,4,(12u+r4),6736306u);
r7=(0u+r0+(r2<<0));
L66c9b9:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6736313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c9cd;
L66c9c0:steps+=3;
r0=LD(u32,4,(76u+r4),6736320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6736330u,6736325u);r4=p;pc=t;goto out;}
L66c9ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66c9cd:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6736335u);
ST(u32,4,(92u+r4),r6,6736343u);
ST(u8,1,(76u+r4),0u,6736347u);
if(!zf)goto L66c9f2;
L66c9e2:steps+=5;
r1=LD(u32,4,(16u+r4),6736354u);
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6736358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736364u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6736370u,6736365u);r4=p;pc=t;goto out;}
L66c9f2:steps+=4;
r1=(40u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6736382u,6736377u);r4=p;pc=t;goto out;}
L66c9fe:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,6736387u,6736382u);r4=p;pc=t;goto out;}
L66ca03:steps+=2;
r3=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6736394u,6736389u);r4=p;pc=t;goto out;}
L66ca0a:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,6736399u,6736394u);r4=p;pc=t;goto out;}
L66ca0f:steps+=4;
ST(u32,4,(56u+r4),r2,6736399u);
ST(u32,4,(60u+r4),r6,6736403u);
ST(u32,4,(64u+r4),r3,6736407u);
ST(u32,4,(68u+r4),r0,6736411u);
L66ca1f:steps+=2;
r1=(40u+r7);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6736423u,6736418u);r4=p;pc=t;goto out;}
L66ca27:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736423u);r4=p;}
r0=LD(u32,4,(8u+r5),6736424u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6736431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736432u);r4=p;}
r3=(52u+r4);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,6736442u,6736437u);r4=p;pc=t;goto out;}
L66ca3a:steps+=7;
{u32 x=LD(u32,4,r4,6736442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6736443u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6736446u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6736449u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6736450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6736464u:goto L66ca50;
case 6736486u:goto L66ca66;
case 6736502u:goto L66ca76;
case 6736514u:goto L66ca82;
case 6736551u:goto L66caa7;
case 6736562u:goto L66cab2;
case 6736566u:goto L66cab6;
case 6736583u:goto L66cac7;
case 6736589u:goto L66cacd;
case 6736595u:goto L66cad3;
case 6736601u:goto L66cad9;
case 6736607u:goto L66cadf;
case 6736617u:goto L66cae9;
case 6736624u:goto L66caf0;
case 6736634u:goto L66cafa;
case 6736637u:goto L66cafd;
case 6736665u:goto L66cb19;
case 6736669u:goto L66cb1d;
case 6736674u:goto L66cb22;
case 6736683u:goto L66cb2b;
case 6736687u:goto L66cb2f;
case 6736696u:goto L66cb38;
case 6736700u:goto L66cb3c;
case 6736711u:goto L66cb47;
case 6736715u:goto L66cb4b;
case 6736720u:goto L66cb50;
case 6736729u:goto L66cb59;
case 6736733u:goto L66cb5d;
case 6736742u:goto L66cb66;
case 6736746u:goto L66cb6a;
case 6736757u:goto L66cb75;
case 6736761u:goto L66cb79;
case 6736766u:goto L66cb7e;
case 6736775u:goto L66cb87;
case 6736779u:goto L66cb8b;
case 6736782u:goto L66cb8e;
case 6736797u:goto L66cb9d;
case 6736801u:goto L66cba1;
case 6736806u:goto L66cba6;
case 6736815u:goto L66cbaf;
case 6736819u:goto L66cbb3;
case 6736828u:goto L66cbbc;
case 6736836u:goto L66cbc4;
case 6736850u:goto L66cbd2;
case 6736855u:goto L66cbd7;
case 6736862u:goto L66cbde;
case 6736867u:goto L66cbe3;
case 6736873u:goto L66cbe9;
case 6736888u:goto L66cbf8;
case 6736977u:goto L66cc51;
case 6736990u:goto L66cc5e;
case 6737057u:goto L66cca1;
case 6737070u:goto L66ccae;
case 6737140u:goto L66ccf4;
case 6737153u:goto L66cd01;
default:goto out_flags;}
L66ca50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6736464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6736473u);r4=p;}
r3=LD(u32,4,(12u+r5),6736474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6736478u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6736486u,6736481u);r4=p;pc=t;goto out;}
L66ca66:steps+=6;
r6=r0;
r0=LD(u32,4,(8u+r3),6736488u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6736491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ca82;
L66ca76:steps+=3;
{u32 x=8137088u,p=r4-4;ST(u32,4,p,x,6736502u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,6736514u,6736509u);r4=p;pc=t;goto out;}
L66ca82:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6736514u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6736516u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,6736525u);
ST(u32,4,(96u+r4),0u,6736533u);
ST(u8,1,(80u+r4),0u,6736541u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6736551u,6736546u);r4=p;pc=t;goto out;}
L66caa7:steps+=3;
{u32 x=LD(u32,4,(92u+r4),6736551u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),6736556u);
if(!cf)goto L66cab6;
L66cab2:steps+=1;
r7=(72u+r4);
L66cab6:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736570u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6736583u,6736578u);r4=p;pc=t;goto out;}
L66cac7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cad3;
L66cacd:steps+=2;
ST(u32,4,(24u+r4),r6,6736589u);
goto L66cae9;
L66cad3:steps+=3;
r0=LD(u32,4,(0u+r0),6736595u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cadf;
L66cad9:steps+=2;
ST(u32,4,(24u+r4),r6,6736601u);
goto L66cae9;
L66cadf:steps+=3;
r2=LD(u32,4,(28u+r4),6736607u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6736613u);
L66cae9:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6736617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66cafd;
L66caf0:steps+=3;
r0=LD(u32,4,(72u+r4),6736624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736628u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6736634u,6736629u);r4=p;pc=t;goto out;}
L66cafa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66cafd:steps+=7;
r0=LD(u32,4,(12u+r3),6736637u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6736643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,6736646u);
ST(u32,4,(88u+r4),r6,6736654u);
ST(u8,1,(72u+r4),0u,6736658u);
if(!cf)goto L66cb38;
L66cb19:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb38;
L66cb1d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6736669u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb2f;
L66cb22:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6736683u,6736678u);r4=p;pc=t;goto out;}
L66cb2b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb38;
L66cb2f:steps+=3;
r1=LD(u32,4,(8u+r0),6736687u);
ST(u32,4,(12u+r4),r1,6736690u);
goto L66cb3c;
L66cb38:steps+=1;
ST(u32,4,(12u+r4),r6,6736696u);
L66cb3c:steps+=4;
r0=LD(u32,4,(12u+r3),6736700u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6736706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66cb66;
L66cb47:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb66;
L66cb4b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6736715u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb5d;
L66cb50:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6736729u,6736724u);r4=p;pc=t;goto out;}
L66cb59:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb66;
L66cb5d:steps+=3;
r2=LD(u32,4,(8u+r0),6736733u);
ST(u32,4,(16u+r4),r2,6736736u);
goto L66cb6a;
L66cb66:steps+=1;
ST(u32,4,(16u+r4),r6,6736742u);
L66cb6a:steps+=4;
r0=LD(u32,4,(12u+r3),6736746u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6736752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66cb8e;
L66cb75:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb8e;
L66cb79:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6736761u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb8b;
L66cb7e:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6736775u,6736770u);r4=p;pc=t;goto out;}
L66cb87:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cb8e;
L66cb8b:steps+=1;
r6=LD(u32,4,(8u+r0),6736779u);
L66cb8e:steps+=5;
r0=LD(u32,4,(12u+r3),6736782u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6736788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6736791u);
if(!cf)goto L66cbbc;
L66cb9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cbbc;
L66cba1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6736801u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cbb3;
L66cba6:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6736815u,6736810u);r4=p;pc=t;goto out;}
L66cbaf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cbbc;
L66cbb3:steps+=3;
r0=LD(u32,4,(8u+r0),6736819u);
ST(u32,4,(20u+r4),r0,6736822u);
goto L66cbc4;
L66cbbc:steps+=1;
ST(u32,4,(20u+r4),0u,6736828u);
L66cbc4:steps+=4;
r7=LD(u32,4,(24u+r4),6736836u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6736850u,6736845u);r4=p;pc=t;goto out;}
L66cbd2:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,6736855u,6736850u);r4=p;pc=t;goto out;}
L66cbd7:steps+=2;
r2=r0;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,6736862u,6736857u);r4=p;pc=t;goto out;}
L66cbde:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,6736867u,6736862u);r4=p;pc=t;goto out;}
L66cbe3:steps+=3;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!(sf^of))goto L66cbf8;
L66cbe9:steps+=5;
r0=LD(u32,4,(12u+r5),6736873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6736876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6736877u);r4=p;}
{u32 x=8137128u,p=r4-4;ST(u32,4,p,x,6736878u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,6736888u,6736883u);r4=p;pc=t;goto out;}
L66cbf8:steps+=26;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6736893u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6736893u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r4),6736895u);
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(16u+r4),6736906u);
r1=(0u+r6+(r6<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,6736915u);
r1=LD(u32,4,(12u+r4),6736919u);
ST(u32,4,(28u+r4),r0,6736923u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6736929u);
r1=(32u+r4);
ST(u32,4,(32u+r4),r0,6736937u);
ST(u32,4,(36u+r4),r0,6736941u);
r0=LD(u32,4,(20u+r4),6736945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6736949u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),r6,6736952u);
ST(u32,4,(48u+r4),r3,6736956u);
ST(u32,4,(56u+r4),r2,6736960u);
ST(u32,4,(60u+r4),r6,6736964u);
ST(u32,4,(64u+r4),r0,6736968u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6736977u,6736972u);r4=p;pc=t;goto out;}
L66cc51:steps+=4;
r1=LD(u32,4,(8u+r5),6736977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6736980u);r4=p;}
r0=(56u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6736990u,6736985u);r4=p;pc=t;goto out;}
L66cc5e:steps+=17;
r2=LD(u32,4,(12u+r4),6736990u);
r1=LD(u32,4,(16u+r4),6736994u);
r0=(0u+r6+(r2<<0));
r2=LD(u32,4,(28u+r4),6737001u);
ST(u32,4,(36u+r4),r1,6737005u);
r1=(48u+r4);
ST(u32,4,(32u+r4),r0,6737013u);
r0=LD(u32,4,(20u+r4),6737017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737021u);r4=p;}
r1=r7;
ST(u32,4,(52u+r4),r6,6737024u);
ST(u32,4,(56u+r4),0u,6737028u);
ST(u32,4,(60u+r4),r6,6737036u);
ST(u32,4,(64u+r4),r3,6737040u);
ST(u32,4,(44u+r4),r2,6737044u);
ST(u32,4,(48u+r4),r0,6737048u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6737057u,6737052u);r4=p;pc=t;goto out;}
L66cca1:steps+=4;
r1=LD(u32,4,(8u+r5),6737057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737060u);r4=p;}
r0=(40u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6737070u,6737065u);r4=p;pc=t;goto out;}
L66ccae:steps+=18;
r0=LD(u32,4,(28u+r4),6737070u);
r2=LD(u32,4,(24u+r4),6737074u);
r1=LD(u32,4,(16u+r4),6737078u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6737084u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,6737088u);
r2=LD(u32,4,(20u+r4),6737092u);
ST(u32,4,(32u+r4),r0,6737096u);
r0=(48u+r4);
ST(u32,4,(36u+r4),r1,6737104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737108u);r4=p;}
r1=r7;
ST(u32,4,(56u+r4),0u,6737111u);
ST(u32,4,(60u+r4),r6,6737119u);
ST(u32,4,(64u+r4),r3,6737123u);
ST(u32,4,(44u+r4),r6,6737127u);
ST(u32,4,(48u+r4),r2,6737131u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6737140u,6737135u);r4=p;pc=t;goto out;}
L66ccf4:steps+=4;
r1=LD(u32,4,(8u+r5),6737140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737143u);r4=p;}
r0=(40u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,6737153u,6737148u);r4=p;pc=t;goto out;}
L66cd01:steps+=7;
{u32 x=LD(u32,4,r4,6737153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737154u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6737157u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6737160u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6737161u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66cd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737168u:goto L66cd10;
case 6737184u:goto L66cd20;
case 6737220u:goto L66cd44;
case 6737233u:goto L66cd51;
case 6737237u:goto L66cd55;
case 6737254u:goto L66cd66;
case 6737258u:goto L66cd6a;
case 6737262u:goto L66cd6e;
case 6737268u:goto L66cd74;
case 6737272u:goto L66cd78;
case 6737279u:goto L66cd7f;
case 6737284u:goto L66cd84;
case 6737294u:goto L66cd8e;
case 6737297u:goto L66cd91;
case 6737317u:goto L66cda5;
case 6737334u:goto L66cdb6;
case 6737346u:goto L66cdc2;
default:goto out_flags;}
L66cd10:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6737172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737173u);r4=p;}
r6=LD(u32,4,(56u+r4),6737174u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737178u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6737184u,6737179u);r4=p;pc=t;goto out;}
L66cd20:steps+=9;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6737184u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6737188u);r4=p;}
r1=(32u+r4);
r5=r0;
ST(u32,4,(56u+r4),15u,6737199u);
ST(u32,4,(52u+r4),r3,6737207u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6737211u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6737220u,6737215u);r4=p;pc=t;goto out;}
L66cd44:steps+=4;
r6=LD(u32,4,(48u+r4),6737220u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6737227u);
if(!cf)goto L66cd55;
L66cd51:steps+=1;
r7=(28u+r4);
L66cd55:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737241u);r4=p;}
r0=1u;
r1=r5;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6737254u,6737249u);r4=p;pc=t;goto out;}
L66cd66:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cd6e;
L66cd6a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66cd7f;
L66cd6e:steps+=3;
r0=LD(u32,4,(0u+r0),6737262u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cd78;
L66cd74:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66cd7f;
L66cd78:steps+=2;
r1=LD(u32,4,(20u+r4),6737272u);
r7=(0u+r0+(r1<<0));
L66cd7f:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66cd91;
L66cd84:steps+=3;
r2=LD(u32,4,(28u+r4),6737284u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6737288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6737294u,6737289u);r4=p;pc=t;goto out;}
L66cd8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66cd91:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6737299u);
ST(u32,4,(44u+r4),r3,6737307u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6737311u);
if(!zf)goto L66cdb6;
L66cda5:steps+=5;
r0=LD(u32,4,(60u+r4),6737317u);
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6737321u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6737326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737328u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6737334u,6737329u);r4=p;pc=t;goto out;}
L66cdb6:steps+=3;
r1=LD(u32,4,(68u+r7),6737334u);
r0=LD(u32,4,(56u+r4),6737337u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,6737346u,6737341u);r4=p;pc=t;goto out;}
L66cdc2:steps+=7;
{u32 x=LD(u32,4,r4,6737346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6737348u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6737351u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6737355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66cdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737360u:goto L66cdd0;
case 6737370u:goto L66cdda;
case 6737381u:goto L66cde5;
case 6737390u:goto L66cdee;
default:goto out_flags;}
L66cdd0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737360u);r4=p;}
r6=LD(u32,4,(12u+r4),6737361u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,6737370u,6737365u);r4=p;pc=t;goto out;}
L66cdda:steps+=3;
r6=r0;
r0=LD(u32,4,(8u+r4),6737372u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,6737381u,6737376u);r4=p;pc=t;goto out;}
L66cde5:steps+=4;
r2=LD(u32,4,(0u+r0),6737381u);
r1=r0;
r0=LD(u32,4,(16u+r2),6737385u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6737390u,6737388u);r4=p;pc=t;goto out;}
L66cdee:steps+=8;
r1=LD(u32,4,(120u+r6),6737390u);
r2=LD(u32,4,(8u+r1),6737393u);
ST(u32,4,(8u+r2),r0,6737396u);
ST(u32,4,(0u+r2),4u,6737399u);
{u32 x=LD(u32,4,(8u+r1),6737405u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6737405u);}
r0=1u;
{u32 x=LD(u32,4,r4,6737414u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6737415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737424u:goto L66ce10;
case 6737484u:goto L66ce4c;
case 6737496u:goto L66ce58;
case 6737500u:goto L66ce5c;
case 6737504u:goto L66ce60;
case 6737509u:goto L66ce65;
case 6737517u:goto L66ce6d;
case 6737524u:goto L66ce74;
case 6737528u:goto L66ce78;
case 6737536u:goto L66ce80;
case 6737538u:goto L66ce82;
case 6737549u:goto L66ce8d;
case 6737554u:goto L66ce92;
case 6737558u:goto L66ce96;
case 6737571u:goto L66cea3;
case 6737581u:goto L66cead;
case 6737599u:goto L66cebf;
case 6737610u:goto L66ceca;
case 6737625u:goto L66ced9;
case 6737632u:goto L66cee0;
case 6737642u:goto L66ceea;
case 6737645u:goto L66ceed;
default:goto out_flags;}
L66ce10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6737424u);r4=p;}
{u32 x=7939176u,p=r4-4;ST(u32,4,p,x,6737426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6737431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737437u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737443u);r4=p;}
r0=LD(u32,4,(8474856u),6737444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737451u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6737456u);
r3=LD(u32,4,(68u+r4),6737462u);
r0=LD(u32,4,(8u+r3),6737466u);
r6=LD(u32,4,(12u+r3),6737469u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ce58;
L66ce4c:steps+=3;
{u32 x=8137204u,p=r4-4;ST(u32,4,p,x,6737484u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,6737496u,6737491u);r4=p;pc=t;goto out;}
L66ce58:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ce96;
L66ce5c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ce96;
L66ce60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6737504u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ce6d;
L66ce65:steps+=3;
r6=LD(u32,4,(8u+r6),6737509u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66ce92;
L66ce6d:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6737524u,6737519u);r4=p;pc=t;goto out;}
L66ce74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ce80;
L66ce78:steps+=3;
r6=LD(u32,4,(8u+r6),6737528u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66ce82;
L66ce80:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66ce82:steps+=4;
r0=LD(u32,4,(16u+r3),6737538u);
r2=LD(u32,4,(60u+r0),6737541u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6737544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ce92;
L66ce8d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6737554u,6737549u);r4=p;pc=t;goto out;}
L66ce92:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cea3;
L66ce96:steps+=4;
{u32 x=8137228u,p=r4-4;ST(u32,4,p,x,6737558u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6737563u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737565u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6737571u,6737566u);r4=p;pc=t;goto out;}
L66cea3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737571u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6737581u,6737576u);r4=p;pc=t;goto out;}
L66cead:steps+=3;
r6=3u;
ST(u32,4,(56u+r4),0u,6737586u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6737599u,6737594u);r4=p;pc=t;goto out;}
L66cebf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737599u);r4=p;}
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6737610u,6737605u);r4=p;pc=t;goto out;}
L66ceca:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737610u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737615u);r4=p;}
r0=LD(u32,4,(76u+r4),6737616u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,6737625u,6737620u);r4=p;pc=t;goto out;}
L66ced9:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6737625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ceed;
L66cee0:steps+=3;
r1=LD(u32,4,(24u+r4),6737632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6737636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6737642u,6737637u);r4=p;pc=t;goto out;}
L66ceea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66ceed:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6737647u);
ST(u32,4,(0u+X->fs),r1,6737651u);
{u32 x=LD(u32,4,r4,6737658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6737659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6737660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6737661u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6737665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66cf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6737680u:goto L66cf10;
case 6737756u:goto L66cf5c;
case 6737760u:goto L66cf60;
case 6737765u:goto L66cf65;
case 6737777u:goto L66cf71;
case 6737784u:goto L66cf78;
case 6737788u:goto L66cf7c;
case 6737796u:goto L66cf84;
case 6737798u:goto L66cf86;
case 6737809u:goto L66cf91;
case 6737814u:goto L66cf96;
case 6737818u:goto L66cf9a;
case 6737822u:goto L66cf9e;
case 6737835u:goto L66cfab;
case 6737859u:goto L66cfc3;
case 6737867u:goto L66cfcb;
case 6737876u:goto L66cfd4;
case 6737887u:goto L66cfdf;
case 6737892u:goto L66cfe4;
case 6737917u:goto L66cffd;
case 6737934u:goto L66d00e;
case 6737948u:goto L66d01c;
case 6737953u:goto L66d021;
case 6737978u:goto L66d03a;
case 6737995u:goto L66d04b;
case 6738009u:goto L66d059;
case 6738014u:goto L66d05e;
case 6738039u:goto L66d077;
case 6738056u:goto L66d088;
case 6738070u:goto L66d096;
case 6738075u:goto L66d09b;
case 6738100u:goto L66d0b4;
case 6738117u:goto L66d0c5;
case 6738128u:goto L66d0d0;
case 6738133u:goto L66d0d5;
case 6738142u:goto L66d0de;
case 6738146u:goto L66d0e2;
case 6738155u:goto L66d0eb;
case 6738163u:goto L66d0f3;
case 6738171u:goto L66d0fb;
case 6738176u:goto L66d100;
case 6738185u:goto L66d109;
case 6738189u:goto L66d10d;
case 6738198u:goto L66d116;
case 6738206u:goto L66d11e;
case 6738214u:goto L66d126;
case 6738219u:goto L66d12b;
case 6738228u:goto L66d134;
case 6738232u:goto L66d138;
case 6738241u:goto L66d141;
case 6738249u:goto L66d149;
case 6738257u:goto L66d151;
case 6738262u:goto L66d156;
case 6738271u:goto L66d15f;
case 6738275u:goto L66d163;
case 6738284u:goto L66d16c;
case 6738292u:goto L66d174;
case 6738306u:goto L66d182;
case 6738318u:goto L66d18e;
case 6738340u:goto L66d1a4;
case 6738347u:goto L66d1ab;
case 6738351u:goto L66d1af;
case 6738357u:goto L66d1b5;
case 6738362u:goto L66d1ba;
case 6738368u:goto L66d1c0;
case 6738375u:goto L66d1c7;
case 6738377u:goto L66d1c9;
case 6738384u:goto L66d1d0;
case 6738389u:goto L66d1d5;
case 6738399u:goto L66d1df;
case 6738403u:goto L66d1e3;
case 6738421u:goto L66d1f5;
case 6738431u:goto L66d1ff;
case 6738441u:goto L66d209;
case 6738455u:goto L66d217;
case 6738469u:goto L66d225;
case 6738483u:goto L66d233;
case 6738497u:goto L66d241;
case 6738509u:goto L66d24d;
case 6738531u:goto L66d263;
case 6738538u:goto L66d26a;
case 6738542u:goto L66d26e;
case 6738548u:goto L66d274;
case 6738553u:goto L66d279;
case 6738559u:goto L66d27f;
case 6738566u:goto L66d286;
case 6738568u:goto L66d288;
case 6738575u:goto L66d28f;
case 6738580u:goto L66d294;
case 6738590u:goto L66d29e;
case 6738594u:goto L66d2a2;
case 6738611u:goto L66d2b3;
case 6738616u:goto L66d2b8;
case 6738621u:goto L66d2bd;
case 6738625u:goto L66d2c1;
case 6738636u:goto L66d2cc;
case 6738650u:goto L66d2da;
case 6738731u:goto L66d32b;
case 6738748u:goto L66d33c;
case 6738758u:goto L66d346;
case 6738766u:goto L66d34e;
case 6738780u:goto L66d35c;
case 6738813u:goto L66d37d;
case 6738835u:goto L66d393;
case 6738845u:goto L66d39d;
case 6738848u:goto L66d3a0;
case 6738862u:goto L66d3ae;
case 6738964u:goto L66d414;
case 6738976u:goto L66d420;
case 6738986u:goto L66d42a;
case 6738989u:goto L66d42d;
case 6738994u:goto L66d432;
default:goto out_flags;}
L66cf10:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6737680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6737686u);r4=p;}
{u32 x=7939128u,p=r4-4;ST(u32,4,p,x,6737688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6737693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737699u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6737704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6737705u);r4=p;}
r0=LD(u32,4,(8474856u),6737706u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6737713u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,6737721u);
r3=LD(u32,4,(12u+r5),6737727u);
r6=LD(u32,4,(12u+r3),6737730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6737735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6737738u);
ST(u32,4,(32u+r4),r0,6737742u);
ST(u32,4,(44u+r4),4294967295u,6737746u);
if(!cf)goto L66cf9e;
L66cf5c:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cf9e;
L66cf60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6737760u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cf71;
L66cf65:steps+=4;
r6=LD(u32,4,(8u+r6),6737765u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6737771u);
goto L66cf9a;
L66cf71:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6737784u,6737779u);r4=p;pc=t;goto out;}
L66cf78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66cf84;
L66cf7c:steps+=3;
r6=LD(u32,4,(8u+r6),6737788u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66cf86;
L66cf84:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66cf86:steps+=4;
r0=LD(u32,4,(16u+r3),6737798u);
r1=LD(u32,4,(60u+r0),6737801u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6737804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66cf96;
L66cf91:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6737814u,6737809u);r4=p;pc=t;goto out;}
L66cf96:steps+=1;
ST(u32,4,(20u+r4),r6,6737814u);
L66cf9a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66cfab;
L66cf9e:steps+=4;
{u32 x=8137228u,p=r4-4;ST(u32,4,p,x,6737822u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6737827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737829u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6737835u,6737830u);r4=p;pc=t;goto out;}
L66cfab:steps+=6;
r0=LD(u32,4,(12u+r3),6737835u);
r7=16u;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6737845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6737848u);
if(!cf)goto L66d1ff;
L66cfc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d1ff;
L66cfcb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6737867u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d1ff;
L66cfd4:steps+=4;
r0=LD(u32,4,(16u+r3),6737876u);
r2=LD(u32,4,(60u+r0),6737879u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6737882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66cfe4;
L66cfdf:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6737892u,6737887u);r4=p;pc=t;goto out;}
L66cfe4:steps+=6;
r6=LD(u32,4,(8u+r3),6737892u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6737895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737900u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6737906u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6737917u,6737912u);r4=p;pc=t;goto out;}
L66cffd:steps+=5;
ST(u32,4,(8u+r6),r0,6737917u);
{u32 x=LD(u32,4,(8u+r3),6737920u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6737920u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737923u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6737934u,6737929u);r4=p;pc=t;goto out;}
L66d00e:steps+=5;
r0=LD(u32,4,(16u+r3),6737934u);
r1=LD(u32,4,(60u+r0),6737937u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6737943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d021;
L66d01c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6737953u,6737948u);r4=p;pc=t;goto out;}
L66d021:steps+=6;
r6=LD(u32,4,(8u+r3),6737953u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6737956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737961u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6737967u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6737978u,6737973u);r4=p;pc=t;goto out;}
L66d03a:steps+=5;
ST(u32,4,(8u+r6),r0,6737978u);
{u32 x=LD(u32,4,(8u+r3),6737981u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6737981u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6737984u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6737995u,6737990u);r4=p;pc=t;goto out;}
L66d04b:steps+=5;
r0=LD(u32,4,(16u+r3),6737995u);
r2=LD(u32,4,(60u+r0),6737998u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6738004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d05e;
L66d059:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6738014u,6738009u);r4=p;pc=t;goto out;}
L66d05e:steps+=6;
r6=LD(u32,4,(8u+r3),6738014u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6738017u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738022u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6738028u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6738039u,6738034u);r4=p;pc=t;goto out;}
L66d077:steps+=5;
ST(u32,4,(8u+r6),r0,6738039u);
{u32 x=LD(u32,4,(8u+r3),6738042u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6738042u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738045u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6738056u,6738051u);r4=p;pc=t;goto out;}
L66d088:steps+=5;
r0=LD(u32,4,(16u+r3),6738056u);
r1=LD(u32,4,(60u+r0),6738059u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6738065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d09b;
L66d096:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6738075u,6738070u);r4=p;pc=t;goto out;}
L66d09b:steps+=6;
r6=LD(u32,4,(8u+r3),6738075u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6738078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738083u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6738089u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6738100u,6738095u);r4=p;pc=t;goto out;}
L66d0b4:steps+=5;
ST(u32,4,(8u+r6),r0,6738100u);
{u32 x=LD(u32,4,(8u+r3),6738103u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6738103u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6738106u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6738117u,6738112u);r4=p;pc=t;goto out;}
L66d0c5:steps+=4;
r0=LD(u32,4,(8u+r3),6738117u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66d0eb;
L66d0d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6738128u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d0e2;
L66d0d5:steps+=2;
r7=(60u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6738142u,6738137u);r4=p;pc=t;goto out;}
L66d0de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d0eb;
L66d0e2:steps+=3;
r2=LD(u32,4,(8u+r0),6738146u);
ST(u32,4,(36u+r4),r2,6738149u);
goto L66d0f3;
L66d0eb:steps+=1;
ST(u32,4,(36u+r4),0u,6738155u);
L66d0f3:steps+=3;
r0=LD(u32,4,(8u+r3),6738163u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66d116;
L66d0fb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6738171u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d10d;
L66d100:steps+=2;
r7=(60u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6738185u,6738180u);r4=p;pc=t;goto out;}
L66d109:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d116;
L66d10d:steps+=3;
r0=LD(u32,4,(8u+r0),6738189u);
ST(u32,4,(40u+r4),r0,6738192u);
goto L66d11e;
L66d116:steps+=1;
ST(u32,4,(40u+r4),0u,6738198u);
L66d11e:steps+=3;
r0=LD(u32,4,(8u+r3),6738206u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66d141;
L66d126:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6738214u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d138;
L66d12b:steps+=2;
r7=(60u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6738228u,6738223u);r4=p;pc=t;goto out;}
L66d134:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d141;
L66d138:steps+=3;
r1=LD(u32,4,(8u+r0),6738232u);
ST(u32,4,(24u+r4),r1,6738235u);
goto L66d149;
L66d141:steps+=1;
ST(u32,4,(24u+r4),0u,6738241u);
L66d149:steps+=3;
r0=LD(u32,4,(8u+r3),6738249u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66d16c;
L66d151:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6738257u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d163;
L66d156:steps+=2;
r7=(60u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6738271u,6738266u);r4=p;pc=t;goto out;}
L66d15f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d16c;
L66d163:steps+=3;
r2=LD(u32,4,(8u+r0),6738275u);
ST(u32,4,(28u+r4),r2,6738278u);
goto L66d174;
L66d16c:steps+=1;
ST(u32,4,(28u+r4),0u,6738284u);
L66d174:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6738292u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6738292u);}
r6=3u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738306u,6738301u);r4=p;pc=t;goto out;}
L66d182:steps+=3;
r6=4u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738318u,6738313u);r4=p;pc=t;goto out;}
L66d18e:steps+=8;
r1=LD(u32,4,(8u+r3),6738318u);
r2=LD(u32,4,(12u+r3),6738321u);
ST(u32,4,(48u+r4),r0,6738324u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d1d0;
L66d1a4:steps+=3;
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d1c7;
L66d1ab:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d1c7;
L66d1af:steps+=3;
r1=LD(u32,4,(0u+r2),6738351u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d1c7;
L66d1b5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d1c0;
L66d1ba:steps+=2;
{u32 x=LD(u32,4,(8u+r2),6738362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d1c7;
L66d1c0:steps+=2;
r1=1u;
goto L66d1c9;
L66d1c7:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L66d1c9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6738379u);
L66d1d0:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d1e3;
L66d1d5:steps+=2;
r6=6u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738399u,6738394u);r4=p;pc=t;goto out;}
L66d1df:steps+=1;
ST(u32,4,(44u+r4),r0,6738399u);
L66d1e3:steps+=5;
r0=LD(u32,4,(8u+r3),6738403u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6738406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d2c1;
L66d1f5:steps+=2;
r6=7u;
goto L66d2b8;
L66d1ff:steps+=2;
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738441u,6738436u);r4=p;pc=t;goto out;}
L66d209:steps+=3;
r6=3u;
ST(u32,4,(36u+r4),r0,6738446u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738455u,6738450u);r4=p;pc=t;goto out;}
L66d217:steps+=3;
r6=4u;
ST(u32,4,(40u+r4),r0,6738460u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738469u,6738464u);r4=p;pc=t;goto out;}
L66d225:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6738474u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738483u,6738478u);r4=p;pc=t;goto out;}
L66d233:steps+=3;
r6=6u;
ST(u32,4,(28u+r4),r0,6738488u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738497u,6738492u);r4=p;pc=t;goto out;}
L66d241:steps+=3;
r6=7u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738509u,6738504u);r4=p;pc=t;goto out;}
L66d24d:steps+=8;
r1=LD(u32,4,(8u+r3),6738509u);
r2=LD(u32,4,(12u+r3),6738512u);
ST(u32,4,(48u+r4),r0,6738515u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d28f;
L66d263:steps+=3;
{u32 x=r2,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d286;
L66d26a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d286;
L66d26e:steps+=3;
r1=LD(u32,4,(0u+r2),6738542u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d286;
L66d274:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d27f;
L66d279:steps+=2;
{u32 x=LD(u32,4,(8u+r2),6738553u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d286;
L66d27f:steps+=2;
r1=1u;
goto L66d288;
L66d286:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L66d288:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6738570u);
L66d28f:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d2a2;
L66d294:steps+=2;
r6=9u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738590u,6738585u);r4=p;pc=t;goto out;}
L66d29e:steps+=1;
ST(u32,4,(44u+r4),r0,6738590u);
L66d2a2:steps+=5;
r1=LD(u32,4,(8u+r3),6738594u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),6738597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d2c1;
L66d2b3:steps+=1;
r6=10u;
L66d2b8:steps+=1;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6738621u,6738616u);r4=p;pc=t;goto out;}
L66d2bd:steps+=1;
ST(u32,4,(32u+r4),r0,6738621u);
L66d2c1:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6738625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d34e;
L66d2cc:steps+=4;
r2=LD(u32,4,(20u+r4),6738636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738640u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6738650u,6738645u);r4=p;pc=t;goto out;}
L66d2da:steps+=23;
r1=LD(u32,4,(40u+r4),6738650u);
r0=LD(u32,4,(36u+r4),6738654u);
r2=LD(u32,4,(24u+r4),6738658u);
ST(u32,4,(144u+r4),0u,6738662u);
ST(u32,4,(64u+r4),r1,6738673u);
r1=LD(u32,4,(44u+r4),6738677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738681u);r4=p;}
ST(u32,4,(64u+r4),r0,6738682u);
r0=LD(u32,4,(32u+r4),6738686u);
ST(u32,4,(72u+r4),r2,6738690u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738698u);r4=p;}
ST(u32,4,(80u+r4),r0,6738699u);
r0=LD(u32,4,(56u+r4),6738703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738708u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738713u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738718u);r4=p;}
r2=LD(u32,4,(8u+r5),6738719u);
r1=(56u+r4);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,6738731u,6738726u);r4=p;pc=t;goto out;}
L66d32b:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(100u+r4),6738736u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66d432;
L66d33c:steps+=3;
r0=LD(u32,4,(80u+r4),6738748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738752u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6738758u,6738753u);r4=p;pc=t;goto out;}
L66d346:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66d432;
L66d34e:steps+=4;
r1=LD(u32,4,(20u+r4),6738766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738770u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6738780u,6738775u);r4=p;pc=t;goto out;}
L66d35c:steps+=10;
r0=LD(u32,4,(24u+r4),6738780u);
r6=LD(u32,4,(8u+r5),6738784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6738787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738789u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6738796u);r4=p;}
ST(u32,4,(164u+r4),1u,6738797u);
{u32 t=5205104u,p=r4-4;ST(u32,4,p,6738813u,6738808u);r4=p;pc=t;goto out;}
L66d37d:steps+=4;
ST(u32,4,(144u+r4),4294967295u,6738813u);
{u32 x=LD(u32,4,(100u+r4),6738824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6738829u);
if(cf)goto L66d3a0;
L66d393:steps+=3;
r1=LD(u32,4,(80u+r4),6738835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6738845u,6738840u);r4=p;pc=t;goto out;}
L66d39d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d3a0:steps+=4;
r2=LD(u32,4,(20u+r4),6738848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738852u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6738862u,6738857u);r4=p;pc=t;goto out;}
L66d3ae:steps+=33;
r0=LD(u32,4,(36u+r4),6738862u);
ST(u32,4,(144u+r4),2u,6738866u);
ST(u32,4,(60u+r4),r0,6738877u);
r0=LD(u32,4,(56u+r4),6738881u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6738890u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6738897u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6738907u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6738911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738915u);r4=p;}
ST(u32,4,(68u+r4),r0,6738916u);
r0=LD(u32,4,(32u+r4),6738920u);
ST(u32,4,(72u+r4),r2,6738924u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738932u);r4=p;}
ST(u32,4,(80u+r4),r0,6738933u);
r0=LD(u32,4,(56u+r4),6738937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6738942u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6738947u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6738952u);r4=p;}
r1=(56u+r4);
r2=r6;
{u32 t=5203840u,p=r4-4;ST(u32,4,p,6738964u,6738959u);r4=p;pc=t;goto out;}
L66d414:steps+=3;
{u32 x=LD(u32,4,(128u+r4),6738964u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66d42d;
L66d420:steps+=3;
r0=LD(u32,4,(108u+r4),6738976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6738980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6738986u,6738981u);r4=p;pc=t;goto out;}
L66d42a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d42d:steps+=1;
r7=16u;
L66d432:steps+=24;
r0=LD(u32,4,(8u+r3),6738994u);
r1=LD(u32,4,(52u+r4),6738997u);
r2=LD(u32,4,(32u+r4),6739001u);
ST(u32,4,(0u+r0),4u,6739005u);
ST(u32,4,(8u+r0),r6,6739011u);
{u32 x=LD(u32,4,(8u+r3),6739014u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6739014u);}
r0=LD(u32,4,(8u+r3),6739017u);
ST(u32,4,(0u+r0),4u,6739020u);
ST(u32,4,(8u+r0),r1,6739026u);
{u32 x=LD(u32,4,(8u+r3),6739029u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6739029u);}
r0=LD(u32,4,(8u+r3),6739032u);
ST(u32,4,(0u+r0),4u,6739035u);
ST(u32,4,(8u+r0),r2,6739041u);
{u32 x=LD(u32,4,(8u+r3),6739044u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6739044u);}
r0=3u;
r1=LD(u32,4,(136u+r4),6739052u);
ST(u32,4,(0u+X->fs),r1,6739059u);
{u32 x=LD(u32,4,r4,6739066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6739067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6739072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6739073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66d490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6739088u:goto L66d490;
case 6739138u:goto L66d4c2;
case 6739144u:goto L66d4c8;
case 6739149u:goto L66d4cd;
case 6739157u:goto L66d4d5;
case 6739162u:goto L66d4da;
case 6739166u:goto L66d4de;
case 6739174u:goto L66d4e6;
case 6739176u:goto L66d4e8;
case 6739187u:goto L66d4f3;
case 6739194u:goto L66d4fa;
case 6739196u:goto L66d4fc;
case 6739198u:goto L66d4fe;
case 6739202u:goto L66d502;
case 6739215u:goto L66d50f;
case 6739236u:goto L66d524;
case 6739245u:goto L66d52d;
case 6739258u:goto L66d53a;
case 6739276u:goto L66d54c;
case 6739289u:goto L66d559;
case 6739299u:goto L66d563;
case 6739302u:goto L66d566;
default:goto out_flags;}
L66d490:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6739088u);r4=p;}
{u32 x=7910008u,p=r4-4;ST(u32,4,p,x,6739090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6739095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739101u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739107u);r4=p;}
r0=LD(u32,4,(8474856u),6739108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739115u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6739120u);
r7=LD(u32,4,(68u+r4),6739126u);
r6=LD(u32,4,(12u+r7),6739130u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6739133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d502;
L66d4c2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d502;
L66d4c8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6739144u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d4d5;
L66d4cd:steps+=3;
r1=LD(u32,4,(8u+r6),6739149u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66d4fe;
L66d4d5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6739162u,6739157u);r4=p;pc=t;goto out;}
L66d4da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d4e6;
L66d4de:steps+=3;
r6=LD(u32,4,(8u+r6),6739166u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66d4e8;
L66d4e6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66d4e8:steps+=4;
r0=LD(u32,4,(16u+r7),6739176u);
r1=LD(u32,4,(60u+r0),6739179u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6739182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d4fc;
L66d4f3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6739194u,6739189u);r4=p;pc=t;goto out;}
L66d4fa:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L66d4fc:steps+=1;
r1=r6;
L66d4fe:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d50f;
L66d502:steps+=4;
{u32 x=8137228u,p=r4-4;ST(u32,4,p,x,6739202u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6739207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739209u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6739215u,6739210u);r4=p;pc=t;goto out;}
L66d50f:steps+=5;
r0=r1;
ST(u32,4,(44u+r4),15u,6739217u);
ST(u32,4,(40u+r4),r3,6739225u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6739229u);
r6=(1u+r0);
L66d524:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6739236u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6739236u;goto out_flags;}goto L66d524;}
L66d52d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739248u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6739258u,6739253u);r4=p;pc=t;goto out;}
L66d53a:steps+=5;
r0=LD(u32,4,(64u+r4),6739258u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6739266u);r4=p;}
ST(u32,4,(60u+r4),r3,6739267u);
{u32 t=5201072u,p=r4-4;ST(u32,4,p,6739276u,6739271u);r4=p;pc=t;goto out;}
L66d54c:steps+=4;
r3=16u;
{u32 x=LD(u32,4,(44u+r4),6739281u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66d566;
L66d559:steps+=3;
r0=LD(u32,4,(24u+r4),6739289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739293u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6739299u,6739294u);r4=p;pc=t;goto out;}
L66d563:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d566:steps+=13;
r0=LD(u32,4,(8u+r7),6739302u);
ST(u32,4,(0u+r0),4u,6739305u);
ST(u32,4,(8u+r0),r6,6739311u);
{u32 x=LD(u32,4,(8u+r7),6739314u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6739314u);}
r0=1u;
r1=LD(u32,4,(48u+r4),6739322u);
ST(u32,4,(0u+X->fs),r1,6739326u);
{u32 x=LD(u32,4,r4,6739333u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6739334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739336u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6739340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66d590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6739344u:goto L66d590;
case 6739404u:goto L66d5cc;
case 6739419u:goto L66d5db;
case 6739423u:goto L66d5df;
case 6739428u:goto L66d5e4;
case 6739436u:goto L66d5ec;
case 6739443u:goto L66d5f3;
case 6739447u:goto L66d5f7;
case 6739455u:goto L66d5ff;
case 6739457u:goto L66d601;
case 6739468u:goto L66d60c;
case 6739473u:goto L66d611;
case 6739475u:goto L66d613;
case 6739479u:goto L66d617;
case 6739494u:goto L66d626;
case 6739508u:goto L66d634;
case 6739518u:goto L66d63e;
case 6739520u:goto L66d640;
case 6739552u:goto L66d660;
case 6739561u:goto L66d669;
case 6739574u:goto L66d676;
case 6739608u:goto L66d698;
case 6739621u:goto L66d6a5;
case 6739631u:goto L66d6af;
case 6739634u:goto L66d6b2;
default:goto out_flags;}
L66d590:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6739344u);r4=p;}
{u32 x=7939064u,p=r4-4;ST(u32,4,p,x,6739346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6739351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739357u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739364u);r4=p;}
r0=LD(u32,4,(8474856u),6739365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739372u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6739377u);
r3=LD(u32,4,(76u+r4),6739383u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=1u;
ST(u32,4,(24u+r4),r5,6739395u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6739404u,6739399u);r4=p;pc=t;goto out;}
L66d5cc:steps+=5;
r6=LD(u32,4,(12u+r3),6739404u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6739410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,6739413u);
if(!cf)goto L66d617;
L66d5db:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d617;
L66d5df:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6739423u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d5ec;
L66d5e4:steps+=3;
r7=LD(u32,4,(8u+r6),6739428u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66d613;
L66d5ec:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6739443u,6739438u);r4=p;pc=t;goto out;}
L66d5f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d5ff;
L66d5f7:steps+=3;
r6=LD(u32,4,(8u+r6),6739447u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66d601;
L66d5ff:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66d601:steps+=4;
r0=LD(u32,4,(16u+r3),6739457u);
r1=LD(u32,4,(60u+r0),6739460u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6739463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d611;
L66d60c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6739473u,6739468u);r4=p;pc=t;goto out;}
L66d611:steps+=1;
r7=r6;
L66d613:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66d626;
L66d617:steps+=5;
r2=LD(u32,4,(7980676u),6739479u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6739485u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6739486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739488u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6739494u,6739489u);r4=p;pc=t;goto out;}
L66d626:steps+=5;
r0=LD(u32,4,(8u+r3),6739494u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6739497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66d640;
L66d634:steps+=2;
r6=3u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6739518u,6739513u);r4=p;pc=t;goto out;}
L66d63e:steps+=1;
r5=r0;
L66d640:steps+=6;
r0=r7;
ST(u32,4,(52u+r4),15u,6739522u);
ST(u32,4,(48u+r4),0u,6739530u);
ST(u8,1,(32u+r4),0u,6739538u);
r2=(1u+r0);
r3=(0u+r3);
L66d660:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6739552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6739552u;goto out_flags;}goto L66d660;}
L66d669:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739564u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6739574u,6739569u);r4=p;pc=t;goto out;}
L66d676:steps+=11;
r0=LD(u32,4,(76u+r4),6739574u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739582u);r4=p;}
r1=LD(u32,4,(76u+r4),6739583u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739587u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6739592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739594u);r4=p;}
ST(u32,4,(84u+r4),0u,6739595u);
{u32 t=5205104u,p=r4-4;ST(u32,4,p,6739608u,6739603u);r4=p;pc=t;goto out;}
L66d698:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),6739613u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66d6b2;
L66d6a5:steps+=3;
r2=LD(u32,4,(32u+r4),6739621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6739625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6739631u,6739626u);r4=p;pc=t;goto out;}
L66d6af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d6b2:steps+=19;
r0=LD(u32,4,(8u+r3),6739634u);
r1=LD(u32,4,(24u+r4),6739637u);
ST(u32,4,(0u+r0),4u,6739641u);
ST(u32,4,(8u+r0),r6,6739647u);
{u32 x=LD(u32,4,(8u+r3),6739650u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6739650u);}
r0=LD(u32,4,(8u+r3),6739653u);
ST(u32,4,(0u+r0),4u,6739656u);
ST(u32,4,(8u+r0),r1,6739662u);
{u32 x=LD(u32,4,(8u+r3),6739665u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6739665u);}
r0=2u;
r1=LD(u32,4,(56u+r4),6739673u);
ST(u32,4,(0u+X->fs),r1,6739677u);
{u32 x=LD(u32,4,r4,6739684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6739685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6739686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6739687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6739688u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6739692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6739696u:goto L66d6f0;
case 6739727u:goto L66d70f;
case 6739763u:goto L66d733;
case 6739777u:goto L66d741;
case 6739816u:goto L66d768;
case 6739839u:goto L66d77f;
case 6739861u:goto L66d795;
case 6739871u:goto L66d79f;
case 6739874u:goto L66d7a2;
case 6739905u:goto L66d7c1;
case 6739909u:goto L66d7c5;
case 6739914u:goto L66d7ca;
case 6739929u:goto L66d7d9;
case 6739954u:goto L66d7f2;
case 6739966u:goto L66d7fe;
case 6739970u:goto L66d802;
case 6739975u:goto L66d807;
case 6739984u:goto L66d810;
case 6739988u:goto L66d814;
case 6739997u:goto L66d81d;
case 6740001u:goto L66d821;
case 6740012u:goto L66d82c;
case 6740016u:goto L66d830;
case 6740021u:goto L66d835;
case 6740030u:goto L66d83e;
case 6740034u:goto L66d842;
case 6740043u:goto L66d84b;
case 6740047u:goto L66d84f;
case 6740058u:goto L66d85a;
case 6740062u:goto L66d85e;
case 6740067u:goto L66d863;
case 6740076u:goto L66d86c;
case 6740080u:goto L66d870;
case 6740089u:goto L66d879;
case 6740093u:goto L66d87d;
case 6740104u:goto L66d888;
case 6740108u:goto L66d88c;
case 6740113u:goto L66d891;
case 6740122u:goto L66d89a;
case 6740126u:goto L66d89e;
case 6740131u:goto L66d8a3;
case 6740133u:goto L66d8a5;
case 6740158u:goto L66d8be;
case 6740165u:goto L66d8c5;
case 6740181u:goto L66d8d5;
case 6740227u:goto L66d903;
case 6740262u:goto L66d926;
case 6740270u:goto L66d92e;
case 6740278u:goto L66d936;
case 6740325u:goto L66d965;
case 6740361u:goto L66d989;
case 6740366u:goto L66d98e;
case 6740368u:goto L66d990;
case 6740393u:goto L66d9a9;
case 6740427u:goto L66d9cb;
case 6740460u:goto L66d9ec;
case 6740465u:goto L66d9f1;
case 6740474u:goto L66d9fa;
case 6740478u:goto L66d9fe;
case 6740483u:goto L66da03;
case 6740485u:goto L66da05;
case 6740507u:goto L66da1b;
case 6740512u:goto L66da20;
case 6740514u:goto L66da22;
case 6740539u:goto L66da3b;
case 6740573u:goto L66da5d;
case 6740606u:goto L66da7e;
case 6740611u:goto L66da83;
case 6740623u:goto L66da8f;
case 6740627u:goto L66da93;
case 6740632u:goto L66da98;
case 6740634u:goto L66da9a;
case 6740655u:goto L66daaf;
case 6740660u:goto L66dab4;
case 6740662u:goto L66dab6;
case 6740687u:goto L66dacf;
case 6740721u:goto L66daf1;
case 6740754u:goto L66db12;
case 6740759u:goto L66db17;
case 6740768u:goto L66db20;
case 6740772u:goto L66db24;
case 6740777u:goto L66db29;
case 6740779u:goto L66db2b;
case 6740801u:goto L66db41;
case 6740806u:goto L66db46;
case 6740808u:goto L66db48;
case 6740833u:goto L66db61;
case 6740867u:goto L66db83;
case 6740900u:goto L66dba4;
case 6740905u:goto L66dba9;
case 6740914u:goto L66dbb2;
case 6740918u:goto L66dbb6;
case 6740923u:goto L66dbbb;
case 6740925u:goto L66dbbd;
case 6740947u:goto L66dbd3;
case 6740952u:goto L66dbd8;
case 6740954u:goto L66dbda;
case 6740979u:goto L66dbf3;
case 6741013u:goto L66dc15;
case 6741045u:goto L66dc35;
case 6741051u:goto L66dc3b;
case 6741059u:goto L66dc43;
case 6741064u:goto L66dc48;
case 6741073u:goto L66dc51;
case 6741077u:goto L66dc55;
case 6741082u:goto L66dc5a;
case 6741084u:goto L66dc5c;
case 6741125u:goto L66dc85;
case 6741155u:goto L66dca3;
case 6741159u:goto L66dca7;
case 6741180u:goto L66dcbc;
case 6741189u:goto L66dcc5;
default:goto out_flags;}
L66d6f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6739696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6739702u);r4=p;}
{u32 x=7939019u,p=r4-4;ST(u32,4,p,x,6739704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6739709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739716u);r4=p;}
r0=61580u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,6739727u,6739722u);r4=p;pc=t;goto out;}
L66d70f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6739728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6739729u);r4=p;}
r0=LD(u32,4,(8474856u),6739730u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739737u);r4=p;}
r0=(61600u+r4);
ST(u32,4,(0u+X->fs),r0,6739745u);
r1=3071u;
r0=(172u+r4);
L66d733:steps+=4;
ST(u32,4,(0u+r0),0u,6739763u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=6739763u;goto out_flags;}goto L66d733;}
L66d741:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6739779u);r4=p;}
r6=15u;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6739786u);r4=p;}
r1=(56u+r4);
ST(u32,4,(44u+r4),r3,6739795u);
ST(u32,4,(80u+r4),r6,6739799u);
ST(u32,4,(76u+r4),r3,6739803u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6739807u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6739816u,6739811u);r4=p;pc=t;goto out;}
L66d768:steps+=5;
ST(u32,4,(61608u+r4),r3,6739816u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6739823u);r4=p;}
r1=(52u+r4);
r3=1u;
{u32 t=7157648u,p=r4-4;ST(u32,4,p,6739839u,6739834u);r4=p;pc=t;goto out;}
L66d77f:steps+=4;
ST(u32,4,(61608u+r4),4294967295u,6739839u);
{u32 x=LD(u32,4,(72u+r4),6739850u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6739855u);
if(cf)goto L66d7a2;
L66d795:steps+=3;
r0=LD(u32,4,(52u+r4),6739861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6739865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6739871u,6739866u);r4=p;pc=t;goto out;}
L66d79f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66d7a2:steps+=10;
r3=LD(u32,4,(12u+r5),6739874u);
r0=LD(u32,4,(12u+r3),6739877u);
r1=LD(u32,4,(8u+r3),6739880u);
ST(u32,4,(72u+r4),r6,6739883u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r6,6739894u);
ST(u8,1,(52u+r4),0u,6739898u);
if(!cf)goto L66d7ca;
L66d7c1:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d7ca;
L66d7c5:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6739909u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d7d9;
L66d7ca:steps+=5;
r1=LD(u32,4,(7980680u),6739914u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6739920u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6739921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6739923u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6739929u,6739924u);r4=p;pc=t;goto out;}
L66d7d9:steps+=7;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6739939u);
ST(u32,4,(40u+r4),r6,6739944u);
if(((sf^of)|zf))goto L66d8be;
L66d7f2:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,6739959u);
if(!cf)goto L66d81d;
L66d7fe:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d81d;
L66d802:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6739970u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d814;
L66d807:steps+=2;
r7=(76u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6739984u,6739979u);r4=p;pc=t;goto out;}
L66d810:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d81d;
L66d814:steps+=3;
r0=LD(u32,4,(8u+r0),6739988u);
ST(u32,4,(32u+r4),r0,6739991u);
goto L66d821;
L66d81d:steps+=1;
ST(u32,4,(32u+r4),r6,6739997u);
L66d821:steps+=4;
r0=LD(u32,4,(12u+r3),6740001u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6740007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d84b;
L66d82c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d84b;
L66d830:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740016u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d842;
L66d835:steps+=2;
r7=(76u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6740030u,6740025u);r4=p;pc=t;goto out;}
L66d83e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d84b;
L66d842:steps+=3;
r1=LD(u32,4,(8u+r0),6740034u);
ST(u32,4,(28u+r4),r1,6740037u);
goto L66d84f;
L66d84b:steps+=1;
ST(u32,4,(28u+r4),r6,6740043u);
L66d84f:steps+=4;
r0=LD(u32,4,(12u+r3),6740047u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6740053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d879;
L66d85a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d879;
L66d85e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740062u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d870;
L66d863:steps+=2;
r7=(76u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6740076u,6740071u);r4=p;pc=t;goto out;}
L66d86c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d879;
L66d870:steps+=3;
r2=LD(u32,4,(8u+r0),6740080u);
ST(u32,4,(40u+r4),r2,6740083u);
goto L66d87d;
L66d879:steps+=1;
ST(u32,4,(40u+r4),r6,6740089u);
L66d87d:steps+=4;
r0=LD(u32,4,(12u+r3),6740093u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6740099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66d8a3;
L66d888:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d8a3;
L66d88c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740108u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d89e;
L66d891:steps+=2;
r7=(76u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6740122u,6740117u);r4=p;pc=t;goto out;}
L66d89a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d8a3;
L66d89e:steps+=2;
r0=LD(u32,4,(8u+r0),6740126u);
goto L66d8a5;
L66d8a3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66d8a5:steps+=7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6740136u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6740143u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6740150u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6740154u);
L66d8be:steps+=1;
r7=(160u+r4);
L66d8c5:steps+=3;
r1=LD(u32,4,(36u+r4),6740165u);
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dca7;
L66d8d5:steps+=16;
r0=LD(u32,4,(8u+r3),6740181u);
ST(u32,4,(8u+r0),r1,6740184u);
ST(u32,4,(0u+r0),4u,6740187u);
{u32 x=LD(u32,4,(8u+r3),6740193u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740193u);}
r1=LD(u32,4,(8u+r3),6740197u);
r0=LD(u32,4,(12u+r3),6740200u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740208u);r4=p;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740212u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740217u);r4=p;}
ST(u32,4,(52u+r4),r6,6740218u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740227u,6740222u);r4=p;pc=t;goto out;}
L66d903:steps+=12;
r2=LD(u32,4,(0u+r0),6740227u);
r1=LD(u32,4,(8u+r3),6740229u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740235u);
r2=LD(u32,4,(8u+r0),6740237u);
ST(u32,4,(8u+r1),r2,6740240u);
r0=LD(u32,4,(12u+r0),6740243u);
ST(u32,4,(12u+r1),r0,6740246u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,6740262u,6740257u);r4=p;pc=t;goto out;}
L66d926:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dca3;
L66d92e:steps+=2;
ST(u32,4,(32u+r4),r6,6740270u);
ST(u32,4,(28u+r4),r7,6740274u);
L66d936:steps+=16;
r0=LD(u32,4,(8u+r3),6740278u);
r1=LD(u32,4,(32u+r4),6740281u);
ST(u32,4,(8u+r0),r1,6740285u);
ST(u32,4,(0u+r0),4u,6740288u);
{u32 x=LD(u32,4,(8u+r3),6740294u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740294u);}
r0=LD(u32,4,(8u+r3),6740298u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740305u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740309u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740315u);r4=p;}
ST(u32,4,(44u+r4),r6,6740316u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740325u,6740320u);r4=p;pc=t;goto out;}
L66d965:steps+=13;
r1=LD(u32,4,(8u+r3),6740325u);
r2=LD(u32,4,(0u+r0),6740328u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740333u);
r2=LD(u32,4,(8u+r0),6740335u);
ST(u32,4,(8u+r1),r2,6740338u);
r0=LD(u32,4,(12u+r0),6740341u);
ST(u32,4,(12u+r1),r0,6740344u);
r0=LD(u32,4,(16u+r3),6740347u);
r1=LD(u32,4,(60u+r0),6740350u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6740356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66d990;
L66d989:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6740366u,6740361u);r4=p;pc=t;goto out;}
L66d98e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66d990:steps+=6;
r7=LD(u32,4,(8u+r3),6740368u);
{u32 x=8048384u,p=r4-4;ST(u32,4,p,x,6740371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740376u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6740382u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6740393u,6740388u);r4=p;pc=t;goto out;}
L66d9a9:steps+=13;
ST(u32,4,(8u+r7),r0,6740393u);
{u32 x=LD(u32,4,(8u+r3),6740396u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740396u);}
r0=LD(u32,4,(8u+r3),6740400u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740407u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740411u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740417u);r4=p;}
ST(u32,4,(52u+r4),r6,6740418u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740427u,6740422u);r4=p;pc=t;goto out;}
L66d9cb:steps+=12;
r2=LD(u32,4,(0u+r0),6740427u);
r1=LD(u32,4,(8u+r3),6740429u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740435u);
r2=LD(u32,4,(8u+r0),6740437u);
ST(u32,4,(8u+r1),r2,6740440u);
r0=LD(u32,4,(12u+r0),6740443u);
ST(u32,4,(12u+r1),r0,6740446u);
r0=LD(u32,4,(8u+r3),6740449u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66da03;
L66d9ec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740460u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66d9fe;
L66d9f1:steps+=2;
r7=(76u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6740474u,6740469u);r4=p;pc=t;goto out;}
L66d9fa:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da03;
L66d9fe:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740478u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740478u;}LOAD_REGS;LOAD_FLAGS;
goto L66da05;
L66da03:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740483u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740483u;}LOAD_REGS;LOAD_FLAGS;
L66da05:steps+=7;
r1=LD(u32,4,(28u+r4),6740485u);
r0=LD(u32,4,(16u+r3),6740489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6740492u;if(X->exec(X->cpu,5,66327179952124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740492u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6740495u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740495u);}
r2=LD(u32,4,(60u+r0),6740499u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6740502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66da22;
L66da1b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6740512u,6740507u);r4=p;pc=t;goto out;}
L66da20:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66da22:steps+=6;
r7=LD(u32,4,(8u+r3),6740514u);
{u32 x=8048320u,p=r4-4;ST(u32,4,p,x,6740517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740522u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6740528u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6740539u,6740534u);r4=p;pc=t;goto out;}
L66da3b:steps+=13;
ST(u32,4,(8u+r7),r0,6740539u);
{u32 x=LD(u32,4,(8u+r3),6740542u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740542u);}
r0=LD(u32,4,(8u+r3),6740546u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740553u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740557u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740562u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740563u);r4=p;}
ST(u32,4,(52u+r4),r6,6740564u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740573u,6740568u);r4=p;pc=t;goto out;}
L66da5d:steps+=12;
r2=LD(u32,4,(0u+r0),6740573u);
r1=LD(u32,4,(8u+r3),6740575u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740581u);
r2=LD(u32,4,(8u+r0),6740583u);
ST(u32,4,(8u+r1),r2,6740586u);
r0=LD(u32,4,(12u+r0),6740589u);
ST(u32,4,(12u+r1),r0,6740592u);
r0=LD(u32,4,(8u+r3),6740595u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66da98;
L66da7e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740606u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da93;
L66da83:steps+=2;
r7=(140u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6740623u,6740618u);r4=p;pc=t;goto out;}
L66da8f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66da98;
L66da93:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740627u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740627u;}LOAD_REGS;LOAD_FLAGS;
goto L66da9a;
L66da98:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740632u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740632u;}LOAD_REGS;LOAD_FLAGS;
L66da9a:steps+=7;
r1=LD(u32,4,(28u+r4),6740634u);
r0=LD(u32,4,(16u+r3),6740638u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6740641u;if(X->exec(X->cpu,5,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740641u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6740643u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740643u);}
r2=LD(u32,4,(60u+r0),6740647u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6740650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66dab6;
L66daaf:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6740660u,6740655u);r4=p;pc=t;goto out;}
L66dab4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66dab6:steps+=6;
r7=LD(u32,4,(8u+r3),6740662u);
{u32 x=8137236u,p=r4-4;ST(u32,4,p,x,6740665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740670u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6740676u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6740687u,6740682u);r4=p;pc=t;goto out;}
L66dacf:steps+=13;
ST(u32,4,(8u+r7),r0,6740687u);
{u32 x=LD(u32,4,(8u+r3),6740690u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740690u);}
r0=LD(u32,4,(8u+r3),6740694u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740701u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740705u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740711u);r4=p;}
ST(u32,4,(52u+r4),r6,6740712u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740721u,6740716u);r4=p;pc=t;goto out;}
L66daf1:steps+=12;
r2=LD(u32,4,(0u+r0),6740721u);
r1=LD(u32,4,(8u+r3),6740723u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740729u);
r2=LD(u32,4,(8u+r0),6740731u);
ST(u32,4,(8u+r1),r2,6740734u);
r0=LD(u32,4,(12u+r0),6740737u);
ST(u32,4,(12u+r1),r0,6740740u);
r0=LD(u32,4,(8u+r3),6740743u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66db29;
L66db12:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740754u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66db24;
L66db17:steps+=2;
r7=(124u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6740768u,6740763u);r4=p;pc=t;goto out;}
L66db20:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66db29;
L66db24:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740772u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740772u;}LOAD_REGS;LOAD_FLAGS;
goto L66db2b;
L66db29:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740777u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740777u;}LOAD_REGS;LOAD_FLAGS;
L66db2b:steps+=7;
r1=LD(u32,4,(28u+r4),6740779u);
r0=LD(u32,4,(16u+r3),6740783u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6740786u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740786u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6740789u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740789u);}
r2=LD(u32,4,(60u+r0),6740793u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6740796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66db48;
L66db41:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6740806u,6740801u);r4=p;pc=t;goto out;}
L66db46:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66db48:steps+=6;
r7=LD(u32,4,(8u+r3),6740808u);
{u32 x=8137240u,p=r4-4;ST(u32,4,p,x,6740811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740816u);r4=p;}
r0=1u;
ST(u32,4,(0u+r7),5u,6740822u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6740833u,6740828u);r4=p;pc=t;goto out;}
L66db61:steps+=13;
ST(u32,4,(8u+r7),r0,6740833u);
{u32 x=LD(u32,4,(8u+r3),6740836u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740836u);}
r0=LD(u32,4,(8u+r3),6740840u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740847u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740851u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6740855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6740856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740857u);r4=p;}
ST(u32,4,(52u+r4),r6,6740858u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6740867u,6740862u);r4=p;pc=t;goto out;}
L66db83:steps+=12;
r2=LD(u32,4,(0u+r0),6740867u);
r1=LD(u32,4,(8u+r3),6740869u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6740875u);
r2=LD(u32,4,(8u+r0),6740877u);
ST(u32,4,(8u+r1),r2,6740880u);
r0=LD(u32,4,(12u+r0),6740883u);
ST(u32,4,(12u+r1),r0,6740886u);
r0=LD(u32,4,(8u+r3),6740889u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66dbbb;
L66dba4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6740900u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dbb6;
L66dba9:steps+=2;
r7=(92u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,6740914u,6740909u);r4=p;pc=t;goto out;}
L66dbb2:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dbbb;
L66dbb6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740918u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740918u;}LOAD_REGS;LOAD_FLAGS;
goto L66dbbd;
L66dbbb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6740923u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740923u;}LOAD_REGS;LOAD_FLAGS;
L66dbbd:steps+=7;
r1=LD(u32,4,(28u+r4),6740925u);
r0=LD(u32,4,(16u+r3),6740929u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6740932u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6740932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6740935u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740935u);}
r2=LD(u32,4,(60u+r0),6740939u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6740942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66dbda;
L66dbd3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6740952u,6740947u);r4=p;pc=t;goto out;}
L66dbd8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66dbda:steps+=6;
r7=LD(u32,4,(8u+r3),6740954u);
{u32 x=8137244u,p=r4-4;ST(u32,4,p,x,6740957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6740962u);r4=p;}
r0=5u;
ST(u32,4,(0u+r7),5u,6740968u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6740979u,6740974u);r4=p;pc=t;goto out;}
L66dbf3:steps+=13;
ST(u32,4,(8u+r7),r0,6740979u);
{u32 x=LD(u32,4,(8u+r3),6740982u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6740982u);}
r0=LD(u32,4,(8u+r3),6740986u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6740993u);r4=p;}
r1=(4294967264u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6740997u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741003u);r4=p;}
ST(u32,4,(52u+r4),r6,6741004u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6741013u,6741008u);r4=p;pc=t;goto out;}
L66dc15:steps+=11;
r1=LD(u32,4,(8u+r3),6741013u);
r2=LD(u32,4,(0u+r0),6741016u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6741021u);
r2=LD(u32,4,(8u+r0),6741023u);
ST(u32,4,(8u+r1),r2,6741026u);
r0=LD(u32,4,(12u+r0),6741029u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(23u+r4),6741035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,6741040u);
if(zf)goto L66dc3b;
L66dc35:steps+=2;
r0=LD(u32,4,(40u+r4),6741045u);
goto L66dc5c;
L66dc3b:steps+=3;
r0=LD(u32,4,(8u+r3),6741051u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66dc5a;
L66dc43:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6741059u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dc55;
L66dc48:steps+=2;
r7=(108u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6741073u,6741068u);r4=p;pc=t;goto out;}
L66dc51:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66dc5a;
L66dc55:steps+=2;
r0=LD(u32,4,(8u+r0),6741077u);
goto L66dc5c;
L66dc5a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66dc5c:steps+=11;
r2=LD(u32,4,(28u+r4),6741084u);
r1=LD(u32,4,(32u+r4),6741088u);
{u32 x=LD(u32,4,(8u+r3),6741092u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6741092u);}
ST(u32,4,(12u+r2),r0,6741096u);
r0=LD(u32,4,(8u+r3),6741099u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6741111u);
ST(u32,4,(28u+r4),r2,6741115u);
if((sf^of)){if(steps>=X->end){pc=6740278u;goto out_flags;}goto L66d936;}
L66dc85:steps+=8;
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r0,6741128u);
r0=LD(u32,4,(36u+r4),6741131u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6741143u);
r7=r2;
if((sf^of)){if(steps>=X->end){pc=6740165u;goto out_flags;}goto L66d8c5;}
L66dca3:steps+=1;
r1=LD(u32,4,(36u+r4),6741155u);
L66dca7:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741159u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741167u);r4=p;}
r1=LD(u32,4,(52u+r4),6741168u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6741180u,6741175u);r4=p;pc=t;goto out;}
L66dcbc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741180u);r4=p;}
r0=LD(u32,4,(8u+r5),6741181u);
{u32 t=5200512u,p=r4-4;ST(u32,4,p,6741189u,6741184u);r4=p;pc=t;goto out;}
L66dcc5:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(61600u+r4),6741191u);
ST(u32,4,(0u+X->fs),r1,6741198u);
{u32 x=LD(u32,4,r4,6741205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6741206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6741207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6741211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6741212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741216u:goto L66dce0;
case 6741269u:goto L66dd15;
case 6741286u:goto L66dd26;
case 6741293u:goto L66dd2d;
case 6741297u:goto L66dd31;
case 6741299u:goto L66dd33;
case 6741351u:goto L66dd67;
case 6741378u:goto L66dd82;
case 6741385u:goto L66dd89;
case 6741395u:goto L66dd93;
case 6741398u:goto L66dd96;
default:goto out_flags;}
L66dce0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6741216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6741222u);r4=p;}
{u32 x=7938979u,p=r4-4;ST(u32,4,p,x,6741224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6741229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741235u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741240u);r4=p;}
r0=LD(u32,4,(8474856u),6741241u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741248u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6741253u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6741259u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6741269u,6741264u);r4=p;pc=t;goto out;}
L66dd15:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,6741272u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,6741280u);
if(zf)goto L66dd31;
L66dd26:steps+=2;
r1=r0;
{u32 t=6717808u,p=r4-4;ST(u32,4,p,6741293u,6741288u);r4=p;pc=t;goto out;}
L66dd2d:steps+=2;
r6=r0;
goto L66dd33;
L66dd31:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66dd33:steps+=12;
r0=LD(u32,4,(8u+r5),6741299u);
ST(u32,4,(56u+r4),4294967295u,6741302u);
r1=LD(u32,4,(4u+r0),6741310u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6741313u);r4=p;}
ST(u32,4,(44u+r6),r1,6741315u);
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6741318u);r4=p;}
r1=(24u+r4);
ST(u8,1,(48u+r6),((r3>>0)&255u),6741327u);
ST(u32,4,(48u+r4),15u,6741330u);
ST(u32,4,(44u+r4),r3,6741338u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6741342u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6741351u,6741346u);r4=p;pc=t;goto out;}
L66dd67:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6741351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741353u);r4=p;}
r2=(24u+r4);
ST(u32,4,(64u+r4),1u,6741358u);
r0=LD(u32,4,(8547524u),6741366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741372u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6741378u,6741373u);r4=p;pc=t;goto out;}
L66dd82:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6741378u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66dd96;
L66dd89:steps+=3;
r1=LD(u32,4,(20u+r4),6741385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6741395u,6741390u);r4=p;pc=t;goto out;}
L66dd93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66dd96:steps+=9;
r0=1u;
r1=LD(u32,4,(48u+r4),6741403u);
ST(u32,4,(0u+X->fs),r1,6741407u);
{u32 x=LD(u32,4,r4,6741414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6741415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6741419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6741420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741424u:goto L66ddb0;
case 6741446u:goto L66ddc6;
case 6741464u:goto L66ddd8;
case 6741479u:goto L66dde7;
case 6741486u:goto L66ddee;
case 6741505u:goto L66de01;
case 6741510u:goto L66de06;
case 6741521u:goto L66de11;
case 6741536u:goto L66de20;
default:goto out_flags;}
L66ddb0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741424u);r4=p;}
r3=LD(u32,4,(8u+r4),6741425u);
r0=LD(u32,4,(8u+r3),6741429u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6741432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6741435u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741443u);r4=p;}
if(!zf)goto L66ddee;
L66ddc6:steps+=4;
r1=LD(u32,4,(8546724u),6741446u);
r7=LD(u32,4,(0u+r1),6741452u);
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6741464u,6741459u);r4=p;pc=t;goto out;}
L66ddd8:steps+=4;
r1=LD(u32,4,(8546724u),6741464u);
r2=LD(u32,4,(216u+r7),6741470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741476u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6741479u,6741477u);r4=p;pc=t;goto out;}
L66dde7:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6741481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6741482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6741484u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6741485u);r4+=4;goto out;}
L66ddee:steps+=5;
r0=LD(u32,4,(8546724u),6741486u);
r5=LD(u32,4,(0u+r0),6741491u);
r6=2u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,6741505u,6741500u);r4=p;pc=t;goto out;}
L66de01:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,6741510u,6741505u);r4=p;pc=t;goto out;}
L66de06:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741510u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6741521u,6741516u);r4=p;pc=t;goto out;}
L66de11:steps+=4;
r1=LD(u32,4,(8546724u),6741521u);
r2=LD(u32,4,(212u+r5),6741527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741533u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6741536u,6741534u);r4=p;pc=t;goto out;}
L66de20:steps+=6;
{u32 x=LD(u32,4,r4,6741536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6741537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6741538u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6741541u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6741542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741552u:goto L66de30;
case 6741575u:goto L66de47;
case 6741579u:goto L66de4b;
case 6741583u:goto L66de4f;
case 6741589u:goto L66de55;
case 6741594u:goto L66de5a;
case 6741600u:goto L66de60;
case 6741611u:goto L66de6b;
case 6741615u:goto L66de6f;
case 6741626u:goto L66de7a;
default:goto out_flags;}
L66de30:steps+=8;
r0=LD(u32,4,(4u+r4),6741552u);
r1=LD(u32,4,(8u+r0),6741556u);
r0=LD(u32,4,(12u+r0),6741559u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741572u);r4=p;}
if(zf)goto L66de60;
L66de47:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66de6f;
L66de4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66de6f;
L66de4f:steps+=3;
r1=LD(u32,4,(0u+r0),6741583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66de6f;
L66de55:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66de60;
L66de5a:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6741594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66de6f;
L66de60:steps+=2;
r3=LD(u32,4,(8547524u),6741600u);
{u32 t=7185824u,p=r4-4;ST(u32,4,p,6741611u,6741606u);r4=p;pc=t;goto out;}
L66de6b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6741613u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6741614u);r4+=4;goto out;}
L66de6f:steps+=2;
r3=LD(u32,4,(8547524u),6741615u);
{u32 t=7186304u,p=r4-4;ST(u32,4,p,6741626u,6741621u);r4=p;pc=t;goto out;}
L66de7a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6741628u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6741629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741632u:goto L66de80;
case 6741637u:goto L66de85;
default:goto out_flags;}
L66de80:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,6741637u,6741632u);r4=p;pc=t;goto out;}
L66de85:steps+=7;
r1=LD(u32,4,(4u+r4),6741637u);
r2=LD(u32,4,(8u+r1),6741641u);
ST(u32,4,(8u+r2),r0,6741644u);
ST(u32,4,(0u+r2),4u,6741647u);
{u32 x=LD(u32,4,(8u+r1),6741653u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6741653u);}
r0=1u;
{pc=LD(u32,4,r4,6741662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66dea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6741664u:goto L66dea0;
case 6741765u:goto L66df05;
case 6741785u:goto L66df19;
case 6741792u:goto L66df20;
case 6741809u:goto L66df31;
case 6741817u:goto L66df39;
case 6741833u:goto L66df49;
case 6741842u:goto L66df52;
case 6741847u:goto L66df57;
case 6741858u:goto L66df62;
case 6741863u:goto L66df67;
case 6741888u:goto L66df80;
case 6741918u:goto L66df9e;
case 6741925u:goto L66dfa5;
case 6741933u:goto L66dfad;
case 6741936u:goto L66dfb0;
case 6741957u:goto L66dfc5;
case 6741986u:goto L66dfe2;
case 6741995u:goto L66dfeb;
case 6742003u:goto L66dff3;
case 6742019u:goto L66e003;
case 6742032u:goto L66e010;
case 6742045u:goto L66e01d;
case 6742069u:goto L66e035;
case 6742098u:goto L66e052;
case 6742107u:goto L66e05b;
case 6742119u:goto L66e067;
case 6742135u:goto L66e077;
case 6742144u:goto L66e080;
case 6742153u:goto L66e089;
case 6742157u:goto L66e08d;
case 6742177u:goto L66e0a1;
case 6742208u:goto L66e0c0;
case 6742213u:goto L66e0c5;
case 6742232u:goto L66e0d8;
case 6742253u:goto L66e0ed;
case 6742258u:goto L66e0f2;
case 6742283u:goto L66e10b;
case 6742313u:goto L66e129;
case 6742320u:goto L66e130;
case 6742328u:goto L66e138;
case 6742352u:goto L66e150;
case 6742381u:goto L66e16d;
case 6742390u:goto L66e176;
case 6742398u:goto L66e17e;
case 6742414u:goto L66e18e;
case 6742429u:goto L66e19d;
case 6742434u:goto L66e1a2;
case 6742459u:goto L66e1bb;
case 6742480u:goto L66e1d0;
case 6742485u:goto L66e1d5;
case 6742504u:goto L66e1e8;
case 6742538u:goto L66e20a;
case 6742557u:goto L66e21d;
case 6742568u:goto L66e228;
case 6742573u:goto L66e22d;
case 6742581u:goto L66e235;
case 6742588u:goto L66e23c;
case 6742593u:goto L66e241;
case 6742602u:goto L66e24a;
case 6742607u:goto L66e24f;
case 6742617u:goto L66e259;
case 6742622u:goto L66e25e;
case 6742625u:goto L66e261;
case 6742633u:goto L66e269;
case 6742647u:goto L66e277;
case 6742656u:goto L66e280;
case 6742665u:goto L66e289;
case 6742680u:goto L66e298;
case 6742685u:goto L66e29d;
case 6742707u:goto L66e2b3;
case 6742726u:goto L66e2c6;
case 6742735u:goto L66e2cf;
case 6742740u:goto L66e2d4;
case 6742745u:goto L66e2d9;
case 6742750u:goto L66e2de;
case 6742753u:goto L66e2e1;
case 6742761u:goto L66e2e9;
case 6742768u:goto L66e2f0;
case 6742771u:goto L66e2f3;
case 6742780u:goto L66e2fc;
case 6742795u:goto L66e30b;
case 6742800u:goto L66e310;
case 6742822u:goto L66e326;
case 6742828u:goto L66e32c;
case 6742850u:goto L66e342;
case 6742879u:goto L66e35f;
case 6742888u:goto L66e368;
case 6742897u:goto L66e371;
case 6742913u:goto L66e381;
case 6742926u:goto L66e38e;
case 6742931u:goto L66e393;
case 6742942u:goto L66e39e;
case 6742947u:goto L66e3a3;
case 6742972u:goto L66e3bc;
case 6742989u:goto L66e3cd;
case 6742996u:goto L66e3d4;
case 6743004u:goto L66e3dc;
case 6743011u:goto L66e3e3;
case 6743026u:goto L66e3f2;
case 6743051u:goto L66e40b;
case 6743074u:goto L66e422;
case 6743103u:goto L66e43f;
case 6743117u:goto L66e44d;
case 6743127u:goto L66e457;
case 6743130u:goto L66e45a;
case 6743158u:goto L66e476;
case 6743168u:goto L66e480;
case 6743171u:goto L66e483;
case 6743202u:goto L66e4a2;
case 6743212u:goto L66e4ac;
case 6743215u:goto L66e4af;
case 6743248u:goto L66e4d0;
case 6743255u:goto L66e4d7;
case 6743263u:goto L66e4df;
case 6743273u:goto L66e4e9;
case 6743277u:goto L66e4ed;
case 6743280u:goto L66e4f0;
case 6743304u:goto L66e508;
case 6743333u:goto L66e525;
case 6743342u:goto L66e52e;
case 6743354u:goto L66e53a;
case 6743370u:goto L66e54a;
case 6743381u:goto L66e555;
case 6743405u:goto L66e56d;
case 6743441u:goto L66e591;
default:goto out_flags;}
L66dea0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6741664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6741670u);r4=p;}
{u32 x=7874745u,p=r4-4;ST(u32,4,p,x,6741672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6741677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741683u);r4=p;}
{u32 x=r4,y=(576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6741690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(568u+r4),r0,6741697u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741706u);r4=p;}
r0=LD(u32,4,(8474856u),6741707u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741714u);r4=p;}
r0=(592u+r4);
ST(u32,4,(0u+X->fs),r0,6741722u);
r0=LD(u32,4,(8u+r5),6741728u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=252u,p=r4-4;ST(u32,4,p,x,6741733u);r4=p;}
r3=r1;
r1=(132u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6741747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6741748u);r4=p;}
ST(u32,4,(36u+r4),r0,6741749u);
ST(u32,4,(136u+r4),r6,6741753u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6741765u,6741760u);r4=p;pc=t;goto out;}
L66df05:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(412u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741775u);r4=p;}
ST(u32,4,(32u+r4),r6,6741776u);
{u32 t=5656384u,p=r4-4;ST(u32,4,p,6741785u,6741780u);r4=p;pc=t;goto out;}
L66df19:steps+=1;
ST(u32,4,(600u+r4),r6,6741785u);
L66df20:steps+=4;
r7=LD(u32,4,(24u+r4),6741792u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6741796u);r4=p;}
r1=(416u+r4);
{u32 t=5630992u,p=r4-4;ST(u32,4,p,6741809u,6741804u);r4=p;pc=t;goto out;}
L66df31:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e3cd;
L66df39:steps+=3;
r0=LD(u32,4,(412u+r4),6741817u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66e080;
L66df49:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66e010;
L66df52:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6741792u;goto out_flags;}goto L66df20;}
L66df57:steps+=4;
r0=LD(u32,4,(16u+r3),6741847u);
r1=LD(u32,4,(60u+r0),6741850u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6741853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66df67;
L66df62:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6741863u,6741858u);r4=p;pc=t;goto out;}
L66df67:steps+=6;
r6=LD(u32,4,(8u+r3),6741863u);
{u32 x=8137284u,p=r4-4;ST(u32,4,p,x,6741866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741871u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6741877u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6741888u,6741883u);r4=p;pc=t;goto out;}
L66df80:steps+=7;
ST(u32,4,(8u+r6),r0,6741888u);
r0=16u;
{u32 x=LD(u32,4,(8u+r3),6741896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6741896u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(468u+r4),6741902u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(448u+r4),6741909u);
if(!cf)goto L66dfa5;
L66df9e:steps+=1;
r0=(448u+r4);
L66dfa5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6741925u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6741933u,6741928u);r4=p;pc=t;goto out;}
L66dfad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66dfb0:steps+=8;
r7=LD(u32,4,(8u+r3),6741936u);
r0=LD(u32,4,(4294967256u+r7),6741939u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6741942u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6741947u);r4=p;}
r6=(4294967256u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6741951u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6741957u,6741952u);r4=p;pc=t;goto out;}
L66dfc5:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6741957u);
ST(u32,4,(0u+r0),r1,6741960u);
r2=LD(u32,4,(4294967288u+r7),6741962u);
ST(u32,4,(8u+r0),r2,6741965u);
r1=LD(u32,4,(4294967292u+r7),6741968u);
ST(u32,4,(12u+r0),r1,6741971u);
r0=LD(u32,4,(8u+r3),6741974u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6741980u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e003;
L66dfe2:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6741986u);
{u32 x=LD(u8,1,(5u+r2),6741989u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e003;
L66dfeb:steps+=3;
r0=LD(u32,4,(0u+r6),6741995u);
{u32 x=LD(u8,1,(5u+r0),6741997u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e003;
L66dff3:steps+=5;
r1=LD(u32,4,(16u+r3),6742003u);
{u32 x=LD(u8,1,(5u+r0),6742006u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6742006u);}
r2=LD(u32,4,(36u+r1),6742010u);
ST(u32,4,(28u+r0),r2,6742013u);
ST(u32,4,(36u+r1),r0,6742016u);
L66e003:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6742019u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742019u);}
r6=LD(u32,4,(28u+r4),6742023u);
{if(steps>=X->end){pc=6741792u;goto out_flags;}goto L66df20;}
L66e010:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6742035u);
if(zf){if(steps>=X->end){pc=6741792u;goto out_flags;}goto L66df20;}
L66e01d:steps+=9;
r7=LD(u32,4,(8u+r3),6742045u);
r0=(4294967256u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6742051u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742056u);r4=p;}
ST(u32,4,(28u+r4),r0,6742057u);
r0=LD(u32,4,(0u+r0),6742061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742063u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6742069u,6742064u);r4=p;pc=t;goto out;}
L66e035:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6742069u);
ST(u32,4,(0u+r0),r2,6742072u);
r1=LD(u32,4,(4294967288u+r7),6742074u);
ST(u32,4,(8u+r0),r1,6742077u);
r2=LD(u32,4,(4294967292u+r7),6742080u);
ST(u32,4,(12u+r0),r2,6742083u);
r0=LD(u32,4,(8u+r3),6742086u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6742092u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e077;
L66e052:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6742098u);
{u32 x=LD(u8,1,(5u+r0),6742101u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e077;
L66e05b:steps+=4;
r1=LD(u32,4,(20u+r4),6742107u);
r0=LD(u32,4,(0u+r1),6742111u);
{u32 x=LD(u8,1,(5u+r0),6742113u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e077;
L66e067:steps+=5;
r1=LD(u32,4,(16u+r3),6742119u);
{u32 x=LD(u8,1,(5u+r0),6742122u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6742122u);}
r2=LD(u32,4,(36u+r1),6742126u);
ST(u32,4,(28u+r0),r2,6742129u);
ST(u32,4,(36u+r1),r0,6742132u);
L66e077:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6742135u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742135u);}
{if(steps>=X->end){pc=6741792u;goto out_flags;}goto L66df20;}
L66e080:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e393;
L66e089:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e0a1;
L66e08d:steps+=5;
r0=LD(u32,4,(8u+r3),6742157u);
r1=LD(u32,4,(124u+r4+(r6<<2)),6742160u);
ST(u32,4,(0u+r0),4u,6742164u);
ST(u32,4,(8u+r0),r1,6742170u);
{u32 x=LD(u32,4,(8u+r3),6742173u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742173u);}
L66e0a1:steps+=8;
r0=LD(u32,4,(16u+r3),6742177u);
{u32 x=LD(u32,4,(124u+r4+(r6<<2)),6742180u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4+(r6<<2)),z,6742180u);}
r1=LD(u32,4,(60u+r0),6742185u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6742191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6742194u);
ST(u32,4,(124u+r4+(r6<<2)),0u,6742198u);
if(cf)goto L66e0c5;
L66e0c0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742213u,6742208u);r4=p;pc=t;goto out;}
L66e0c5:steps+=6;
r6=LD(u32,4,(8u+r3),6742213u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6742216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742218u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6742221u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6742232u,6742227u);r4=p;pc=t;goto out;}
L66e0d8:steps+=7;
ST(u32,4,(8u+r6),r0,6742232u);
r0=LD(u32,4,(16u+r3),6742235u);
{u32 x=LD(u32,4,(8u+r3),6742238u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742238u);}
r2=LD(u32,4,(60u+r0),6742242u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6742248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e0f2;
L66e0ed:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742258u,6742253u);r4=p;pc=t;goto out;}
L66e0f2:steps+=6;
r7=LD(u32,4,(8u+r3),6742258u);
{u32 x=8048376u,p=r4-4;ST(u32,4,p,x,6742261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742266u);r4=p;}
r0=4u;
ST(u32,4,(0u+r7),5u,6742272u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6742283u,6742278u);r4=p;pc=t;goto out;}
L66e10b:steps+=7;
ST(u32,4,(8u+r7),r0,6742283u);
r0=16u;
{u32 x=LD(u32,4,(8u+r3),6742291u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742291u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(468u+r4),6742297u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(448u+r4),6742304u);
if(!cf)goto L66e130;
L66e129:steps+=1;
r0=(448u+r4);
L66e130:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742320u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6742328u,6742323u);r4=p;pc=t;goto out;}
L66e138:steps+=9;
r7=LD(u32,4,(8u+r3),6742328u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6742334u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742339u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),6742340u);
r6=(4294967256u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742346u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6742352u,6742347u);r4=p;pc=t;goto out;}
L66e150:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6742352u);
ST(u32,4,(0u+r0),r1,6742355u);
r2=LD(u32,4,(4294967288u+r7),6742357u);
ST(u32,4,(8u+r0),r2,6742360u);
r1=LD(u32,4,(4294967292u+r7),6742363u);
ST(u32,4,(12u+r0),r1,6742366u);
r0=LD(u32,4,(8u+r3),6742369u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6742375u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e18e;
L66e16d:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6742381u);
{u32 x=LD(u8,1,(5u+r2),6742384u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e18e;
L66e176:steps+=3;
r0=LD(u32,4,(0u+r6),6742390u);
{u32 x=LD(u8,1,(5u+r0),6742392u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e18e;
L66e17e:steps+=5;
r1=LD(u32,4,(16u+r3),6742398u);
{u32 x=LD(u8,1,(5u+r0),6742401u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6742401u);}
r2=LD(u32,4,(36u+r1),6742405u);
ST(u32,4,(28u+r0),r2,6742408u);
ST(u32,4,(36u+r1),r0,6742411u);
L66e18e:steps+=5;
r0=LD(u32,4,(16u+r3),6742414u);
{u32 x=LD(u32,4,(8u+r3),6742417u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742417u);}
r1=LD(u32,4,(60u+r0),6742421u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6742424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e1a2;
L66e19d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742434u,6742429u);r4=p;pc=t;goto out;}
L66e1a2:steps+=6;
r7=LD(u32,4,(8u+r3),6742434u);
{u32 x=8137276u,p=r4-4;ST(u32,4,p,x,6742437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742442u);r4=p;}
r0=4u;
ST(u32,4,(0u+r7),5u,6742448u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6742459u,6742454u);r4=p;pc=t;goto out;}
L66e1bb:steps+=7;
ST(u32,4,(8u+r7),r0,6742459u);
r0=LD(u32,4,(16u+r3),6742462u);
{u32 x=LD(u32,4,(8u+r3),6742465u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742465u);}
r2=LD(u32,4,(60u+r0),6742469u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6742475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e1d5;
L66e1d0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742485u,6742480u);r4=p;pc=t;goto out;}
L66e1d5:steps+=6;
r6=LD(u32,4,(8u+r3),6742485u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6742488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742490u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6742493u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6742504u,6742499u);r4=p;pc=t;goto out;}
L66e1e8:steps+=8;
ST(u32,4,(8u+r6),r0,6742504u);
r0=LD(u32,4,(540u+r4),6742507u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6742517u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742517u);}
r1=LD(u32,4,(0u+r0),6742521u);
r2=(528u+r4);
ST(u32,4,(36u+r4),r1,6742530u);
ST(u32,4,(32u+r4),r2,6742534u);
L66e20a:steps+=5;
r0=LD(u32,4,(32u+r4),6742538u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r4),6742544u);
r7=LD(u32,4,(532u+r4),6742548u);
if(zf)goto L66e228;
L66e21d:steps+=3;
r1=(528u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e22d;
L66e228:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6742573u,6742568u);r4=p;pc=t;goto out;}
L66e22d:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6741936u;goto out_flags;}goto L66dfb0;}
L66e235:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6742581u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e241;
L66e23c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6742593u,6742588u);r4=p;pc=t;goto out;}
L66e241:steps+=3;
r2=LD(u32,4,(32u+r4),6742593u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6742597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e24f;
L66e24a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6742607u,6742602u);r4=p;pc=t;goto out;}
L66e24f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(36u+r6),6742612u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e25e;
L66e259:steps+=2;
r0=LD(u32,4,(16u+r6),6742617u);
goto L66e261;
L66e25e:steps+=1;
r0=(16u+r6);
L66e261:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6742627u);
if(!zf)goto L66e277;
L66e269:steps+=4;
r0=LD(u32,4,(8u+r3),6742633u);
ST(u32,4,(0u+r0),0u,6742636u);
{u32 x=LD(u32,4,(8u+r3),6742642u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742642u);}
goto L66e2c6;
L66e277:steps+=2;
r2=(1u+r0);
r3=(0u+r3);
L66e280:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6742656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6742656u;goto out_flags;}goto L66e280;}
L66e289:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r3),6742669u);
r1=LD(u32,4,(60u+r0),6742672u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6742675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e29d;
L66e298:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742685u,6742680u);r4=p;pc=t;goto out;}
L66e29d:steps+=7;
r2=LD(u32,4,(20u+r4),6742685u);
r7=LD(u32,4,(8u+r3),6742689u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6742692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742693u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6742696u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6742707u,6742702u);r4=p;pc=t;goto out;}
L66e2b3:steps+=5;
r6=LD(u32,4,(44u+r4),6742707u);
ST(u32,4,(8u+r7),r0,6742711u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6742717u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742717u);}
r7=16u;
L66e2c6:steps+=3;
r0=LD(u32,4,(32u+r4),6742726u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),6742730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e2d4;
L66e2cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6742740u,6742735u);r4=p;pc=t;goto out;}
L66e2d4:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6742740u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e2de;
L66e2d9:steps+=2;
r0=LD(u32,4,(44u+r6),6742745u);
goto L66e2e1;
L66e2de:steps+=1;
r0=(44u+r6);
L66e2e1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6742755u);
if(!zf)goto L66e2f0;
L66e2e9:steps+=3;
r1=LD(u32,4,(8u+r3),6742761u);
ST(u32,4,(0u+r1),r0,6742764u);
goto L66e32c;
L66e2f0:steps+=1;
r2=(1u+r0);
L66e2f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6742771u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6742771u;goto out_flags;}goto L66e2f3;}
L66e2fc:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r3),6742784u);
r2=LD(u32,4,(60u+r0),6742787u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6742790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e310;
L66e30b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742800u,6742795u);r4=p;pc=t;goto out;}
L66e310:steps+=7;
r0=LD(u32,4,(20u+r4),6742800u);
r7=LD(u32,4,(8u+r3),6742804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6742807u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742808u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,6742811u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6742822u,6742817u);r4=p;pc=t;goto out;}
L66e326:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6742825u);
L66e32c:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6742828u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742828u);}
r7=LD(u32,4,(8u+r3),6742832u);
r0=LD(u32,4,(4294967256u+r7),6742835u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6742838u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6742843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742844u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6742850u,6742845u);r4=p;pc=t;goto out;}
L66e342:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6742850u);
ST(u32,4,(0u+r0),r2,6742853u);
r1=LD(u32,4,(4294967288u+r7),6742855u);
ST(u32,4,(8u+r0),r1,6742858u);
r2=LD(u32,4,(4294967292u+r7),6742861u);
ST(u32,4,(12u+r0),r2,6742864u);
r0=LD(u32,4,(8u+r3),6742867u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6742873u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e381;
L66e35f:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6742879u);
{u32 x=LD(u8,1,(5u+r0),6742882u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e381;
L66e368:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6742888u);
{u32 x=LD(u8,1,(5u+r7),6742891u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e381;
L66e371:steps+=5;
r0=LD(u32,4,(16u+r3),6742897u);
{u32 x=LD(u8,1,(5u+r7),6742900u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6742900u);}
r1=LD(u32,4,(36u+r0),6742904u);
ST(u32,4,(28u+r7),r1,6742907u);
ST(u32,4,(36u+r0),r7,6742910u);
L66e381:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6742913u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742913u);}
r6=(32u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,6742926u,6742921u);r4=p;pc=t;goto out;}
L66e38e:steps+=1;
{if(steps>=X->end){pc=6742538u;goto out_flags;}goto L66e20a;}
L66e393:steps+=4;
r0=LD(u32,4,(16u+r3),6742931u);
r1=LD(u32,4,(60u+r0),6742934u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6742937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e3a3;
L66e39e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6742947u,6742942u);r4=p;pc=t;goto out;}
L66e3a3:steps+=6;
r6=LD(u32,4,(8u+r3),6742947u);
{u32 x=8137252u,p=r4-4;ST(u32,4,p,x,6742950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6742955u);r4=p;}
r0=21u;
ST(u32,4,(0u+r6),5u,6742961u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6742972u,6742967u);r4=p;pc=t;goto out;}
L66e3bc:steps+=5;
ST(u32,4,(8u+r6),r0,6742972u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6742978u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6742978u);}
r0=r3;
{pc=7283504u;goto out_flags;}
L66e3cd:steps+=2;
r0=r7;
{u32 t=5637296u,p=r4-4;ST(u32,4,p,6742996u,6742991u);r4=p;pc=t;goto out;}
L66e3d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e4e9;
L66e3dc:steps+=2;
r0=r7;
{u32 t=5637360u,p=r4-4;ST(u32,4,p,6743011u,6743006u);r4=p;pc=t;goto out;}
L66e3e3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743011u);r4=p;}
{u32 x=8137292u,p=r4-4;ST(u32,4,p,x,6743012u);r4=p;}
r6=(76u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,6743026u,6743021u);r4=p;pc=t;goto out;}
L66e3f2:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,6743029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743033u);r4=p;}
r6=(100u+r4);
ST(u8,1,(604u+r4),1u,6743038u);
{u32 t=5637312u,p=r4-4;ST(u32,4,p,6743051u,6743046u);r4=p;pc=t;goto out;}
L66e40b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743051u);r4=p;}
r7=8137304u;
r6=(44u+r4);
ST(u8,1,(604u+r4),2u,6743061u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6743074u,6743069u);r4=p;pc=t;goto out;}
L66e422:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6743077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6743081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743082u);r4=p;}
r6=(392u+r4);
ST(u8,1,(608u+r4),3u,6743090u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,6743103u,6743098u);r4=p;pc=t;goto out;}
L66e43f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(64u+r4),6743111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e45a;
L66e44d:steps+=3;
r0=LD(u32,4,(44u+r4),6743117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743127u,6743122u);r4=p;pc=t;goto out;}
L66e457:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e45a:steps+=6;
r7=15u;
ST(u32,4,(64u+r4),r7,6743135u);
ST(u32,4,(60u+r4),0u,6743139u);
ST(u8,1,(44u+r4),0u,6743147u);
{u32 x=LD(u32,4,(120u+r4),6743152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e483;
L66e476:steps+=3;
r1=LD(u32,4,(100u+r4),6743158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743168u,6743163u);r4=p;pc=t;goto out;}
L66e480:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e483:steps+=6;
ST(u32,4,(120u+r4),r7,6743171u);
ST(u32,4,(116u+r4),0u,6743175u);
ST(u8,1,(100u+r4),0u,6743183u);
ST(u8,1,(600u+r4),7u,6743188u);
{u32 x=LD(u32,4,(92u+r4),6743196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e4af;
L66e4a2:steps+=3;
r2=LD(u32,4,(72u+r4),6743202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6743206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743212u,6743207u);r4=p;pc=t;goto out;}
L66e4ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e4af:steps+=6;
{u32 x=LD(u32,4,(408u+r4),6743215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(388u+r4),6743222u);
ST(u32,4,(92u+r4),r7,6743229u);
ST(u32,4,(88u+r4),0u,6743233u);
ST(u8,1,(72u+r4),0u,6743241u);
if(!cf)goto L66e4d7;
L66e4d0:steps+=1;
r0=(388u+r4);
L66e4d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743255u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6743263u,6743258u);r4=p;pc=t;goto out;}
L66e4df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{pc=7283504u;goto out_flags;}
L66e4e9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66e555;
L66e4ed:steps+=1;
r1=(0u+r1);
L66e4f0:steps+=9;
r7=LD(u32,4,(8u+r3),6743280u);
r0=(4294967256u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6743286u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743291u);r4=p;}
ST(u32,4,(32u+r4),r0,6743292u);
r0=LD(u32,4,(0u+r0),6743296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743298u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6743304u,6743299u);r4=p;pc=t;goto out;}
L66e508:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6743304u);
ST(u32,4,(0u+r0),r2,6743307u);
r1=LD(u32,4,(4294967288u+r7),6743309u);
ST(u32,4,(8u+r0),r1,6743312u);
r2=LD(u32,4,(4294967292u+r7),6743315u);
ST(u32,4,(12u+r0),r2,6743318u);
r0=LD(u32,4,(8u+r3),6743321u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6743327u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66e54a;
L66e525:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6743333u);
{u32 x=LD(u8,1,(5u+r0),6743336u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e54a;
L66e52e:steps+=4;
r1=LD(u32,4,(24u+r4),6743342u);
r0=LD(u32,4,(0u+r1),6743346u);
{u32 x=LD(u8,1,(5u+r0),6743348u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e54a;
L66e53a:steps+=5;
r1=LD(u32,4,(16u+r3),6743354u);
{u32 x=LD(u8,1,(5u+r0),6743357u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6743357u);}
r2=LD(u32,4,(36u+r1),6743361u);
ST(u32,4,(28u+r0),r2,6743364u);
ST(u32,4,(36u+r1),r0,6743367u);
L66e54a:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6743370u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6743370u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6743280u;goto out_flags;}goto L66e4f0;}
L66e555:steps+=4;
r0=(412u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743388u);r4=p;}
ST(u32,4,(604u+r4),4294967295u,6743389u);
{u32 t=5656624u,p=r4-4;ST(u32,4,p,6743405u,6743400u);r4=p;pc=t;goto out;}
L66e56d:steps+=10;
r0=LD(u32,4,(124u+r4),6743405u);
r1=LD(u32,4,(592u+r4),6743409u);
ST(u32,4,(0u+X->fs),r1,6743416u);
{u32 x=LD(u32,4,r4,6743423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6743424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6743425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743426u);r4+=4;r3=x;}
r1=LD(u32,4,(568u+r4),6743427u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6743441u,6743436u);r4=p;pc=t;goto out;}
L66e591:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6743443u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6743444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66e5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6743456u:goto L66e5a0;
case 6743529u:goto L66e5e9;
case 6743533u:goto L66e5ed;
case 6743538u:goto L66e5f2;
case 6743546u:goto L66e5fa;
case 6743551u:goto L66e5ff;
case 6743555u:goto L66e603;
case 6743563u:goto L66e60b;
case 6743565u:goto L66e60d;
case 6743576u:goto L66e618;
case 6743583u:goto L66e61f;
case 6743585u:goto L66e621;
case 6743589u:goto L66e625;
case 6743604u:goto L66e634;
case 6743632u:goto L66e650;
case 6743641u:goto L66e659;
case 6743654u:goto L66e666;
case 6743679u:goto L66e67f;
case 6743702u:goto L66e696;
case 6743712u:goto L66e6a0;
case 6743715u:goto L66e6a3;
case 6743746u:goto L66e6c2;
case 6743769u:goto L66e6d9;
case 6743773u:goto L66e6dd;
case 6743789u:goto L66e6ed;
case 6743795u:goto L66e6f3;
case 6743805u:goto L66e6fd;
case 6743808u:goto L66e700;
case 6743812u:goto L66e704;
case 6743824u:goto L66e710;
case 6743845u:goto L66e725;
case 6743851u:goto L66e72b;
case 6743861u:goto L66e735;
case 6743864u:goto L66e738;
case 6743866u:goto L66e73a;
case 6743898u:goto L66e75a;
default:goto out_flags;}
L66e5a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6743456u);r4=p;}
{u32 x=7938913u,p=r4-4;ST(u32,4,p,x,6743458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6743463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743469u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6743476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,6743483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6743491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743492u);r4=p;}
r0=LD(u32,4,(8474856u),6743493u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743500u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,6743508u);
r7=LD(u32,4,(220u+r4),6743514u);
r6=LD(u32,4,(12u+r7),6743521u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6743524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66e625;
L66e5e9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e625;
L66e5ed:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6743533u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e5fa;
L66e5f2:steps+=3;
r1=LD(u32,4,(8u+r6),6743538u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66e621;
L66e5fa:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6743551u,6743546u);r4=p;pc=t;goto out;}
L66e5ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e60b;
L66e603:steps+=3;
r6=LD(u32,4,(8u+r6),6743555u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66e60d;
L66e60b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66e60d:steps+=4;
r0=LD(u32,4,(16u+r7),6743565u);
r1=LD(u32,4,(60u+r0),6743568u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6743571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e61f;
L66e618:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6743583u,6743578u);r4=p;pc=t;goto out;}
L66e61f:steps+=1;
r1=r6;
L66e621:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e634;
L66e625:steps+=5;
r2=LD(u32,4,(7980676u),6743589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6743595u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6743596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743598u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6743604u,6743599u);r4=p;pc=t;goto out;}
L66e634:steps+=6;
r0=r1;
ST(u32,4,(40u+r4),15u,6743606u);
ST(u32,4,(36u+r4),0u,6743614u);
ST(u8,1,(20u+r4),0u,6743622u);
r6=(1u+r0);
r7=r7;
L66e650:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6743632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6743632u;goto out_flags;}goto L66e650;}
L66e659:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743644u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6743654u,6743649u);r4=p;pc=t;goto out;}
L66e666:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743658u);r4=p;}
r6=(48u+r4);
ST(u32,4,(216u+r4),0u,6743663u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6743679u,6743674u);r4=p;pc=t;goto out;}
L66e67f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
r6=16u;
ST(u8,1,(212u+r4),((r3>>0)&255u),6743689u);
{u32 x=LD(u32,4,(40u+r4),6743696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e6a3;
L66e696:steps+=3;
r1=LD(u32,4,(20u+r4),6743702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743706u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743712u,6743707u);r4=p;pc=t;goto out;}
L66e6a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e6a3:steps+=6;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6743719u);r4=p;}
ST(u32,4,(44u+r4),15u,6743720u);
ST(u32,4,(40u+r4),0u,6743728u);
ST(u8,1,(24u+r4),0u,6743736u);
{u32 t=5627808u,p=r4-4;ST(u32,4,p,6743746u,6743741u);r4=p;pc=t;goto out;}
L66e6c2:steps+=6;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743750u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743755u);r4=p;}
ST(u8,1,(220u+r4),3u,6743756u);
{u32 t=5630208u,p=r4-4;ST(u32,4,p,6743769u,6743764u);r4=p;pc=t;goto out;}
L66e6d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e704;
L66e6dd:steps+=3;
r1=(72u+r4);
ST(u8,1,(212u+r4),((r3>>0)&255u),6743777u);
{u32 t=5627968u,p=r4-4;ST(u32,4,p,6743789u,6743784u);r4=p;pc=t;goto out;}
L66e6ed:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6743789u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e700;
L66e6f3:steps+=3;
r2=LD(u32,4,(48u+r4),6743795u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6743799u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743805u,6743800u);r4=p;pc=t;goto out;}
L66e6fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e700:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66e73a;
L66e704:steps+=4;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743816u);r4=p;}
r1=r7;
{u32 t=6741664u,p=r4-4;ST(u32,4,p,6743824u,6743819u);r4=p;pc=t;goto out;}
L66e710:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(72u+r4);
r7=r0;
ST(u8,1,(212u+r4),((r3>>0)&255u),6743833u);
{u32 t=5627968u,p=r4-4;ST(u32,4,p,6743845u,6743840u);r4=p;pc=t;goto out;}
L66e725:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6743845u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e738;
L66e72b:steps+=3;
r1=LD(u32,4,(48u+r4),6743851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6743855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6743861u,6743856u);r4=p;pc=t;goto out;}
L66e735:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e738:steps+=1;
r0=r7;
L66e73a:steps+=9;
r1=LD(u32,4,(204u+r4),6743866u);
ST(u32,4,(0u+X->fs),r1,6743873u);
{u32 x=LD(u32,4,r4,6743880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6743881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6743882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6743883u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),6743884u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6743898u,6743893u);r4=p;pc=t;goto out;}
L66e75a:steps+=2;
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6743904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6743920u:goto L66e770;
case 6743986u:goto L66e7b2;
case 6743992u:goto L66e7b8;
case 6743997u:goto L66e7bd;
case 6744005u:goto L66e7c5;
case 6744012u:goto L66e7cc;
case 6744016u:goto L66e7d0;
case 6744024u:goto L66e7d8;
case 6744026u:goto L66e7da;
case 6744037u:goto L66e7e5;
case 6744044u:goto L66e7ec;
case 6744046u:goto L66e7ee;
case 6744048u:goto L66e7f0;
case 6744052u:goto L66e7f4;
case 6744067u:goto L66e803;
case 6744098u:goto L66e822;
case 6744107u:goto L66e82b;
case 6744116u:goto L66e834;
case 6744121u:goto L66e839;
case 6744132u:goto L66e844;
case 6744165u:goto L66e865;
case 6744183u:goto L66e877;
case 6744202u:goto L66e88a;
case 6744212u:goto L66e894;
case 6744215u:goto L66e897;
case 6744237u:goto L66e8ad;
case 6744241u:goto L66e8b1;
case 6744253u:goto L66e8bd;
case 6744263u:goto L66e8c7;
case 6744319u:goto L66e8ff;
default:goto out_flags;}
L66e770:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6743920u);r4=p;}
{u32 x=7938832u,p=r4-4;ST(u32,4,p,x,6743922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6743927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743933u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6743937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6743944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6743948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6743949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6743950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6743951u);r4=p;}
r0=LD(u32,4,(8474856u),6743952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6743959u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6743964u);
r5=LD(u32,4,(108u+r4),6743970u);
r6=LD(u32,4,(12u+r5),6743974u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6743977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6743980u);
if(!cf)goto L66e7f4;
L66e7b2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e7f4;
L66e7b8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6743992u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e7c5;
L66e7bd:steps+=3;
r7=LD(u32,4,(8u+r6),6743997u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L66e7f0;
L66e7c5:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6744012u,6744007u);r4=p;pc=t;goto out;}
L66e7cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66e7d8;
L66e7d0:steps+=3;
r6=LD(u32,4,(8u+r6),6744016u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66e7da;
L66e7d8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66e7da:steps+=4;
r0=LD(u32,4,(16u+r5),6744026u);
r1=LD(u32,4,(60u+r0),6744029u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6744032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e7ee;
L66e7e5:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6744044u,6744039u);r4=p;pc=t;goto out;}
L66e7ec:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L66e7ee:steps+=1;
r7=r6;
L66e7f0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e803;
L66e7f4:steps+=5;
r2=LD(u32,4,(7980676u),6744052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6744058u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6744059u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6744061u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6744067u,6744062u);r4=p;pc=t;goto out;}
L66e803:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r7;
ST(u32,4,(24u+r1),15u,6744074u);
ST(u32,4,(20u+r1),r3,6744081u);
r6=(52u+r4);
ST(u32,4,(52u+r4),r4,6744088u);
ST(u8,1,(4u+r1),((r3>>0)&255u),6744092u);
r5=(1u+r0);
L66e822:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6744098u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6744098u;goto out_flags;}goto L66e822;}
L66e82b:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6744110u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6744116u,6744111u);r4=p;pc=t;goto out;}
L66e834:steps+=1;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,6744121u,6744116u);r4=p;pc=t;goto out;}
L66e839:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66e8c7;
L66e844:steps+=8;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,6744132u);r4=p;}
r5=15u;
{u32 x=8137324u,p=r4-4;ST(u32,4,p,x,6744139u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,6744148u);
ST(u32,4,(60u+r4),r3,6744152u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6744156u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6744165u,6744160u);r4=p;pc=t;goto out;}
L66e865:steps+=5;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744169u);r4=p;}
r6=(64u+r4);
ST(u32,4,(104u+r4),r3,6744174u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6744183u,6744178u);r4=p;pc=t;goto out;}
L66e877:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(100u+r4),2u,6744191u);
{u32 x=LD(u32,4,(56u+r4),6744196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e897;
L66e88a:steps+=3;
r1=LD(u32,4,(36u+r4),6744202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6744206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6744212u,6744207u);r4=p;pc=t;goto out;}
L66e894:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e897:steps+=6;
{u32 x=LD(u32,4,(84u+r4),6744215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),6744219u);
ST(u32,4,(56u+r4),r5,6744223u);
ST(u32,4,(52u+r4),r3,6744227u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6744231u);
if(!cf)goto L66e8b1;
L66e8ad:steps+=1;
r0=(64u+r4);
L66e8b1:steps+=4;
r6=LD(u32,4,(28u+r4),6744241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744245u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6744253u,6744248u);r4=p;pc=t;goto out;}
L66e8bd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=7283504u;goto out_flags;}
L66e8c7:steps+=17;
r1=LD(u32,4,(28u+r4),6744263u);
r0=LD(u32,4,(8u+r1),6744267u);
r2=LD(u32,4,(24u+r4),6744270u);
ST(u32,4,(0u+r0),4u,6744274u);
ST(u32,4,(8u+r0),r2,6744280u);
{u32 x=LD(u32,4,(8u+r1),6744283u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6744283u);}
r0=1u;
r1=LD(u32,4,(92u+r4),6744292u);
ST(u32,4,(0u+X->fs),r1,6744296u);
{u32 x=LD(u32,4,r4,6744303u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6744304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6744305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6744306u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6744307u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),6744308u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6744319u,6744314u);r4=p;pc=t;goto out;}
L66e8ff:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6744322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744336u:goto L66e910;
case 6744408u:goto L66e958;
case 6744442u:goto L66e97a;
case 6744449u:goto L66e981;
case 6744459u:goto L66e98b;
case 6744462u:goto L66e98e;
default:goto out_flags;}
L66e910:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6744336u);r4=p;}
{u32 x=7887304u,p=r4-4;ST(u32,4,p,x,6744338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6744343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744349u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6744353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744360u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6744365u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6744371u);r4=p;}
{u32 x=8137368u,p=r4-4;ST(u32,4,p,x,6744373u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6744382u);
ST(u32,4,(32u+r4),0u,6744390u);
ST(u8,1,(16u+r4),0u,6744398u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6744408u,6744403u);r4=p;pc=t;goto out;}
L66e958:steps+=10;
r0=LD(u32,4,(48u+r4),6744408u);
ST(u32,4,(40u+r4),0u,6744412u);
r1=LD(u32,4,(20u+r0),6744420u);
r0=LD(u32,4,(8547524u),6744423u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6744428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6744430u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6744435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6744436u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6744442u,6744437u);r4=p;pc=t;goto out;}
L66e97a:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6744442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66e98e;
L66e981:steps+=3;
r1=LD(u32,4,(8u+r4),6744449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6744453u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6744459u,6744454u);r4=p;pc=t;goto out;}
L66e98b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66e98e:steps+=6;
r0=1u;
r1=LD(u32,4,(32u+r4),6744467u);
ST(u32,4,(0u+X->fs),r1,6744471u);
{u32 x=LD(u32,4,r4,6744478u);r4+=4;r1=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6744482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66e9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744496u:goto L66e9b0;
default:goto out_flags;}
L66e9b0:steps+=9;
r0=LD(u32,4,(4u+r4),6744496u);
r2=LD(u32,4,(48u+r0),6744500u);
r0=LD(u32,4,(8u+r4),6744503u);
r1=LD(u32,4,(8u+r0),6744507u);
ST(u32,4,(0u+r1),4u,6744510u);
ST(u32,4,(8u+r1),r2,6744516u);
{u32 x=LD(u32,4,(8u+r0),6744519u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744519u);}
r0=1u;
{pc=LD(u32,4,r4,6744528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66e9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744544u:goto L66e9e0;
case 6744560u:goto L66e9f0;
default:goto out_flags;}
L66e9e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6744544u);r4=p;}
r3=LD(u32,4,(12u+r4),6744545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744549u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6744560u,6744555u);r4=p;pc=t;goto out;}
L66e9f0:steps+=6;
r1=LD(u32,4,(12u+r4),6744560u);
{u32 x=LD(u32,4,r4,6744564u);r4+=4;r6=x;}
ST(u32,4,(48u+r1),r0,6744565u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6744570u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6744571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744576u:goto L66ea00;
default:goto out_flags;}
L66ea00:steps+=9;
r0=LD(u32,4,(4u+r4),6744576u);
r2=LD(u32,4,(52u+r0),6744580u);
r0=LD(u32,4,(8u+r4),6744583u);
r1=LD(u32,4,(8u+r0),6744587u);
ST(u32,4,(0u+r1),4u,6744590u);
ST(u32,4,(8u+r1),r2,6744596u);
{u32 x=LD(u32,4,(8u+r0),6744599u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744599u);}
r0=1u;
{pc=LD(u32,4,r4,6744608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744624u:goto L66ea30;
case 6744640u:goto L66ea40;
default:goto out_flags;}
L66ea30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6744624u);r4=p;}
r3=LD(u32,4,(12u+r4),6744625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744629u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6744640u,6744635u);r4=p;pc=t;goto out;}
L66ea40:steps+=6;
r1=LD(u32,4,(12u+r4),6744640u);
{u32 x=LD(u32,4,r4,6744644u);r4+=4;r6=x;}
ST(u32,4,(52u+r1),r0,6744645u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6744650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6744651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ea50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744656u:goto L66ea50;
default:goto out_flags;}
L66ea50:steps+=9;
r0=LD(u32,4,(4u+r4),6744656u);
r2=LD(u32,4,(56u+r0),6744660u);
r0=LD(u32,4,(8u+r4),6744663u);
r1=LD(u32,4,(8u+r0),6744667u);
ST(u32,4,(0u+r1),4u,6744670u);
ST(u32,4,(8u+r1),r2,6744676u);
{u32 x=LD(u32,4,(8u+r0),6744679u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744679u);}
r0=1u;
{pc=LD(u32,4,r4,6744688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ea80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744704u:goto L66ea80;
case 6744720u:goto L66ea90;
default:goto out_flags;}
L66ea80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6744704u);r4=p;}
r3=LD(u32,4,(12u+r4),6744705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744709u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6744720u,6744715u);r4=p;pc=t;goto out;}
L66ea90:steps+=6;
r1=LD(u32,4,(12u+r4),6744720u);
{u32 x=LD(u32,4,r4,6744724u);r4+=4;r6=x;}
ST(u32,4,(56u+r1),r0,6744725u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6744730u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6744731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744736u:goto L66eaa0;
default:goto out_flags;}
L66eaa0:steps+=9;
r0=LD(u32,4,(4u+r4),6744736u);
r2=LD(u32,4,(60u+r0),6744740u);
r0=LD(u32,4,(8u+r4),6744743u);
r1=LD(u32,4,(8u+r0),6744747u);
ST(u32,4,(0u+r1),4u,6744750u);
ST(u32,4,(8u+r1),r2,6744756u);
{u32 x=LD(u32,4,(8u+r0),6744759u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744759u);}
r0=1u;
{pc=LD(u32,4,r4,6744768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744784u:goto L66ead0;
case 6744800u:goto L66eae0;
default:goto out_flags;}
L66ead0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6744784u);r4=p;}
r3=LD(u32,4,(12u+r4),6744785u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744789u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6744800u,6744795u);r4=p;pc=t;goto out;}
L66eae0:steps+=6;
r1=LD(u32,4,(12u+r4),6744800u);
{u32 x=LD(u32,4,r4,6744804u);r4+=4;r6=x;}
ST(u32,4,(60u+r1),r0,6744805u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6744810u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6744811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744816u:goto L66eaf0;
default:goto out_flags;}
L66eaf0:steps+=14;
r0=LD(u32,4,(4u+r4),6744816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744820u);r4=p;}
r6=LD(u8,1,(64u+r0),6744821u);
r0=LD(u32,4,(12u+r4),6744825u);
r1=LD(u32,4,(8u+r0),6744829u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6744839u);
{u32 x=LD(u32,4,r4,6744845u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6744846u);
{u32 x=LD(u32,4,(8u+r0),6744849u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744849u);}
r0=1u;
{pc=LD(u32,4,r4,6744858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744864u:goto L66eb20;
case 6744876u:goto L66eb2c;
case 6744880u:goto L66eb30;
case 6744886u:goto L66eb36;
case 6744891u:goto L66eb3b;
case 6744897u:goto L66eb41;
case 6744917u:goto L66eb55;
default:goto out_flags;}
L66eb20:steps+=4;
r1=LD(u32,4,(8u+r4),6744864u);
r0=LD(u32,4,(12u+r1),6744868u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6744871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66eb55;
L66eb2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eb55;
L66eb30:steps+=3;
r1=LD(u32,4,(0u+r0),6744880u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eb55;
L66eb36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66eb41;
L66eb3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6744891u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eb55;
L66eb41:steps+=7;
r1=LD(u32,4,(4u+r4),6744897u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(64u+r1),((r0>>0)&255u),6744911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6744916u);r4+=4;goto out;}
L66eb55:steps+=7;
r1=LD(u32,4,(4u+r4),6744917u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(64u+r1),((r0>>0)&255u),6744928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6744933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744944u:goto L66eb70;
default:goto out_flags;}
L66eb70:steps+=14;
r0=LD(u32,4,(4u+r4),6744944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6744948u);r4=p;}
r6=LD(u8,1,(65u+r0),6744949u);
r0=LD(u32,4,(12u+r4),6744953u);
r1=LD(u32,4,(8u+r0),6744957u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6744967u);
{u32 x=LD(u32,4,r4,6744973u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6744974u);
{u32 x=LD(u32,4,(8u+r0),6744977u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6744977u);}
r0=1u;
{pc=LD(u32,4,r4,6744986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6744992u:goto L66eba0;
case 6745004u:goto L66ebac;
case 6745008u:goto L66ebb0;
case 6745014u:goto L66ebb6;
case 6745019u:goto L66ebbb;
case 6745025u:goto L66ebc1;
case 6745045u:goto L66ebd5;
default:goto out_flags;}
L66eba0:steps+=4;
r1=LD(u32,4,(8u+r4),6744992u);
r0=LD(u32,4,(12u+r1),6744996u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6744999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ebd5;
L66ebac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ebd5;
L66ebb0:steps+=3;
r1=LD(u32,4,(0u+r0),6745008u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ebd5;
L66ebb6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ebc1;
L66ebbb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745019u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ebd5;
L66ebc1:steps+=7;
r1=LD(u32,4,(4u+r4),6745025u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(65u+r1),((r0>>0)&255u),6745039u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745044u);r4+=4;goto out;}
L66ebd5:steps+=7;
r1=LD(u32,4,(4u+r4),6745045u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(65u+r1),((r0>>0)&255u),6745056u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745072u:goto L66ebf0;
default:goto out_flags;}
L66ebf0:steps+=14;
r0=LD(u32,4,(4u+r4),6745072u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745076u);r4=p;}
r6=LD(u8,1,(84u+r0),6745077u);
r0=LD(u32,4,(12u+r4),6745081u);
r1=LD(u32,4,(8u+r0),6745085u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745095u);
{u32 x=LD(u32,4,r4,6745101u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745102u);
{u32 x=LD(u32,4,(8u+r0),6745105u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745105u);}
r0=1u;
{pc=LD(u32,4,r4,6745114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ec20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745120u:goto L66ec20;
case 6745132u:goto L66ec2c;
case 6745136u:goto L66ec30;
case 6745142u:goto L66ec36;
case 6745147u:goto L66ec3b;
case 6745153u:goto L66ec41;
case 6745173u:goto L66ec55;
default:goto out_flags;}
L66ec20:steps+=4;
r1=LD(u32,4,(8u+r4),6745120u);
r0=LD(u32,4,(12u+r1),6745124u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ec55;
L66ec2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ec55;
L66ec30:steps+=3;
r1=LD(u32,4,(0u+r0),6745136u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ec55;
L66ec36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ec41;
L66ec3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ec55;
L66ec41:steps+=7;
r1=LD(u32,4,(4u+r4),6745153u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(84u+r1),((r0>>0)&255u),6745167u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745172u);r4+=4;goto out;}
L66ec55:steps+=7;
r1=LD(u32,4,(4u+r4),6745173u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(84u+r1),((r0>>0)&255u),6745184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745200u:goto L66ec70;
default:goto out_flags;}
L66ec70:steps+=14;
r0=LD(u32,4,(4u+r4),6745200u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745204u);r4=p;}
r6=LD(u8,1,(85u+r0),6745205u);
r0=LD(u32,4,(12u+r4),6745209u);
r1=LD(u32,4,(8u+r0),6745213u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745223u);
{u32 x=LD(u32,4,r4,6745229u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745230u);
{u32 x=LD(u32,4,(8u+r0),6745233u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745233u);}
r0=1u;
{pc=LD(u32,4,r4,6745242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745248u:goto L66eca0;
case 6745260u:goto L66ecac;
case 6745264u:goto L66ecb0;
case 6745270u:goto L66ecb6;
case 6745275u:goto L66ecbb;
case 6745281u:goto L66ecc1;
case 6745301u:goto L66ecd5;
default:goto out_flags;}
L66eca0:steps+=4;
r1=LD(u32,4,(8u+r4),6745248u);
r0=LD(u32,4,(12u+r1),6745252u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ecd5;
L66ecac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ecd5;
L66ecb0:steps+=3;
r1=LD(u32,4,(0u+r0),6745264u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ecd5;
L66ecb6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ecc1;
L66ecbb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745275u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ecd5;
L66ecc1:steps+=7;
r1=LD(u32,4,(4u+r4),6745281u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(85u+r1),((r0>>0)&255u),6745295u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745300u);r4+=4;goto out;}
L66ecd5:steps+=7;
r1=LD(u32,4,(4u+r4),6745301u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(85u+r1),((r0>>0)&255u),6745312u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745328u:goto L66ecf0;
default:goto out_flags;}
L66ecf0:steps+=14;
r0=LD(u32,4,(4u+r4),6745328u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745332u);r4=p;}
r6=LD(u8,1,(87u+r0),6745333u);
r0=LD(u32,4,(12u+r4),6745337u);
r1=LD(u32,4,(8u+r0),6745341u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745351u);
{u32 x=LD(u32,4,r4,6745357u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745358u);
{u32 x=LD(u32,4,(8u+r0),6745361u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745361u);}
r0=1u;
{pc=LD(u32,4,r4,6745370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ed20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745376u:goto L66ed20;
case 6745388u:goto L66ed2c;
case 6745392u:goto L66ed30;
case 6745398u:goto L66ed36;
case 6745403u:goto L66ed3b;
case 6745409u:goto L66ed41;
case 6745429u:goto L66ed55;
default:goto out_flags;}
L66ed20:steps+=4;
r1=LD(u32,4,(8u+r4),6745376u);
r0=LD(u32,4,(12u+r1),6745380u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ed55;
L66ed2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ed55;
L66ed30:steps+=3;
r1=LD(u32,4,(0u+r0),6745392u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ed55;
L66ed36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ed41;
L66ed3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745403u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ed55;
L66ed41:steps+=7;
r1=LD(u32,4,(4u+r4),6745409u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(87u+r1),((r0>>0)&255u),6745423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745428u);r4+=4;goto out;}
L66ed55:steps+=7;
r1=LD(u32,4,(4u+r4),6745429u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(87u+r1),((r0>>0)&255u),6745440u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ed70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745456u:goto L66ed70;
default:goto out_flags;}
L66ed70:steps+=14;
r0=LD(u32,4,(4u+r4),6745456u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745460u);r4=p;}
r6=LD(u8,1,(88u+r0),6745461u);
r0=LD(u32,4,(12u+r4),6745465u);
r1=LD(u32,4,(8u+r0),6745469u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745479u);
{u32 x=LD(u32,4,r4,6745485u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745486u);
{u32 x=LD(u32,4,(8u+r0),6745489u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745489u);}
r0=1u;
{pc=LD(u32,4,r4,6745498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745504u:goto L66eda0;
case 6745516u:goto L66edac;
case 6745520u:goto L66edb0;
case 6745526u:goto L66edb6;
case 6745531u:goto L66edbb;
case 6745537u:goto L66edc1;
case 6745557u:goto L66edd5;
default:goto out_flags;}
L66eda0:steps+=4;
r1=LD(u32,4,(8u+r4),6745504u);
r0=LD(u32,4,(12u+r1),6745508u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66edd5;
L66edac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66edd5;
L66edb0:steps+=3;
r1=LD(u32,4,(0u+r0),6745520u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66edd5;
L66edb6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66edc1;
L66edbb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66edd5;
L66edc1:steps+=7;
r1=LD(u32,4,(4u+r4),6745537u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6745551u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745556u);r4+=4;goto out;}
L66edd5:steps+=7;
r1=LD(u32,4,(4u+r4),6745557u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6745568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745584u:goto L66edf0;
default:goto out_flags;}
L66edf0:steps+=14;
r0=LD(u32,4,(4u+r4),6745584u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745588u);r4=p;}
r6=LD(u8,1,(89u+r0),6745589u);
r0=LD(u32,4,(12u+r4),6745593u);
r1=LD(u32,4,(8u+r0),6745597u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745607u);
{u32 x=LD(u32,4,r4,6745613u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745614u);
{u32 x=LD(u32,4,(8u+r0),6745617u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745617u);}
r0=1u;
{pc=LD(u32,4,r4,6745626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ee20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745632u:goto L66ee20;
case 6745644u:goto L66ee2c;
case 6745648u:goto L66ee30;
case 6745654u:goto L66ee36;
case 6745659u:goto L66ee3b;
case 6745665u:goto L66ee41;
case 6745685u:goto L66ee55;
default:goto out_flags;}
L66ee20:steps+=4;
r1=LD(u32,4,(8u+r4),6745632u);
r0=LD(u32,4,(12u+r1),6745636u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ee55;
L66ee2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ee55;
L66ee30:steps+=3;
r1=LD(u32,4,(0u+r0),6745648u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ee55;
L66ee36:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ee41;
L66ee3b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745659u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ee55;
L66ee41:steps+=7;
r1=LD(u32,4,(4u+r4),6745665u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(89u+r1),((r0>>0)&255u),6745679u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745684u);r4+=4;goto out;}
L66ee55:steps+=7;
r1=LD(u32,4,(4u+r4),6745685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(89u+r1),((r0>>0)&255u),6745696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66ee70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745712u:goto L66ee70;
default:goto out_flags;}
L66ee70:steps+=14;
r0=LD(u32,4,(4u+r4),6745712u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745716u);r4=p;}
r6=LD(u8,1,(124u+r0),6745717u);
r0=LD(u32,4,(12u+r4),6745721u);
r1=LD(u32,4,(8u+r0),6745725u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6745735u);
{u32 x=LD(u32,4,r4,6745741u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,6745742u);
{u32 x=LD(u32,4,(8u+r0),6745745u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6745745u);}
r0=1u;
{pc=LD(u32,4,r4,6745754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745760u:goto L66eea0;
case 6745772u:goto L66eeac;
case 6745776u:goto L66eeb0;
case 6745782u:goto L66eeb6;
case 6745787u:goto L66eebb;
case 6745793u:goto L66eec1;
case 6745813u:goto L66eed5;
default:goto out_flags;}
L66eea0:steps+=4;
r1=LD(u32,4,(8u+r4),6745760u);
r0=LD(u32,4,(12u+r1),6745764u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6745767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66eed5;
L66eeac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eed5;
L66eeb0:steps+=3;
r1=LD(u32,4,(0u+r0),6745776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eed5;
L66eeb6:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66eec1;
L66eebb:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6745787u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66eed5;
L66eec1:steps+=7;
r1=LD(u32,4,(4u+r4),6745793u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(124u+r1),((r0>>0)&255u),6745807u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745812u);r4+=4;goto out;}
L66eed5:steps+=7;
r1=LD(u32,4,(4u+r4),6745813u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(124u+r1),((r0>>0)&255u),6745824u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6745829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6745840u:goto L66eef0;
case 6745863u:goto L66ef07;
case 6745867u:goto L66ef0b;
case 6745872u:goto L66ef10;
case 6745885u:goto L66ef1d;
case 6745893u:goto L66ef25;
case 6745910u:goto L66ef36;
case 6745958u:goto L66ef66;
case 6746016u:goto L66efa0;
case 6746029u:goto L66efad;
case 6746046u:goto L66efbe;
default:goto out_flags;}
L66eef0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6745840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6745849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745850u);r4=p;}
r6=LD(u32,4,(12u+r5),6745851u);
r0=LD(u32,4,(12u+r6),6745854u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6745857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6745860u);r4=p;}
if(!cf)goto L66ef10;
L66ef07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ef10;
L66ef0b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6745867u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ef1d;
L66ef10:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,6745872u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6745877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745879u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6745885u,6745880u);r4=p;pc=t;goto out;}
L66ef1d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6745885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745887u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,6745893u,6745888u);r4=p;pc=t;goto out;}
L66ef25:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6745900u);
if(((sf^of)|zf))goto L66efbe;
L66ef36:steps+=15;
r0=LD(u32,4,(8u+r6),6745910u);
ST(u32,4,(0u+r0),4u,6745913u);
ST(u32,4,(8u+r0),r7,6745919u);
{u32 x=LD(u32,4,(8u+r6),6745922u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6745922u);}
r0=LD(u32,4,(8u+r6),6745926u);
r1=LD(u32,4,(12u+r6),6745929u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6745936u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6745937u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6745942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6745943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6745944u);r4=p;}
ST(u32,4,(36u+r4),0u,6745945u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6745958u,6745953u);r4=p;pc=t;goto out;}
L66ef66:steps+=18;
r2=LD(u32,4,(0u+r0),6745958u);
r1=LD(u32,4,(8u+r6),6745960u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6745966u);
r2=LD(u32,4,(8u+r0),6745968u);
ST(u32,4,(8u+r1),r2,6745971u);
r0=LD(u32,4,(12u+r0),6745974u);
ST(u32,4,(12u+r1),r0,6745977u);
r0=LD(u32,4,(8u+r6),6745980u);
r1=LD(u32,4,(8u+r5),6745983u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6745986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r1),6745989u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(24u+r4);
ST(u32,4,(16u+r4),r1,6746007u);
{u32 t=6751040u,p=r4-4;ST(u32,4,p,6746016u,6746011u);r4=p;pc=t;goto out;}
L66efa0:steps+=6;
r2=LD(u32,4,(16u+r4),6746016u);
r1=LD(u32,4,(8u+r5),6746020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746023u);r4=p;}
r0=LD(u32,4,(0u+r2),6746024u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746026u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6746029u,6746027u);r4=p;pc=t;goto out;}
L66efad:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6746029u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6746029u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6746036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6745910u;goto out_flags;}goto L66ef36;}
L66efbe:steps+=7;
{u32 x=LD(u32,4,r4,6746046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746047u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6746050u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6746053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6746054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66efd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6746064u:goto L66efd0;
case 6746125u:goto L66f00d;
case 6746129u:goto L66f011;
case 6746134u:goto L66f016;
case 6746142u:goto L66f01e;
case 6746149u:goto L66f025;
case 6746153u:goto L66f029;
case 6746161u:goto L66f031;
case 6746163u:goto L66f033;
case 6746174u:goto L66f03e;
case 6746179u:goto L66f043;
case 6746181u:goto L66f045;
case 6746185u:goto L66f049;
case 6746200u:goto L66f058;
case 6746226u:goto L66f072;
case 6746235u:goto L66f07b;
case 6746248u:goto L66f088;
case 6746290u:goto L66f0b2;
case 6746309u:goto L66f0c5;
case 6746313u:goto L66f0c9;
case 6746318u:goto L66f0ce;
case 6746327u:goto L66f0d7;
case 6746331u:goto L66f0db;
case 6746342u:goto L66f0e6;
case 6746353u:goto L66f0f1;
case 6746357u:goto L66f0f5;
case 6746362u:goto L66f0fa;
case 6746371u:goto L66f103;
case 6746375u:goto L66f107;
case 6746389u:goto L66f115;
case 6746395u:goto L66f11b;
case 6746426u:goto L66f13a;
case 6746442u:goto L66f14a;
case 6746453u:goto L66f155;
case 6746463u:goto L66f15f;
case 6746466u:goto L66f162;
case 6746490u:goto L66f17a;
case 6746500u:goto L66f184;
case 6746503u:goto L66f187;
default:goto out_flags;}
L66efd0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6746064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746070u);r4=p;}
{u32 x=7938784u,p=r4-4;ST(u32,4,p,x,6746072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6746077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746083u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746089u);r4=p;}
r0=LD(u32,4,(8474856u),6746090u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746097u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6746105u);
r3=LD(u32,4,(12u+r5),6746111u);
r6=LD(u32,4,(12u+r3),6746114u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6746120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66f049;
L66f00d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f049;
L66f011:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6746129u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f01e;
L66f016:steps+=3;
r1=LD(u32,4,(8u+r6),6746134u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66f045;
L66f01e:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6746149u,6746144u);r4=p;pc=t;goto out;}
L66f025:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f031;
L66f029:steps+=3;
r6=LD(u32,4,(8u+r6),6746153u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66f033;
L66f031:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66f033:steps+=4;
r0=LD(u32,4,(16u+r3),6746163u);
r1=LD(u32,4,(60u+r0),6746166u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6746169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f043;
L66f03e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6746179u,6746174u);r4=p;pc=t;goto out;}
L66f043:steps+=1;
r1=r6;
L66f045:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f058;
L66f049:steps+=5;
r2=LD(u32,4,(7980676u),6746185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746191u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6746192u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746194u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6746200u,6746195u);r4=p;pc=t;goto out;}
L66f058:steps+=5;
r0=r1;
ST(u32,4,(120u+r4),15u,6746202u);
ST(u32,4,(116u+r4),0u,6746210u);
ST(u8,1,(100u+r4),0u,6746218u);
r7=(1u+r0);
L66f072:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6746226u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6746226u;goto out_flags;}goto L66f072;}
L66f07b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746237u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6746238u);r4=p;}
r1=(104u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6746248u,6746243u);r4=p;pc=t;goto out;}
L66f088:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(136u+r4),r6,6746250u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6746257u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,6746259u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,6746268u);
ST(u32,4,(96u+r4),r6,6746276u);
ST(u8,1,(80u+r4),0u,6746280u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6746290u,6746285u);r4=p;pc=t;goto out;}
L66f0b2:steps+=5;
ST(u8,1,(136u+r4),1u,6746290u);
r0=LD(u32,4,(12u+r3),6746298u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6746304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66f115;
L66f0c5:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f115;
L66f0c9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6746313u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f0db;
L66f0ce:steps+=2;
r7=(20u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6746327u,6746322u);r4=p;pc=t;goto out;}
L66f0d7:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f115;
L66f0db:steps+=4;
r0=LD(u32,4,(8u+r0),6746331u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6746336u);
if(!zf)goto L66f11b;
L66f0e6:steps+=4;
r0=LD(u32,4,(12u+r3),6746342u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6746348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66f107;
L66f0f1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f107;
L66f0f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6746357u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f11b;
L66f0fa:steps+=2;
r7=(36u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6746371u,6746366u);r4=p;pc=t;goto out;}
L66f103:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f11b;
L66f107:steps+=5;
r0=LD(u32,4,(7980672u),6746375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746380u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6746381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6746383u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6746389u,6746384u);r4=p;pc=t;goto out;}
L66f115:steps+=2;
ST(u32,4,(16u+r4),r6,6746389u);
{if(steps>=X->end){pc=6746342u;goto out_flags;}goto L66f0e6;}
L66f11b:steps+=10;
r2=LD(u32,4,(16u+r4),6746395u);
r7=LD(u32,4,(8u+r5),6746399u);
r6=LD(u32,4,(0u+r7),6746402u);
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6746408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746409u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6746410u);r4=p;}
r1=(80u+r4);
r3=1u;
{u32 t=7157648u,p=r4-4;ST(u32,4,p,6746426u,6746421u);r4=p;pc=t;goto out;}
L66f13a:steps+=6;
r2=LD(u32,4,(248u+r6),6746426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746432u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746437u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,6746442u,6746440u);r4=p;pc=t;goto out;}
L66f14a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(92u+r4),6746447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f162;
L66f155:steps+=3;
r0=LD(u32,4,(72u+r4),6746453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6746463u,6746458u);r4=p;pc=t;goto out;}
L66f15f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f162:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),6746468u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,6746472u);
ST(u32,4,(88u+r4),r0,6746480u);
ST(u8,1,(72u+r4),((r0>>0)&255u),6746484u);
if(cf)goto L66f187;
L66f17a:steps+=3;
r1=LD(u32,4,(100u+r4),6746490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6746494u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6746500u,6746495u);r4=p;pc=t;goto out;}
L66f184:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f187:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6746505u);
ST(u32,4,(0u+X->fs),r1,6746512u);
{u32 x=LD(u32,4,r4,6746519u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6746520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746522u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6746525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6746526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6746528u:goto L66f1a0;
case 6746603u:goto L66f1eb;
case 6746635u:goto L66f20b;
case 6746639u:goto L66f20f;
case 6746644u:goto L66f214;
case 6746646u:goto L66f216;
case 6746661u:goto L66f225;
case 6746671u:goto L66f22f;
case 6746674u:goto L66f232;
case 6746695u:goto L66f247;
case 6746704u:goto L66f250;
case 6746708u:goto L66f254;
case 6746723u:goto L66f263;
case 6746727u:goto L66f267;
case 6746733u:goto L66f26d;
case 6746741u:goto L66f275;
case 6746760u:goto L66f288;
case 6746774u:goto L66f296;
case 6746779u:goto L66f29b;
case 6746782u:goto L66f29e;
case 6746794u:goto L66f2aa;
default:goto out_flags;}
L66f1a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746528u);r4=p;}
{u32 x=7909968u,p=r4-4;ST(u32,4,p,x,6746530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6746535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746541u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6746545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746547u);r4=p;}
r0=LD(u32,4,(8474856u),6746548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746555u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6746560u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6746566u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6746568u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6746577u);
ST(u32,4,(52u+r4),0u,6746585u);
ST(u8,1,(36u+r4),0u,6746593u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6746603u,6746598u);r4=p;pc=t;goto out;}
L66f1eb:steps+=8;
ST(u32,4,(88u+r4),0u,6746603u);
r1=LD(u32,4,(8547524u),6746611u);
r0=LD(u32,4,(120u+r1),6746617u);
r2=LD(u32,4,(12u+r0),6746620u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6746623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6746626u);
r5=(120u+r1);
if(!cf)goto L66f247;
L66f20b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f247;
L66f20f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6746639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f247;
L66f214:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66f216:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(96u+r4),6746649u);
ST(u32,4,(132u+r1),r0,6746653u);
if(cf)goto L66f232;
L66f225:steps+=3;
r2=LD(u32,4,(28u+r4),6746661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6746671u,6746666u);r4=p;pc=t;goto out;}
L66f22f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f232:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6746676u);
ST(u32,4,(0u+X->fs),r1,6746680u);
{u32 x=LD(u32,4,r4,6746687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6746688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746690u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746694u);r4+=4;goto out;}
L66f247:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6746698u);
if(!cf)goto L66f254;
L66f250:steps+=1;
r7=(28u+r4);
L66f254:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746712u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6746723u,6746718u);r4=p;pc=t;goto out;}
L66f263:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f275;
L66f267:steps+=3;
r0=LD(u32,4,(0u+r0),6746727u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f275;
L66f26d:steps+=3;
r1=LD(u32,4,(20u+r4),6746733u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6746646u;goto out_flags;}goto L66f216;}
L66f275:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746745u);r4=p;}
r7=8157836u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6746760u,6746755u);r4=p;pc=t;goto out;}
L66f288:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6746763u);
{u32 x=LD(u32,4,(24u+r0),6746768u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f29b;
L66f296:steps+=2;
r0=LD(u32,4,(4u+r0),6746774u);
goto L66f29e;
L66f29b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66f29e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746782u);r4=p;}
r0=LD(u32,4,(0u+r5),6746783u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6746786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746788u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6746794u,6746789u);r4=p;pc=t;goto out;}
L66f2aa:steps+=1;
X->fpc=6746794u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6746800u:goto L66f2b0;
case 6746875u:goto L66f2fb;
case 6746907u:goto L66f31b;
case 6746911u:goto L66f31f;
case 6746916u:goto L66f324;
case 6746918u:goto L66f326;
case 6746933u:goto L66f335;
case 6746943u:goto L66f33f;
case 6746946u:goto L66f342;
case 6746967u:goto L66f357;
case 6746976u:goto L66f360;
case 6746980u:goto L66f364;
case 6746995u:goto L66f373;
case 6746999u:goto L66f377;
case 6747005u:goto L66f37d;
case 6747013u:goto L66f385;
case 6747032u:goto L66f398;
case 6747046u:goto L66f3a6;
case 6747051u:goto L66f3ab;
case 6747054u:goto L66f3ae;
case 6747066u:goto L66f3ba;
default:goto out_flags;}
L66f2b0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6746800u);r4=p;}
{u32 x=7909920u,p=r4-4;ST(u32,4,p,x,6746802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6746807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746813u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6746817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6746818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6746819u);r4=p;}
r0=LD(u32,4,(8474856u),6746820u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746827u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6746832u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6746838u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6746840u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6746849u);
ST(u32,4,(52u+r4),0u,6746857u);
ST(u8,1,(36u+r4),0u,6746865u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6746875u,6746870u);r4=p;pc=t;goto out;}
L66f2fb:steps+=8;
ST(u32,4,(88u+r4),0u,6746875u);
r1=LD(u32,4,(8547524u),6746883u);
r0=LD(u32,4,(120u+r1),6746889u);
r2=LD(u32,4,(12u+r0),6746892u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6746895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6746898u);
r5=(120u+r1);
if(!cf)goto L66f357;
L66f31b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f357;
L66f31f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6746911u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f357;
L66f324:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66f326:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(96u+r4),6746921u);
ST(u32,4,(128u+r1),r0,6746925u);
if(cf)goto L66f342;
L66f335:steps+=3;
r2=LD(u32,4,(28u+r4),6746933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6746937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6746943u,6746938u);r4=p;pc=t;goto out;}
L66f33f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f342:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6746948u);
ST(u32,4,(0u+X->fs),r1,6746952u);
{u32 x=LD(u32,4,r4,6746959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6746960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6746961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6746962u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6746966u);r4+=4;goto out;}
L66f357:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6746970u);
if(!cf)goto L66f364;
L66f360:steps+=1;
r7=(28u+r4);
L66f364:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6746984u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6746995u,6746990u);r4=p;pc=t;goto out;}
L66f373:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f385;
L66f377:steps+=3;
r0=LD(u32,4,(0u+r0),6746999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f385;
L66f37d:steps+=3;
r1=LD(u32,4,(20u+r4),6747005u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6746918u;goto out_flags;}goto L66f326;}
L66f385:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6747017u);r4=p;}
r7=8157836u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6747032u,6747027u);r4=p;pc=t;goto out;}
L66f398:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6747035u);
{u32 x=LD(u32,4,(24u+r0),6747040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f3ab;
L66f3a6:steps+=2;
r0=LD(u32,4,(4u+r0),6747046u);
goto L66f3ae;
L66f3ab:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66f3ae:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747054u);r4=p;}
r0=LD(u32,4,(0u+r5),6747055u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6747058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747060u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6747066u,6747061u);r4=p;pc=t;goto out;}
L66f3ba:steps+=1;
X->fpc=6747066u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747072u:goto L66f3c0;
case 6747090u:goto L66f3d2;
default:goto out_flags;}
L66f3c0:steps+=7;
r1=LD(u32,4,(4u+r4),6747072u);
r0=LD(u32,4,(0u+r1),6747076u);
r0=LD(u32,4,(60u+r0),6747078u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6747087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6747090u,6747088u);r4=p;pc=t;goto out;}
L66f3d2:steps+=14;
r0=LD(u32,4,(20u+r4),6747090u);
r1=LD(u32,4,(8u+r0),6747094u);
r2=LD(u32,4,(0u+r4),6747097u);
ST(u32,4,(0u+r1),4u,6747100u);
ST(u32,4,(8u+r1),r2,6747106u);
{u32 x=LD(u32,4,(8u+r0),6747109u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6747109u);}
r1=LD(u32,4,(8u+r0),6747113u);
r2=LD(u32,4,(4u+r4),6747116u);
ST(u32,4,(0u+r1),4u,6747120u);
ST(u32,4,(8u+r1),r2,6747126u);
{u32 x=LD(u32,4,(8u+r0),6747129u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6747129u);}
r0=2u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6747141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747152u:goto L66f410;
default:goto out_flags;}
L66f410:steps+=17;
r0=LD(u32,4,(8u+r4),6747152u);
r1=LD(u32,4,(8u+r0),6747156u);
r2=LD(u32,4,(4u+r4),6747159u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747163u);r4=p;}
r6=LD(u32,4,(56u+r2),6747164u);
ST(u32,4,(8u+r1),r6,6747167u);
ST(u32,4,(0u+r1),4u,6747170u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),6747181u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6747181u);}
r1=LD(u32,4,(8u+r0),6747184u);
r2=LD(u32,4,(60u+r2),6747187u);
ST(u32,4,(0u+r1),4u,6747190u);
ST(u32,4,(8u+r1),r2,6747196u);
{u32 x=LD(u32,4,(8u+r0),6747199u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6747199u);}
r0=2u;
{u32 x=LD(u32,4,r4,6747207u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6747208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747216u:goto L66f450;
case 6747287u:goto L66f497;
case 6747307u:goto L66f4ab;
case 6747324u:goto L66f4bc;
case 6747334u:goto L66f4c6;
case 6747337u:goto L66f4c9;
case 6747367u:goto L66f4e7;
default:goto out_flags;}
L66f450:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6747216u);r4=p;}
{u32 x=7909864u,p=r4-4;ST(u32,4,p,x,6747218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6747223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747229u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747234u);r4=p;}
r0=LD(u32,4,(8474856u),6747235u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747242u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6747247u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6747253u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6747257u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6747266u);
ST(u32,4,(40u+r4),r3,6747274u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6747278u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6747287u,6747282u);r4=p;pc=t;goto out;}
L66f497:steps+=5;
ST(u32,4,(48u+r4),r3,6747287u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6747291u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=7157648u,p=r4-4;ST(u32,4,p,6747307u,6747302u);r4=p;pc=t;goto out;}
L66f4ab:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6747307u);
{u32 x=LD(u32,4,(36u+r4),6747315u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66f4c9;
L66f4bc:steps+=3;
r0=LD(u32,4,(16u+r4),6747324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747328u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6747334u,6747329u);r4=p;pc=t;goto out;}
L66f4c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f4c9:steps+=9;
r1=LD(u32,4,(56u+r4),6747337u);
r2=LD(u32,4,(0u+r1),6747341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6747345u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6747349u);
r0=LD(u32,4,(12u+r2),6747353u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747356u);r4=p;}
ST(u32,4,(40u+r4),15u,6747357u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6747367u,6747365u);r4=p;pc=t;goto out;}
L66f4e7:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6747369u);
ST(u32,4,(0u+X->fs),r1,6747373u);
{u32 x=LD(u32,4,r4,6747380u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6747381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6747382u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6747386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747392u:goto L66f500;
case 6747463u:goto L66f547;
case 6747483u:goto L66f55b;
case 6747500u:goto L66f56c;
case 6747510u:goto L66f576;
case 6747513u:goto L66f579;
case 6747543u:goto L66f597;
default:goto out_flags;}
L66f500:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6747392u);r4=p;}
{u32 x=7909816u,p=r4-4;ST(u32,4,p,x,6747394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6747399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747405u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747410u);r4=p;}
r0=LD(u32,4,(8474856u),6747411u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747418u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6747423u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6747429u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6747433u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6747442u);
ST(u32,4,(40u+r4),r3,6747450u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6747454u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6747463u,6747458u);r4=p;pc=t;goto out;}
L66f547:steps+=5;
ST(u32,4,(48u+r4),r3,6747463u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6747467u);r4=p;}
r1=(16u+r4);
r3=1u;
{u32 t=7157648u,p=r4-4;ST(u32,4,p,6747483u,6747478u);r4=p;pc=t;goto out;}
L66f55b:steps+=4;
ST(u32,4,(48u+r4),4294967295u,6747483u);
{u32 x=LD(u32,4,(36u+r4),6747491u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L66f579;
L66f56c:steps+=3;
r0=LD(u32,4,(16u+r4),6747500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6747510u,6747505u);r4=p;pc=t;goto out;}
L66f576:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f579:steps+=9;
r1=LD(u32,4,(56u+r4),6747513u);
r2=LD(u32,4,(0u+r1),6747517u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6747521u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6747525u);
r0=LD(u32,4,(16u+r2),6747529u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747532u);r4=p;}
ST(u32,4,(40u+r4),15u,6747533u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6747543u,6747541u);r4=p;pc=t;goto out;}
L66f597:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6747545u);
ST(u32,4,(0u+X->fs),r1,6747549u);
{u32 x=LD(u32,4,r4,6747556u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6747557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6747558u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6747562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747568u:goto L66f5b0;
case 6747641u:goto L66f5f9;
case 6747661u:goto L66f60d;
case 6747678u:goto L66f61e;
case 6747688u:goto L66f628;
case 6747691u:goto L66f62b;
case 6747720u:goto L66f648;
case 6747724u:goto L66f64c;
case 6747730u:goto L66f652;
case 6747735u:goto L66f657;
case 6747740u:goto L66f65c;
case 6747752u:goto L66f668;
case 6747773u:goto L66f67d;
case 6747794u:goto L66f692;
case 6747809u:goto L66f6a1;
default:goto out_flags;}
L66f5b0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6747568u);r4=p;}
{u32 x=7909768u,p=r4-4;ST(u32,4,p,x,6747570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6747575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747581u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747587u);r4=p;}
r0=LD(u32,4,(8474856u),6747588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747595u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6747600u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6747606u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,6747615u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,6747624u);
ST(u32,4,(56u+r4),r3,6747628u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6747632u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6747641u,6747636u);r4=p;pc=t;goto out;}
L66f5f9:steps+=5;
ST(u32,4,(64u+r4),r3,6747641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6747645u);r4=p;}
r1=(32u+r4);
r3=1u;
{u32 t=7157648u,p=r4-4;ST(u32,4,p,6747661u,6747656u);r4=p;pc=t;goto out;}
L66f60d:steps+=4;
ST(u32,4,(64u+r4),4294967295u,6747661u);
{u32 x=LD(u32,4,(52u+r4),6747669u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L66f62b;
L66f61e:steps+=3;
r0=LD(u32,4,(32u+r4),6747678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6747688u,6747683u);r4=p;pc=t;goto out;}
L66f628:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f62b:steps+=9;
r1=LD(u32,4,(76u+r4),6747691u);
r0=LD(u32,4,(12u+r1),6747695u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6747703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6747706u);
ST(u32,4,(48u+r4),r2,6747710u);
ST(u8,1,(32u+r4),((r2>>0)&255u),6747714u);
if(!cf)goto L66f67d;
L66f648:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f67d;
L66f64c:steps+=3;
r1=LD(u32,4,(0u+r0),6747724u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f67d;
L66f652:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f65c;
L66f657:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6747735u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f67d;
L66f65c:steps+=5;
r1=LD(u32,4,(72u+r4),6747740u);
r2=LD(u32,4,(0u+r1),6747744u);
r0=LD(u32,4,(104u+r2),6747746u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6747752u,6747750u);r4=p;pc=t;goto out;}
L66f668:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6747754u);
ST(u32,4,(0u+X->fs),r1,6747758u);
{u32 x=LD(u32,4,r4,6747765u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6747766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6747767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6747768u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6747772u);r4+=4;goto out;}
L66f67d:steps+=4;
r1=LD(u32,4,(8547488u),6747773u);
r2=LD(u32,4,(800u+r1),6747779u);
r6=(16u+r4);
{u32 t=5353104u,p=r4-4;ST(u32,4,p,6747794u,6747789u);r4=p;pc=t;goto out;}
L66f692:steps+=7;
r1=LD(u32,4,(72u+r4),6747794u);
r2=LD(u32,4,(0u+r1),6747798u);
r2=LD(u32,4,(108u+r2),6747800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747803u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747806u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6747809u,6747807u);r4=p;pc=t;goto out;}
L66f6a1:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6747811u);
ST(u32,4,(0u+X->fs),r1,6747815u);
{u32 x=LD(u32,4,r4,6747822u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6747823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6747824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6747825u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6747829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6747840u:goto L66f6c0;
case 6747913u:goto L66f709;
case 6747937u:goto L66f721;
case 6747941u:goto L66f725;
case 6747945u:goto L66f729;
case 6747949u:goto L66f72d;
case 6747960u:goto L66f738;
case 6747964u:goto L66f73c;
case 6747979u:goto L66f74b;
case 6747983u:goto L66f74f;
case 6747989u:goto L66f755;
case 6747999u:goto L66f75f;
case 6748018u:goto L66f772;
case 6748032u:goto L66f780;
case 6748037u:goto L66f785;
case 6748040u:goto L66f788;
case 6748052u:goto L66f794;
case 6748054u:goto L66f796;
case 6748069u:goto L66f7a5;
case 6748079u:goto L66f7af;
case 6748082u:goto L66f7b2;
case 6748110u:goto L66f7ce;
default:goto out_flags;}
L66f6c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6747840u);r4=p;}
{u32 x=7909728u,p=r4-4;ST(u32,4,p,x,6747842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6747847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747853u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6747857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6747858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6747859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6747860u);r4=p;}
r0=LD(u32,4,(8474856u),6747861u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747868u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6747873u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6747879u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6747883u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6747892u);
ST(u32,4,(52u+r4),r3,6747900u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6747904u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6747913u,6747908u);r4=p;pc=t;goto out;}
L66f709:steps+=7;
ST(u32,4,(88u+r4),r3,6747913u);
r1=LD(u32,4,(8547524u),6747917u);
r0=LD(u32,4,(120u+r1),6747923u);
r2=LD(u32,4,(12u+r0),6747926u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6747929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L66f72d;
L66f721:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f72d;
L66f725:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6747941u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f72d;
L66f729:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66f796;
L66f72d:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6747949u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6747954u);
if(!cf)goto L66f73c;
L66f738:steps+=1;
r7=(28u+r4);
L66f73c:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6747968u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6747979u,6747974u);r4=p;pc=t;goto out;}
L66f74b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f75f;
L66f74f:steps+=3;
r0=LD(u32,4,(0u+r0),6747983u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66f75f;
L66f755:steps+=4;
r1=LD(u32,4,(20u+r4),6747989u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66f794;
L66f75f:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748003u);r4=p;}
r7=8157836u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6748018u,6748013u);r4=p;pc=t;goto out;}
L66f772:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6748021u);
{u32 x=LD(u32,4,(24u+r0),6748026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f785;
L66f780:steps+=2;
r0=LD(u32,4,(4u+r0),6748032u);
goto L66f788;
L66f785:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66f788:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748040u);r4=p;}
r0=LD(u32,4,(0u+r5),6748041u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6748044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748046u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6748052u,6748047u);r4=p;pc=t;goto out;}
L66f794:steps+=1;
r6=r0;
L66f796:steps+=3;
ST(u32,4,(88u+r4),4294967295u,6748054u);
{u32 x=LD(u32,4,(48u+r4),6748062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f7b2;
L66f7a5:steps+=3;
r1=LD(u32,4,(28u+r4),6748069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748079u,6748074u);r4=p;pc=t;goto out;}
L66f7af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f7b2:steps+=8;
r1=LD(u32,4,(96u+r4),6748082u);
r2=LD(u32,4,(0u+r1),6748086u);
r0=LD(u32,4,(32u+r2),6748088u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748091u);r4=p;}
ST(u32,4,(52u+r4),15u,6748092u);
ST(u32,4,(48u+r4),r3,6748100u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6748104u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6748110u,6748108u);r4=p;pc=t;goto out;}
L66f7ce:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6748112u);
ST(u32,4,(0u+X->fs),r1,6748116u);
{u32 x=LD(u32,4,r4,6748123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6748124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6748125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748126u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6748127u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748144u:goto L66f7f0;
case 6748195u:goto L66f823;
case 6748206u:goto L66f82e;
case 6748220u:goto L66f83c;
case 6748256u:goto L66f860;
case 6748279u:goto L66f877;
case 6748286u:goto L66f87e;
case 6748296u:goto L66f888;
case 6748299u:goto L66f88b;
default:goto out_flags;}
L66f7f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6748144u);r4=p;}
{u32 x=7938728u,p=r4-4;ST(u32,4,p,x,6748146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6748151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748157u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748162u);r4=p;}
r0=LD(u32,4,(8474856u),6748163u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748170u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6748175u);
r3=LD(u32,4,(60u+r4),6748181u);
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6748195u,6748190u);r4=p;pc=t;goto out;}
L66f823:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748195u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6748206u,6748201u);r4=p;pc=t;goto out;}
L66f82e:steps+=5;
r2=LD(u32,4,(60u+r4),6748206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748210u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5351056u,p=r4-4;ST(u32,4,p,6748220u,6748215u);r4=p;pc=t;goto out;}
L66f83c:steps+=9;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6748220u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6748224u);r4=p;}
r1=(20u+r4);
r6=r0;
ST(u32,4,(44u+r4),15u,6748235u);
ST(u32,4,(40u+r4),r3,6748243u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6748247u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6748256u,6748251u);r4=p;pc=t;goto out;}
L66f860:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748257u);r4=p;}
r0=(20u+r4);
ST(u32,4,(56u+r4),r3,6748262u);
r1=LD(u32,4,(8547524u),6748266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748273u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6748279u,6748274u);r4=p;pc=t;goto out;}
L66f877:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6748279u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f88b;
L66f87e:steps+=3;
r2=LD(u32,4,(16u+r4),6748286u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748296u,6748291u);r4=p;pc=t;goto out;}
L66f888:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f88b:steps+=8;
r0=1u;
r1=LD(u32,4,(40u+r4),6748304u);
ST(u32,4,(0u+X->fs),r1,6748308u);
{u32 x=LD(u32,4,r4,6748315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6748316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748317u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748321u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748336u:goto L66f8b0;
case 6748392u:goto L66f8e8;
case 6748404u:goto L66f8f4;
case 6748417u:goto L66f901;
case 6748453u:goto L66f925;
case 6748476u:goto L66f93c;
case 6748483u:goto L66f943;
case 6748493u:goto L66f94d;
case 6748496u:goto L66f950;
default:goto out_flags;}
L66f8b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6748336u);r4=p;}
{u32 x=7938680u,p=r4-4;ST(u32,4,p,x,6748338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6748343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748349u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748355u);r4=p;}
r0=LD(u32,4,(8474856u),6748356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748363u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6748368u);
r3=LD(u32,4,(68u+r4),6748374u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6748378u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6748380u);r4=p;}
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6748392u,6748387u);r4=p;pc=t;goto out;}
L66f8e8:steps+=3;
r6=1u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6748404u,6748399u);r4=p;pc=t;goto out;}
L66f8f4:steps+=4;
r2=LD(u32,4,(72u+r4),6748404u);
r1=r0;
r0=r7;
{u32 t=5351104u,p=r4-4;ST(u32,4,p,6748417u,6748412u);r4=p;pc=t;goto out;}
L66f901:steps+=9;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6748417u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6748421u);r4=p;}
r1=(28u+r4);
r6=r0;
ST(u32,4,(52u+r4),15u,6748432u);
ST(u32,4,(48u+r4),r3,6748440u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6748444u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6748453u,6748448u);r4=p;pc=t;goto out;}
L66f925:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748454u);r4=p;}
r0=(28u+r4);
ST(u32,4,(64u+r4),r3,6748459u);
r1=LD(u32,4,(8547524u),6748463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748470u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6748476u,6748471u);r4=p;pc=t;goto out;}
L66f93c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6748476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66f950;
L66f943:steps+=3;
r2=LD(u32,4,(24u+r4),6748483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748493u,6748488u);r4=p;pc=t;goto out;}
L66f94d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66f950:steps+=9;
r0=1u;
r1=LD(u32,4,(48u+r4),6748501u);
ST(u32,4,(0u+X->fs),r1,6748505u);
{u32 x=LD(u32,4,r4,6748512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6748513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6748514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6748515u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6748519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
