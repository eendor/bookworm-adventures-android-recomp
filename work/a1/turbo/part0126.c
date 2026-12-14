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
u32 a1_f64b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6599200u:goto L64b220;
case 6599249u:goto L64b251;
case 6599255u:goto L64b257;
case 6599262u:goto L64b25e;
case 6599266u:goto L64b262;
case 6599273u:goto L64b269;
case 6599284u:goto L64b274;
case 6599295u:goto L64b27f;
case 6599315u:goto L64b293;
case 6599374u:goto L64b2ce;
case 6599376u:goto L64b2d0;
case 6599381u:goto L64b2d5;
case 6599395u:goto L64b2e3;
case 6599406u:goto L64b2ee;
case 6599419u:goto L64b2fb;
case 6599426u:goto L64b302;
case 6599450u:goto L64b31a;
case 6599462u:goto L64b326;
case 6599467u:goto L64b32b;
case 6599478u:goto L64b336;
case 6599491u:goto L64b343;
case 6599499u:goto L64b34b;
case 6599509u:goto L64b355;
case 6599515u:goto L64b35b;
case 6599528u:goto L64b368;
case 6599539u:goto L64b373;
case 6599547u:goto L64b37b;
case 6599578u:goto L64b39a;
case 6599589u:goto L64b3a5;
case 6599591u:goto L64b3a7;
case 6599618u:goto L64b3c2;
case 6599623u:goto L64b3c7;
case 6599625u:goto L64b3c9;
case 6599638u:goto L64b3d6;
case 6599640u:goto L64b3d8;
case 6599655u:goto L64b3e7;
case 6599659u:goto L64b3eb;
case 6599672u:goto L64b3f8;
case 6599679u:goto L64b3ff;
case 6599689u:goto L64b409;
case 6599697u:goto L64b411;
case 6599712u:goto L64b420;
case 6599719u:goto L64b427;
case 6599731u:goto L64b433;
case 6599759u:goto L64b44f;
default:goto out_flags;}
L64b220:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6599203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6599204u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6599205u);r4=p;}
r7=LD(u32,4,(60u+r4),6599206u);
{u32 x=LD(u32,4,(252u+r7),6599210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(408u+r7),6599217u);
r0=LD(u32,4,(368u+r7),6599223u);
r1=LD(u32,4,(376u+r7),6599229u);
ST(u32,4,(20u+r4),r3,6599235u);
ST(u32,4,(16u+r4),r0,6599239u);
ST(u32,4,(24u+r4),r1,6599243u);
if(zf)goto L64b269;
L64b251:steps+=2;
{u32 x=LD(u32,4,(40u+r3),6599249u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b269;
L64b257:steps+=2;
r6=r7;
{u32 t=6598464u,p=r4-4;ST(u32,4,p,6599262u,6599257u);r4=p;pc=t;goto out;}
L64b25e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b269;
L64b262:steps+=5;
{u32 x=LD(u32,4,r4,6599266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6599267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6599268u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599272u);r4+=4;goto out;}
L64b269:steps+=3;
{u32 x=LD(u8,1,(8u+r3),6599273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6599277u);r4=p;}
if(!zf)goto L64b44f;
L64b274:steps+=4;
r1=LD(u32,4,(20u+r3),6599284u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6599289u);
if((cf|zf))goto L64b293;
L64b27f:steps+=10;
{u32 x=LD(u32,4,r4,6599295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599296u);r4+=4;r7=x;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r3),6599300u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6599300u);}
{u32 x=LD(u32,4,r4,6599304u);r4+=4;r6=x;}
ST(u32,4,(20u+r3),r1,6599305u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6599310u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599314u);r4+=4;goto out;}
L64b293:steps+=16;
r6=LD(u32,4,(68u+r4),6599315u);
r0=LD(u32,4,(24u+r7),6599319u);
r2=LD(u32,4,(0u+r0),6599322u);
r6=LD(u32,4,(0u+r6),6599324u);
r0=LD(u32,4,(4u+r0),6599326u);
r5=LD(u32,4,(60u+r3),6599329u);
ST(u32,4,(32u+r4),r6,6599332u);
r6=LD(u32,4,(364u+r7),6599336u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6599342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6599346u);
r2=LD(u32,4,(12u+r3),6599350u);
ST(u32,4,(44u+r4),r0,6599353u);
r0=LD(u32,4,(16u+r3),6599357u);
ST(u32,4,(56u+r4),r7,6599360u);
ST(u32,4,(36u+r4),r5,6599364u);
if(!((sf^of)|zf))goto L64b433;
L64b2ce:steps+=1;
r7=r7;
L64b2d0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b302;
L64b2d5:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6599381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599383u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599384u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599389u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6599395u,6599390u);r4=p;pc=t;goto out;}
L64b2e3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b3ff;
L64b2ee:steps+=4;
r0=LD(u32,4,(52u+r4),6599406u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r4),6599413u);
if(!(sf^of))goto L64b302;
L64b2fb:steps+=2;
r1=1u;
goto L64b32b;
L64b302:steps+=7;
r1=(4294967288u+r0);
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(144u+r5+(r7<<2)),6599439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b326;
L64b31a:steps+=3;
r7=LD(u8,1,(1168u+r7+(r5<<0)),6599450u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64b34b;
L64b326:steps+=1;
r1=9u;
L64b32b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6599467u);r4=p;}
r7=(44u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6599472u);r4=p;}
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6599478u,6599473u);r4=p;pc=t;goto out;}
L64b336:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64b3ff;
L64b343:steps+=2;
r2=LD(u32,4,(48u+r4),6599491u);
r0=LD(u32,4,(52u+r4),6599495u);
L64b34b:steps+=4;
r3=r7;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L64b3c2;
L64b355:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b37b;
L64b35b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6599515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599517u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599522u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6599528u,6599523u);r4=p;pc=t;goto out;}
L64b368:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b3ff;
L64b373:steps+=2;
r2=LD(u32,4,(48u+r4),6599539u);
r0=LD(u32,4,(52u+r4),6599543u);
L64b37b:steps+=11;
r1=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(7994656u+(r7<<2)),6599569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b3a5;
L64b39a:steps+=3;
r7=LD(u32,4,(7994720u+(r7<<2)),6599578u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L64b3a7;
L64b3a5:steps+=1;
r7=r3;
L64b3a7:steps+=7;
r1=LD(u32,4,(28u+r4),6599591u);
r3=LD(u32,4,(32u+r4),6599595u);
r5=LD(u32,4,(36u+r4),6599599u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8030632u+(r6<<2)),6599605u);
ST(u16,2,(0u+r3+(r1<<1)),((r7>>0)&65535u),6599612u);
goto L64b3c9;
L64b3c2:steps+=2;
{u32 x=r3,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b3d8;
L64b3c7:steps+=1;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64b3c9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6599628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6599376u;goto out_flags;}goto L64b2d0;}
L64b3d6:steps+=1;
goto L64b427;
L64b3d8:steps+=6;
r7=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L64b420;
L64b3e7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b411;
L64b3eb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6599659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6599660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599661u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6599666u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6599672u,6599667u);r4=p;pc=t;goto out;}
L64b3f8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b409;
L64b3ff:steps+=7;
{u32 x=LD(u32,4,r4,6599679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6599681u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6599684u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599688u);r4+=4;goto out;}
L64b409:steps+=2;
r2=LD(u32,4,(48u+r4),6599689u);
r0=LD(u32,4,(52u+r4),6599693u);
L64b411:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64b420:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6599715u);
L64b427:steps+=3;
r1=LD(u32,4,(16u+r4),6599719u);
r3=LD(u32,4,(24u+r4),6599723u);
r7=LD(u32,4,(64u+r4),6599727u);
L64b433:steps+=9;
r6=LD(u32,4,(24u+r7),6599731u);
r5=LD(u32,4,(40u+r4),6599734u);
ST(u32,4,(0u+r6),r5,6599738u);
r6=LD(u32,4,(24u+r7),6599740u);
r7=LD(u32,4,(44u+r4),6599743u);
ST(u32,4,(4u+r6),r7,6599747u);
ST(u32,4,(12u+r3),r2,6599750u);
ST(u32,4,(16u+r3),r0,6599753u);
ST(u32,4,(20u+r3),r1,6599756u);
L64b44f:steps+=8;
{u32 x=LD(u32,4,(40u+r3),6599759u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6599759u);}
{u32 x=LD(u32,4,r4,6599763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6599765u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6599768u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6599776u:goto L64b460;
case 6599817u:goto L64b489;
case 6599823u:goto L64b48f;
case 6599828u:goto L64b494;
case 6599832u:goto L64b498;
case 6599838u:goto L64b49e;
case 6599876u:goto L64b4c4;
case 6599892u:goto L64b4d4;
case 6599906u:goto L64b4e2;
case 6599913u:goto L64b4e9;
case 6599925u:goto L64b4f5;
case 6599937u:goto L64b501;
case 6599945u:goto L64b509;
case 6599956u:goto L64b514;
case 6599995u:goto L64b53b;
default:goto out_flags;}
L64b460:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6599779u);r4=p;}
r6=LD(u32,4,(32u+r4),6599780u);
r1=LD(u32,4,(376u+r6),6599784u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(252u+r6),6599797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6599804u);r4=p;}
r7=LD(u32,4,(408u+r6),6599805u);
ST(u32,4,(8u+r4),r0,6599811u);
if(zf)goto L64b49e;
L64b489:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6599817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b49e;
L64b48f:steps+=1;
{u32 t=6598464u,p=r4-4;ST(u32,4,p,6599828u,6599823u);r4=p;pc=t;goto out;}
L64b494:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b49e;
L64b498:steps+=4;
{u32 x=LD(u32,4,r4,6599832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6599833u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599837u);r4+=4;goto out;}
L64b49e:steps+=13;
r0=LD(u32,4,(24u+r6),6599838u);
r1=LD(u32,4,(0u+r0),6599841u);
r2=LD(u32,4,(4u+r0),6599843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6599846u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(320u+r6),6599849u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6599855u);r4=p;}
r5=LD(u32,4,(12u+r7),6599856u);
ST(u32,4,(20u+r4),r1,6599859u);
r1=LD(u32,4,(16u+r7),6599863u);
ST(u32,4,(36u+r4),r6,6599866u);
ST(u32,4,(24u+r4),r2,6599870u);
if(((sf^of)|zf))goto L64b514;
L64b4c4:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6599879u);
r0=LD(u32,4,(0u+r0+(r3<<2)),6599883u);
ST(u32,4,(44u+r4),r0,6599886u);
if(!(sf^of))goto L64b4f5;
L64b4d4:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6599892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599894u);r4=p;}
r1=(28u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6599899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6599900u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6599906u,6599901u);r4=p;pc=t;goto out;}
L64b4e2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b53b;
L64b4e9:steps+=3;
r5=LD(u32,4,(28u+r4),6599913u);
r1=LD(u32,4,(32u+r4),6599917u);
r0=LD(u32,4,(44u+r4),6599921u);
L64b4f5:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b509;
L64b501:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(16u+r4),6599937u)))<<0)&65535u);
{u32 x=LD(u16,2,(0u+r0),6599942u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,6599942u);}
L64b509:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(320u+r6),6599948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6599876u;goto out_flags;}goto L64b4c4;}
L64b514:steps+=16;
r0=LD(u32,4,(24u+r6),6599956u);
r2=LD(u32,4,(20u+r4),6599959u);
ST(u32,4,(0u+r0),r2,6599963u);
r0=LD(u32,4,(24u+r6),6599965u);
r2=LD(u32,4,(24u+r4),6599968u);
ST(u32,4,(4u+r0),r2,6599972u);
{u32 x=LD(u32,4,(40u+r7),6599975u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,6599975u);}
ST(u32,4,(12u+r7),r5,6599979u);
{u32 x=LD(u32,4,r4,6599982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599983u);r4+=4;r3=x;}
ST(u32,4,(16u+r7),r1,6599984u);
{u32 x=LD(u32,4,r4,6599987u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6599990u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6599994u);r4+=4;goto out;}
L64b53b:steps+=7;
{u32 x=LD(u32,4,r4,6599995u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6599996u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6599997u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6600000u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6600004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6600016u:goto L64b550;
case 6600087u:goto L64b597;
case 6600093u:goto L64b59d;
case 6600100u:goto L64b5a4;
case 6600104u:goto L64b5a8;
case 6600114u:goto L64b5b2;
case 6600125u:goto L64b5bd;
case 6600204u:goto L64b60c;
case 6600214u:goto L64b616;
case 6600219u:goto L64b61b;
case 6600233u:goto L64b629;
case 6600244u:goto L64b634;
case 6600257u:goto L64b641;
case 6600264u:goto L64b648;
case 6600291u:goto L64b663;
case 6600303u:goto L64b66f;
case 6600308u:goto L64b674;
case 6600327u:goto L64b687;
case 6600340u:goto L64b694;
case 6600348u:goto L64b69c;
case 6600362u:goto L64b6aa;
case 6600367u:goto L64b6af;
case 6600393u:goto L64b6c9;
case 6600396u:goto L64b6cc;
case 6600401u:goto L64b6d1;
case 6600415u:goto L64b6df;
case 6600426u:goto L64b6ea;
case 6600434u:goto L64b6f2;
case 6600452u:goto L64b704;
case 6600461u:goto L64b70d;
case 6600470u:goto L64b716;
case 6600479u:goto L64b71f;
case 6600494u:goto L64b72e;
case 6600498u:goto L64b732;
case 6600511u:goto L64b73f;
case 6600522u:goto L64b74a;
case 6600530u:goto L64b752;
case 6600549u:goto L64b765;
case 6600560u:goto L64b770;
case 6600571u:goto L64b77b;
case 6600585u:goto L64b789;
case 6600592u:goto L64b790;
case 6600613u:goto L64b7a5;
case 6600618u:goto L64b7aa;
case 6600632u:goto L64b7b8;
case 6600643u:goto L64b7c3;
case 6600651u:goto L64b7cb;
case 6600665u:goto L64b7d9;
case 6600679u:goto L64b7e7;
case 6600684u:goto L64b7ec;
case 6600688u:goto L64b7f0;
case 6600693u:goto L64b7f5;
case 6600710u:goto L64b806;
case 6600714u:goto L64b80a;
case 6600719u:goto L64b80f;
case 6600751u:goto L64b82f;
case 6600768u:goto L64b840;
case 6600772u:goto L64b844;
case 6600797u:goto L64b85d;
case 6600802u:goto L64b862;
case 6600816u:goto L64b870;
case 6600827u:goto L64b87b;
case 6600835u:goto L64b883;
case 6600849u:goto L64b891;
case 6600863u:goto L64b89f;
case 6600868u:goto L64b8a4;
case 6600875u:goto L64b8ab;
case 6600886u:goto L64b8b6;
case 6600895u:goto L64b8bf;
case 6600916u:goto L64b8d4;
case 6600920u:goto L64b8d8;
case 6600950u:goto L64b8f6;
case 6600967u:goto L64b907;
case 6600983u:goto L64b917;
case 6600991u:goto L64b91f;
case 6600992u:goto L64b920;
case 6601013u:goto L64b935;
default:goto out_flags;}
L64b550:steps+=18;
{u32 x=r4,y=(316u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6600022u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6600023u);r4=p;}
r5=LD(u32,4,(328u+r4),6600024u);
r0=LD(u32,4,(368u+r5),6600031u);
r1=LD(u32,4,(376u+r5),6600037u);
r3=LD(u32,4,(408u+r5),6600043u);
ST(u32,4,(20u+r4),r0,6600049u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600060u);r4=p;}
ST(u32,4,(32u+r4),r3,6600061u);
ST(u32,4,(64u+r4),r0,6600065u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(252u+r5),6600074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6600081u);
if(zf)goto L64b5b2;
L64b597:steps+=2;
{u32 x=LD(u32,4,(40u+r3),6600087u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b5b2;
L64b59d:steps+=2;
r6=r5;
{u32 t=6598464u,p=r4-4;ST(u32,4,p,6600100u,6600095u);r4=p;pc=t;goto out;}
L64b5a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b5b2;
L64b5a8:steps+=5;
{u32 x=LD(u32,4,r4,6600104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6600105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6600106u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6600113u);r4+=4;goto out;}
L64b5b2:steps+=3;
{u32 x=LD(u8,1,(8u+r3),6600114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600118u);r4=p;}
if(!zf)goto L64b82f;
L64b5bd:steps+=20;
r0=LD(u32,4,(24u+r5),6600125u);
r1=LD(u32,4,(0u+r0),6600128u);
r2=LD(u32,4,(4u+r0),6600130u);
r0=LD(u32,4,(20u+r3),6600133u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r3),6600138u);
r7=LD(u32,4,(16u+r3),6600141u);
ST(u32,4,(40u+r4),r1,6600144u);
r1=LD(u32,4,(340u+r4),6600148u);
ST(u32,4,(44u+r4),r2,6600155u);
r2=LD(u32,4,(0u+r1),6600159u);
r1=LD(u32,4,(60u+r3),6600161u);
ST(u32,4,(72u+r4),r1,6600164u);
r1=LD(u32,4,(364u+r5),6600168u);
ST(u32,4,(56u+r4),r5,6600174u);
ST(u32,4,(16u+r4),r0,6600178u);
ST(u32,4,(32u+r4),r2,6600182u);
ST(u32,4,(60u+r4),0u,6600186u);
ST(u32,4,(20u+r4),r1,6600194u);
if(!zf)goto L64b770;
L64b60c:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6600204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64b80f;
L64b616:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b648;
L64b61b:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6600219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600221u);r4=p;}
r2=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600227u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6600233u,6600228u);r4=p;pc=t;goto out;}
L64b629:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b917;
L64b634:steps+=4;
r7=LD(u32,4,(52u+r4),6600244u);
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6600251u);
if(!(sf^of))goto L64b648;
L64b641:steps+=2;
r1=1u;
goto L64b674;
L64b648:steps+=8;
r2=LD(u32,4,(72u+r4),6600264u);
r1=(4294967288u+r7);
r0=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r2+(r0<<2)),6600280u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b66f;
L64b663:steps+=3;
r5=LD(u8,1,(1168u+r0+(r2<<0)),6600291u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L64b69c;
L64b66f:steps+=1;
r1=9u;
L64b674:steps+=7;
r0=LD(u32,4,(72u+r4),6600308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600312u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600317u);r4=p;}
r0=r7;
r2=r6;
{u32 t=6590672u,p=r4-4;ST(u32,4,p,6600327u,6600322u);r4=p;pc=t;goto out;}
L64b687:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64b917;
L64b694:steps+=2;
r6=LD(u32,4,(48u+r4),6600340u);
r7=LD(u32,4,(52u+r4),6600344u);
L64b69c:steps+=5;
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r1,6600356u);
if(zf)goto L64b716;
L64b6aa:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b6cc;
L64b6af:steps+=8;
r0=LD(u32,4,(336u+r4),6600367u);
r1=LD(u32,4,(0u+r0),6600374u);
ST(u32,4,(20u+r1),118u,6600376u);
r2=LD(u32,4,(0u+r0),6600383u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6600385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600387u);r4=p;}
r0=LD(u32,4,(4u+r2),6600388u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6600393u,6600391u);r4=p;pc=t;goto out;}
L64b6c9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64b6cc:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b6f2;
L64b6d1:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6600401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600403u);r4=p;}
r1=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600409u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6600415u,6600410u);r4=p;pc=t;goto out;}
L64b6df:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b917;
L64b6ea:steps+=2;
r6=LD(u32,4,(48u+r4),6600426u);
r7=LD(u32,4,(52u+r4),6600430u);
L64b6f2:steps+=7;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(24u+r4),6600443u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b70d;
L64b704:steps+=2;
r5=LD(u32,4,(68u+r4),6600452u);
goto L64b844;
L64b70d:steps+=2;
r5=LD(u32,4,(64u+r4),6600461u);
goto L64b844;
L64b716:steps+=2;
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b844;
L64b71f:steps+=5;
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6600488u);
if(zf)goto L64b765;
L64b72e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b752;
L64b732:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600499u);r4=p;}
r2=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6600505u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6600511u,6600506u);r4=p;pc=t;goto out;}
L64b73f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b917;
L64b74a:steps+=2;
r6=LD(u32,4,(48u+r4),6600522u);
r7=LD(u32,4,(52u+r4),6600526u);
L64b752:steps+=7;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6600530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6600545u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6600545u);}
L64b765:steps+=2;
r3=LD(u32,4,(36u+r4),6600549u);
r5=LD(u32,4,(336u+r4),6600553u);
L64b770:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6600560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64b80f;
L64b77b:steps+=3;
r0=LD(u32,4,(20u+r4),6600571u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6600575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64b80a;
L64b789:steps+=1;
r4=(0u+r4);
L64b790:steps+=5;
r1=LD(u32,4,(8030632u+(r0<<2)),6600592u);
r2=LD(u32,4,(32u+r4),6600599u);
{u32 x=LD(u16,2,(0u+r2+(r1<<1)),6600603u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r2+(r1<<1));
if(zf)goto L64b7f5;
L64b7a5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b7cb;
L64b7aa:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6600618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600620u);r4=p;}
r0=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6600626u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6600632u,6600627u);r4=p;pc=t;goto out;}
L64b7b8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b917;
L64b7c3:steps+=2;
r6=LD(u32,4,(48u+r4),6600643u);
r7=LD(u32,4,(52u+r4),6600647u);
L64b7cb:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b7f5;
L64b7d9:steps+=5;
r0=LD(u16,2,(0u+r3),6600665u);
r1=LD(u32,4,(68u+r4),6600668u);
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b7f5;
L64b7e7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b7f0;
L64b7ec:steps+=1;
r1=LD(u32,4,(64u+r4),6600684u);
L64b7f0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6600690u);
L64b7f5:steps+=5;
r0=LD(u32,4,(20u+r4),6600693u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6600700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6600704u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6600592u;goto out_flags;}goto L64b790;}
L64b806:steps+=1;
r3=LD(u32,4,(36u+r4),6600710u);
L64b80a:steps+=1;
{u32 x=LD(u32,4,(16u+r4),6600714u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6600714u);}
L64b80f:steps+=10;
r2=LD(u32,4,(24u+r5),6600719u);
r0=LD(u32,4,(40u+r4),6600722u);
ST(u32,4,(0u+r2),r0,6600726u);
r1=LD(u32,4,(24u+r5),6600728u);
r2=LD(u32,4,(44u+r4),6600731u);
r0=LD(u32,4,(16u+r4),6600735u);
ST(u32,4,(4u+r1),r2,6600739u);
ST(u32,4,(12u+r3),r6,6600742u);
ST(u32,4,(16u+r3),r7,6600745u);
ST(u32,4,(20u+r3),r0,6600748u);
L64b82f:steps+=8;
{u32 x=LD(u32,4,(40u+r3),6600751u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r3),z,6600751u);}
{u32 x=LD(u32,4,r4,6600755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6600756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6600757u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6600760u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6600767u);r4+=4;goto out;}
L64b840:steps+=1;
r1=LD(u32,4,(24u+r4),6600768u);
L64b844:steps+=6;
r2=LD(u32,4,(20u+r4),6600772u);
r0=LD(u32,4,(8030632u+(r2<<2)),6600776u);
r3=LD(u32,4,(32u+r4),6600783u);
{u32 x=LD(u16,2,(0u+r3+(r0<<1)),6600787u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r0<<1));
if(zf)goto L64b8b6;
L64b85d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64b883;
L64b862:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6600802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6600804u);r4=p;}
r1=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6600809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6600810u);r4=p;}
{u32 t=6590368u,p=r4-4;ST(u32,4,p,6600816u,6600811u);r4=p;pc=t;goto out;}
L64b870:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b917;
L64b87b:steps+=2;
r6=LD(u32,4,(48u+r4),6600827u);
r7=LD(u32,4,(52u+r4),6600831u);
L64b883:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r6;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b8bf;
L64b891:steps+=5;
r0=LD(u16,2,(0u+r3),6600849u);
r1=LD(u32,4,(68u+r4),6600852u);
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64b8bf;
L64b89f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64b8ab;
L64b8a4:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6600870u);
goto L64b8bf;
L64b8ab:steps+=4;
r1=LD(u32,4,(64u+r4),6600875u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),6600881u);
goto L64b8bf;
L64b8b6:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6600889u);
if(sf)goto L64b8d4;
L64b8bf:steps+=5;
r2=LD(u32,4,(20u+r4),6600895u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6600902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6600906u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6600768u;goto out_flags;}goto L64b840;}
L64b8d4:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64b8f6;
L64b8d8:steps+=7;
r0=LD(u32,4,(8030632u+(r2<<2)),6600920u);
r1=LD(u32,4,(32u+r4),6600927u);
ST(u16,2,(0u+r1+(r0<<1)),((r5>>0)&65535u),6600931u);
r1=LD(u32,4,(60u+r4),6600935u);
ST(u32,4,(76u+r4+(r1<<2)),r0,6600939u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,6600946u);
L64b8f6:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),6600953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6600957u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6600214u;goto out_flags;}goto L64b616;}
L64b907:steps+=3;
r5=LD(u32,4,(336u+r4),6600967u);
r3=LD(u32,4,(36u+r4),6600974u);
{if(steps>=X->end){pc=6600719u;goto out_flags;}goto L64b80f;}
L64b917:steps+=3;
r0=LD(u32,4,(60u+r4),6600983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64b935;
L64b91f:steps+=1;

L64b920:steps+=6;
r2=LD(u32,4,(72u+r4+(r0<<2)),6600992u);
r1=LD(u32,4,(32u+r4),6600996u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1+(r2<<1)),0u,6601005u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6600992u;goto out_flags;}goto L64b920;}
L64b935:steps+=7;
{u32 x=LD(u32,4,r4,6601013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601015u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6601018u);r4+=4;r3=x;}
{u32 x=r4,y=(316u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6601025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601040u:goto L64b950;
case 6601053u:goto L64b95d;
case 6601096u:goto L64b988;
case 6601112u:goto L64b998;
case 6601120u:goto L64b9a0;
case 6601146u:goto L64b9ba;
case 6601147u:goto L64b9bb;
default:goto out_flags;}
L64b950:steps+=7;
r0=LD(u32,4,(4u+r6),6601040u);
r1=LD(u32,4,(0u+r0),6601043u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601045u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6601046u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601050u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6601053u,6601051u);r4=p;pc=t;goto out;}
L64b95d:steps+=15;
ST(u32,4,(408u+r6),r0,6601053u);
ST(u32,4,(0u+r0),6597840u,6601059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r0),r3,6601067u);
ST(u32,4,(48u+r0),r3,6601070u);
ST(u32,4,(52u+r0),r3,6601073u);
ST(u32,4,(56u+r0),r3,6601076u);
r0=LD(u32,4,(36u+r6),6601079u);
r2=LD(u32,4,(4u+r6),6601082u);
r1=LD(u32,4,(0u+r2),6601085u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601090u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601093u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6601096u,6601094u);r4=p;pc=t;goto out;}
L64b988:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6601099u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r6),r0,6601102u);
r2=r0;
if(((sf^of)|zf))goto L64b9bb;
L64b998:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601112u);r4=p;}
r4=(0u+r4);
L64b9a0:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
r1=64u;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6601133u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6601133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6601141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6601120u;goto out_flags;}goto L64b9a0;}
L64b9ba:steps+=1;
{u32 x=LD(u32,4,r4,6601146u);r4+=4;r7=x;}
L64b9bb:steps+=2;
{u32 x=LD(u32,4,r4,6601147u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6601148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64b9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601152u:goto L64b9c0;
case 6601180u:goto L64b9dc;
case 6601198u:goto L64b9ee;
case 6601216u:goto L64ba00;
case 6601234u:goto L64ba12;
case 6601265u:goto L64ba31;
case 6601342u:goto L64ba7e;
default:goto out_flags;}
L64b9c0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6601154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601156u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6601159u);
r1=LD(u32,4,(0u+r0),6601162u);
r6=LD(u32,4,(420u+r7),6601164u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6601170u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601177u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6601180u,6601178u);r4=p;pc=t;goto out;}
L64b9dc:steps+=7;
ST(u32,4,(8u+r6),r0,6601180u);
r2=LD(u32,4,(4u+r7),6601183u);
r0=LD(u32,4,(0u+r2),6601186u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6601188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601195u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6601198u,6601196u);r4=p;pc=t;goto out;}
L64b9ee:steps+=7;
ST(u32,4,(12u+r6),r0,6601198u);
r1=LD(u32,4,(4u+r7),6601201u);
r2=LD(u32,4,(0u+r1),6601204u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6601206u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601213u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6601216u,6601214u);r4=p;pc=t;goto out;}
L64ba00:steps+=7;
ST(u32,4,(16u+r6),r0,6601216u);
r0=LD(u32,4,(4u+r7),6601219u);
r1=LD(u32,4,(0u+r0),6601222u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6601224u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6601229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601231u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6601234u,6601232u);r4=p;pc=t;goto out;}
L64ba12:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6601237u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),5990656u,6601242u);
r7=4280135424u;
r2=4283239296u;
r1=2919680u;
L64ba31:steps+=21;
r5=LD(u32,4,(8u+r6),6601265u);
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6601273u);
r5=LD(u32,4,(12u+r6),6601276u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6601284u);
r5=LD(u32,4,(16u+r6),6601287u);
r3=LD(u32,4,(16u+r4),6601290u);
ST(u32,4,(0u+r0+(r5<<0)),r3,6601294u);
r5=LD(u32,4,(20u+r6),6601297u);
ST(u32,4,(0u+r0+(r5<<0)),r1,6601300u);
{u32 x=r3,y=(46802u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(22554u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(91881u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(116130u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4292135706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6601336u);
if(!(sf^of)){if(steps>=X->end){pc=6601265u;goto out_flags;}goto L64ba31;}
L64ba7e:steps+=6;
{u32 x=LD(u32,4,r4,6601342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6601345u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6601346u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6601347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601360u:goto L64ba90;
case 6601430u:goto L64bad6;
case 6601445u:goto L64bae5;
case 6601498u:goto L64bb1a;
case 6601524u:goto L64bb34;
case 6601532u:goto L64bb3c;
case 6601616u:goto L64bb90;
case 6601628u:goto L64bb9c;
case 6601639u:goto L64bba7;
case 6601642u:goto L64bbaa;
case 6601648u:goto L64bbb0;
case 6601666u:goto L64bbc2;
case 6601696u:goto L64bbe0;
case 6601702u:goto L64bbe6;
case 6601712u:goto L64bbf0;
case 6601740u:goto L64bc0c;
case 6601744u:goto L64bc10;
case 6601758u:goto L64bc1e;
case 6601765u:goto L64bc25;
case 6601770u:goto L64bc2a;
case 6601785u:goto L64bc39;
case 6601788u:goto L64bc3c;
case 6601792u:goto L64bc40;
case 6601827u:goto L64bc63;
default:goto out_flags;}
L64ba90:steps+=18;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),6601363u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6601363u);}
r1=LD(u32,4,(40u+r4),6601368u);
r0=LD(u32,4,(420u+r1),6601372u);
r2=LD(u32,4,(288u+r1),6601378u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6601384u);r4=p;}
r5=LD(u32,4,(92u+r1),6601385u);
r1=LD(u32,4,(8u+r0),6601388u);
ST(u32,4,(12u+r4),r1,6601391u);
r1=LD(u32,4,(12u+r0),6601395u);
ST(u32,4,(28u+r4),r1,6601398u);
r1=LD(u32,4,(16u+r0),6601402u);
r0=LD(u32,4,(20u+r0),6601405u);
ST(u32,4,(32u+r4),r5,6601408u);
ST(u32,4,(24u+r4),r2,6601412u);
ST(u32,4,(20u+r4),r1,6601416u);
ST(u32,4,(16u+r4),r0,6601420u);
if(sf)goto L64bbaa;
L64bad6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601431u);r4=p;}
r6=LD(u32,4,(56u+r4),6601432u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601436u);r4=p;}
r7=LD(u32,4,(64u+r4),6601437u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L64bae5:steps+=16;
r1=LD(u32,4,(0u+r6),6601445u);
r0=LD(u32,4,(0u+r7+(r1<<0)),6601447u);
r1=LD(u32,4,(4u+r6),6601450u);
r3=LD(u32,4,(68u+r4),6601453u);
ST(u32,4,(56u+r4),r0,6601457u);
r0=LD(u32,4,(0u+r7+(r1<<0)),6601461u);
r1=LD(u32,4,(8u+r6),6601464u);
r1=LD(u32,4,(0u+r7+(r1<<0)),6601467u);
ST(u32,4,(16u+r4),r1,6601470u);
r1=LD(u32,4,(0u+r3),6601474u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,6601484u);
ST(u32,4,(68u+r4),r3,6601488u);
if((cf|zf))goto L64bb9c;
L64bb1a:steps+=8;
r6=LD(u32,4,(56u+r4),6601498u);
r3=LD(u32,4,(16u+r4),6601502u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r6,6601510u);
ST(u32,4,(16u+r4),r3,6601514u);
ST(u32,4,(56u+r4),r5,6601518u);
goto L64bb3c;
L64bb34:steps+=2;
r6=LD(u32,4,(20u+r4),6601524u);
r3=LD(u32,4,(16u+r4),6601528u);
L64bb3c:steps+=26;
r5=LD(u8,1,(0u+r3+(r0<<0)),6601532u);
r6=LD(u8,1,(0u+r6+(r0<<0)),6601536u);
r3=LD(u32,4,(24u+r4),6601540u);
r3=LD(u32,4,(0u+r3+(r5<<2)),6601544u);
r7=LD(u8,1,(0u+r0),6601547u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),6601552u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6601555u);
r2=LD(u32,4,(28u+r4),6601557u);
r3=LD(u32,4,(0u+r2+(r7<<2)),6601561u);
r2=LD(u32,4,(32u+r4),6601564u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r5<<2)),6601568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6601571u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6601580u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6601584u);
r3=LD(u32,4,(40u+r4),6601587u);
r7=LD(u32,4,(0u+r3+(r7<<2)),6601591u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(0u+r7+(r2<<0)),6601596u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6601600u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),6601609u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6601609u);}
if(!zf){if(steps>=X->end){pc=6601524u;goto out_flags;}goto L64bb34;}
L64bb90:steps+=3;
r5=LD(u32,4,(44u+r4),6601616u);
r6=LD(u32,4,(60u+r4),6601620u);
r7=LD(u32,4,(48u+r4),6601624u);
L64bb9c:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6601628u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6601628u);}
if(!sf){if(steps>=X->end){pc=6601445u;goto out_flags;}goto L64bae5;}
L64bba7:steps+=3;
{u32 x=LD(u32,4,r4,6601639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601641u);r4+=4;r3=x;}
L64bbaa:steps+=3;
{u32 x=LD(u32,4,r4,6601642u);r4+=4;r5=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6601646u);r4+=4;goto out;}
L64bbb0:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6601648u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6601648u);}
r0=LD(u32,4,(4u+r4),6601653u);
r2=LD(u32,4,(36u+r0),6601657u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6601660u);r4=p;}
r5=LD(u32,4,(92u+r0),6601661u);
if(sf)goto L64bc3c;
L64bbc2:steps+=8;
r0=LD(u32,4,(16u+r4),6601666u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601670u);r4=p;}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601678u);r4=p;}
ST(u32,4,(16u+r4),r1,6601679u);
r0=4u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601688u);r4=p;}
r4=(0u+r4);
L64bbe0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64bc2a;
L64bbe6:steps+=1;
goto L64bbf0;
L64bbf0:steps+=10;
r0=LD(u32,4,(24u+r4),6601712u);
r1=LD(u32,4,(0u+r0+(r6<<2)),6601716u);
r0=LD(u32,4,(20u+r4),6601719u);
r1=LD(u32,4,(0u+r0+(r1<<0)),6601723u);
r0=LD(u32,4,(32u+r4),6601726u);
r0=LD(u32,4,(0u+r0),6601730u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if((cf|zf))goto L64bc1e;
L64bc0c:steps+=1;
r4=(0u+r4);
L64bc10:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6601744u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6601746u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6601744u;goto out_flags;}goto L64bc10;}
L64bc1e:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6601712u;goto out_flags;}goto L64bbf0;}
L64bc25:steps+=1;
r0=4u;
L64bc2a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),6601770u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6601770u);}
{u32 x=LD(u32,4,(32u+r4),6601774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6601774u);}
{u32 x=LD(u32,4,(36u+r4),6601778u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6601778u);}
if(!sf){if(steps>=X->end){pc=6601696u;goto out_flags;}goto L64bbe0;}
L64bc39:steps+=3;
{u32 x=LD(u32,4,r4,6601785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6601786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601787u);r4+=4;r3=x;}
L64bc3c:steps+=2;
{u32 x=LD(u32,4,r4,6601788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6601789u);r4+=4;goto out;}
L64bc40:steps+=12;
r0=LD(u32,4,(4u+r4),6601792u);
r1=LD(u32,4,(92u+r0),6601796u);
r2=LD(u32,4,(20u+r4),6601799u);
r0=LD(u32,4,(16u+r4),6601803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6601807u);r4=p;}
r1=LD(u32,4,(12u+r4),6601808u);
r1=LD(u32,4,(0u+r1),6601812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6601814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6601815u);r4=p;}
r0=LD(u32,4,(24u+r4),6601816u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6601827u,6601822u);r4=p;pc=t;goto out;}
L64bc63:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6601830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601840u:goto L64bc70;
case 6601855u:goto L64bc7f;
case 6601872u:goto L64bc90;
case 6601895u:goto L64bca7;
case 6601916u:goto L64bcbc;
case 6601923u:goto L64bcc3;
case 6601926u:goto L64bcc6;
default:goto out_flags;}
L64bc70:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6601840u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6601840u);}
r0=LD(u32,4,(4u+r4),6601845u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6601849u);r4=p;}
r7=LD(u32,4,(92u+r0),6601850u);
if(sf)goto L64bcc6;
L64bc7f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6601855u);r4=p;}
r3=LD(u32,4,(24u+r4),6601856u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6601860u);r4=p;}
r5=LD(u32,4,(24u+r4),6601861u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6601867u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L64bc90:steps+=9;
r1=LD(u32,4,(24u+r4),6601872u);
r2=LD(u32,4,(0u+r1),6601876u);
r6=LD(u32,4,(0u+r2+(r5<<0)),6601878u);
r0=LD(u32,4,(0u+r3),6601881u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64bcbc;
L64bca7:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r6<<0)),6601895u)))<<0)&255u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6601898u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6601901u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6601904u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6601895u;goto out_flags;}goto L64bca7;}
L64bcbc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6601916u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6601916u);}
if(!sf){if(steps>=X->end){pc=6601872u;goto out_flags;}goto L64bc90;}
L64bcc3:steps+=3;
{u32 x=LD(u32,4,r4,6601923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6601924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6601925u);r4+=4;r3=x;}
L64bcc6:steps+=2;
{u32 x=LD(u32,4,r4,6601926u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6601927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64bcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6601936u:goto L64bcd0;
case 6602004u:goto L64bd14;
case 6602020u:goto L64bd24;
case 6602084u:goto L64bd64;
case 6602128u:goto L64bd90;
case 6602136u:goto L64bd98;
case 6602247u:goto L64be07;
case 6602255u:goto L64be0f;
case 6602266u:goto L64be1a;
case 6602270u:goto L64be1e;
case 6602288u:goto L64be30;
default:goto out_flags;}
L64bcd0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),6601939u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6601939u);}
r1=LD(u32,4,(44u+r4),6601944u);
r2=LD(u32,4,(92u+r1),6601948u);
r0=LD(u32,4,(420u+r1),6601951u);
ST(u32,4,(0u+r4),r2,6601957u);
r2=LD(u32,4,(288u+r1),6601960u);
r1=LD(u32,4,(8u+r0),6601966u);
ST(u32,4,(16u+r4),r1,6601969u);
r1=LD(u32,4,(12u+r0),6601973u);
ST(u32,4,(32u+r4),r1,6601976u);
r1=LD(u32,4,(16u+r0),6601980u);
r0=LD(u32,4,(20u+r0),6601983u);
ST(u32,4,(28u+r4),r2,6601986u);
ST(u32,4,(24u+r4),r1,6601990u);
ST(u32,4,(20u+r4),r0,6601994u);
if(sf)goto L64be1e;
L64bd14:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6602004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6602005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602006u);r4=p;}
r6=LD(u32,4,(64u+r4),6602007u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602013u);r4=p;}
r7=LD(u32,4,(64u+r4),6602014u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64bd24:steps+=19;
r1=LD(u32,4,(0u+r7),6602020u);
r3=LD(u32,4,(0u+r6+(r1<<0)),6602022u);
r1=LD(u32,4,(8u+r7),6602025u);
r1=LD(u32,4,(0u+r6+(r1<<0)),6602028u);
r5=LD(u32,4,(72u+r4),6602031u);
r0=LD(u32,4,(4u+r7),6602035u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6602038u);
ST(u32,4,(60u+r4),r1,6602041u);
r1=LD(u32,4,(12u+r7),6602045u);
r1=LD(u32,4,(0u+r6+(r1<<0)),6602048u);
ST(u32,4,(20u+r4),r1,6602051u);
r1=LD(u32,4,(0u+r5),6602055u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(72u+r4),r5,6602061u);
r5=LD(u32,4,(16u+r4),6602065u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6602074u);
if((cf|zf))goto L64be0f;
L64bd64:steps+=11;
r7=LD(u32,4,(20u+r4),6602084u);
r6=r3;
r3=LD(u32,4,(60u+r4),6602090u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r6,6602100u);
ST(u32,4,(28u+r4),r3,6602104u);
ST(u32,4,(20u+r4),r7,6602108u);
ST(u32,4,(60u+r4),r5,6602112u);
goto L64bd98;
L64bd90:steps+=2;
r6=LD(u32,4,(24u+r4),6602128u);
r3=LD(u32,4,(28u+r4),6602132u);
L64bd98:steps+=32;
r5=LD(u8,1,(0u+r3+(r0<<0)),6602136u);
r6=LD(u8,1,(0u+r6+(r0<<0)),6602140u);
r3=LD(u32,4,(32u+r4),6602144u);
{u32 x=r2,y=(LD(u32,4,(0u+r3+(r5<<2)),6602148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u8,1,(0u+r0),6602151u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(255u+r2),6602156u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6602162u);
r2=LD(u32,4,(36u+r4),6602164u);
r3=LD(u32,4,(0u+r2+(r7<<2)),6602168u);
r2=LD(u32,4,(40u+r4),6602171u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r5<<2)),6602175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6602178u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(255u+r5),6602191u);
r5=LD(u32,4,(48u+r4),6602198u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6602202u);
r3=r2;
{u32 x=r3,y=(LD(u32,4,(0u+r5+(r7<<2)),6602207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(255u+r3),6602216u);
r6=LD(u32,4,(20u+r4),6602223u);
ST(u8,1,(4294967294u+r1),((r3>>0)&255u),6602227u);
r3=LD(u8,1,(0u+r6+(r0<<0)),6602230u);
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6602234u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),6602240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6602240u);}
if(!zf){if(steps>=X->end){pc=6602128u;goto out_flags;}goto L64bd90;}
L64be07:steps+=2;
r7=LD(u32,4,(64u+r4),6602247u);
r6=LD(u32,4,(52u+r4),6602251u);
L64be0f:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6602255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6602255u);}
if(!sf){if(steps>=X->end){pc=6602020u;goto out_flags;}goto L64bd24;}
L64be1a:steps+=4;
{u32 x=LD(u32,4,r4,6602266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6602267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6602268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6602269u);r4+=4;r3=x;}
L64be1e:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6602273u);r4+=4;goto out;}
L64be30:steps+=1;
{pc=LD(u32,4,r4,6602288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602304u:goto L64be40;
case 6602317u:goto L64be4d;
case 6602345u:goto L64be69;
case 6602352u:goto L64be70;
case 6602358u:goto L64be76;
case 6602360u:goto L64be78;
case 6602366u:goto L64be7e;
case 6602368u:goto L64be80;
case 6602374u:goto L64be86;
case 6602376u:goto L64be88;
case 6602382u:goto L64be8e;
case 6602398u:goto L64be9e;
case 6602401u:goto L64bea1;
case 6602419u:goto L64beb3;
case 6602423u:goto L64beb7;
case 6602428u:goto L64bebc;
case 6602437u:goto L64bec5;
case 6602455u:goto L64bed7;
case 6602470u:goto L64bee6;
case 6602484u:goto L64bef4;
case 6602489u:goto L64bef9;
case 6602494u:goto L64befe;
case 6602506u:goto L64bf0a;
case 6602521u:goto L64bf19;
case 6602535u:goto L64bf27;
case 6602537u:goto L64bf29;
case 6602541u:goto L64bf2d;
case 6602550u:goto L64bf36;
case 6602555u:goto L64bf3b;
case 6602564u:goto L64bf44;
case 6602574u:goto L64bf4e;
case 6602579u:goto L64bf53;
case 6602595u:goto L64bf63;
case 6602600u:goto L64bf68;
case 6602614u:goto L64bf76;
case 6602624u:goto L64bf80;
case 6602645u:goto L64bf95;
case 6602652u:goto L64bf9c;
case 6602660u:goto L64bfa4;
default:goto out_flags;}
L64be40:steps+=7;
r0=LD(u32,4,(4u+r6),6602304u);
r1=LD(u32,4,(0u+r0),6602307u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602309u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6602310u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6602312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602314u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6602317u,6602315u);r4=p;pc=t;goto out;}
L64be4d:steps+=8;
r7=r0;
ST(u32,4,(420u+r6),r7,6602319u);
ST(u32,4,(0u+r7),6602288u,6602325u);
r0=LD(u32,4,(40u+r6),6602331u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64be88;
L64be69:steps+=1;
{pc=LD(u32,4,(6602668u+(r0<<2)),6602345u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64be70:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6602352u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bea1;
L64be76:steps+=1;
goto L64be8e;
L64be78:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6602360u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bea1;
L64be7e:steps+=1;
goto L64be8e;
L64be80:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6602368u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bea1;
L64be86:steps+=1;
goto L64be8e;
L64be88:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6602376u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64bea1;
L64be8e:steps+=6;
r2=LD(u32,4,(0u+r6),6602382u);
ST(u32,4,(20u+r2),10u,6602384u);
r0=LD(u32,4,(0u+r6),6602391u);
r1=LD(u32,4,(0u+r0),6602393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602395u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6602398u,6602396u);r4=p;pc=t;goto out;}
L64be9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64bea1:steps+=5;
r1=LD(u32,4,(44u+r6),6602401u);
r0=r1;
r2=1u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64bf44;
L64beb3:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64bf0a;
L64beb7:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64bed7;
L64bebc:steps+=2;
{u32 x=r1,y=(LD(u32,4,(40u+r6),6602428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bf53;
L64bec5:steps+=4;
r2=LD(u32,4,(36u+r6),6602437u);
ST(u32,4,(100u+r6),r2,6602440u);
ST(u32,4,(4u+r7),6601648u,6602443u);
goto L64bf95;
L64bed7:steps+=4;
r0=LD(u32,4,(40u+r6),6602455u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),4u,6602461u);
if(!zf)goto L64bef9;
L64bee6:steps+=3;
r0=r6;
ST(u32,4,(4u+r7),6601936u,6602472u);
{u32 t=6601152u,p=r4-4;ST(u32,4,p,6602484u,6602479u);r4=p;pc=t;goto out;}
L64bef4:steps+=1;
goto L64bf95;
L64bef9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bf53;
L64befe:steps+=2;
ST(u32,4,(4u+r7),6601648u,6602494u);
goto L64bf95;
L64bf0a:steps+=4;
r0=LD(u32,4,(40u+r6),6602506u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),3u,6602512u);
if(!zf)goto L64bf29;
L64bf19:steps+=3;
r0=r6;
ST(u32,4,(4u+r7),6601360u,6602523u);
{u32 t=6601152u,p=r4-4;ST(u32,4,p,6602535u,6602530u);r4=p;pc=t;goto out;}
L64bf27:steps+=1;
goto L64bf95;
L64bf29:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bf36;
L64bf2d:steps+=2;
ST(u32,4,(4u+r7),6601840u,6602541u);
goto L64bf95;
L64bf36:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64bf53;
L64bf3b:steps+=2;
ST(u32,4,(4u+r7),6601648u,6602555u);
goto L64bf95;
L64bf44:steps+=4;
r0=LD(u32,4,(40u+r6),6602564u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r6),r2,6602569u);
if(zf)goto L64bf68;
L64bf4e:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64bf68;
L64bf53:steps+=6;
r0=LD(u32,4,(0u+r6),6602579u);
ST(u32,4,(20u+r0),27u,6602581u);
r1=LD(u32,4,(0u+r6),6602588u);
r2=LD(u32,4,(0u+r1),6602590u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602592u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6602595u,6602593u);r4=p;pc=t;goto out;}
L64bf63:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64bf95;
L64bf68:steps+=4;
ST(u32,4,(4u+r7),6601792u,6602600u);
{u32 x=LD(u32,4,(36u+r6),6602607u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(((sf^of)|zf))goto L64bf95;
L64bf76:steps+=2;
r1=84u;
goto L64bf80;
L64bf80:steps+=6;
r7=LD(u32,4,(196u+r6),6602624u);
ST(u8,1,(48u+r7+(r1<<0)),0u,6602630u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6602640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6602624u;goto out_flags;}goto L64bf80;}
L64bf95:steps+=3;
{u32 x=LD(u8,1,(74u+r6),6602645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6602649u);r4+=4;r7=x;}
if(zf)goto L64bfa4;
L64bf9c:steps+=2;
ST(u32,4,(104u+r6),1u,6602652u);
{pc=LD(u32,4,r4,6602659u);r4+=4;goto out;}
L64bfa4:steps+=3;
r0=LD(u32,4,(100u+r6),6602660u);
ST(u32,4,(104u+r6),r0,6602663u);
{pc=LD(u32,4,r4,6602666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64bfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602688u:goto L64bfc0;
case 6602707u:goto L64bfd3;
case 6602731u:goto L64bfeb;
case 6602746u:goto L64bffa;
case 6602749u:goto L64bffd;
default:goto out_flags;}
L64bfc0:steps+=4;
r0=LD(u32,4,(392u+r1),6602688u);
r2=1u;
{u32 x=LD(u32,4,(292u+r1),6602699u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64bffd;
L64bfd3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602707u);r4=p;}
r6=LD(u32,4,(284u+r1),6602708u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r1),6602716u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(296u+r1),6602722u);
{u32 x=LD(u32,4,r4,6602728u);r4+=4;r6=x;}
if(!cf)goto L64bffa;
L64bfeb:steps+=6;
r2=LD(u32,4,(12u+r1),6602731u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r0),r2,6602736u);
ST(u32,4,(20u+r0),r1,6602739u);
ST(u32,4,(24u+r0),r1,6602742u);
{pc=LD(u32,4,r4,6602745u);r4+=4;goto out;}
L64bffa:steps+=1;
r2=LD(u32,4,(72u+r1),6602746u);
L64bffd:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r0),r2,6602751u);
ST(u32,4,(20u+r0),r1,6602754u);
ST(u32,4,(24u+r0),r1,6602757u);
{pc=LD(u32,4,r4,6602760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602768u:goto L64c010;
default:goto out_flags;}
L64c010:steps+=3;
r1=LD(u32,4,(4u+r4),6602768u);
ST(u32,4,(128u+r1),0u,6602772u);
{pc=6602688u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602800u:goto L64c030;
case 6602818u:goto L64c042;
case 6602824u:goto L64c048;
case 6602829u:goto L64c04d;
case 6602833u:goto L64c051;
case 6602853u:goto L64c065;
case 6602860u:goto L64c06c;
default:goto out_flags;}
L64c030:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602801u);r4=p;}
r7=LD(u32,4,(12u+r4),6602802u);
r6=LD(u32,4,(392u+r7),6602806u);
{u32 x=LD(u32,4,(16u+r6),6602812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c06c;
L64c042:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6602818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c065;
L64c048:steps+=1;
{u32 t=6604368u,p=r4-4;ST(u32,4,p,6602829u,6602824u);r4=p;pc=t;goto out;}
L64c04d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c065;
L64c051:steps+=5;
ST(u32,4,(12u+r6),6604720u,6602833u);
ST(u32,4,(136u+r7),0u,6602840u);
{u32 x=LD(u32,4,r4,6602850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6602851u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6602852u);r4+=4;goto out;}
L64c065:steps+=1;
ST(u32,4,(12u+r6),6603968u,6602853u);
L64c06c:steps+=4;
ST(u32,4,(136u+r7),0u,6602860u);
{u32 x=LD(u32,4,r4,6602870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6602871u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6602872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6602880u:goto L64c080;
case 6602943u:goto L64c0bf;
case 6602944u:goto L64c0c0;
case 6602959u:goto L64c0cf;
case 6602960u:goto L64c0d0;
case 6602980u:goto L64c0e4;
case 6602993u:goto L64c0f1;
case 6603004u:goto L64c0fc;
case 6603026u:goto L64c112;
case 6603040u:goto L64c120;
case 6603052u:goto L64c12c;
case 6603064u:goto L64c138;
case 6603089u:goto L64c151;
case 6603094u:goto L64c156;
case 6603097u:goto L64c159;
case 6603146u:goto L64c18a;
case 6603152u:goto L64c190;
case 6603164u:goto L64c19c;
case 6603175u:goto L64c1a7;
case 6603183u:goto L64c1af;
case 6603200u:goto L64c1c0;
case 6603216u:goto L64c1d0;
case 6603232u:goto L64c1e0;
case 6603248u:goto L64c1f0;
case 6603273u:goto L64c209;
case 6603309u:goto L64c22d;
case 6603328u:goto L64c240;
case 6603332u:goto L64c244;
case 6603355u:goto L64c25b;
case 6603383u:goto L64c277;
case 6603390u:goto L64c27e;
case 6603403u:goto L64c28b;
case 6603427u:goto L64c2a3;
case 6603439u:goto L64c2af;
default:goto out_flags;}
L64c080:steps+=18;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6602883u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6602884u);r4=p;}
r5=LD(u32,4,(64u+r4),6602885u);
r0=LD(u32,4,(284u+r5),6602889u);
r3=LD(u32,4,(312u+r5),6602895u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602904u);r4=p;}
r6=LD(u32,4,(392u+r5),6602905u);
ST(u32,4,(52u+r4),r0,6602911u);
r0=LD(u32,4,(24u+r6),6602915u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),6602921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6602924u);r4=p;}
ST(u32,4,(24u+r4),r6,6602925u);
ST(u32,4,(52u+r4),r3,6602929u);
ST(u32,4,(16u+r4),r0,6602933u);
if(!(sf^of))goto L64c25b;
L64c0bf:steps+=1;

L64c0c0:steps+=4;
r7=LD(u32,4,(20u+r6),6602944u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6602949u);
if(!(cf|zf))goto L64c244;
L64c0cf:steps+=1;

L64c0d0:steps+=5;
r0=LD(u32,4,(320u+r5),6602960u);
r1=LD(u32,4,(32u+r6),6602966u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6602980u,6602975u);r4=p;pc=t;goto out;}
L64c0e4:steps+=5;
r0=LD(u32,4,(408u+r5),6602980u);
r1=LD(u32,4,(4u+r0),6602986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6602989u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6602990u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6602993u,6602991u);r4=p;pc=t;goto out;}
L64c0f1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c28b;
L64c0fc:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(292u+r5),6603006u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6603012u);
ST(u32,4,(48u+r4),r1,6603016u);
if(((sf^of)|zf))goto L64c22d;
L64c112:steps+=3;
r2=(296u+r5);
ST(u32,4,(32u+r4),r2,6603032u);
r4=(0u+r4);
L64c120:steps+=4;
r0=LD(u32,4,(32u+r4),6603040u);
r6=LD(u32,4,(0u+r0),6603044u);
{u32 x=LD(u8,1,(48u+r6),6603046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c138;
L64c12c:steps+=3;
{u32 x=r1,y=(LD(u32,4,(60u+r6),6603052u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6603055u);
goto L64c209;
L64c138:steps+=8;
r0=LD(u32,4,(4u+r6),6603064u);
r2=LD(u32,4,(412u+r5),6603067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r2+(r0<<0)),6603079u);
ST(u32,4,(60u+r4),r2,6603083u);
if(!cf)goto L64c156;
L64c151:steps+=2;
r2=LD(u32,4,(52u+r6),6603089u);
goto L64c159;
L64c156:steps+=1;
r2=LD(u32,4,(68u+r6),6603094u);
L64c159:steps+=13;
r7=LD(u32,4,(76u+r4),6603097u);
r0=LD(u32,4,(0u+r0+(r7<<0)),6603101u);
r7=LD(u32,4,(64u+r6),6603104u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6603107u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(36u+r4),r2,6603112u);
r2=LD(u32,4,(36u+r6),6603116u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6603119u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),6603129u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,6603132u);
ST(u32,4,(44u+r4),r0,6603136u);
if(((sf^of)|zf))goto L64c209;
L64c18a:steps+=1;
r3=(0u+r3);
L64c190:steps+=3;
r2=LD(u32,4,(56u+r4),6603152u);
{u32 x=LD(u32,4,(128u+r5),6603156u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64c1a7;
L64c19c:steps+=4;
r2=LD(u32,4,(16u+r4),6603164u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6603170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64c1f0;
L64c1a7:steps+=3;
r2=LD(u32,4,(36u+r4),6603175u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64c1f0;
L64c1af:steps+=4;
r0=LD(u32,4,(24u+r4),6603183u);
r5=(32u+r0+(r1<<2));
ST(u32,4,(40u+r4),r2,6603191u);
goto L64c1c0;
L64c1c0:steps+=8;
r1=LD(u32,4,(0u+r5),6603200u);
r2=LD(u32,4,(72u+r4),6603203u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6603207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6603210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6603211u);r4=p;}
{u32 t=LD(u32,4,(80u+r4),6603212u),p=r4-4;ST(u32,4,p,6603216u,6603212u);r4=p;pc=t;goto out;}
L64c1d0:steps+=5;
{u32 x=r7,y=(LD(u32,4,(36u+r6),6603216u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r4),6603225u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6603225u);}
if(!zf){if(steps>=X->end){pc=6603200u;goto out_flags;}goto L64c1c0;}
L64c1e0:steps+=4;
r7=LD(u32,4,(64u+r4),6603232u);
r1=LD(u32,4,(28u+r4),6603236u);
r5=LD(u32,4,(72u+r4),6603240u);
r0=LD(u32,4,(44u+r4),6603244u);
L64c1f0:steps+=8;
{u32 x=r1,y=(LD(u32,4,(52u+r6),6603248u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r6),6603251u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),6603257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6603260u);
r3=(0u+r3+(r2<<2));
ST(u32,4,(44u+r4),r0,6603267u);
if((sf^of)){if(steps>=X->end){pc=6603152u;goto out_flags;}goto L64c190;}
L64c209:steps+=8;
r0=LD(u32,4,(48u+r4),6603273u);
{u32 x=LD(u32,4,(32u+r4),6603277u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6603277u);}
r3=LD(u32,4,(52u+r4),6603282u);
r7=LD(u32,4,(20u+r4),6603286u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r5),6603293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6603299u);
if((sf^of)){if(steps>=X->end){pc=6603040u;goto out_flags;}goto L64c120;}
L64c22d:steps+=5;
r6=LD(u32,4,(24u+r4),6603309u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6603318u);
if((cf|zf)){if(steps>=X->end){pc=6602960u;goto out_flags;}goto L64c0d0;}
L64c240:steps+=1;
r0=LD(u32,4,(16u+r4),6603328u);
L64c244:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),0u,6603335u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6603342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6603345u);
if((sf^of)){if(steps>=X->end){pc=6602944u;goto out_flags;}goto L64c0c0;}
L64c25b:steps+=5;
{u32 x=LD(u32,4,(128u+r5),6603355u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,6603355u);}
r0=LD(u32,4,(128u+r5),6603362u);
{u32 x=LD(u32,4,(136u+r5),6603368u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r5),z,6603368u);}
{u32 x=r0,y=(LD(u32,4,(284u+r5),6603375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64c2a3;
L64c277:steps+=2;
r1=r5;
{u32 t=6602688u,p=r4-4;ST(u32,4,p,6603390u,6603385u);r4=p;pc=t;goto out;}
L64c27e:steps+=7;
{u32 x=LD(u32,4,r4,6603390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603392u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6603398u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603402u);r4+=4;goto out;}
L64c28b:steps+=11;
r0=LD(u32,4,(24u+r4),6603403u);
r1=LD(u32,4,(16u+r4),6603407u);
ST(u32,4,(20u+r0),r7,6603411u);
{u32 x=LD(u32,4,r4,6603414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603416u);r4+=4;r5=x;}
ST(u32,4,(24u+r0),r1,6603417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6603422u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603426u);r4+=4;goto out;}
L64c2a3:steps+=4;
r2=LD(u32,4,(400u+r5),6603427u);
r0=LD(u32,4,(12u+r2),6603433u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603436u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6603439u,6603437u);r4=p;pc=t;goto out;}
L64c2af:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6603442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603444u);r4+=4;r5=x;}
r0=4u;
{u32 x=LD(u32,4,r4,6603450u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6603456u:goto L64c2c0;
default:goto out_flags;}
L64c2c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6603458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6603472u:goto L64c2d0;
case 6603503u:goto L64c2ef;
case 6603520u:goto L64c300;
case 6603559u:goto L64c327;
case 6603582u:goto L64c33e;
case 6603598u:goto L64c34e;
case 6603600u:goto L64c350;
case 6603619u:goto L64c363;
case 6603639u:goto L64c377;
case 6603649u:goto L64c381;
case 6603679u:goto L64c39f;
case 6603696u:goto L64c3b0;
case 6603709u:goto L64c3bd;
case 6603717u:goto L64c3c5;
case 6603740u:goto L64c3dc;
case 6603759u:goto L64c3ef;
case 6603771u:goto L64c3fb;
case 6603795u:goto L64c413;
case 6603799u:goto L64c417;
case 6603815u:goto L64c427;
case 6603822u:goto L64c42e;
case 6603845u:goto L64c445;
case 6603868u:goto L64c45c;
case 6603889u:goto L64c471;
case 6603896u:goto L64c478;
case 6603909u:goto L64c485;
case 6603929u:goto L64c499;
case 6603941u:goto L64c4a5;
default:goto out_flags;}
L64c2d0:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603475u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603476u);r4=p;}
r5=LD(u32,4,(56u+r4),6603477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6603481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6603482u);r4=p;}
r7=LD(u32,4,(392u+r5),6603483u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(292u+r5),6603491u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,6603497u);
if(((sf^of)|zf))goto L64c33e;
L64c2ef:steps+=3;
r0=(296u+r5);
ST(u32,4,(16u+r4),r0,6603509u);
r4=(0u+r4);
L64c300:steps+=15;
r1=LD(u32,4,(16u+r4),6603520u);
r0=LD(u32,4,(0u+r1),6603524u);
r1=LD(u32,4,(12u+r0),6603526u);
r3=LD(u32,4,(128u+r5),6603529u);
r0=LD(u32,4,(4u+r0),6603535u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(4u+r5),6603541u);
r2=LD(u32,4,(32u+r2),6603544u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6603547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603549u);r4=p;}
r1=LD(u32,4,(72u+r7+(r0<<2)),6603550u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6603554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6603555u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603556u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6603559u,6603557u);r4=p;pc=t;goto out;}
L64c327:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6603559u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6603559u);}
ST(u32,4,(64u+r4+(r6<<2)),r0,6603564u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(292u+r5),6603574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6603520u;goto out_flags;}goto L64c300;}
L64c33e:steps+=4;
r6=LD(u32,4,(24u+r7),6603582u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),6603585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6603588u);
if(!(sf^of))goto L64c45c;
L64c34e:steps+=1;
r7=r7;
L64c350:steps+=4;
r0=LD(u32,4,(20u+r7),6603600u);
{u32 x=r0,y=(LD(u32,4,(312u+r5),6603603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6603609u);
if(!cf)goto L64c445;
L64c363:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(292u+r5),6603623u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6603629u);
if(((sf^of)|zf))goto L64c417;
L64c377:steps+=2;
r0=(296u+r5);
ST(u32,4,(20u+r4),r0,6603645u);
L64c381:steps+=8;
r1=LD(u32,4,(20u+r4),6603649u);
r7=LD(u32,4,(0u+r1),6603653u);
r1=LD(u32,4,(52u+r7),6603655u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6603660u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(56u+r7),6603665u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6603669u);
if(((sf^of)|zf))goto L64c3fb;
L64c39f:steps+=5;
r2=LD(u32,4,(44u+r4+(r2<<2)),6603679u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,6603686u);
r5=(0u+r2+(r6<<2));
r1=(0u+r1);
L64c3b0:steps+=5;
r0=LD(u32,4,(0u+r5),6603696u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6603699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64c3dc;
L64c3bd:steps+=2;
r1=LD(u32,4,(32u+r4),6603709u);
r6=(32u+r1+(r3<<2));
L64c3c5:steps+=8;
ST(u32,4,(0u+r6),r0,6603717u);
r1=LD(u32,4,(52u+r7),6603719u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6603717u;goto out_flags;}goto L64c3c5;}
L64c3dc:steps+=6;
r0=LD(u32,4,(24u+r4),6603740u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r7),6603750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6603753u);
if((sf^of)){if(steps>=X->end){pc=6603696u;goto out_flags;}goto L64c3b0;}
L64c3ef:steps+=3;
r5=LD(u32,4,(64u+r4),6603759u);
r2=LD(u32,4,(28u+r4),6603763u);
r6=LD(u32,4,(36u+r4),6603767u);
L64c3fb:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6603771u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6603771u);}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(292u+r5),6603779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6603785u);
if((sf^of)){if(steps>=X->end){pc=6603649u;goto out_flags;}goto L64c381;}
L64c413:steps+=1;
r7=LD(u32,4,(32u+r4),6603795u);
L64c417:steps+=6;
r2=LD(u32,4,(408u+r5),6603799u);
r0=(32u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6603808u);r4=p;}
r0=LD(u32,4,(4u+r2),6603809u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603812u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6603815u,6603813u);r4=p;pc=t;goto out;}
L64c427:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c485;
L64c42e:steps+=5;
r0=LD(u32,4,(16u+r4),6603822u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(312u+r5),6603829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6603835u);
if(cf){if(steps>=X->end){pc=6603619u;goto out_flags;}goto L64c363;}
L64c445:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r7),0u,6603848u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),6603855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6603858u);
if((sf^of)){if(steps>=X->end){pc=6603600u;goto out_flags;}goto L64c350;}
L64c45c:steps+=4;
{u32 x=LD(u32,4,(128u+r5),6603868u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,6603868u);}
r0=LD(u32,4,(128u+r5),6603875u);
{u32 x=r0,y=(LD(u32,4,(284u+r5),6603881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64c499;
L64c471:steps+=2;
r1=r5;
{u32 t=6602688u,p=r4-4;ST(u32,4,p,6603896u,6603891u);r4=p;pc=t;goto out;}
L64c478:steps+=7;
{u32 x=LD(u32,4,r4,6603896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603898u);r4+=4;r5=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6603904u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603908u);r4+=4;goto out;}
L64c485:steps+=10;
r1=LD(u32,4,(16u+r4),6603909u);
ST(u32,4,(24u+r7),r6,6603913u);
ST(u32,4,(20u+r7),r1,6603916u);
{u32 x=LD(u32,4,r4,6603919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603921u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6603924u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603928u);r4+=4;goto out;}
L64c499:steps+=4;
r2=LD(u32,4,(400u+r5),6603929u);
r0=LD(u32,4,(12u+r2),6603935u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603938u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6603941u,6603939u);r4=p;pc=t;goto out;}
L64c4a5:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6603944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6603945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6603946u);r4+=4;r5=x;}
r0=4u;
{u32 x=LD(u32,4,r4,6603952u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6603956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6603968u:goto L64c4c0;
case 6604000u:goto L64c4e0;
case 6604013u:goto L64c4ed;
case 6604015u:goto L64c4ef;
case 6604029u:goto L64c4fd;
case 6604040u:goto L64c508;
case 6604047u:goto L64c50f;
case 6604053u:goto L64c515;
case 6604076u:goto L64c52c;
case 6604083u:goto L64c533;
case 6604093u:goto L64c53d;
case 6604122u:goto L64c55a;
case 6604141u:goto L64c56d;
case 6604150u:goto L64c576;
case 6604168u:goto L64c588;
case 6604172u:goto L64c58c;
case 6604209u:goto L64c5b1;
case 6604212u:goto L64c5b4;
case 6604227u:goto L64c5c3;
case 6604244u:goto L64c5d4;
case 6604266u:goto L64c5ea;
case 6604270u:goto L64c5ee;
case 6604297u:goto L64c609;
case 6604305u:goto L64c611;
case 6604335u:goto L64c62f;
default:goto out_flags;}
L64c4c0:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6603971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6603972u);r4=p;}
r7=LD(u32,4,(44u+r4),6603973u);
r0=LD(u32,4,(284u+r7),6603977u);
r5=LD(u32,4,(392u+r7),6603983u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6603992u);
r4=(0u+r4);
L64c4e0:steps+=4;
r0=LD(u32,4,(124u+r7),6604000u);
r1=LD(u32,4,(132u+r7),6604003u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64c4fd;
L64c4ed:steps+=1;
if(!zf)goto L64c515;
L64c4ef:steps+=3;
r0=LD(u32,4,(128u+r7),6604015u);
{u32 x=r0,y=(LD(u32,4,(136u+r7),6604021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64c515;
L64c4fd:steps+=4;
r1=LD(u32,4,(400u+r7),6604029u);
r2=LD(u32,4,(0u+r1),6604035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604037u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6604040u,6604038u);r4=p;pc=t;goto out;}
L64c508:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6604000u;goto out_flags;}goto L64c4e0;}
L64c50f:steps+=4;
{u32 x=LD(u32,4,r4,6604047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6604048u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604052u);r4+=4;goto out;}
L64c515:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604053u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r7),6604056u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604059u);r4=p;}
r6=LD(u32,4,(196u+r7),6604060u);
ST(u32,4,(28u+r4),r3,6604066u);
if(((sf^of)|zf))goto L64c62f;
L64c52c:steps+=2;
{u32 x=r5,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r5,6604079u);
L64c533:steps+=2;
{u32 x=LD(u8,1,(48u+r6),6604083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c611;
L64c53d:steps+=12;
r0=LD(u32,4,(12u+r6),6604093u);
r2=LD(u32,4,(136u+r7),6604096u);
r1=LD(u32,4,(4u+r7),6604102u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(32u+r1),6604108u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6604111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604113u);r4=p;}
r0=LD(u32,4,(0u+r5),6604114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604119u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6604122u,6604120u);r4=p;pc=t;goto out;}
L64c55a:steps+=5;
r2=LD(u32,4,(56u+r4),6604122u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(136u+r7),6604129u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6604135u);
if(!cf)goto L64c576;
L64c56d:steps+=3;
r0=LD(u32,4,(12u+r6),6604141u);
ST(u32,4,(16u+r4),r0,6604144u);
goto L64c58c;
L64c576:steps+=7;
r1=LD(u32,4,(12u+r6),6604150u);
r0=LD(u32,4,(32u+r6),6604153u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6604158u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6604158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6604162u);
if(!zf)goto L64c58c;
L64c588:steps+=1;
ST(u32,4,(16u+r4),r1,6604168u);
L64c58c:steps+=10;
r1=LD(u32,4,(412u+r7),6604172u);
r2=LD(u32,4,(4u+r1+(r3<<2)),6604178u);
r0=LD(u32,4,(56u+r4),6604182u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6604186u);
ST(u32,4,(20u+r4),r1,6604189u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6604195u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6604199u);
ST(u32,4,(24u+r4),r1,6604203u);
if(((sf^of)|zf))goto L64c611;
L64c5b1:steps+=1;
r0=LD(u32,4,(28u+r6),6604209u);
L64c5b4:steps+=6;
r2=LD(u32,4,(40u+r4),6604212u);
r3=LD(u32,4,(0u+r2+(r1<<2)),6604216u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64c5ee;
L64c5c3:steps+=8;
r0=LD(u32,4,(20u+r4),6604227u);
r1=LD(u32,4,(52u+r4),6604231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6604236u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6604239u);r4=p;}
{u32 t=LD(u32,4,(64u+r4),6604240u),p=r4-4;ST(u32,4,p,6604244u,6604240u);r4=p;pc=t;goto out;}
L64c5d4:steps+=7;
r0=LD(u32,4,(28u+r6),6604244u);
{u32 x=r7,y=(LD(u32,4,(36u+r6),6604247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6604227u;goto out_flags;}goto L64c5c3;}
L64c5ea:steps+=1;
r1=LD(u32,4,(24u+r4),6604266u);
L64c5ee:steps+=8;
r7=LD(u32,4,(20u+r4),6604270u);
r2=LD(u32,4,(36u+r6),6604274u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6604280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r7+(r2<<2));
ST(u32,4,(20u+r4),r2,6604287u);
ST(u32,4,(24u+r4),r1,6604291u);
if((sf^of)){if(steps>=X->end){pc=6604212u;goto out_flags;}goto L64c5b4;}
L64c609:steps+=2;
r3=LD(u32,4,(28u+r4),6604297u);
r7=LD(u32,4,(52u+r4),6604301u);
L64c611:steps+=8;
r5=LD(u32,4,(32u+r4),6604305u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r7),6604318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6604321u);
ST(u32,4,(32u+r4),r5,6604325u);
if((sf^of)){if(steps>=X->end){pc=6604083u;goto out_flags;}goto L64c533;}
L64c62f:steps+=11;
{u32 x=LD(u32,4,(136u+r7),6604335u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r7),z,6604335u);}
r0=LD(u32,4,(136u+r7),6604342u);
{u32 x=r0,y=(LD(u32,4,(284u+r7),6604348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6604354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6604355u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6604358u);r4+=4;r7=x;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6604362u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6604368u:goto L64c650;
case 6604396u:goto L64c66c;
case 6604409u:goto L64c679;
case 6604421u:goto L64c685;
case 6604443u:goto L64c69b;
case 6604449u:goto L64c6a1;
case 6604470u:goto L64c6b6;
case 6604480u:goto L64c6c0;
case 6604490u:goto L64c6ca;
case 6604500u:goto L64c6d4;
case 6604511u:goto L64c6df;
case 6604522u:goto L64c6ea;
case 6604533u:goto L64c6f5;
case 6604544u:goto L64c700;
case 6604555u:goto L64c70b;
case 6604572u:goto L64c71c;
case 6604584u:goto L64c728;
case 6604588u:goto L64c72c;
case 6604610u:goto L64c742;
case 6604614u:goto L64c746;
case 6604626u:goto L64c752;
case 6604630u:goto L64c756;
case 6604642u:goto L64c762;
case 6604646u:goto L64c766;
case 6604658u:goto L64c772;
case 6604662u:goto L64c776;
case 6604693u:goto L64c795;
case 6604704u:goto L64c7a0;
case 6604713u:goto L64c7a9;
default:goto out_flags;}
L64c650:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(200u+r7),6604371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604378u);r4=p;}
r6=LD(u32,4,(392u+r7),6604379u);
ST(u8,1,(7u+r4),0u,6604385u);
if(zf)goto L64c7a9;
L64c66c:steps+=2;
{u32 x=LD(u32,4,(140u+r7),6604396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a9;
L64c679:steps+=4;
{u32 x=LD(u32,4,(112u+r6),6604409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604413u);r4=p;}
r3=1u;
if(!zf)goto L64c6a1;
L64c685:steps+=11;
r0=LD(u32,4,(36u+r7),6604421u);
r1=LD(u32,4,(4u+r7),6604424u);
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(0u+r1),6604430u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6604438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604440u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6604443u,6604441u);r4=p;pc=t;goto out;}
L64c69b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(112u+r6),r0,6604446u);
L64c6a1:steps+=6;
r2=LD(u32,4,(112u+r6),6604449u);
r0=LD(u32,4,(196u+r7),6604452u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(36u+r7),6604460u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6604463u);r4=p;}
if(((sf^of)|zf))goto L64c795;
L64c6b6:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6604475u);

L64c6c0:steps+=3;
r0=LD(u32,4,(0u+r0),6604480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c6ca:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6604490u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c6d4:steps+=2;
{u32 x=LD(u16,2,(2u+r0),6604500u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c6df:steps+=2;
{u32 x=LD(u16,2,(16u+r0),6604511u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c6ea:steps+=2;
{u32 x=LD(u16,2,(32u+r0),6604522u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c6f5:steps+=2;
{u32 x=LD(u16,2,(18u+r0),6604533u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c700:steps+=2;
{u32 x=LD(u16,2,(4u+r0),6604544u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c7a0;
L64c70b:steps+=4;
r0=LD(u32,4,(140u+r7),6604555u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6604563u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64c7a0;
L64c71c:steps+=4;
r1=LD(u32,4,(4u+r0),6604572u);
ST(u32,4,(4u+r2),r1,6604575u);
{u32 x=LD(u32,4,(4u+r0),6604578u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c72c;
L64c728:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6604584u);
L64c72c:steps+=6;
r1=8u;
r3=LD(u32,4,(0u+r1+(r0<<0)),6604593u);
ST(u32,4,(0u+r1+(r2<<0)),r3,6604596u);
{u32 x=LD(u32,4,(0u+r1+(r0<<0)),6604599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(zf)goto L64c746;
L64c742:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6604610u);
L64c746:steps+=4;
r1=LD(u32,4,(12u+r0),6604614u);
ST(u32,4,(12u+r2),r1,6604617u);
{u32 x=LD(u32,4,(12u+r0),6604620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c756;
L64c752:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6604626u);
L64c756:steps+=4;
r1=LD(u32,4,(16u+r0),6604630u);
ST(u32,4,(16u+r2),r1,6604633u);
{u32 x=LD(u32,4,(16u+r0),6604636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c766;
L64c762:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6604642u);
L64c766:steps+=4;
r1=LD(u32,4,(20u+r0),6604646u);
ST(u32,4,(20u+r2),r1,6604649u);
{u32 x=LD(u32,4,(20u+r0),6604652u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c776;
L64c772:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6604658u);
L64c776:steps+=8;
r0=LD(u32,4,(16u+r4),6604662u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r7),6604680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6604683u);
if((sf^of)){if(steps>=X->end){pc=6604480u;goto out_flags;}goto L64c6c0;}
L64c795:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),6604693u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6604697u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6604698u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6604699u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604703u);r4+=4;goto out;}
L64c7a0:steps+=6;
{u32 x=LD(u32,4,r4,6604704u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6604705u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6604708u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604712u);r4+=4;goto out;}
L64c7a9:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6604715u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6604719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6604720u:goto L64c7b0;
case 6604800u:goto L64c800;
case 6604812u:goto L64c80c;
case 6604823u:goto L64c817;
case 6604848u:goto L64c830;
case 6604853u:goto L64c835;
case 6604864u:goto L64c840;
case 6604875u:goto L64c84b;
case 6604904u:goto L64c868;
case 6604944u:goto L64c890;
case 6604954u:goto L64c89a;
case 6604976u:goto L64c8b0;
case 6604991u:goto L64c8bf;
case 6605008u:goto L64c8d0;
case 6605015u:goto L64c8d7;
case 6605032u:goto L64c8e8;
case 6605038u:goto L64c8ee;
case 6605043u:goto L64c8f3;
case 6605053u:goto L64c8fd;
case 6605079u:goto L64c917;
case 6605092u:goto L64c924;
case 6605111u:goto L64c937;
case 6605116u:goto L64c93c;
case 6605258u:goto L64c9ca;
case 6605264u:goto L64c9d0;
case 6605286u:goto L64c9e6;
case 6605292u:goto L64c9ec;
case 6605296u:goto L64c9f0;
case 6605303u:goto L64c9f7;
case 6605316u:goto L64ca04;
case 6605320u:goto L64ca08;
case 6605408u:goto L64ca60;
case 6605424u:goto L64ca70;
case 6605434u:goto L64ca7a;
case 6605467u:goto L64ca9b;
case 6605478u:goto L64caa6;
case 6605489u:goto L64cab1;
case 6605521u:goto L64cad1;
case 6605530u:goto L64cada;
case 6605541u:goto L64cae5;
case 6605546u:goto L64caea;
case 6605555u:goto L64caf3;
case 6605566u:goto L64cafe;
case 6605569u:goto L64cb01;
case 6605571u:goto L64cb03;
case 6605583u:goto L64cb0f;
case 6605594u:goto L64cb1a;
case 6605605u:goto L64cb25;
case 6605642u:goto L64cb4a;
case 6605651u:goto L64cb53;
case 6605662u:goto L64cb5e;
case 6605667u:goto L64cb63;
case 6605676u:goto L64cb6c;
case 6605687u:goto L64cb77;
case 6605690u:goto L64cb7a;
case 6605692u:goto L64cb7c;
case 6605704u:goto L64cb88;
case 6605719u:goto L64cb97;
case 6605730u:goto L64cba2;
case 6605774u:goto L64cbce;
case 6605783u:goto L64cbd7;
case 6605794u:goto L64cbe2;
case 6605799u:goto L64cbe7;
case 6605808u:goto L64cbf0;
case 6605819u:goto L64cbfb;
case 6605822u:goto L64cbfe;
case 6605824u:goto L64cc00;
case 6605836u:goto L64cc0c;
case 6605847u:goto L64cc17;
case 6605858u:goto L64cc22;
case 6605894u:goto L64cc46;
case 6605903u:goto L64cc4f;
case 6605914u:goto L64cc5a;
case 6605919u:goto L64cc5f;
case 6605928u:goto L64cc68;
case 6605939u:goto L64cc73;
case 6605942u:goto L64cc76;
case 6605944u:goto L64cc78;
case 6605952u:goto L64cc80;
case 6605963u:goto L64cc8b;
case 6605974u:goto L64cc96;
case 6606015u:goto L64ccbf;
case 6606024u:goto L64ccc8;
case 6606035u:goto L64ccd3;
case 6606040u:goto L64ccd8;
case 6606049u:goto L64cce1;
case 6606060u:goto L64ccec;
case 6606063u:goto L64ccef;
case 6606065u:goto L64ccf1;
case 6606073u:goto L64ccf9;
case 6606104u:goto L64cd18;
case 6606188u:goto L64cd6c;
case 6606222u:goto L64cd8e;
case 6606263u:goto L64cdb7;
case 6606265u:goto L64cdb9;
case 6606309u:goto L64cde5;
default:goto out_flags;}
L64c7b0:steps+=17;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6604726u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,6604733u);
r0=LD(u32,4,(276u+r4),6604740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604747u);r4=p;}
r6=LD(u32,4,(276u+r4),6604748u);
r2=LD(u32,4,(124u+r6),6604755u);
r1=LD(u32,4,(392u+r6),6604758u);
ST(u32,4,(128u+r4),r0,6604764u);
r0=LD(u32,4,(284u+r6),6604771u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(132u+r6),6604780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,6604786u);
ST(u32,4,(112u+r4),r1,6604790u);
ST(u32,4,(124u+r4),r0,6604794u);
if(!((sf^of)|zf))goto L64c84b;
L64c800:steps+=3;
r0=LD(u32,4,(400u+r6),6604800u);
{u32 x=LD(u8,1,(17u+r0),6604806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c84b;
L64c80c:steps+=3;
r1=LD(u32,4,(124u+r6),6604812u);
{u32 x=r1,y=(LD(u32,4,(132u+r6),6604815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64c830;
L64c817:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(364u+r6),6604825u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(LD(u32,4,(136u+r6),6604834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(128u+r6),6604840u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64c84b;
L64c830:steps+=3;
r0=LD(u32,4,(0u+r0),6604848u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6604850u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6604853u,6604851u);r4=p;pc=t;goto out;}
L64c835:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64c8bf;
L64c840:steps+=3;
r1=LD(u32,4,(124u+r6),6604864u);
{u32 x=r1,y=(LD(u32,4,(132u+r6),6604867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6604800u;goto out_flags;}goto L64c800;}
L64c84b:steps+=6;
{u32 x=LD(u32,4,(36u+r6),6604875u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6604879u);r4=p;}
r3=LD(u32,4,(196u+r6),6604880u);
ST(u32,4,(84u+r4),0u,6604886u);
ST(u32,4,(48u+r4),r3,6604894u);
if(((sf^of)|zf))goto L64cdb9;
L64c868:steps+=10;
r1=LD(u32,4,(116u+r4),6604904u);
r0=4294967224u;
r2=(72u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6604918u);r4=p;}
ST(u32,4,(96u+r4),0u,6604919u);
ST(u32,4,(44u+r4),r2,6604927u);
ST(u32,4,(144u+r4),r0,6604931u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6604938u);r4=p;}
goto L64c890;
L64c890:steps+=2;
{u32 x=LD(u8,1,(48u+r3),6604944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cd8e;
L64c89a:steps+=5;
r0=LD(u32,4,(20u+r4),6604954u);
r6=LD(u32,4,(136u+r0),6604958u);
{u32 x=r6,y=(LD(u32,4,(136u+r4),6604964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r3),6604971u);
if(!cf)goto L64c8d7;
L64c8b0:steps+=5;
r0=r1;
ST(u32,4,(36u+r4),r0,6604978u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(18u+r4),0u,6604984u);
goto L64c8f3;
L64c8bf:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6604993u);r4+=4;r6=x;}
r1=LD(u32,4,(264u+r4),6604994u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6605008u,6605003u);r4=p;pc=t;goto out;}
L64c8d0:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6605014u);r4+=4;goto out;}
L64c8d7:steps+=7;
r0=LD(u32,4,(32u+r3),6605015u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6605020u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605020u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6605026u);
if(!zf)goto L64c8ee;
L64c8e8:steps+=2;
r0=r1;
ST(u32,4,(36u+r4),r1,6605034u);
L64c8ee:steps+=1;
ST(u8,1,(18u+r4),1u,6605038u);
L64c8f3:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),6605045u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6605049u);r4=p;}
if((cf|zf))goto L64c924;
L64c8fd:steps+=12;
r2=LD(u32,4,(4u+r7),6605053u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r2),6605064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6605068u);r4=p;}
r6=LD(u32,4,(60u+r4),6605069u);
r0=LD(u32,4,(0u+r6),6605073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6605076u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6605079u,6605077u);r4=p;pc=t;goto out;}
L64c917:steps+=4;
r2=LD(u32,4,(12u+r3),6605079u);
r0=(0u+r0+(r2<<2));
ST(u8,1,(39u+r4),0u,6605085u);
goto L64c93c;
L64c924:steps+=9;
r6=LD(u32,4,(52u+r4),6605092u);
r2=LD(u32,4,(0u+r6),6605096u);
r1=LD(u32,4,(4u+r7),6605098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6605101u);r4=p;}
r0=LD(u32,4,(32u+r1),6605102u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6605105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6605107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6605108u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6605111u,6605109u);r4=p;pc=t;goto out;}
L64c937:steps+=1;
ST(u8,1,(39u+r4),1u,6605111u);
L64c93c:steps+=30;
r1=LD(u32,4,(144u+r4),6605116u);
ST(u32,4,(124u+r4),r0,6605123u);
r0=LD(u32,4,(112u+r1),6605127u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6605130u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6605137u);
r0=LD(u32,4,(76u+r3),6605141u);
r2=LD(u16,2,(0u+r0),6605144u);
r1=LD(u16,2,(2u+r0),6605147u);
ST(u32,4,(32u+r4),r2,6605151u);
r2=LD(u16,2,(16u+r0),6605155u);
ST(u32,4,(116u+r4),r1,6605159u);
r1=LD(u16,2,(32u+r0),6605163u);
ST(u32,4,(132u+r4),r2,6605167u);
r2=LD(u16,2,(18u+r0),6605174u);
r0=LD(u16,2,(4u+r0),6605178u);
ST(u32,4,(128u+r4),r1,6605182u);
r1=LD(u32,4,(412u+r7),6605189u);
{u32 x=r1,y=(LD(u32,4,(148u+r4),6605195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6605202u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6605207u);
r2=LD(u32,4,(4u+r1+(r6<<0)),6605211u);
r1=LD(u32,4,(92u+r4),6605215u);
ST(u32,4,(108u+r4),r0,6605219u);
r0=LD(u32,4,(140u+r4),6605223u);
ST(u32,4,(144u+r4),r2,6605230u);
r2=LD(u32,4,(0u+r0+(r1<<2)),6605237u);
ST(u32,4,(76u+r4),r2,6605240u);
ST(u32,4,(84u+r4),0u,6605244u);
if(((sf^of)|zf))goto L64cd8e;
L64c9ca:steps+=1;
r3=(0u+r3);
L64c9d0:steps+=6;
{u32 x=LD(u8,1,(19u+r4),6605264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(104u+r4),6605269u);
r2=LD(u32,4,(84u+r4),6605273u);
r7=LD(u32,4,(0u+r6+(r2<<2)),6605277u);
ST(u32,4,(24u+r4),r7,6605280u);
if(zf)goto L64c9ec;
L64c9e6:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(zf)goto L64c9f0;
L64c9ec:steps+=1;
r1=LD(u32,4,(4294967292u+r6+(r2<<2)),6605292u);
L64c9f0:steps+=2;
{u32 x=LD(u8,1,(18u+r4),6605296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ca04;
L64c9f7:steps+=5;
r0=LD(u32,4,(36u+r4),6605303u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L64ca08;
L64ca04:steps+=1;
r0=LD(u32,4,(4u+r6+(r2<<2)),6605316u);
L64ca08:steps+=20;
r2=LD(u32,4,(24u+r4),6605320u);
r6=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6605324u));
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6605327u));
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6605330u));
r2=LD(u32,4,(28u+r3),6605333u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r7,6605350u);
ST(u32,4,(40u+r4),r7,6605354u);
ST(u32,4,(52u+r4),r6,6605358u);
ST(u32,4,(96u+r4),r6,6605362u);
ST(u32,4,(72u+r4),r5,6605366u);
ST(u32,4,(44u+r4),r5,6605370u);
ST(u32,4,(60u+r4),0u,6605374u);
ST(u32,4,(112u+r4),r2,6605382u);
ST(u32,4,(68u+r4),0u,6605386u);
ST(u32,4,(80u+r4),r0,6605394u);
ST(u32,4,(88u+r4),r1,6605398u);
r3=(0u+r3);
L64ca60:steps+=3;
r0=LD(u32,4,(24u+r4),6605408u);
r1=(152u+r4);
{u32 t=6574288u,p=r4-4;ST(u32,4,p,6605424u,6605419u);r4=p;pc=t;goto out;}
L64ca70:steps+=3;
r0=LD(u32,4,(112u+r4),6605424u);
{u32 x=LD(u32,4,(68u+r4),6605428u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64ca9b;
L64ca7a:steps+=8;
r1=LD(u32,4,(88u+r4),6605434u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6605438u));
r1=LD(u32,4,(80u+r4),6605441u);
r0=LD(u32,4,(24u+r4),6605445u);
r6=(u32)(i32)(i16)(LD(u16,2,(128u+r0),6605449u));
ST(u32,4,(64u+r4),r2,6605456u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6605460u));
ST(u32,4,(72u+r4),r2,6605463u);
L64ca9b:steps+=4;
r0=LD(u32,4,(28u+r4),6605467u);
r1=LD(u32,4,(4u+r0),6605471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cb0f;
L64caa6:steps+=2;
{u32 x=LD(u16,2,(154u+r4),6605478u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cb0f;
L64cab1:steps+=11;
r0=LD(u32,4,(96u+r4),6605489u);
r3=LD(u32,4,(116u+r4),6605493u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6605499u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L64caea;
L64cad1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605524u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605524u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cb03;
L64cada:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cb03;
L64cae5:steps+=2;
r0=(4294967295u+r2);
goto L64cb03;
L64caea:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605549u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cb01;
L64caf3:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cb01;
L64cafe:steps+=1;
r0=(4294967295u+r2);
L64cb01:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64cb03:steps+=2;
r3=LD(u32,4,(56u+r4),6605571u);
ST(u16,2,(154u+r4),((r0>>0)&65535u),6605575u);
L64cb0f:steps+=4;
r1=LD(u32,4,(28u+r4),6605583u);
r1=LD(u32,4,(8u+r1),6605587u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cb88;
L64cb1a:steps+=2;
{u32 x=LD(u16,2,(168u+r4),6605594u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cb88;
L64cb25:steps+=11;
r0=LD(u32,4,(40u+r4),6605605u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6605609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(132u+r4),6605613u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6605620u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L64cb63;
L64cb4a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605645u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cb7c;
L64cb53:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cb7c;
L64cb5e:steps+=2;
r0=(4294967295u+r2);
goto L64cb7c;
L64cb63:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605670u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cb7a;
L64cb6c:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cb7a;
L64cb77:steps+=1;
r0=(4294967295u+r2);
L64cb7a:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64cb7c:steps+=2;
r3=LD(u32,4,(56u+r4),6605692u);
ST(u16,2,(168u+r4),((r0>>0)&65535u),6605696u);
L64cb88:steps+=4;
r2=LD(u32,4,(28u+r4),6605704u);
r1=LD(u32,4,(12u+r2),6605708u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cc0c;
L64cb97:steps+=2;
{u32 x=LD(u16,2,(184u+r4),6605719u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cc0c;
L64cba2:steps+=13;
r0=LD(u32,4,(52u+r4),6605730u);
r3=LD(u32,4,(128u+r4),6605734u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6605744u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6605750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6605754u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cbe7;
L64cbce:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605777u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cc00;
L64cbd7:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cc00;
L64cbe2:steps+=2;
r0=(4294967295u+r2);
goto L64cc00;
L64cbe7:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605802u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605802u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cbfe;
L64cbf0:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cbfe;
L64cbfb:steps+=1;
r0=(4294967295u+r2);
L64cbfe:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64cc00:steps+=2;
r3=LD(u32,4,(56u+r4),6605824u);
ST(u16,2,(184u+r4),((r0>>0)&65535u),6605828u);
L64cc0c:steps+=4;
r0=LD(u32,4,(28u+r4),6605836u);
r1=LD(u32,4,(16u+r0),6605840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64cc80;
L64cc17:steps+=2;
{u32 x=LD(u16,2,(170u+r4),6605847u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64cc80;
L64cc22:steps+=12;
r0=LD(u32,4,(72u+r4),6605858u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),6605864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6605870u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(120u+r4),6605875u);
r2=(0u+r0+(r0<<2));
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cc5f;
L64cc46:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605897u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605897u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cc78;
L64cc4f:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cc78;
L64cc5a:steps+=2;
r0=(4294967295u+r2);
goto L64cc78;
L64cc5f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6605922u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6605922u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cc76;
L64cc68:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64cc76;
L64cc73:steps+=1;
r0=(4294967295u+r2);
L64cc76:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64cc78:steps+=1;
ST(u16,2,(170u+r4),((r0>>0)&65535u),6605944u);
L64cc80:steps+=4;
r1=LD(u32,4,(28u+r4),6605952u);
r1=LD(u32,4,(20u+r1),6605956u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ccf9;
L64cc8b:steps+=2;
{u32 x=LD(u16,2,(156u+r4),6605963u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ccf9;
L64cc96:steps+=14;
r2=LD(u32,4,(52u+r4),6605974u);
r7=LD(u32,4,(108u+r4),6605978u);
r0=(0u+r2+(r2<<0));
r2=r0;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),6605991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6605995u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64ccd8;
L64ccbf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6606018u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6606018u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64ccf1;
L64ccc8:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64ccf1;
L64ccd3:steps+=2;
r0=(4294967295u+r2);
goto L64ccf1;
L64ccd8:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6606043u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6606043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64ccef;
L64cce1:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64ccef;
L64ccec:steps+=1;
r0=(4294967295u+r2);
L64ccef:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64ccf1:steps+=1;
ST(u16,2,(156u+r4),((r0>>0)&65535u),6606065u);
L64ccf9:steps+=10;
r0=LD(u32,4,(60u+r4),6606073u);
r1=LD(u32,4,(76u+r4),6606077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606081u);r4=p;}
r0=LD(u32,4,(24u+r4),6606082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6606086u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6606094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6606095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606096u);r4=p;}
{u32 t=LD(u32,4,(164u+r4),6606097u),p=r4-4;ST(u32,4,p,6606104u,6606097u);r4=p;pc=t;goto out;}
L64cd18:steps+=21;
r0=LD(u32,4,(92u+r4),6606104u);
r5=LD(u32,4,(64u+r4),6606108u);
r1=LD(u32,4,(84u+r4),6606112u);
r7=LD(u32,4,(60u+r4),6606116u);
r2=LD(u32,4,(72u+r4),6606120u);
ST(u32,4,(64u+r4),r0,6606124u);
r0=128u;
{u32 x=LD(u32,4,(44u+r4),6606133u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6606133u);}
{u32 x=LD(u32,4,(108u+r4),6606137u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6606137u);}
{u32 x=LD(u32,4,(100u+r4),6606141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6606141u);}
r0=LD(u32,4,(88u+r4),6606145u);
ST(u32,4,(60u+r4),r1,6606149u);
r1=LD(u32,4,(36u+r3),6606153u);
{u32 x=LD(u32,4,(80u+r4),6606156u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6606156u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(112u+r4),6606166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,6606170u);
ST(u32,4,(52u+r4),r6,6606174u);
ST(u32,4,(68u+r4),r0,6606178u);
if((cf|zf)){if(steps>=X->end){pc=6605408u;goto out_flags;}goto L64ca60;}
L64cd6c:steps+=9;
r0=LD(u32,4,(76u+r4),6606188u);
r2=r1;
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6606197u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6606204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,6606208u);
ST(u32,4,(84u+r4),r0,6606212u);
if((sf^of)){if(steps>=X->end){pc=6605264u;goto out_flags;}goto L64c9d0;}
L64cd8e:steps+=10;
r0=LD(u32,4,(92u+r4),6606222u);
r2=LD(u32,4,(20u+r4),6606226u);
{u32 x=LD(u32,4,(100u+r4),6606230u),y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6606230u);}
{u32 x=LD(u32,4,(48u+r4),6606235u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6606235u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r2),6606246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6606249u);
ST(u32,4,(56u+r4),r3,6606253u);
if((sf^of)){if(steps>=X->end){pc=6604944u;goto out_flags;}goto L64c890;}
L64cdb7:steps+=2;
{u32 x=LD(u32,4,r4,6606263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6606264u);r4+=4;r5=x;}
L64cdb9:steps+=11;
r1=LD(u32,4,(12u+r4),6606265u);
{u32 x=LD(u32,4,(136u+r1),6606269u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,6606269u);}
r0=LD(u32,4,(136u+r1),6606276u);
{u32 x=r0,y=(LD(u32,4,(284u+r1),6606282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(272u+r4),6606288u);
{u32 x=LD(u32,4,r4,6606295u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6606298u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6606309u,6606304u);r4=p;pc=t;goto out;}
L64cde5:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6606315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606320u:goto L64cdf0;
case 6606337u:goto L64ce01;
case 6606377u:goto L64ce29;
case 6606392u:goto L64ce38;
case 6606403u:goto L64ce43;
case 6606417u:goto L64ce51;
case 6606420u:goto L64ce54;
case 6606429u:goto L64ce5d;
case 6606441u:goto L64ce69;
case 6606455u:goto L64ce77;
case 6606490u:goto L64ce9a;
case 6606491u:goto L64ce9b;
case 6606517u:goto L64ceb5;
case 6606533u:goto L64cec5;
default:goto out_flags;}
L64cdf0:steps+=9;
r0=LD(u32,4,(4u+r7),6606320u);
r1=LD(u32,4,(0u+r0),6606323u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6606328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606329u);r4=p;}
{u32 x=116u,p=r4-4;ST(u32,4,p,x,6606330u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6606332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606334u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6606337u,6606335u);r4=p;pc=t;goto out;}
L64ce01:steps+=9;
r3=r0;
ST(u32,4,(392u+r7),r3,6606339u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(20u+r4),6606350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),6602768u,6606355u);
ST(u32,4,(8u+r3),6602800u,6606361u);
ST(u32,4,(112u+r3),r6,6606368u);
if(zf)goto L64ceb5;
L64ce29:steps+=4;
{u32 x=LD(u32,4,(36u+r7),6606377u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(196u+r7),6606380u);
ST(u32,4,(20u+r4),r6,6606386u);
if(((sf^of)|zf))goto L64ce9b;
L64ce38:steps+=4;
r2=(72u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6606395u);r4=p;}
r5=(12u+r0);
ST(u32,4,(12u+r4),r2,6606399u);
L64ce43:steps+=4;
{u32 x=LD(u8,1,(200u+r7),6606403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r5),6606410u);
r0=r6;
if(zf)goto L64ce54;
L64ce51:steps+=1;
r0=(0u+r0+(r0<<1));
L64ce54:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606420u);r4=p;}
r0=LD(u32,4,(20u+r5),6606421u);
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6606429u,6606424u);r4=p;pc=t;goto out;}
L64ce5d:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6606429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606432u);r4=p;}
r0=LD(u32,4,(16u+r5),6606433u);
{u32 t=6574192u,p=r4-4;ST(u32,4,p,6606441u,6606436u);r4=p;pc=t;goto out;}
L64ce69:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6606441u);r4=p;}
r0=LD(u32,4,(4u+r7),6606442u);
r0=LD(u32,4,(20u+r0),6606445u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6606448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6606450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606452u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6606455u,6606453u);r4=p;pc=t;goto out;}
L64ce77:steps+=11;
r1=LD(u32,4,(36u+r4),6606455u);
ST(u32,4,(0u+r1),r0,6606459u);
r0=LD(u32,4,(48u+r4),6606461u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r7),6606477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6606480u);
ST(u32,4,(12u+r4),r1,6606484u);
if((sf^of)){if(steps>=X->end){pc=6606403u;goto out_flags;}goto L64ce43;}
L64ce9a:steps+=1;
{u32 x=LD(u32,4,r4,6606490u);r4+=4;r5=x;}
L64ce9b:steps+=8;
r1=(72u+r3);
{u32 x=LD(u32,4,r4,6606494u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),6603472u,6606495u);
ST(u32,4,(12u+r3),6603968u,6606502u);
ST(u32,4,(16u+r3),r1,6606509u);
{u32 x=LD(u32,4,r4,6606512u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6606516u);r4+=4;goto out;}
L64ceb5:steps+=6;
r2=LD(u32,4,(4u+r7),6606517u);
r0=LD(u32,4,(4u+r2),6606520u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6606523u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6606528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606530u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6606533u,6606531u);r4=p;pc=t;goto out;}
L64cec5:steps+=27;
r1=(128u+r0);
ST(u32,4,(36u+r3),r1,6606539u);
r2=(256u+r0);
ST(u32,4,(40u+r3),r2,6606548u);
r1=(384u+r0);
ST(u32,4,(44u+r3),r1,6606557u);
r2=(512u+r0);
ST(u32,4,(48u+r3),r2,6606566u);
r1=(640u+r0);
ST(u32,4,(52u+r3),r1,6606575u);
r2=(768u+r0);
ST(u32,4,(56u+r3),r2,6606584u);
ST(u32,4,(32u+r3),r0,6606587u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(896u+r0);
r2=(1024u+r0);
ST(u32,4,(60u+r3),r1,6606605u);
ST(u32,4,(64u+r3),r2,6606608u);
{u32 x=r0,y=(1152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r3),r0,6606616u);
ST(u32,4,(16u+r3),r6,6606619u);
{u32 x=LD(u32,4,r4,6606622u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),6603456u,6606623u);
ST(u32,4,(12u+r3),6602880u,6606630u);
{u32 x=LD(u32,4,r4,6606637u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6606641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606656u:goto L64cf40;
case 6606683u:goto L64cf5b;
case 6606688u:goto L64cf60;
case 6606701u:goto L64cf6d;
case 6606704u:goto L64cf70;
case 6606748u:goto L64cf9c;
case 6606754u:goto L64cfa2;
case 6606762u:goto L64cfaa;
case 6606771u:goto L64cfb3;
case 6606772u:goto L64cfb4;
default:goto out_flags;}
L64cf40:steps+=10;
r0=LD(u32,4,(4u+r4),6606656u);
r1=LD(u32,4,(424u+r0),6606660u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6606666u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6606667u);r4=p;}
r5=LD(u32,4,(92u+r0),6606668u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),6606673u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606677u);r4=p;}
r7=LD(u32,4,(24u+r1),6606678u);
if(((sf^of)|zf))goto L64cfb4;
L64cf5b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606683u);r4=p;}
r4=(0u+r4);
L64cf60:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),6606690u);
r1=LD(u32,4,(0u+r2+(r3<<2)),6606694u);
r6=r5;
if((cf|zf))goto L64cfaa;
L64cf6d:steps+=1;
r1=(0u+r1);
L64cf70:steps+=14;
r0=LD(u8,1,(1u+r1),6606704u);
r2=LD(u8,1,(2u+r1),6606708u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r1),6606723u);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r7+(r2<<2)),6606729u);
{u32 x=LD(u16,2,(0u+r2+(r0<<1)),6606732u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r2+(r0<<1)),z,6606732u);}
r0=(0u+r2+(r0<<1));
r2=LD(u16,2,(0u+r0),6606740u);
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L64cfa2;
L64cf9c:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r0),((r2>>0)&65535u),6606751u);
L64cfa2:steps+=3;
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6606704u;goto out_flags;}goto L64cf70;}
L64cfaa:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6606765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6606688u;goto out_flags;}goto L64cf60;}
L64cfb3:steps+=1;
{u32 x=LD(u32,4,r4,6606771u);r4+=4;r6=x;}
L64cfb4:steps+=4;
{u32 x=LD(u32,4,r4,6606772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6606773u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6606774u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6606775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64cfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606784u:goto L64cfc0;
case 6606793u:goto L64cfc9;
case 6606800u:goto L64cfd0;
case 6606806u:goto L64cfd6;
case 6606812u:goto L64cfdc;
case 6606817u:goto L64cfe1;
case 6606825u:goto L64cfe9;
case 6606826u:goto L64cfea;
default:goto out_flags;}
L64cfc0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606784u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cfea;
L64cfc9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606793u);r4=p;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r2;

L64cfd0:steps+=3;
r2=LD(u32,4,(0u+r1),6606800u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cfe1;
L64cfd6:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),6606806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64cfe1;
L64cfdc:steps+=2;
r0=(4294967268u+r1);
r6=r2;
L64cfe1:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6606800u;goto out_flags;}goto L64cfd0;}
L64cfe9:steps+=1;
{u32 x=LD(u32,4,r4,6606825u);r4+=4;r7=x;}
L64cfea:steps+=2;
{u32 x=LD(u32,4,r4,6606826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6606827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606832u:goto L64cff0;
case 6606841u:goto L64cff9;
case 6606848u:goto L64d000;
case 6606854u:goto L64d006;
case 6606859u:goto L64d00b;
case 6606867u:goto L64d013;
case 6606868u:goto L64d014;
default:goto out_flags;}
L64cff0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606832u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d014;
L64cff9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606841u);r4=p;}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r2;

L64d000:steps+=3;
r2=LD(u32,4,(0u+r1),6606848u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d00b;
L64d006:steps+=2;
r0=(4294967272u+r1);
r6=r2;
L64d00b:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6606848u;goto out_flags;}goto L64d000;}
L64d013:steps+=1;
{u32 x=LD(u32,4,r4,6606867u);r4+=4;r7=x;}
L64d014:steps+=2;
{u32 x=LD(u32,4,r4,6606868u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6606869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6606880u:goto L64d020;
case 6606953u:goto L64d069;
case 6606960u:goto L64d070;
case 6606970u:goto L64d07a;
case 6606992u:goto L64d090;
case 6607002u:goto L64d09a;
case 6607008u:goto L64d0a0;
case 6607019u:goto L64d0ab;
case 6607026u:goto L64d0b2;
case 6607042u:goto L64d0c2;
case 6607051u:goto L64d0cb;
case 6607053u:goto L64d0cd;
case 6607067u:goto L64d0db;
case 6607083u:goto L64d0eb;
case 6607088u:goto L64d0f0;
case 6607094u:goto L64d0f6;
case 6607111u:goto L64d107;
case 6607119u:goto L64d10f;
case 6607120u:goto L64d110;
case 6607131u:goto L64d11b;
case 6607138u:goto L64d122;
case 6607150u:goto L64d12e;
case 6607154u:goto L64d132;
case 6607173u:goto L64d145;
case 6607175u:goto L64d147;
case 6607198u:goto L64d15e;
case 6607210u:goto L64d16a;
case 6607221u:goto L64d175;
case 6607227u:goto L64d17b;
case 6607232u:goto L64d180;
case 6607247u:goto L64d18f;
case 6607248u:goto L64d190;
case 6607259u:goto L64d19b;
case 6607266u:goto L64d1a2;
case 6607275u:goto L64d1ab;
case 6607299u:goto L64d1c3;
case 6607301u:goto L64d1c5;
case 6607320u:goto L64d1d8;
case 6607332u:goto L64d1e4;
case 6607347u:goto L64d1f3;
case 6607351u:goto L64d1f7;
case 6607357u:goto L64d1fd;
case 6607360u:goto L64d200;
case 6607375u:goto L64d20f;
case 6607376u:goto L64d210;
case 6607387u:goto L64d21b;
case 6607394u:goto L64d222;
case 6607403u:goto L64d22b;
case 6607423u:goto L64d23f;
case 6607425u:goto L64d241;
case 6607440u:goto L64d250;
case 6607448u:goto L64d258;
case 6607456u:goto L64d260;
case 6607466u:goto L64d26a;
case 6607488u:goto L64d280;
case 6607503u:goto L64d28f;
case 6607504u:goto L64d290;
case 6607510u:goto L64d296;
case 6607520u:goto L64d2a0;
case 6607529u:goto L64d2a9;
case 6607537u:goto L64d2b1;
case 6607548u:goto L64d2bc;
case 6607550u:goto L64d2be;
case 6607565u:goto L64d2cd;
case 6607573u:goto L64d2d5;
case 6607584u:goto L64d2e0;
case 6607594u:goto L64d2ea;
case 6607616u:goto L64d300;
case 6607631u:goto L64d30f;
case 6607632u:goto L64d310;
case 6607638u:goto L64d316;
case 6607648u:goto L64d320;
case 6607657u:goto L64d329;
case 6607665u:goto L64d331;
case 6607676u:goto L64d33c;
case 6607678u:goto L64d33e;
case 6607693u:goto L64d34d;
case 6607776u:goto L64d3a0;
case 6607786u:goto L64d3aa;
case 6607814u:goto L64d3c6;
case 6607822u:goto L64d3ce;
case 6607825u:goto L64d3d1;
case 6607831u:goto L64d3d7;
case 6607834u:goto L64d3da;
case 6607842u:goto L64d3e2;
case 6607852u:goto L64d3ec;
case 6607869u:goto L64d3fd;
case 6607884u:goto L64d40c;
default:goto out_flags;}
L64d020:steps+=23;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(32u+r4),6606883u);
r2=LD(u32,4,(424u+r1),6606887u);
r1=LD(u32,4,(24u+r2),6606893u);
r2=LD(u32,4,(0u+r0),6606896u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6606898u);r4=p;}
r3=LD(u32,4,(16u+r0),6606899u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6606902u);r4=p;}
r5=LD(u32,4,(20u+r0),6606903u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6606906u);r4=p;}
r6=LD(u32,4,(8u+r0),6606907u);
ST(u32,4,(32u+r4),r1,6606910u);
r1=LD(u32,4,(4u+r0),6606914u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6606919u);r4=p;}
r7=LD(u32,4,(12u+r0),6606920u);
ST(u32,4,(24u+r4),r2,6606923u);
ST(u32,4,(20u+r4),r1,6606927u);
ST(u32,4,(16u+r4),r6,6606931u);
ST(u32,4,(28u+r4),r7,6606935u);
ST(u32,4,(32u+r4),r3,6606939u);
ST(u32,4,(40u+r4),r5,6606943u);
if(!(sf^of))goto L64d15e;
L64d069:steps+=2;
r7=r2;
goto L64d070;
L64d070:steps+=3;
r6=LD(u32,4,(16u+r4),6606960u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),6606964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d0c2;
L64d07a:steps+=7;
r0=LD(u32,4,(36u+r4),6606970u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6606974u);
r2=r6;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<1));
goto L64d090;
L64d090:steps+=4;
{u32 x=LD(u32,4,(32u+r4),6606992u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=r3;
if(!((sf^of)|zf))goto L64d0b2;
L64d09a:steps+=1;
r3=(0u+r3);
L64d0a0:steps+=4;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6607008u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d0cd;
L64d0ab:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607008u;goto out_flags;}goto L64d0a0;}
L64d0b2:steps+=5;
r3=LD(u32,4,(32u+r4),6607026u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6607036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6606992u;goto out_flags;}goto L64d090;}
L64d0c2:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6607045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6606960u;goto out_flags;}goto L64d070;}
L64d0cb:steps+=1;
goto L64d0db;
L64d0cd:steps+=4;
r2=LD(u32,4,(48u+r4),6607053u);
r3=LD(u32,4,(32u+r4),6607057u);
ST(u32,4,(24u+r4),r7,6607061u);
ST(u32,4,(0u+r2),r7,6607065u);
L64d0db:steps+=5;
r2=LD(u32,4,(24u+r4),6607067u);
r0=LD(u32,4,(20u+r4),6607071u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6607077u);
if(((sf^of)|zf))goto L64d15e;
L64d0eb:steps+=2;
ST(u32,4,(32u+r4),r0,6607083u);

L64d0f0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),6607088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d132;
L64d0f6:steps+=6;
r2=LD(u32,4,(36u+r4),6607094u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6607098u);
r1=r6;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<1));
L64d107:steps+=4;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=r3;
if(!((sf^of)|zf))goto L64d122;
L64d10f:steps+=1;

L64d110:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6607120u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d147;
L64d11b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607120u;goto out_flags;}goto L64d110;}
L64d122:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6607144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607111u;goto out_flags;}goto L64d107;}
L64d12e:steps+=1;
r0=LD(u32,4,(32u+r4),6607150u);
L64d132:steps+=6;
r2=LD(u32,4,(24u+r4),6607154u);
r6=LD(u32,4,(16u+r4),6607158u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607167u);
if(!(sf^of)){if(steps>=X->end){pc=6607088u;goto out_flags;}goto L64d0f0;}
L64d145:steps+=1;
goto L64d15e;
L64d147:steps+=6;
r0=LD(u32,4,(32u+r4),6607175u);
r1=LD(u32,4,(48u+r4),6607179u);
r2=LD(u32,4,(24u+r4),6607183u);
r6=LD(u32,4,(16u+r4),6607187u);
ST(u32,4,(20u+r4),r0,6607191u);
ST(u32,4,(4u+r1),r0,6607195u);
L64d15e:steps+=3;
r0=LD(u32,4,(28u+r4),6607198u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d250;
L64d16a:steps+=4;
ST(u32,4,(32u+r4),r6,6607210u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64d175:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d1ab;
L64d17b:steps+=1;
goto L64d180;
L64d180:steps+=6;
r0=LD(u32,4,(36u+r4),6607232u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6607236u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L64d1a2;
L64d18f:steps+=1;

L64d190:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6607248u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d1c5;
L64d19b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607248u;goto out_flags;}goto L64d190;}
L64d1a2:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607232u;goto out_flags;}goto L64d180;}
L64d1ab:steps+=7;
r0=LD(u32,4,(32u+r4),6607275u);
r2=LD(u32,4,(24u+r4),6607279u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6607289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607293u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6607221u;goto out_flags;}goto L64d175;}
L64d1c3:steps+=1;
goto L64d1d8;
L64d1c5:steps+=5;
r0=LD(u32,4,(32u+r4),6607301u);
r1=LD(u32,4,(48u+r4),6607305u);
r2=LD(u32,4,(24u+r4),6607309u);
ST(u32,4,(16u+r4),r0,6607313u);
ST(u32,4,(8u+r1),r0,6607317u);
L64d1d8:steps+=4;
r6=LD(u32,4,(16u+r4),6607320u);
r0=LD(u32,4,(28u+r4),6607324u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d250;
L64d1e4:steps+=6;
r6=r0;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,6607339u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L64d1f7;
L64d1f3:steps+=1;
r2=LD(u32,4,(24u+r4),6607347u);
L64d1f7:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d22b;
L64d1fd:steps+=1;
r1=(0u+r1);
L64d200:steps+=6;
r0=LD(u32,4,(36u+r4),6607360u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6607364u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L64d222;
L64d20f:steps+=1;

L64d210:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6607376u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d241;
L64d21b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607376u;goto out_flags;}goto L64d210;}
L64d222:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607360u;goto out_flags;}goto L64d200;}
L64d22b:steps+=6;
r0=LD(u32,4,(32u+r4),6607403u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6607413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607417u);
if(!(sf^of)){if(steps>=X->end){pc=6607347u;goto out_flags;}goto L64d1f3;}
L64d23f:steps+=1;
goto L64d250;
L64d241:steps+=4;
r0=LD(u32,4,(32u+r4),6607425u);
r1=LD(u32,4,(48u+r4),6607429u);
ST(u32,4,(28u+r4),r0,6607433u);
ST(u32,4,(12u+r1),r0,6607437u);
L64d250:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d34d;
L64d258:steps+=3;
r0=r3;
ST(u32,4,(32u+r4),r3,6607450u);
r7=r7;
L64d260:steps+=3;
r2=LD(u32,4,(24u+r4),6607456u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d2b1;
L64d26a:steps+=7;
r6=LD(u32,4,(16u+r4),6607466u);
r7=LD(u32,4,(28u+r4),6607470u);
r5=LD(u32,4,(16u+r4),6607474u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L64d280:steps+=6;
r0=LD(u32,4,(36u+r4),6607488u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6607492u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!((sf^of)|zf))goto L64d2a0;
L64d28f:steps+=1;

L64d290:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6607504u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d2be;
L64d296:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607504u;goto out_flags;}goto L64d290;}
L64d2a0:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607488u;goto out_flags;}goto L64d280;}
L64d2a9:steps+=2;
r5=LD(u32,4,(40u+r4),6607529u);
r0=LD(u32,4,(32u+r4),6607533u);
L64d2b1:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607542u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6607456u;goto out_flags;}goto L64d260;}
L64d2bc:steps+=1;
goto L64d2cd;
L64d2be:steps+=4;
r3=LD(u32,4,(32u+r4),6607550u);
r1=LD(u32,4,(48u+r4),6607554u);
r5=LD(u32,4,(40u+r4),6607558u);
ST(u32,4,(16u+r1),r3,6607562u);
L64d2cd:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d34d;
L64d2d5:steps+=3;
r0=r5;
ST(u32,4,(32u+r4),r5,6607575u);
goto L64d2e0;
L64d2e0:steps+=3;
r2=LD(u32,4,(24u+r4),6607584u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d331;
L64d2ea:steps+=7;
r6=LD(u32,4,(16u+r4),6607594u);
r5=LD(u32,4,(16u+r4),6607598u);
r7=LD(u32,4,(28u+r4),6607602u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L64d300:steps+=6;
r0=LD(u32,4,(36u+r4),6607616u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6607620u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!((sf^of)|zf))goto L64d320;
L64d30f:steps+=1;

L64d310:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6607632u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64d33e;
L64d316:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607632u;goto out_flags;}goto L64d310;}
L64d320:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6607651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6607616u;goto out_flags;}goto L64d300;}
L64d329:steps+=2;
r5=LD(u32,4,(40u+r4),6607657u);
r0=LD(u32,4,(32u+r4),6607661u);
L64d331:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607670u);
if(!(sf^of)){if(steps>=X->end){pc=6607584u;goto out_flags;}goto L64d2e0;}
L64d33c:steps+=1;
goto L64d34d;
L64d33e:steps+=4;
r5=LD(u32,4,(32u+r4),6607678u);
r1=LD(u32,4,(48u+r4),6607682u);
ST(u32,4,(40u+r4),r5,6607686u);
ST(u32,4,(20u+r1),r5,6607690u);
L64d34d:steps+=26;
r6=LD(u32,4,(28u+r4),6607693u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6607697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r4),6607701u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6607705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+(r7<<3));
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r2;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(24u+r4),6607745u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(48u+r4),6607751u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r2),r5,6607757u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6607762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607766u);
if(!((sf^of)|zf))goto L64d40c;
L64d3a0:steps+=3;
r0=LD(u32,4,(16u+r4),6607776u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6607780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d3ec;
L64d3aa:steps+=9;
r2=LD(u32,4,(36u+r4),6607786u);
r1=r0;
r0=LD(u32,4,(32u+r4),6607792u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6607796u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r6);
r2=(0u+r2+(r1<<1));
ST(u32,4,(24u+r4),r0,6607810u);
L64d3c6:steps+=3;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6607814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!((sf^of)|zf))goto L64d3e2;
L64d3ce:steps+=1;
r1=(1u+r7);
L64d3d1:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6607825u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d3da;
L64d3d7:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64d3da:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6607825u;goto out_flags;}goto L64d3d1;}
L64d3e2:steps+=3;
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6607845u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6607845u);}
if(!zf){if(steps>=X->end){pc=6607814u;goto out_flags;}goto L64d3c6;}
L64d3ec:steps+=5;
r0=LD(u32,4,(32u+r4),6607852u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6607859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6607863u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6607776u;goto out_flags;}goto L64d3a0;}
L64d3fd:steps+=8;
r1=LD(u32,4,(48u+r4),6607869u);
{u32 x=LD(u32,4,r4,6607873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6607874u);r4+=4;r6=x;}
ST(u32,4,(28u+r1),r5,6607875u);
{u32 x=LD(u32,4,r4,6607878u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6607879u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6607883u);r4+=4;goto out;}
L64d40c:steps+=7;
{u32 x=LD(u32,4,r4,6607884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6607885u);r4+=4;r6=x;}
ST(u32,4,(28u+r2),r5,6607886u);
{u32 x=LD(u32,4,r4,6607889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6607890u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6607894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6607904u:goto L64d420;
case 6607933u:goto L64d43d;
case 6607952u:goto L64d450;
case 6607956u:goto L64d454;
case 6607964u:goto L64d45c;
case 6607969u:goto L64d461;
case 6607971u:goto L64d463;
case 6607976u:goto L64d468;
case 6607986u:goto L64d472;
case 6608071u:goto L64d4c7;
case 6608075u:goto L64d4cb;
case 6608079u:goto L64d4cf;
case 6608084u:goto L64d4d4;
case 6608089u:goto L64d4d9;
case 6608094u:goto L64d4de;
case 6608099u:goto L64d4e3;
case 6608123u:goto L64d4fb;
case 6608147u:goto L64d513;
case 6608167u:goto L64d527;
case 6608179u:goto L64d533;
case 6608187u:goto L64d53b;
case 6608221u:goto L64d55d;
case 6608231u:goto L64d567;
default:goto out_flags;}
L64d420:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),6607907u);
r1=LD(u32,4,(16u+r4),6607911u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6607915u);r4=p;}
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6607923u);
if(((sf^of)|zf))goto L64d567;
L64d43d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6607933u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6607934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6607935u);r4=p;}
ST(u32,4,(16u+r4),2u,6607936u);
r6=(44u+r1);
goto L64d454;
L64d450:steps+=1;
r1=LD(u32,4,(32u+r4),6607952u);
L64d454:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6607956u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!((sf^of)|zf))goto L64d463;
L64d45c:steps+=1;
{u32 t=6606784u,p=r4-4;ST(u32,4,p,6607969u,6607964u);r4=p;pc=t;goto out;}
L64d461:steps+=1;
goto L64d468;
L64d463:steps+=1;
{u32 t=6606832u,p=r4-4;ST(u32,4,p,6607976u,6607971u);r4=p;pc=t;goto out;}
L64d468:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64d55d;
L64d472:steps+=32;
r0=LD(u32,4,(4u+r1),6607986u);
ST(u32,4,(4294967288u+r6),r0,6607989u);
r2=LD(u32,4,(12u+r1),6607992u);
ST(u32,4,(0u+r6),r2,6607995u);
r0=LD(u32,4,(20u+r1),6607997u);
ST(u32,4,(8u+r6),r0,6608000u);
r2=LD(u32,4,(0u+r1),6608003u);
ST(u32,4,(4294967284u+r6),r2,6608005u);
r0=LD(u32,4,(8u+r1),6608008u);
ST(u32,4,(4294967292u+r6),r0,6608011u);
r2=LD(u32,4,(16u+r1),6608014u);
ST(u32,4,(4u+r6),r2,6608017u);
r2=LD(u32,4,(0u+r1),6608020u);
r0=LD(u32,4,(4u+r1),6608022u);
r7=LD(u32,4,(20u+r1),6608025u);
r5=LD(u32,4,(8u+r1),6608028u);
r3=(4294967284u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r1),6608036u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(12u+r1),6608041u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r2<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=1u;
if(((sf^of)|zf))goto L64d4cb;
L64d4c7:steps+=2;
r2=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64d4cb:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d4d4;
L64d4cf:steps+=1;
r5=2u;
L64d4d4:steps+=2;
{u32 x=r5,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L64d513;
L64d4d9:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L64d4fb;
L64d4de:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L64d527;
L64d4e3:steps+=10;
r0=LD(u32,4,(20u+r1),6608099u);
r2=LD(u32,4,(16u+r1),6608102u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r1),r0,6608112u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6608118u);
goto L64d527;
L64d4fb:steps+=10;
r0=LD(u32,4,(12u+r1),6608123u);
r2=LD(u32,4,(8u+r1),6608126u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r1),r0,6608136u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r6),r0,6608142u);
goto L64d527;
L64d513:steps+=9;
r0=LD(u32,4,(4u+r1),6608147u);
r2=LD(u32,4,(0u+r1),6608150u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r1),r0,6608159u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6608165u);
L64d527:steps+=4;
r7=LD(u32,4,(28u+r4),6608167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6608171u);r4=p;}
r1=r7;
{u32 t=6606880u,p=r4-4;ST(u32,4,p,6608179u,6608174u);r4=p;pc=t;goto out;}
L64d533:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608179u);r4=p;}
r1=r7;
{u32 t=6606880u,p=r4-4;ST(u32,4,p,6608187u,6608182u);r4=p;pc=t;goto out;}
L64d53b:steps+=9;
r7=LD(u32,4,(28u+r4),6608187u);
r0=LD(u32,4,(44u+r4),6608191u);
{u32 x=LD(u32,4,(24u+r4),6608195u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6608195u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6608211u);
if((sf^of)){if(steps>=X->end){pc=6607952u;goto out_flags;}goto L64d450;}
L64d55d:steps+=7;
{u32 x=LD(u32,4,r4,6608221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6608222u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6608223u);r4+=4;r3=x;}
r0=r7;
{u32 x=LD(u32,4,r4,6608226u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6608230u);r4+=4;goto out;}
L64d567:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6608233u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6608237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6608240u:goto L64d570;
case 6608327u:goto L64d5c7;
case 6608338u:goto L64d5d2;
case 6608348u:goto L64d5dc;
case 6608400u:goto L64d610;
case 6608404u:goto L64d614;
case 6608416u:goto L64d620;
case 6608431u:goto L64d62f;
case 6608466u:goto L64d652;
case 6608474u:goto L64d65a;
case 6608486u:goto L64d666;
case 6608509u:goto L64d67d;
case 6608521u:goto L64d689;
case 6608541u:goto L64d69d;
default:goto out_flags;}
L64d570:steps+=27;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608243u);r4=p;}
r3=LD(u32,4,(12u+r0),6608244u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6608247u);r4=p;}
r5=LD(u32,4,(20u+r0),6608248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608251u);r4=p;}
r6=LD(u32,4,(72u+r4),6608252u);
r1=LD(u32,4,(424u+r6),6608256u);
r2=LD(u32,4,(24u+r1),6608262u);
r1=LD(u32,4,(8u+r0),6608265u);
ST(u32,4,(48u+r4),r2,6608268u);
r2=LD(u32,4,(4u+r0),6608272u);
ST(u32,4,(28u+r4),r3,6608275u);
r3=LD(u32,4,(16u+r0),6608279u);
r0=LD(u32,4,(0u+r0),6608282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608284u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6608289u);
ST(u32,4,(24u+r4),r7,6608293u);
ST(u32,4,(28u+r4),r7,6608297u);
ST(u32,4,(68u+r4),r2,6608301u);
ST(u32,4,(64u+r4),r1,6608305u);
ST(u32,4,(56u+r4),r3,6608309u);
ST(u32,4,(36u+r4),r5,6608313u);
ST(u32,4,(48u+r4),r0,6608317u);
if(!((sf^of)|zf))goto L64d69d;
L64d5c7:steps+=2;
r5=(4u+(r0<<3));
ST(u32,4,(16u+r4),r5,6608334u);
L64d5d2:steps+=2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),6608338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d689;
L64d5dc:steps+=14;
r5=LD(u32,4,(52u+r4),6608348u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6608352u);
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r0+(r2<<1));
r0=LD(u32,4,(32u+r4),6608366u);
r2=LD(u32,4,(36u+r4),6608370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(2u+(r1<<2));
ST(u32,4,(40u+r4),r5,6608386u);
ST(u32,4,(44u+r4),r0,6608390u);
r3=(0u+r3);
L64d610:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d666;
L64d614:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4u+(r3<<3));
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L64d620:steps+=5;
r0=LD(u16,2,(0u+r5),6608416u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,6608425u);
if(zf)goto L64d652;
L64d62f:steps+=11;
r3=LD(u32,4,(16u+r4),6608431u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(20u+r4),6608438u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6608438u);}
r3=r6;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(24u+r4),6608447u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6608447u);}
r3=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),6608458u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6608458u);}
r3=LD(u32,4,(56u+r4),6608462u);
L64d652:steps+=3;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6608416u;goto out_flags;}goto L64d620;}
L64d65a:steps+=3;
r1=LD(u32,4,(64u+r4),6608474u);
r2=LD(u32,4,(36u+r4),6608478u);
r0=LD(u32,4,(44u+r4),6608482u);
L64d666:steps+=7;
r5=LD(u32,4,(40u+r4),6608486u);
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r5,6608499u);
ST(u32,4,(44u+r4),r0,6608503u);
if(!zf){if(steps>=X->end){pc=6608400u;goto out_flags;}goto L64d610;}
L64d67d:steps+=3;
r6=LD(u32,4,(76u+r4),6608509u);
r2=LD(u32,4,(68u+r4),6608513u);
r0=LD(u32,4,(48u+r4),6608517u);
L64d689:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6608521u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6608521u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6608531u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6608338u;goto out_flags;}goto L64d5d2;}
L64d69d:steps+=30;
r2=LD(u32,4,(20u+r4),6608541u);
r1=r7;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r1+(r2<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6608553u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6608553u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(116u+r6),6608555u);
r2=LD(u32,4,(0u+r2),6608558u);
r3=LD(u32,4,(80u+r4),6608560u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6608564u);
r0=LD(u32,4,(24u+r4),6608567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6608574u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6608574u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(116u+r6),6608576u);
r2=LD(u32,4,(4u+r2),6608579u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6608582u);
r0=LD(u32,4,(28u+r4),6608585u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6608592u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6608592u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(116u+r6),6608594u);
r2=LD(u32,4,(8u+r1),6608597u);
{u32 x=LD(u32,4,r4,6608600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6608601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6608602u);r4+=4;r5=x;}
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6608603u);
{u32 x=LD(u32,4,r4,6608606u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6608610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6608624u:goto L64d6f0;
case 6608647u:goto L64d707;
case 6608685u:goto L64d72d;
case 6608693u:goto L64d735;
case 6608702u:goto L64d73e;
case 6608704u:goto L64d740;
case 6608713u:goto L64d749;
case 6608726u:goto L64d756;
case 6608753u:goto L64d771;
default:goto out_flags;}
L64d6f0:steps+=12;
r0=LD(u32,4,(4u+r7),6608624u);
r2=LD(u32,4,(0u+r0),6608627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608629u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6608630u);r4=p;}
r5=LD(u32,4,(12u+r4),6608631u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608635u);r4=p;}
r1=r5;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6608641u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6608642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608644u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6608647u,6608645u);r4=p;pc=t;goto out;}
L64d707:steps+=12;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=31u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608656u);r4=p;}
r1=r7;
ST(u32,4,(0u+r6),r3,6608659u);
ST(u32,4,(4u+r6),r0,6608661u);
ST(u32,4,(8u+r6),r3,6608664u);
ST(u32,4,(12u+r6),63u,6608667u);
ST(u32,4,(16u+r6),r3,6608674u);
ST(u32,4,(20u+r6),r0,6608677u);
{u32 t=6606880u,p=r4-4;ST(u32,4,p,6608685u,6608680u);r4=p;pc=t;goto out;}
L64d72d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6608685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608687u);r4=p;}
{u32 t=6607904u,p=r4-4;ST(u32,4,p,6608693u,6608688u);r4=p;pc=t;goto out;}
L64d735:steps+=4;
r5=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d756;
L64d73e:steps+=1;
r7=r7;
L64d740:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608705u);r4=p;}
r0=r6;
{u32 t=6608240u,p=r4-4;ST(u32,4,p,6608713u,6608708u);r4=p;pc=t;goto out;}
L64d749:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6608704u;goto out_flags;}goto L64d740;}
L64d756:steps+=10;
r0=LD(u32,4,(0u+r7),6608726u);
ST(u32,4,(112u+r7),r5,6608728u);
ST(u32,4,(20u+r0),96u,6608731u);
r1=LD(u32,4,(0u+r7),6608738u);
ST(u32,4,(24u+r1),r5,6608740u);
r2=LD(u32,4,(0u+r7),6608743u);
r0=LD(u32,4,(4u+r2),6608745u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6608748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608750u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6608753u,6608751u);r4=p;pc=t;goto out;}
L64d771:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6608756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6608757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6608758u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6608759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6608768u:goto L64d780;
case 6608857u:goto L64d7d9;
case 6608880u:goto L64d7f0;
case 6608896u:goto L64d800;
case 6608908u:goto L64d80c;
case 6608910u:goto L64d80e;
case 6608931u:goto L64d823;
case 6608956u:goto L64d83c;
case 6608963u:goto L64d843;
case 6608974u:goto L64d84e;
case 6608982u:goto L64d856;
case 6608986u:goto L64d85a;
case 6608990u:goto L64d85e;
case 6609011u:goto L64d873;
case 6609013u:goto L64d875;
case 6609039u:goto L64d88f;
case 6609064u:goto L64d8a8;
case 6609070u:goto L64d8ae;
case 6609074u:goto L64d8b2;
case 6609085u:goto L64d8bd;
case 6609105u:goto L64d8d1;
case 6609107u:goto L64d8d3;
case 6609137u:goto L64d8f1;
case 6609143u:goto L64d8f7;
case 6609162u:goto L64d90a;
case 6609164u:goto L64d90c;
case 6609170u:goto L64d912;
case 6609174u:goto L64d916;
case 6609178u:goto L64d91a;
case 6609186u:goto L64d922;
case 6609192u:goto L64d928;
case 6609205u:goto L64d935;
case 6609212u:goto L64d93c;
default:goto out_flags;}
L64d780:steps+=24;
{u32 x=r4,y=(1064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6608774u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6608775u);r4=p;}
r5=LD(u32,4,(1080u+r4),6608776u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6608783u);r4=p;}
r6=LD(u32,4,(112u+r0),6608784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6608787u);r4=p;}
r7=r1;
r1=LD(u32,4,(1084u+r4),6608790u);
r2=(24u+r1+(r1<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(44u+r4),r2,6608803u);
r3=(28u+r7);
r2=(0u+r3+(r7<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(24u+r4),r2,6608815u);
r2=(24u+r5+(r5<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6608827u);
ST(u32,4,(40u+r4),r2,6608831u);
ST(u32,4,(20u+r4),2147483647u,6608835u);
ST(u32,4,(16u+r4),0u,6608843u);
if(((sf^of)|zf))goto L64d916;
L64d7d9:steps+=7;
r0=LD(u32,4,(116u+r0),6608857u);
r2=LD(u32,4,(0u+r0),6608860u);
ST(u32,4,(52u+r4),r2,6608862u);
r2=LD(u32,4,(4u+r0),6608866u);
r0=LD(u32,4,(8u+r0),6608869u);
ST(u32,4,(36u+r4),r2,6608872u);
ST(u32,4,(28u+r4),r0,6608876u);
L64d7f0:steps+=5;
r2=LD(u32,4,(52u+r4),6608880u);
r0=LD(u32,4,(16u+r4),6608884u);
r0=LD(u8,1,(0u+r2+(r0<<0)),6608888u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d83c;
L64d800:steps+=5;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64d80c:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64d80e:steps+=7;
r1=LD(u32,4,(16u+r4),6608910u);
r6=LD(u32,4,(36u+r4),6608914u);
r1=LD(u8,1,(0u+r6+(r1<<0)),6608918u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d85a;
L64d823:steps+=9;
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(0u+r6+(r6<<1));
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6608945u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L64d875;
L64d83c:steps+=3;
r6=(24u+r1);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d84e;
L64d843:steps+=5;
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{if(steps>=X->end){pc=6608908u;goto out_flags;}goto L64d80c;}
L64d84e:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6608976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6608908u;goto out_flags;}goto L64d80c;}
L64d856:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6608910u;goto out_flags;}goto L64d80e;}
L64d85a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d8a8;
L64d85e:steps+=7;
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(0u+r6+(r6<<1));
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6609004u);
L64d873:steps+=1;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64d875:steps+=9;
r1=(0u+r1+(r1<<1));
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(28u+r4),6609021u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r4),6609027u);
r1=LD(u8,1,(0u+r1+(r6<<0)),6609031u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d8b2;
L64d88f:steps+=9;
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6609050u);
r6=(24u+r5);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L64d8d3;
L64d8a8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6609064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6609011u;goto out_flags;}goto L64d873;}
L64d8ae:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6609013u;goto out_flags;}goto L64d875;}
L64d8b2:steps+=4;
r6=(24u+r5);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6609079u);
if(((sf^of)|zf))goto L64d90c;
L64d8bd:steps+=6;
r6=r1;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6609087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6609098u);
L64d8d1:steps+=1;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64d8d3:steps+=9;
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(1084u+r4),6609112u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r4),6609121u);
ST(u32,4,(56u+r4+(r6<<2)),r2,6609125u);
r2=LD(u32,4,(20u+r4),6609129u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64d8f7;
L64d8f1:steps+=2;
r2=r0;
ST(u32,4,(20u+r4),r2,6609139u);
L64d8f7:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6609143u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6609143u);}
r6=LD(u32,4,(48u+r4),6609148u);
{u32 x=LD(u32,4,(16u+r4),6609152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6608880u;goto out_flags;}goto L64d7f0;}
L64d90a:steps+=1;
goto L64d91a;
L64d90c:steps+=2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),6609164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6609105u;goto out_flags;}goto L64d8d1;}
L64d912:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6609107u;goto out_flags;}goto L64d8d3;}
L64d916:steps+=1;
r2=LD(u32,4,(20u+r4),6609174u);
L64d91a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64d93c;
L64d922:steps+=2;
{u32 x=LD(u32,4,(56u+r4+(r1<<2)),6609186u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64d935;
L64d928:steps+=3;
r7=LD(u32,4,(1092u+r4),6609192u);
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6609199u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64d935:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6609186u;goto out_flags;}goto L64d922;}
L64d93c:steps+=6;
{u32 x=LD(u32,4,r4,6609212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6609213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6609214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6609215u);r4+=4;r3=x;}
{u32 x=r4,y=(1064u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6609222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6609232u:goto L64d950;
case 6609274u:goto L64d97a;
case 6609280u:goto L64d980;
case 6609424u:goto L64da10;
case 6609428u:goto L64da14;
case 6609446u:goto L64da26;
case 6609450u:goto L64da2a;
case 6609454u:goto L64da2e;
case 6609461u:goto L64da35;
case 6609467u:goto L64da3b;
case 6609480u:goto L64da48;
case 6609486u:goto L64da4e;
case 6609499u:goto L64da5b;
case 6609505u:goto L64da61;
case 6609542u:goto L64da86;
case 6609568u:goto L64daa0;
case 6609592u:goto L64dab8;
case 6609595u:goto L64dabb;
default:goto out_flags;}
L64d950:steps+=10;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6609238u);r4=p;}
r0=2147483647u;
r1=128u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6609253u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6609253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(564u+r4),6609257u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6609264u);
if(((sf^of)|zf))goto L64dabb;
L64d97a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6609274u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6609275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6609276u);r4=p;}
r1=(0u+r1);
L64d980:steps+=40;
r1=LD(u32,4,(580u+r4),6609280u);
r3=LD(u8,1,(0u+r0+(r1<<0)),6609287u);
r2=LD(u32,4,(560u+r4),6609291u);
r6=LD(u32,4,(116u+r2),6609298u);
r0=LD(u32,4,(0u+r6),6609301u);
r1=LD(u8,1,(0u+r3+(r0<<0)),6609303u);
r2=LD(u32,4,(4u+r6),6609307u);
r2=LD(u8,1,(0u+r2+(r3<<0)),6609310u);
r0=LD(u32,4,(564u+r4),6609314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(568u+r4),6609323u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(8u+r6),6609335u);
r6=LD(u8,1,(0u+r1+(r3<<0)),6609338u);
r1=LD(u32,4,(572u+r4),6609342u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r5=(18u+r2+(r2<<1));
r2=LD(u32,4,(584u+r4),6609374u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(4u+r1);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r5,6609401u);
r1=(44u+r4);
ST(u32,4,(16u+r4),r0,6609409u);
ST(u32,4,(20u+r4),3u,6609413u);
goto L64da14;
L64da10:steps+=1;
r5=LD(u32,4,(40u+r4),6609424u);
L64da14:steps+=4;
r0=r6;
ST(u32,4,(32u+r4),r0,6609430u);
ST(u32,4,(24u+r4),r5,6609434u);
ST(u32,4,(36u+r4),7u,6609438u);
L64da26:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r1),6609446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64da2e;
L64da2a:steps+=2;
ST(u32,4,(0u+r1),r0,6609450u);
ST(u8,1,(0u+r2),((r3>>0)&255u),6609452u);
L64da2e:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r1),6609456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64da3b;
L64da35:steps+=2;
ST(u32,4,(4u+r1),r0,6609461u);
ST(u8,1,(1u+r2),((r3>>0)&255u),6609464u);
L64da3b:steps+=4;
r5=(128u+r7);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6609475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64da4e;
L64da48:steps+=2;
ST(u32,4,(8u+r1),r0,6609480u);
ST(u8,1,(2u+r2),((r3>>0)&255u),6609483u);
L64da4e:steps+=4;
r5=(256u+r7);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),6609494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64da61;
L64da5b:steps+=2;
ST(u32,4,(12u+r1),r0,6609499u);
ST(u8,1,(3u+r2),((r3>>0)&255u),6609502u);
L64da61:steps+=10;
r5=LD(u32,4,(24u+r4),6609505u);
r0=LD(u32,4,(32u+r4),6609509u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),6609527u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6609527u);}
ST(u32,4,(32u+r4),r0,6609532u);
ST(u32,4,(24u+r4),r5,6609536u);
if(!sf){if(steps>=X->end){pc=6609446u;goto out_flags;}goto L64da26;}
L64da86:steps+=6;
r0=LD(u32,4,(16u+r4),6609542u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6609553u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6609553u);}
ST(u32,4,(16u+r4),r0,6609558u);
if(!sf){if(steps>=X->end){pc=6609424u;goto out_flags;}goto L64da10;}
L64daa0:steps+=5;
r0=LD(u32,4,(28u+r4),6609568u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(576u+r4),6609575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6609582u);
if((sf^of)){if(steps>=X->end){pc=6609280u;goto out_flags;}goto L64d980;}
L64dab8:steps+=3;
{u32 x=LD(u32,4,r4,6609592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6609593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6609594u);r4+=4;r3=x;}
L64dabb:steps+=3;
{u32 x=LD(u32,4,r4,6609595u);r4+=4;r7=x;}
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6609602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6609616u:goto L64dad0;
case 6609740u:goto L64db4c;
case 6609767u:goto L64db67;
case 6609825u:goto L64dba1;
case 6609840u:goto L64dbb0;
case 6609901u:goto L64dbed;
case 6609909u:goto L64dbf5;
case 6609927u:goto L64dc07;
default:goto out_flags;}
L64dad0:steps+=34;
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6609622u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,6609629u);
r0=LD(u32,4,(400u+r4),6609636u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6609643u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6609644u);r4=p;}
r5=LD(u32,4,(416u+r4),6609645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6609652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6609653u);r4=p;}
r7=LD(u32,4,(420u+r4),6609654u);
r6=r1;
r1=LD(u32,4,(424u+r0),6609663u);
r2=LD(u32,4,(24u+r1),6609669u);
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(424u+r4),r5,6609681u);
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609695u);r4=p;}
ST(u32,4,(424u+r4),r7,6609696u);
r3=r6;
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6609723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6609724u);r4=p;}
r1=r3;
ST(u32,4,(28u+r4),r0,6609727u);
ST(u32,4,(32u+r4),r2,6609731u);
{u32 t=6608768u,p=r4-4;ST(u32,4,p,6609740u,6609735u);r4=p;pc=t;goto out;}
L64db4c:steps+=11;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609744u);r4=p;}
r2=LD(u32,4,(32u+r4),6609745u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6609756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6609757u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6609758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6609759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6609760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6609761u);r4=p;}
{u32 t=6609232u,p=r4-4;ST(u32,4,p,6609767u,6609762u);r4=p;pc=t;goto out;}
L64db67:steps+=18;
r0=LD(u32,4,(464u+r4),6609767u);
r2=LD(u32,4,(460u+r4),6609774u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6609798u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
ST(u32,4,(16u+r4),r6,6609813u);
r7=(0u+r0+(r2<<2));
r5=4u;
L64dba1:steps+=3;
r2=LD(u32,4,(16u+r4),6609825u);
r3=8u;
r3=(0u+r3);
L64dbb0:steps+=18;
r0=LD(u32,4,(0u+r7),6609840u);
r6=LD(u8,1,(0u+r1),6609842u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6609851u);
r6=LD(u8,1,(1u+r1),6609854u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(2u+r0),((r6>>0)&65535u),6609862u);
r6=LD(u8,1,(2u+r1),6609866u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4u+r0),((r6>>0)&65535u),6609874u);
r6=LD(u8,1,(3u+r1),6609878u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(6u+r0),((r6>>0)&65535u),6609895u);
if(!zf){if(steps>=X->end){pc=6609840u;goto out_flags;}goto L64dbb0;}
L64dbed:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6609825u;goto out_flags;}goto L64dba1;}
L64dbf5:steps+=7;
r1=LD(u32,4,(408u+r4),6609909u);
{u32 x=LD(u32,4,r4,6609916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6609917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6609918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6609919u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6609927u,6609922u);r4=p;pc=t;goto out;}
L64dc07:steps+=2;
{u32 x=r4,y=(396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6609933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6609936u:goto L64dc10;
case 6609976u:goto L64dc38;
case 6610001u:goto L64dc51;
case 6610014u:goto L64dc5e;
case 6610016u:goto L64dc60;
case 6610070u:goto L64dc96;
case 6610082u:goto L64dca2;
case 6610085u:goto L64dca5;
case 6610102u:goto L64dcb6;
case 6610114u:goto L64dcc2;
case 6610128u:goto L64dcd0;
case 6610131u:goto L64dcd3;
default:goto out_flags;}
L64dc10:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),6609939u);
r1=LD(u32,4,(424u+r0),6609943u);
r2=LD(u32,4,(24u+r1),6609949u);
r1=LD(u32,4,(92u+r0),6609952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6609955u);r4=p;}
r6=LD(u32,4,(40u+r4),6609956u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6609962u);
ST(u32,4,(16u+r4),r1,6609966u);
if(((sf^of)|zf))goto L64dcd3;
L64dc38:steps+=9;
r0=LD(u32,4,(36u+r4),6609976u);
r2=LD(u32,4,(32u+r4),6609980u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6609984u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6609987u);r4=p;}
ST(u32,4,(12u+r4),r0,6609988u);
ST(u32,4,(28u+r4),r2,6609992u);
ST(u32,4,(16u+r4),r6,6609996u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6610000u);r4=p;}
L64dc51:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r2+(r0<<0)),6610003u);
r3=LD(u32,4,(0u+r0),6610006u);
ST(u32,4,(52u+r4),r1,6610008u);
if((cf|zf))goto L64dcc2;
L64dc5e:steps+=1;
r7=r7;
L64dc60:steps+=17;
r0=LD(u8,1,(0u+r6),6610016u);
r1=LD(u8,1,(1u+r6),6610019u);
r5=LD(u32,4,(24u+r4),6610023u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(1u+r6),6610030u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r1;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=LD(u32,4,(0u+r5+(r0<<2)),6610048u);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r5+(r7<<1));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(0u+r7),6610064u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64dca5;
L64dc96:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610071u);r4=p;}
r0=LD(u32,4,(48u+r4),6610072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610076u);r4=p;}
{u32 t=6609616u,p=r4-4;ST(u32,4,p,6610082u,6610077u);r4=p;pc=t;goto out;}
L64dca2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64dca5:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6610085u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6610090u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r4),6610095u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6610095u);}
if(!zf){if(steps>=X->end){pc=6610016u;goto out_flags;}goto L64dc60;}
L64dcb6:steps+=3;
r1=LD(u32,4,(28u+r4),6610102u);
r0=LD(u32,4,(16u+r4),6610106u);
r2=LD(u32,4,(32u+r4),6610110u);
L64dcc2:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6610117u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6610117u);}
ST(u32,4,(16u+r4),r0,6610122u);
if(!zf){if(steps>=X->end){pc=6610001u;goto out_flags;}goto L64dc51;}
L64dcd0:steps+=3;
{u32 x=LD(u32,4,r4,6610128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6610129u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6610130u);r4+=4;r3=x;}
L64dcd3:steps+=3;
{u32 x=LD(u32,4,r4,6610131u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6610135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6610144u:goto L64dce0;
case 6610231u:goto L64dd37;
case 6610257u:goto L64dd51;
case 6610261u:goto L64dd55;
case 6610284u:goto L64dd6c;
case 6610341u:goto L64dda5;
case 6610367u:goto L64ddbf;
case 6610411u:goto L64ddeb;
case 6610416u:goto L64ddf0;
case 6610420u:goto L64ddf4;
case 6610575u:goto L64de8f;
case 6610595u:goto L64dea3;
case 6610602u:goto L64deaa;
case 6610786u:goto L64df62;
case 6610790u:goto L64df66;
case 6610838u:goto L64df96;
case 6610840u:goto L64df98;
default:goto out_flags;}
L64dce0:steps+=25;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(100u+r4),6610147u);
r2=LD(u32,4,(92u+r0),6610151u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6610154u);r4=p;}
r6=LD(u32,4,(424u+r0),6610155u);
r1=LD(u32,4,(24u+r6),6610161u);
ST(u32,4,(72u+r4),r1,6610164u);
r1=LD(u32,4,(288u+r0),6610168u);
r0=LD(u32,4,(116u+r0),6610174u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6610177u);r4=p;}
r7=LD(u32,4,(0u+r0),6610178u);
ST(u32,4,(92u+r4),r7,6610180u);
r7=LD(u32,4,(4u+r0),6610184u);
r0=LD(u32,4,(8u+r0),6610187u);
ST(u32,4,(96u+r4),r7,6610190u);
ST(u32,4,(100u+r4),r0,6610194u);
r0=LD(u32,4,(120u+r4),6610198u);
ST(u32,4,(16u+r4),r1,6610202u);
r1=LD(u32,4,(40u+r6),6610206u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,6610213u);
ST(u32,4,(56u+r4),r2,6610217u);
ST(u32,4,(60u+r4),r1,6610221u);
if(((sf^of)|zf))goto L64df98;
L64dd37:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6610231u);r4=p;}
r3=LD(u32,4,(120u+r4),6610232u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6610236u);r4=p;}
r5=LD(u32,4,(120u+r4),6610237u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(40u+r4),r3,6610243u);
ST(u32,4,(80u+r4),r5,6610247u);
ST(u32,4,(76u+r4),r0,6610251u);
goto L64dd55;
L64dd51:steps+=1;
r5=LD(u32,4,(80u+r4),6610257u);
L64dd55:steps+=7;
{u32 x=LD(u8,1,(36u+r6),6610261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r4),6610265u);
r0=LD(u32,4,(0u+r3+(r5<<0)),6610269u);
r3=LD(u32,4,(0u+r3),6610272u);
ST(u32,4,(16u+r4),r0,6610274u);
ST(u32,4,(20u+r4),r3,6610278u);
if(zf)goto L64dda5;
L64dd6c:steps+=13;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967293u+r0+(r2<<1));
ST(u32,4,(16u+r4),r0,6610290u);
r0=(4294967295u+r3+(r2<<0));
ST(u32,4,(20u+r4),r0,6610298u);
r0=LD(u32,4,(32u+r6),6610302u);
r2=(3u+r2+(r2<<1));
r3=(0u+r0+(r2<<1));
r0=LD(u32,4,(16u+r4),6610312u);
ST(u32,4,(56u+r4),4294967295u,6610316u);
ST(u32,4,(128u+r4),4294967293u,6610324u);
ST(u8,1,(36u+r6),0u,6610335u);
goto L64ddbf;
L64dda5:steps+=4;
r3=LD(u32,4,(32u+r6),6610341u);
ST(u32,4,(56u+r4),1u,6610344u);
ST(u32,4,(128u+r4),3u,6610352u);
ST(u8,1,(36u+r6),1u,6610363u);
L64ddbf:steps+=12;
r2=LD(u32,4,(64u+r4),6610367u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6610377u);
ST(u32,4,(48u+r4),r7,6610381u);
ST(u32,4,(44u+r4),r7,6610385u);
ST(u32,4,(36u+r4),r6,6610389u);
ST(u32,4,(32u+r4),r6,6610393u);
ST(u32,4,(28u+r4),r6,6610397u);
ST(u32,4,(60u+r4),r2,6610401u);
if((cf|zf))goto L64df66;
L64ddeb:steps+=1;
goto L64ddf4;
L64ddf0:steps+=1;
r0=LD(u32,4,(16u+r4),6610416u);
L64ddf4:steps+=43;
r2=LD(u32,4,(128u+r4),6610420u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r3+(r2<<1)),6610427u));
r2=(8u+r2+(r6<<0));
r6=LD(u8,1,(0u+r0),6610435u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r1+(r2<<2)),6610441u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(24u+r4),6610446u);
r6=LD(u8,1,(0u+r2+(r6<<0)),6610450u);
r2=LD(u32,4,(128u+r4),6610454u);
r2=(u32)(i32)(i16)(LD(u16,2,(2u+r3+(r2<<1)),6610461u));
r2=(8u+r2+(r7<<0));
r7=LD(u8,1,(1u+r0),6610470u);
r0=LD(u8,1,(2u+r0),6610474u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r1+(r2<<2)),6610481u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6610486u);
r7=LD(u8,1,(0u+r2+(r7<<0)),6610490u);
r2=LD(u32,4,(128u+r4),6610494u);
r2=(u32)(i32)(i16)(LD(u16,2,(4u+r3+(r2<<1)),6610501u));
r2=(8u+r2+(r5<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(0u+r1+(r2<<2)),6610513u);
r2=LD(u32,4,(24u+r4),6610516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(0u+r1+(r2<<0)),6610522u);
r1=r7;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6610531u);
r2=r5;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r2,6610545u);
r2=LD(u32,4,(84u+r4),6610549u);
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),6610558u);
{u32 x=LD(u16,2,(0u+r2+(r1<<1)),6610561u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(96u+r4),r1,6610569u);
if(!zf)goto L64deaa;
L64de8f:steps+=7;
r1=LD(u32,4,(88u+r4),6610575u);
r2=LD(u32,4,(116u+r4),6610579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6610583u);r4=p;}
r1=LD(u32,4,(96u+r4),6610584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6610589u);r4=p;}
{u32 t=6609616u,p=r4-4;ST(u32,4,p,6610595u,6610590u);r4=p;pc=t;goto out;}
L64dea3:steps+=2;
r1=LD(u32,4,(108u+r4),6610595u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64deaa:steps+=57;
r0=LD(u16,2,(0u+r1),6610602u);
r1=LD(u32,4,(20u+r4),6610605u);
r2=LD(u32,4,(100u+r4),6610609u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r0>>0)&255u),6610616u);
r1=LD(u8,1,(0u+r0+(r2<<0)),6610618u);
r2=LD(u32,4,(104u+r4),6610622u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(0u+r0+(r2<<0)),6610628u);
r2=LD(u32,4,(108u+r4),6610632u);
r0=LD(u8,1,(0u+r0+(r2<<0)),6610636u);
r2=LD(u32,4,(28u+r4),6610640u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
r0=(0u+r6+(r6<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6610657u);
r2=LD(u32,4,(44u+r4),6610660u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,6610668u);
r2=LD(u32,4,(32u+r4),6610672u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6610678u);
r1=r7;
r0=(0u+r7+(r7<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(2u+r3),((r2>>0)&65535u),6610691u);
r2=LD(u32,4,(48u+r4),6610695u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r5+(r5<<0));
ST(u32,4,(32u+r4),r2,6610709u);
r2=LD(u32,4,(36u+r4),6610713u);
ST(u32,4,(48u+r4),r1,6610717u);
r1=r5;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(4u+r3),((r2>>0)&65535u),6610727u);
r2=LD(u32,4,(52u+r4),6610731u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r1,6610739u);
r1=LD(u32,4,(56u+r4),6610743u);
{u32 x=LD(u32,4,(20u+r4),6610747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6610747u);}
r1=LD(u32,4,(68u+r4),6610751u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(128u+r4),6610757u);
{u32 x=LD(u32,4,(16u+r4),6610764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6610764u);}
{u32 x=LD(u32,4,(60u+r4),6610768u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6610768u);}
ST(u32,4,(36u+r4),r2,6610773u);
r3=(0u+r3+(r0<<1));
if(!zf){if(steps>=X->end){pc=6610416u;goto out_flags;}goto L64ddf0;}
L64df62:steps+=1;
r2=LD(u32,4,(64u+r4),6610786u);
L64df66:steps+=11;
r0=LD(u16,2,(28u+r4),6610790u);
{u32 x=LD(u32,4,(40u+r4),6610795u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6610795u);}
r6=LD(u32,4,(72u+r4),6610800u);
ST(u16,2,(0u+r3),((r0>>0)&65535u),6610804u);
r0=LD(u16,2,(32u+r4),6610807u);
ST(u16,2,(2u+r3),((r0>>0)&65535u),6610812u);
r0=LD(u16,2,(36u+r4),6610816u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(76u+r4),6610823u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6610823u);}
ST(u16,2,(4u+r3),((r0>>0)&65535u),6610828u);
if(!zf){if(steps>=X->end){pc=6610257u;goto out_flags;}goto L64dd51;}
L64df96:steps+=2;
{u32 x=LD(u32,4,r4,6610838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6610839u);r4+=4;r3=x;}
L64df98:steps+=4;
{u32 x=LD(u32,4,r4,6610840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6610841u);r4+=4;r6=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6610845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6610848u:goto L64dfa0;
case 6610871u:goto L64dfb7;
case 6610896u:goto L64dfd0;
case 6610918u:goto L64dfe6;
case 6610923u:goto L64dfeb;
case 6610936u:goto L64dff8;
case 6610965u:goto L64e015;
case 6610973u:goto L64e01d;
case 6610992u:goto L64e030;
case 6611011u:goto L64e043;
default:goto out_flags;}
L64dfa0:steps+=9;
r1=LD(u32,4,(4u+r0),6610848u);
r2=LD(u32,4,(0u+r1),6610851u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6610853u);r4=p;}
r6=LD(u32,4,(424u+r0),6610854u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6610860u);r4=p;}
{u32 x=2044u,p=r4-4;ST(u32,4,p,x,6610861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6610866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6610868u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6610871u,6610869u);r4=p;pc=t;goto out;}
L64dfb7:steps+=8;
{u32 x=r0,y=(1020u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r0,6610879u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
r3=(0u+r3);
L64dfd0:steps+=8;
ST(u32,4,(0u+r0+(r1<<2)),r2,6610896u);
ST(u32,4,(0u+r6),r7,6610899u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6610896u;goto out_flags;}goto L64dfd0;}
L64dfe6:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64e015;
L64dfeb:steps+=4;
r6=(0u+(r1<<2));
r7=r6;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64dff8:steps+=12;
r7=r2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r1<<2)),r2,6610940u);
ST(u32,4,(0u+r6),r7,6610943u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
r7=~(r7);
{u32 x=r7,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6610936u;goto out_flags;}goto L64dff8;}
L64e015:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64e043;
L64e01d:steps+=8;
r6=(0u+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6610980u);r4=p;}
r3=r6;
r7=r2;
r6=r0;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6610991u);r4+=4;r3=x;}
L64e030:steps+=6;
ST(u32,4,(0u+r0+(r1<<2)),r2,6610992u);
ST(u32,4,(0u+r6),r7,6610995u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6610992u;goto out_flags;}goto L64e030;}
L64e043:steps+=3;
{u32 x=LD(u32,4,r4,6611011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6611012u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6611013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611024u:goto L64e050;
case 6611051u:goto L64e06b;
case 6611072u:goto L64e080;
default:goto out_flags;}
L64e050:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611025u);r4=p;}
r7=LD(u32,4,(12u+r4),6611026u);
r6=LD(u32,4,(424u+r7),6611030u);
r0=LD(u32,4,(16u+r6),6611036u);
ST(u32,4,(116u+r7),r0,6611039u);
r1=LD(u32,4,(20u+r6),6611042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611045u);r4=p;}
{u32 t=6608624u,p=r4-4;ST(u32,4,p,6611051u,6611046u);r4=p;pc=t;goto out;}
L64e06b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6611054u);r4+=4;r7=x;}
ST(u8,1,(28u+r6),1u,6611055u);
{u32 x=LD(u32,4,r4,6611059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6611060u);r4+=4;goto out;}
L64e080:steps+=1;
{pc=LD(u32,4,r4,6611072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611088u:goto L64e090;
case 6611113u:goto L64e0a9;
case 6611120u:goto L64e0b0;
case 6611127u:goto L64e0b7;
case 6611150u:goto L64e0ce;
case 6611156u:goto L64e0d4;
case 6611165u:goto L64e0dd;
case 6611172u:goto L64e0e4;
case 6611188u:goto L64e0f4;
case 6611213u:goto L64e10d;
case 6611216u:goto L64e110;
case 6611224u:goto L64e118;
case 6611249u:goto L64e131;
case 6611252u:goto L64e134;
case 6611258u:goto L64e13a;
case 6611275u:goto L64e14b;
case 6611287u:goto L64e157;
case 6611293u:goto L64e15d;
case 6611303u:goto L64e167;
case 6611309u:goto L64e16d;
case 6611316u:goto L64e174;
case 6611320u:goto L64e178;
case 6611321u:goto L64e179;
case 6611327u:goto L64e17f;
case 6611329u:goto L64e181;
case 6611346u:goto L64e192;
case 6611354u:goto L64e19a;
case 6611358u:goto L64e19e;
default:goto out_flags;}
L64e090:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611088u);r4=p;}
r6=LD(u32,4,(8u+r4),6611089u);
{u32 x=LD(u32,4,(76u+r6),6611093u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611097u);r4=p;}
r7=LD(u32,4,(424u+r6),6611098u);
r0=LD(u32,4,(24u+r7),6611104u);
ST(u32,4,(12u+r4),r0,6611107u);
if(zf)goto L64e0b0;
L64e0a9:steps+=1;
ST(u32,4,(76u+r6),2u,6611113u);
L64e0b0:steps+=2;
{u32 x=LD(u8,1,(16u+r4),6611120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e0ce;
L64e0b7:steps+=4;
ST(u32,4,(4u+r7),6606656u,6611127u);
ST(u32,4,(8u+r7),6611024u,6611134u);
ST(u8,1,(28u+r7),1u,6611141u);
goto L64e179;
L64e0ce:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6611150u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e0dd;
L64e0d4:steps+=2;
ST(u32,4,(4u+r7),6610144u,6611156u);
goto L64e0e4;
L64e0dd:steps+=1;
ST(u32,4,(4u+r7),6609936u,6611165u);
L64e0e4:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611172u);r4=p;}
ST(u32,4,(8u+r7),6611072u,6611173u);
r5=LD(u32,4,(112u+r6),6611180u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64e110;
L64e0f4:steps+=8;
r1=LD(u32,4,(0u+r6),6611188u);
ST(u32,4,(20u+r1),56u,6611190u);
r2=LD(u32,4,(0u+r6),6611197u);
ST(u32,4,(24u+r2),1u,6611199u);
r0=LD(u32,4,(0u+r6),6611206u);
r1=LD(u32,4,(0u+r0),6611208u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611210u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611213u,6611211u);r4=p;pc=t;goto out;}
L64e10d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e110:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64e134;
L64e118:steps+=8;
r2=LD(u32,4,(0u+r6),6611224u);
ST(u32,4,(20u+r2),57u,6611226u);
r0=LD(u32,4,(0u+r6),6611233u);
ST(u32,4,(24u+r0),256u,6611235u);
r1=LD(u32,4,(0u+r6),6611242u);
r2=LD(u32,4,(0u+r1),6611244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611246u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6611249u,6611247u);r4=p;pc=t;goto out;}
L64e131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e134:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6611252u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e178;
L64e13a:steps+=6;
r0=LD(u32,4,(92u+r6),6611258u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r0<<1));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r7),6611269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e15d;
L64e14b:steps+=6;
r0=LD(u32,4,(4u+r6),6611275u);
r1=LD(u32,4,(4u+r0),6611278u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611281u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611284u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611287u,6611285u);r4=p;pc=t;goto out;}
L64e157:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r7),r0,6611290u);
L64e15d:steps+=3;
r1=LD(u32,4,(32u+r7),6611293u);
r0=r5;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6611303u,6611298u);r4=p;pc=t;goto out;}
L64e167:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6611303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e174;
L64e16d:steps+=2;
r0=r6;
{u32 t=6610848u,p=r4-4;ST(u32,4,p,6611316u,6611311u);r4=p;pc=t;goto out;}
L64e174:steps+=1;
ST(u8,1,(36u+r7),0u,6611316u);
L64e178:steps+=1;
{u32 x=LD(u32,4,r4,6611320u);r4+=4;r5=x;}
L64e179:steps+=2;
{u32 x=LD(u8,1,(28u+r7),6611321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e19e;
L64e17f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64e181:steps+=4;
r2=LD(u32,4,(12u+r4),6611329u);
r1=LD(u32,4,(0u+r2+(r6<<2)),6611333u);
r0=4096u;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6611346u,6611341u);r4=p;pc=t;goto out;}
L64e192:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6611329u;goto out_flags;}goto L64e181;}
L64e19a:steps+=1;
ST(u8,1,(28u+r7),0u,6611354u);
L64e19e:steps+=3;
{u32 x=LD(u32,4,r4,6611358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6611359u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6611360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611376u:goto L64e1b0;
default:goto out_flags;}
L64e1b0:steps+=4;
r0=LD(u32,4,(4u+r4),6611376u);
r1=LD(u32,4,(424u+r0),6611380u);
ST(u8,1,(28u+r1),1u,6611386u);
{pc=LD(u32,4,r4,6611390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611392u:goto L64e1c0;
case 6611405u:goto L64e1cd;
case 6611449u:goto L64e1f9;
case 6611465u:goto L64e209;
case 6611468u:goto L64e20c;
case 6611484u:goto L64e21c;
case 6611492u:goto L64e224;
case 6611508u:goto L64e234;
case 6611528u:goto L64e248;
case 6611538u:goto L64e252;
case 6611546u:goto L64e25a;
case 6611571u:goto L64e273;
case 6611574u:goto L64e276;
case 6611582u:goto L64e27e;
case 6611607u:goto L64e297;
case 6611610u:goto L64e29a;
case 6611624u:goto L64e2a8;
case 6611635u:goto L64e2b3;
case 6611642u:goto L64e2ba;
case 6611654u:goto L64e2c6;
case 6611657u:goto L64e2c9;
case 6611662u:goto L64e2ce;
case 6611684u:goto L64e2e4;
case 6611698u:goto L64e2f2;
default:goto out_flags;}
L64e1c0:steps+=7;
r0=LD(u32,4,(4u+r6),6611392u);
r1=LD(u32,4,(0u+r0),6611395u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611397u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6611398u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611402u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611405u,6611403u);r4=p;pc=t;goto out;}
L64e1cd:steps+=9;
r7=r0;
ST(u32,4,(424u+r6),r7,6611407u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),6611088u,6611416u);
ST(u32,4,(12u+r7),6611376u,6611422u);
ST(u32,4,(32u+r7),0u,6611429u);
ST(u32,4,(40u+r7),0u,6611436u);
{u32 x=LD(u32,4,(100u+r6),6611443u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e20c;
L64e1f9:steps+=6;
r2=LD(u32,4,(0u+r6),6611449u);
ST(u32,4,(20u+r2),47u,6611451u);
r0=LD(u32,4,(0u+r6),6611458u);
r1=LD(u32,4,(0u+r0),6611460u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611462u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611465u,6611463u);r4=p;pc=t;goto out;}
L64e209:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e20c:steps+=7;
r2=LD(u32,4,(4u+r6),6611468u);
r0=LD(u32,4,(0u+r2),6611471u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611473u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6611474u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611481u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6611484u,6611482u);r4=p;pc=t;goto out;}
L64e21c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r7),r0,6611487u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L64e224:steps+=6;
r1=LD(u32,4,(4u+r6),6611492u);
r2=LD(u32,4,(4u+r1),6611495u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6611498u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6611508u,6611506u);r4=p;pc=t;goto out;}
L64e234:steps+=6;
r1=LD(u32,4,(24u+r7),6611508u);
ST(u32,4,(0u+r1+(r5<<0)),r0,6611511u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6611492u;goto out_flags;}goto L64e224;}
L64e248:steps+=3;
ST(u8,1,(28u+r7),1u,6611528u);
{u32 x=LD(u8,1,(90u+r6),6611532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e2b3;
L64e252:steps+=3;
r5=LD(u32,4,(84u+r6),6611538u);
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64e276;
L64e25a:steps+=8;
r2=LD(u32,4,(0u+r6),6611546u);
ST(u32,4,(20u+r2),56u,6611548u);
r0=LD(u32,4,(0u+r6),6611555u);
ST(u32,4,(24u+r0),8u,6611557u);
r1=LD(u32,4,(0u+r6),6611564u);
r2=LD(u32,4,(0u+r1),6611566u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611568u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6611571u,6611569u);r4=p;pc=t;goto out;}
L64e273:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e276:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64e29a;
L64e27e:steps+=8;
r0=LD(u32,4,(0u+r6),6611582u);
ST(u32,4,(20u+r0),57u,6611584u);
r1=LD(u32,4,(0u+r6),6611591u);
ST(u32,4,(24u+r1),256u,6611593u);
r2=LD(u32,4,(0u+r6),6611600u);
r0=LD(u32,4,(0u+r2),6611602u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611604u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6611607u,6611605u);r4=p;pc=t;goto out;}
L64e297:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e29a:steps+=7;
r1=LD(u32,4,(4u+r6),6611610u);
r2=LD(u32,4,(8u+r1),6611613u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6611616u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611618u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611621u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6611624u,6611622u);r4=p;pc=t;goto out;}
L64e2a8:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6611627u);
ST(u32,4,(20u+r7),r5,6611630u);
goto L64e2ba;
L64e2b3:steps+=1;
ST(u32,4,(16u+r7),0u,6611635u);
L64e2ba:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6611642u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=2u;
{u32 x=LD(u32,4,r4,6611651u);r4+=4;r5=x;}
if(zf)goto L64e2c9;
L64e2c6:steps+=1;
ST(u32,4,(76u+r6),r1,6611654u);
L64e2c9:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6611657u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e2f2;
L64e2ce:steps+=10;
r0=LD(u32,4,(92u+r6),6611662u);
r2=LD(u32,4,(4u+r6),6611665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6611670u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611678u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611681u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611684u,6611682u);r4=p;pc=t;goto out;}
L64e2e4:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r7),r0,6611687u);
r0=r6;
{u32 x=LD(u32,4,r4,6611692u);r4+=4;r7=x;}
{pc=6610848u;goto out_flags;}
L64e2f2:steps+=2;
{u32 x=LD(u32,4,r4,6611698u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6611699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611712u:goto L64e300;
case 6611740u:goto L64e31c;
case 6611758u:goto L64e32e;
case 6611776u:goto L64e340;
case 6611794u:goto L64e352;
case 6611825u:goto L64e371;
case 6611902u:goto L64e3be;
default:goto out_flags;}
L64e300:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6611712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6611713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611716u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6611719u);
r1=LD(u32,4,(0u+r0),6611722u);
r6=LD(u32,4,(416u+r7),6611724u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6611730u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611737u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611740u,6611738u);r4=p;pc=t;goto out;}
L64e31c:steps+=7;
ST(u32,4,(16u+r6),r0,6611740u);
r2=LD(u32,4,(4u+r7),6611743u);
r0=LD(u32,4,(0u+r2),6611746u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6611748u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611755u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6611758u,6611756u);r4=p;pc=t;goto out;}
L64e32e:steps+=7;
ST(u32,4,(20u+r6),r0,6611758u);
r1=LD(u32,4,(4u+r7),6611761u);
r2=LD(u32,4,(0u+r1),6611764u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6611766u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6611776u,6611774u);r4=p;pc=t;goto out;}
L64e340:steps+=7;
ST(u32,4,(24u+r6),r0,6611776u);
r0=LD(u32,4,(4u+r7),6611779u);
r1=LD(u32,4,(0u+r0),6611782u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6611784u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611791u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6611794u,6611792u);r4=p;pc=t;goto out;}
L64e352:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6611797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),5990656u,6611802u);
r7=4280135424u;
r2=4283239296u;
r1=2919680u;
L64e371:steps+=21;
r5=LD(u32,4,(16u+r6),6611825u);
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6611833u);
r5=LD(u32,4,(20u+r6),6611836u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6611844u);
r5=LD(u32,4,(24u+r6),6611847u);
r3=LD(u32,4,(16u+r4),6611850u);
ST(u32,4,(0u+r0+(r5<<0)),r3,6611854u);
r5=LD(u32,4,(28u+r6),6611857u);
ST(u32,4,(0u+r0+(r5<<0)),r1,6611860u);
{u32 x=r3,y=(46802u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(22554u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(91881u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(116130u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4292135706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6611896u);
if(!(sf^of)){if(steps>=X->end){pc=6611825u;goto out_flags;}goto L64e371;}
L64e3be:steps+=6;
{u32 x=LD(u32,4,r4,6611902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6611903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6611904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6611905u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6611906u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6611907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611920u:goto L64e3d0;
default:goto out_flags;}
L64e3d0:steps+=6;
r1=LD(u32,4,(4u+r4),6611920u);
r0=LD(u32,4,(416u+r1),6611924u);
ST(u8,1,(36u+r0),0u,6611930u);
r1=LD(u32,4,(96u+r1),6611934u);
ST(u32,4,(44u+r0),r1,6611937u);
{pc=LD(u32,4,r4,6611940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6611952u:goto L64e3f0;
case 6611979u:goto L64e40b;
case 6612011u:goto L64e42b;
case 6612025u:goto L64e439;
case 6612037u:goto L64e445;
case 6612039u:goto L64e447;
case 6612055u:goto L64e457;
case 6612057u:goto L64e459;
case 6612073u:goto L64e469;
case 6612083u:goto L64e473;
case 6612094u:goto L64e47e;
case 6612118u:goto L64e496;
case 6612121u:goto L64e499;
case 6612132u:goto L64e4a4;
case 6612136u:goto L64e4a8;
default:goto out_flags;}
L64e3f0:steps+=10;
r2=LD(u32,4,(4u+r4),6611952u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6611959u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6611960u);r4=p;}
r5=LD(u32,4,(28u+r4),6611961u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6611965u);r4=p;}
r6=LD(u32,4,(416u+r2),6611966u);
{u32 x=LD(u8,1,(36u+r6),6611972u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6611976u);r4=p;}
if(zf)goto L64e439;
L64e40b:steps+=12;
r0=LD(u32,4,(40u+r6),6611979u);
r3=LD(u32,4,(48u+r4),6611982u);
r1=LD(u32,4,(0u+r3),6611986u);
r2=LD(u32,4,(44u+r4),6611988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611992u);r4=p;}
r0=(0u+r2+(r1<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6611996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6611998u);r4=p;}
r1=(32u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6574208u,p=r4-4;ST(u32,4,p,6612011u,6612006u);r4=p;pc=t;goto out;}
L64e42b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=1u;
ST(u8,1,(36u+r6),0u,6612019u);
goto L64e499;
L64e439:steps+=4;
r0=LD(u32,4,(44u+r6),6612025u);
r7=2u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64e447;
L64e445:steps+=1;
r7=r0;
L64e447:steps+=6;
r3=LD(u32,4,(48u+r4),6612039u);
r0=LD(u32,4,(0u+r3),6612043u);
r1=LD(u32,4,(52u+r4),6612045u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64e459;
L64e457:steps+=1;
r7=r1;
L64e459:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(44u+r4),6612060u);
r5=LD(u32,4,(0u+r1+(r0<<2)),6612064u);
ST(u32,4,(16u+r4),r5,6612067u);
if((cf|zf))goto L64e473;
L64e469:steps+=3;
r1=LD(u32,4,(4u+r1+(r0<<2)),6612073u);
ST(u32,4,(20u+r4),r1,6612077u);
goto L64e47e;
L64e473:steps+=3;
r0=LD(u32,4,(32u+r6),6612083u);
ST(u32,4,(20u+r4),r0,6612086u);
ST(u8,1,(36u+r6),1u,6612090u);
L64e47e:steps+=10;
r5=LD(u32,4,(36u+r4),6612094u);
r0=LD(u32,4,(0u+r5),6612098u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6612105u);r4=p;}
r1=LD(u32,4,(36u+r4),6612106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6612111u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612112u);r4=p;}
r2=LD(u32,4,(12u+r6),6612113u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6612118u,6612116u);r4=p;pc=t;goto out;}
L64e496:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64e499:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6612121u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6612121u);}
{u32 x=LD(u32,4,(44u+r6),6612123u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r6),z,6612123u);}
{u32 x=LD(u8,1,(36u+r6),6612126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e4a8;
L64e4a4:steps+=1;
{u32 x=LD(u32,4,(0u+r5),6612132u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6612132u);}
L64e4a8:steps+=6;
{u32 x=LD(u32,4,r4,6612136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6612137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6612138u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6612139u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6612143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6612144u:goto L64e4b0;
case 6612188u:goto L64e4dc;
default:goto out_flags;}
L64e4b0:steps+=17;
r0=LD(u32,4,(4u+r4),6612144u);
r1=LD(u32,4,(416u+r0),6612148u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6612154u);r4=p;}
r6=LD(u32,4,(28u+r4),6612155u);
r2=LD(u32,4,(0u+r6),6612159u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6612161u);r4=p;}
r7=LD(u32,4,(28u+r4),6612162u);
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(20u+r4),6612169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612173u);r4=p;}
r2=LD(u32,4,(0u+r7),6612174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612176u);r4=p;}
r2=LD(u32,4,(24u+r4),6612177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6612181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6612182u);r4=p;}
r0=LD(u32,4,(12u+r1),6612183u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6612188u,6612186u);r4=p;pc=t;goto out;}
L64e4dc:steps+=6;
{u32 x=LD(u32,4,(0u+r6),6612188u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6612188u);}
{u32 x=LD(u32,4,(0u+r7),6612191u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6612191u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6612197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6612198u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6612199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6612208u:goto L64e4f0;
case 6612305u:goto L64e551;
case 6612458u:goto L64e5ea;
case 6612462u:goto L64e5ee;
case 6612468u:goto L64e5f4;
case 6612536u:goto L64e638;
default:goto out_flags;}
L64e4f0:steps+=30;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6612211u);
r0=LD(u32,4,(416u+r2),6612215u);
r1=LD(u32,4,(288u+r2),6612221u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6612227u);r4=p;}
r3=LD(u32,4,(32u+r4),6612228u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6612232u);r4=p;}
r5=LD(u32,4,(92u+r2),6612233u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6612236u);r4=p;}
r6=LD(u32,4,(16u+r0),6612237u);
ST(u32,4,(28u+r4),r6,6612240u);
r6=LD(u32,4,(20u+r0),6612244u);
ST(u32,4,(24u+r4),r6,6612247u);
r6=LD(u32,4,(24u+r0),6612251u);
r0=LD(u32,4,(28u+r0),6612254u);
ST(u32,4,(20u+r4),r6,6612257u);
r6=LD(u32,4,(0u+r3),6612261u);
ST(u32,4,(16u+r4),r0,6612263u);
r0=LD(u32,4,(44u+r4),6612267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6612271u);r4=p;}
r7=LD(u32,4,(0u+r6+(r0<<2)),6612272u);
r6=LD(u32,4,(4u+r3),6612275u);
r3=LD(u32,4,(8u+r3),6612278u);
r6=LD(u32,4,(0u+r6+(r0<<2)),6612281u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6612284u);
r0=LD(u32,4,(52u+r4),6612287u);
r0=LD(u32,4,(0u+r0),6612291u);
{u32 k=(1u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(44u+r4),r5,6612295u);
if(zf)goto L64e5ee;
L64e551:steps+=46;
r5=LD(u8,1,(0u+r3),6612305u);
r2=LD(u8,1,(0u+r6),6612308u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r6,6612317u);
r6=LD(u32,4,(32u+r4),6612321u);
r6=LD(u32,4,(0u+r6+(r5<<2)),6612325u);
ST(u32,4,(16u+r4),r3,6612328u);
r3=LD(u32,4,(24u+r4),6612332u);
ST(u32,4,(48u+r4),r6,6612336u);
r6=LD(u32,4,(20u+r4),6612340u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6612344u);
{u32 x=r6,y=(LD(u32,4,(0u+r3+(r5<<2)),6612347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u8,1,(0u+r7),6612350u);
r3=LD(u32,4,(28u+r4),6612353u);
r2=LD(u32,4,(0u+r3+(r2<<2)),6612357u);
r3=LD(u32,4,(48u+r4),6612360u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r1<<0)),6612366u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6612370u);
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=(0u+r6+(r5<<0));
r3=LD(u8,1,(0u+r3+(r1<<0)),6612378u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6612382u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(0u+r1+(r5<<0)),6612387u);
ST(u8,1,(2u+r0),((r3>>0)&255u),6612391u);
r5=LD(u8,1,(1u+r7),6612394u);
r3=LD(u32,4,(48u+r4),6612398u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r1<<0)),6612407u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6612416u);
r3=LD(u8,1,(0u+r6+(r1<<0)),6612418u);
r6=LD(u32,4,(52u+r4),6612422u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6612426u);
r3=LD(u32,4,(16u+r4),6612429u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6612435u)))<<0)&255u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6612438u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6612447u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6612447u);}
if(!zf){if(steps>=X->end){pc=6612305u;goto out_flags;}goto L64e551;}
L64e5ea:steps+=1;
r2=LD(u32,4,(40u+r4),6612458u);
L64e5ee:steps+=2;
{u32 x=LD(u8,1,(92u+r2),6612462u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e638;
L64e5f4:steps+=21;
r2=LD(u8,1,(0u+r6),6612468u);
r3=LD(u8,1,(0u+r3),6612471u);
r6=LD(u32,4,(20u+r4),6612474u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6612478u);
r5=LD(u32,4,(24u+r4),6612481u);
{u32 x=r6,y=(LD(u32,4,(0u+r5+(r3<<2)),6612485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u8,1,(0u+r7),6612489u);
r5=LD(u32,4,(28u+r4),6612492u);
r5=LD(u32,4,(0u+r5+(r2<<2)),6612496u);
r2=LD(u32,4,(32u+r4),6612500u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6612504u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r1<<0)),6612509u);
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6612516u);
r2=(0u+r7+(r6<<0));
r2=LD(u8,1,(0u+r2+(r1<<0)),6612521u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6612527u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6612530u)))<<0)&255u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6612533u);
L64e638:steps+=6;
{u32 x=LD(u32,4,r4,6612536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6612537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6612538u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6612539u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6612543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6612544u:goto L64e640;
case 6612657u:goto L64e6b1;
case 6612873u:goto L64e789;
case 6612948u:goto L64e7d4;
case 6612952u:goto L64e7d8;
case 6612958u:goto L64e7de;
case 6613074u:goto L64e852;
default:goto out_flags;}
L64e640:steps+=35;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6612547u);r4=p;}
r3=LD(u32,4,(36u+r4),6612548u);
r1=LD(u32,4,(416u+r3),6612552u);
r2=LD(u32,4,(16u+r1),6612558u);
r0=LD(u32,4,(288u+r3),6612561u);
ST(u32,4,(16u+r4),r2,6612567u);
r2=LD(u32,4,(20u+r1),6612571u);
ST(u32,4,(28u+r4),r2,6612574u);
r2=LD(u32,4,(24u+r1),6612578u);
r1=LD(u32,4,(28u+r1),6612581u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6612584u);r4=p;}
r5=LD(u32,4,(92u+r3),6612585u);
ST(u32,4,(28u+r4),r2,6612588u);
ST(u32,4,(24u+r4),r1,6612592u);
r1=LD(u32,4,(44u+r4),6612596u);
r2=LD(u32,4,(0u+r1),6612600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6612602u);r4=p;}
r6=LD(u32,4,(52u+r4),6612603u);
r2=(0u+r2+(r6<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6612610u);r4=p;}
r7=LD(u32,4,(0u+r2),6612611u);
r2=LD(u32,4,(4u+r2),6612613u);
ST(u32,4,(16u+r4),r2,6612616u);
r2=LD(u32,4,(4u+r1),6612620u);
r1=LD(u32,4,(8u+r1),6612623u);
r2=LD(u32,4,(0u+r2+(r6<<2)),6612626u);
ST(u32,4,(56u+r4),r7,6612629u);
r7=LD(u32,4,(0u+r1+(r6<<2)),6612633u);
r6=LD(u32,4,(60u+r4),6612636u);
r1=LD(u32,4,(0u+r6),6612640u);
r6=LD(u32,4,(4u+r6),6612642u);
{u32 k=(1u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(60u+r4),r5,6612647u);
if(zf)goto L64e7d8;
L64e6b1:steps+=64;
r3=LD(u8,1,(0u+r2),6612657u);
ST(u32,4,(52u+r4),r3,6612660u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r2,6612670u);
r2=LD(u8,1,(4294967295u+r7),6612674u);
ST(u32,4,(24u+r4),r7,6612678u);
r7=LD(u32,4,(28u+r4),6612682u);
r5=LD(u32,4,(0u+r7+(r2<<2)),6612686u);
r7=LD(u32,4,(32u+r4),6612689u);
r7=LD(u32,4,(0u+r7+(r3<<2)),6612693u);
r3=LD(u32,4,(36u+r4),6612696u);
{u32 x=r7,y=(LD(u32,4,(0u+r3+(r2<<2)),6612700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(52u+r4),6612703u);
r2=LD(u32,4,(40u+r4),6612707u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6612711u);
r3=LD(u32,4,(56u+r4),6612714u);
r3=LD(u8,1,(0u+r3),6612718u);
ST(u32,4,(52u+r4),r3,6612721u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612727u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6612731u);
r3=LD(u32,4,(52u+r4),6612733u);
{u32 x=LD(u32,4,(56u+r4),6612737u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6612737u);}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612747u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6612751u);
r3=LD(u32,4,(52u+r4),6612754u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612760u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6612764u);
r3=LD(u32,4,(56u+r4),6612767u);
r3=LD(u8,1,(0u+r3),6612771u);
ST(u32,4,(52u+r4),r3,6612774u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612780u);
ST(u8,1,(3u+r1),((r3>>0)&255u),6612784u);
r3=LD(u32,4,(52u+r4),6612787u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612793u);
ST(u8,1,(4u+r1),((r3>>0)&255u),6612797u);
r3=LD(u32,4,(52u+r4),6612800u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612806u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(2u+r1),((r3>>0)&255u),6612813u);
r3=LD(u32,4,(16u+r4),6612816u);
r3=LD(u8,1,(0u+r3),6612820u);
ST(u32,4,(52u+r4),r3,6612823u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612829u);
ST(u8,1,(0u+r6),((r3>>0)&255u),6612833u);
r3=LD(u32,4,(52u+r4),6612835u);
{u32 x=LD(u32,4,(16u+r4),6612839u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6612839u);}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612846u);
ST(u8,1,(1u+r6),((r3>>0)&255u),6612850u);
r3=LD(u32,4,(52u+r4),6612853u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612859u);
ST(u8,1,(2u+r6),((r3>>0)&255u),6612863u);
r3=LD(u32,4,(16u+r4),6612866u);
r3=LD(u8,1,(0u+r3),6612870u);
L64e789:steps+=21;
{u32 x=LD(u32,4,(56u+r4),6612873u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6612873u);}
{u32 x=LD(u32,4,(16u+r4),6612878u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6612878u);}
ST(u32,4,(52u+r4),r3,6612883u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612889u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),6612896u);
r3=LD(u32,4,(52u+r4),6612898u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6612904u);
r7=LD(u32,4,(52u+r4),6612908u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(1u+r6),((r3>>0)&255u),6612914u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),6612917u)))<<0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(2u+r6),((r2>>0)&255u),6612923u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r4),6612929u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6612929u);}
r2=LD(u32,4,(20u+r4),6612934u);
r7=LD(u32,4,(24u+r4),6612938u);
if(!zf){if(steps>=X->end){pc=6612657u;goto out_flags;}goto L64e6b1;}
L64e7d4:steps+=1;
r3=LD(u32,4,(48u+r4),6612948u);
L64e7d8:steps+=2;
{u32 x=LD(u8,1,(92u+r3),6612952u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64e852;
L64e7de:steps+=36;
r3=LD(u8,1,(0u+r7),6612958u);
r2=LD(u8,1,(0u+r2),6612961u);
r7=LD(u32,4,(28u+r4),6612964u);
r7=LD(u32,4,(0u+r7+(r3<<2)),6612968u);
r5=LD(u32,4,(36u+r4),6612971u);
ST(u32,4,(48u+r4),r7,6612975u);
r7=LD(u32,4,(32u+r4),6612979u);
r7=LD(u32,4,(0u+r7+(r2<<2)),6612983u);
{u32 x=r7,y=(LD(u32,4,(0u+r5+(r3<<2)),6612986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(40u+r4),6612990u);
r2=LD(u32,4,(0u+r3+(r2<<2)),6612994u);
r3=LD(u32,4,(56u+r4),6612997u);
r5=LD(u8,1,(0u+r3),6613001u);
r3=LD(u32,4,(48u+r4),6613004u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6613010u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6613014u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r7+(r5<<0));
r3=LD(u8,1,(0u+r3+(r0<<0)),6613022u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6613026u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(0u+r0+(r5<<0)),6613031u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6613035u);
r1=LD(u32,4,(16u+r4),6613038u);
r1=LD(u8,1,(0u+r1),6613042u);
r3=LD(u32,4,(48u+r4),6613045u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6613051u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),6613057u);
r3=LD(u8,1,(0u+r7+(r0<<0)),6613059u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r6),((r3>>0)&255u),6613065u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6613068u)))<<0)&255u);
ST(u8,1,(2u+r6),((r2>>0)&255u),6613071u);
L64e852:steps+=6;
{u32 x=LD(u32,4,r4,6613074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6613075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6613076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6613077u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6613081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6613088u:goto L64e860;
case 6613101u:goto L64e86d;
case 6613142u:goto L64e896;
case 6613170u:goto L64e8b2;
case 6613184u:goto L64e8c0;
default:goto out_flags;}
L64e860:steps+=7;
r0=LD(u32,4,(4u+r7),6613088u);
r1=LD(u32,4,(0u+r0),6613091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613093u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6613094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613098u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6613101u,6613099u);r4=p;pc=t;goto out;}
L64e86d:steps+=11;
r6=r0;
ST(u32,4,(416u+r7),r6,6613103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),6611920u,6613111u);
ST(u8,1,(8u+r6),((r0>>0)&255u),6613117u);
r2=LD(u32,4,(100u+r7),6613120u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6613123u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r2,6613130u);
{u32 x=LD(u32,4,(276u+r7),6613133u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64e8c0;
L64e896:steps+=9;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613144u);r4=p;}
ST(u32,4,(4u+r6),6611952u,6613145u);
ST(u32,4,(12u+r6),6612544u,6613152u);
r0=LD(u32,4,(4u+r7),6613159u);
r2=LD(u32,4,(4u+r0),6613162u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613167u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6613170u,6613168u);r4=p;pc=t;goto out;}
L64e8b2:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r6),r0,6613173u);
r0=r7;
{u32 x=LD(u32,4,r4,6613178u);r4+=4;r6=x;}
{pc=6611712u;goto out_flags;}
L64e8c0:steps+=6;
ST(u32,4,(32u+r6),r0,6613184u);
ST(u32,4,(4u+r6),6612144u,6613187u);
ST(u32,4,(12u+r6),6612208u,6613194u);
r0=r7;
{u32 x=LD(u32,4,r4,6613203u);r4+=4;r6=x;}
{pc=6611712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6613216u:goto L64e8e0;
case 6613258u:goto L64e90a;
case 6613286u:goto L64e926;
case 6613296u:goto L64e930;
case 6613339u:goto L64e95b;
case 6613379u:goto L64e983;
default:goto out_flags;}
L64e8e0:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r6),6613219u);
r0=LD(u32,4,(4u+r6),6613222u);
r2=LD(u32,4,(0u+r0),6613225u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6613227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6613228u);r4=p;}
r5=LD(u32,4,(280u+r6),6613229u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613237u);r4=p;}
r7=LD(u32,4,(388u+r6),6613238u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613251u);r4=p;}
ST(u32,4,(32u+r4),r7,6613252u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6613258u,6613256u);r4=p;pc=t;goto out;}
L64e90a:steps+=9;
ST(u32,4,(56u+r7),r0,6613258u);
r1=LD(u32,4,(36u+r6),6613261u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(60u+r7),r2,6613267u);
r0=LD(u32,4,(196u+r6),6613270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6613281u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64e983;
L64e926:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r4),r5,6613289u);
r5=(12u+r0);
L64e930:steps+=14;
r0=LD(u32,4,(24u+r5),6613296u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r5),6613299u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6613304u;if(X->exec(X->cpu,31,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6613304u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r4),6613310u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=(0u+(r7<<3));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613324u);r4=p;}
ST(u32,4,(20u+r4),r0,6613325u);
r0=LD(u32,4,(4u+r6),6613329u);
r2=LD(u32,4,(0u+r0),6613332u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6613334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613336u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6613339u,6613337u);r4=p;pc=t;goto out;}
L64e95b:steps+=13;
r1=LD(u32,4,(28u+r4),6613339u);
r0=(0u+r0+(r1<<2));
r1=LD(u32,4,(32u+r4),6613346u);
r2=LD(u32,4,(56u+r1),6613350u);
ST(u32,4,(0u+r2+(r3<<2)),r0,6613353u);
r1=LD(u32,4,(60u+r1),6613356u);
r0=(0u+r0+(r7<<2));
ST(u32,4,(0u+r1+(r3<<2)),r0,6613362u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6613374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6613296u;goto out_flags;}goto L64e930;}
L64e983:steps+=5;
{u32 x=LD(u32,4,r4,6613379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6613380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6613381u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6613385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64e990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6613392u:goto L64e990;
case 6613442u:goto L64e9c2;
case 6613460u:goto L64e9d4;
case 6613468u:goto L64e9dc;
case 6613517u:goto L64ea0d;
case 6613536u:goto L64ea20;
case 6613558u:goto L64ea36;
case 6613570u:goto L64ea42;
case 6613577u:goto L64ea49;
case 6613607u:goto L64ea67;
case 6613628u:goto L64ea7c;
case 6613640u:goto L64ea88;
case 6613644u:goto L64ea8c;
case 6613664u:goto L64eaa0;
case 6613676u:goto L64eaac;
case 6613680u:goto L64eab0;
case 6613706u:goto L64eaca;
case 6613708u:goto L64eacc;
default:goto out_flags;}
L64e990:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6613395u);
r0=LD(u32,4,(280u+r1),6613399u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6613405u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r1),6613408u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613411u);r4=p;}
r6=LD(u32,4,(388u+r1),6613412u);
ST(u32,4,(24u+r4),r0,6613418u);
r0=LD(u32,4,(196u+r1),6613422u);
ST(u32,4,(32u+r4),r6,6613428u);
ST(u32,4,(8u+r4),r5,6613432u);
if(((sf^of)|zf))goto L64eacc;
L64e9c2:steps+=7;
r2=(12u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6613445u);r4=p;}
r0=(8u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613449u);r4=p;}
ST(u32,4,(24u+r4),r2,6613450u);
ST(u32,4,(20u+r4),r0,6613454u);
goto L64e9dc;
L64e9d4:steps+=2;
r2=LD(u32,4,(24u+r4),6613460u);
r6=LD(u32,4,(40u+r4),6613464u);
L64e9dc:steps+=16;
r0=LD(u32,4,(24u+r2),6613468u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r2),6613471u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6613475u;if(X->exec(X->cpu,31,66322884985112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6613475u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r6),6613481u);
r7=LD(u32,4,(0u+r2+(r5<<2)),6613484u);
r2=LD(u32,4,(60u+r6),6613487u);
r6=LD(u32,4,(20u+r4),6613490u);
r3=LD(u32,4,(0u+r6),6613494u);
r6=LD(u32,4,(32u+r4),6613496u);
r2=LD(u32,4,(0u+r2+(r5<<2)),6613500u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r7,6613506u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64ea42;
L64ea0d:steps+=7;
r5=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
ST(u32,4,(44u+r4),r7,6613525u);
ST(u32,4,(28u+r4),r6,6613529u);
r1=(0u+r1);
L64ea20:steps+=7;
r7=LD(u32,4,(0u+r1+(r5<<0)),6613536u);
r6=LD(u32,4,(44u+r4),6613539u);
ST(u32,4,(0u+r1),r7,6613543u);
ST(u32,4,(0u+r6+(r1<<0)),r7,6613545u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6613551u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6613551u);}
if(!zf){if(steps>=X->end){pc=6613536u;goto out_flags;}goto L64ea20;}
L64ea36:steps+=3;
r7=LD(u32,4,(36u+r4),6613558u);
r5=LD(u32,4,(16u+r4),6613562u);
r1=LD(u32,4,(52u+r4),6613566u);
L64ea42:steps+=3;
r6=(0u+r0+(r0<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64ea88;
L64ea49:steps+=11;
r1=LD(u32,4,(32u+r4),6613577u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r3;
r6=(0u+r2+(r6<<2));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r3+(r1<<2));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r0+(r0<<0));
L64ea67:steps+=8;
r5=LD(u32,4,(0u+r6+(r7<<0)),6613607u);
ST(u32,4,(0u+r2+(r1<<0)),r5,6613610u);
r5=LD(u32,4,(0u+r1),6613613u);
ST(u32,4,(0u+r6),r5,6613615u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6613607u;goto out_flags;}goto L64ea67;}
L64ea7c:steps+=3;
r7=LD(u32,4,(36u+r4),6613628u);
r5=LD(u32,4,(16u+r4),6613632u);
r1=LD(u32,4,(52u+r4),6613636u);
L64ea88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64eab0;
L64ea8c:steps+=5;
r1=(0u+(r0<<2));
r2=r1;
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L64eaa0:steps+=5;
r2=LD(u32,4,(0u+r7),6613664u);
ST(u32,4,(0u+r1),r2,6613666u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6613664u;goto out_flags;}goto L64eaa0;}
L64eaac:steps+=1;
r1=LD(u32,4,(52u+r4),6613676u);
L64eab0:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6613680u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6613680u);}
{u32 x=LD(u32,4,(24u+r4),6613685u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6613685u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r1),6613693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6613696u);
if((sf^of)){if(steps>=X->end){pc=6613460u;goto out_flags;}goto L64e9d4;}
L64eaca:steps+=2;
{u32 x=LD(u32,4,r4,6613706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6613707u);r4+=4;r3=x;}
L64eacc:steps+=4;
{u32 x=LD(u32,4,r4,6613708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6613709u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6613713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64eae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6613728u:goto L64eae0;
case 6613766u:goto L64eb06;
case 6613780u:goto L64eb14;
case 6613792u:goto L64eb20;
case 6613796u:goto L64eb24;
case 6613826u:goto L64eb42;
case 6613863u:goto L64eb67;
case 6613900u:goto L64eb8c;
case 6613912u:goto L64eb98;
case 6613935u:goto L64ebaf;
default:goto out_flags;}
L64eae0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6613731u);r4=p;}
r3=LD(u32,4,(24u+r4),6613732u);
r0=LD(u32,4,(280u+r3),6613736u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6613742u);r4=p;}
r5=LD(u32,4,(196u+r3),6613743u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613749u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(36u+r3),6613752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613755u);r4=p;}
r7=LD(u32,4,(388u+r3),6613756u);
ST(u32,4,(24u+r4),r7,6613762u);
L64eb06:steps+=3;
ST(u32,4,(28u+r4),r0,6613766u);
ST(u32,4,(16u+r4),r6,6613770u);
if(((sf^of)|zf))goto L64ebaf;
L64eb14:steps+=3;
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,6613783u);
goto L64eb24;
L64eb20:steps+=1;
r7=LD(u32,4,(24u+r4),6613792u);
L64eb24:steps+=10;
r0=LD(u32,4,(24u+r5),6613796u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r5),6613799u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6613804u;if(X->exec(X->cpu,31,66872640799000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6613804u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(56u+r7),6613810u);
r2=LD(u32,4,(60u+r7),6613813u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6613816u);
r7=LD(u32,4,(0u+r2+(r6<<2)),6613819u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64eb98;
L64eb42:steps+=12;
r6=LD(u32,4,(28u+r4),6613826u);
r2=(2u+r6);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=(0u+r7+(r2<<2));
r2=(0u+(r0<<2));
r5=r2;
r2=r7;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(0u+r7+(r6<<2));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L64eb67:steps+=14;
r5=LD(u32,4,(0u+r1+(r6<<0)),6613863u);
ST(u32,4,(0u+r1+(r2<<0)),r5,6613866u);
r5=LD(u32,4,(0u+r6),6613869u);
ST(u32,4,(0u+r2),r5,6613871u);
r5=LD(u32,4,(0u+r1+(r7<<0)),6613873u);
ST(u32,4,(0u+r1+(r3<<0)),r5,6613876u);
r5=LD(u32,4,(0u+r7),6613879u);
ST(u32,4,(0u+r3),r5,6613881u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6613863u;goto out_flags;}goto L64eb67;}
L64eb8c:steps+=3;
r6=LD(u32,4,(16u+r4),6613900u);
r3=LD(u32,4,(36u+r4),6613904u);
r5=LD(u32,4,(20u+r4),6613908u);
L64eb98:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r3),6613918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6613921u);
ST(u32,4,(20u+r4),r5,6613925u);
if((sf^of)){if(steps>=X->end){pc=6613792u;goto out_flags;}goto L64eb20;}
L64ebaf:steps+=6;
{u32 x=LD(u32,4,r4,6613935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6613936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6613937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6613938u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6613942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6613952u:goto L64ebc0;
case 6613983u:goto L64ebdf;
case 6613989u:goto L64ebe5;
case 6613991u:goto L64ebe7;
case 6614021u:goto L64ec05;
case 6614023u:goto L64ec07;
case 6614027u:goto L64ec0b;
case 6614047u:goto L64ec1f;
case 6614051u:goto L64ec23;
case 6614068u:goto L64ec34;
case 6614080u:goto L64ec40;
case 6614093u:goto L64ec4d;
case 6614108u:goto L64ec5c;
case 6614109u:goto L64ec5d;
default:goto out_flags;}
L64ebc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6613952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6613953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6613954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6613955u);r4=p;}
r6=LD(u32,4,(20u+r4),6613956u);
r0=LD(u32,4,(388u+r6),6613960u);
r3=LD(u32,4,(196u+r6),6613966u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6613974u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6613977u);
if(((sf^of)|zf))goto L64ec5d;
L64ebdf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6613983u);r4=p;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L64ebe7;
L64ebe5:steps+=1;
r6=r1;
L64ebe7:steps+=12;
r1=LD(u32,4,(24u+r3),6613991u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r3),6613994u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6614000u;if(X->exec(X->cpu,31,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6614000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
r0=LD(u32,4,(32u+r3),6614010u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6614013u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6614013u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ec07;
L64ec05:steps+=1;
r6=r1;
L64ec07:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ec1f;
L64ec0b:steps+=8;
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6614031u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6614031u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(16u+r4),6614035u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r0),r1,6614042u);
goto L64ec23;
L64ec1f:steps+=1;
r0=LD(u32,4,(16u+r4),6614047u);
L64ec23:steps+=6;
r2=LD(u32,4,(64u+r0),6614051u);
r0=LD(u32,4,(56u+r0+(r2<<2)),6614054u);
r0=LD(u32,4,(0u+r0+(r5<<2)),6614058u);
r2=(0u+r7+(r7<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64ec4d;
L64ec34:steps+=3;
r1=(0u+r0+(r6<<2));
r0=r1;
r4=(0u+r4);
L64ec40:steps+=5;
r6=LD(u32,4,(4294967292u+r1),6614080u);
ST(u32,4,(0u+r0),r6,6614083u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6614080u;goto out_flags;}goto L64ec40;}
L64ec4d:steps+=5;
r1=LD(u32,4,(24u+r4),6614093u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r1),6614103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6613989u;goto out_flags;}goto L64ebe5;}
L64ec5c:steps+=1;
{u32 x=LD(u32,4,r4,6614108u);r4+=4;r7=x;}
L64ec5d:steps+=5;
{u32 x=LD(u32,4,r4,6614109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6614111u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6614112u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6614113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614128u:goto L64ec70;
case 6614150u:goto L64ec86;
case 6614155u:goto L64ec8b;
case 6614171u:goto L64ec9b;
case 6614177u:goto L64eca1;
case 6614187u:goto L64ecab;
case 6614198u:goto L64ecb6;
case 6614211u:goto L64ecc3;
case 6614232u:goto L64ecd8;
default:goto out_flags;}
L64ec70:steps+=8;
r1=LD(u32,4,(8u+r4),6614128u);
r0=LD(u32,4,(4u+r4),6614132u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614136u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614141u);r4=p;}
r6=LD(u32,4,(388u+r0),6614142u);
if(zf)goto L64ecab;
L64ec86:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L64eca1;
L64ec8b:steps+=6;
r1=LD(u32,4,(0u+r0),6614155u);
ST(u32,4,(20u+r1),4u,6614157u);
r2=LD(u32,4,(0u+r0),6614164u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614166u);r4=p;}
r0=LD(u32,4,(0u+r2),6614167u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6614171u,6614169u);r4=p;pc=t;goto out;}
L64ec9b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6614174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614175u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614176u);r4+=4;goto out;}
L64eca1:steps+=4;
ST(u32,4,(4u+r6),6614688u,6614177u);
{u32 x=LD(u32,4,r4,6614184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614185u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614186u);r4+=4;goto out;}
L64ecab:steps+=3;
r1=LD(u32,4,(416u+r0),6614187u);
{u32 x=LD(u8,1,(8u+r1),6614193u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ecd8;
L64ecb6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614198u);r4=p;}
ST(u32,4,(4u+r6),6614368u,6614199u);
{u32 t=6613392u,p=r4-4;ST(u32,4,p,6614211u,6614206u);r4=p;pc=t;goto out;}
L64ecc3:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r6),r3,6614214u);
ST(u32,4,(68u+r6),r3,6614217u);
ST(u32,4,(76u+r6),r3,6614220u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6614223u);
ST(u32,4,(52u+r6),r3,6614226u);
{u32 x=LD(u32,4,r4,6614229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614230u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614231u);r4+=4;goto out;}
L64ecd8:steps+=6;
ST(u8,1,(48u+r6),((r3>>0)&255u),6614232u);
ST(u32,4,(52u+r6),r3,6614235u);
ST(u32,4,(4u+r6),6614256u,6614238u);
{u32 x=LD(u32,4,r4,6614245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614246u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6614247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614256u:goto L64ecf0;
case 6614274u:goto L64ed02;
case 6614290u:goto L64ed12;
case 6614297u:goto L64ed19;
case 6614301u:goto L64ed1d;
case 6614345u:goto L64ed49;
case 6614352u:goto L64ed50;
case 6614362u:goto L64ed5a;
case 6614364u:goto L64ed5c;
default:goto out_flags;}
L64ecf0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614257u);r4=p;}
r7=LD(u32,4,(12u+r4),6614258u);
r6=LD(u32,4,(388u+r7),6614262u);
{u32 x=LD(u8,1,(48u+r6),6614268u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ed1d;
L64ed02:steps+=6;
r0=LD(u32,4,(392u+r7),6614274u);
r2=LD(u32,4,(12u+r0),6614280u);
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614287u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6614290u,6614288u);r4=p;pc=t;goto out;}
L64ed12:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ed5c;
L64ed19:steps+=1;
ST(u8,1,(48u+r6),1u,6614297u);
L64ed1d:steps+=18;
r1=LD(u32,4,(24u+r4),6614301u);
r2=LD(u32,4,(20u+r4),6614305u);
r0=LD(u32,4,(396u+r7),6614309u);
r0=LD(u32,4,(4u+r0),6614315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614318u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614319u);r4=p;}
r5=LD(u32,4,(280u+r7),6614320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614326u);r4=p;}
r1=LD(u32,4,(28u+r4),6614327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614333u);r4=p;}
r3=(52u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614337u);r4=p;}
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614342u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6614345u,6614343u);r4=p;pc=t;goto out;}
L64ed49:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6614348u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ed5a;
L64ed50:steps+=2;
ST(u8,1,(48u+r6),0u,6614352u);
ST(u32,4,(0u+r3),0u,6614356u);
L64ed5a:steps+=2;
{u32 x=LD(u32,4,r4,6614362u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6614363u);r4+=4;r3=x;}
L64ed5c:steps+=3;
{u32 x=LD(u32,4,r4,6614364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6614365u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6614366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614368u:goto L64ed60;
case 6614386u:goto L64ed72;
case 6614406u:goto L64ed86;
case 6614417u:goto L64ed91;
case 6614425u:goto L64ed99;
case 6614439u:goto L64eda7;
case 6614448u:goto L64edb0;
case 6614457u:goto L64edb9;
case 6614496u:goto L64ede0;
case 6614511u:goto L64edef;
case 6614530u:goto L64ee02;
case 6614560u:goto L64ee20;
case 6614566u:goto L64ee26;
case 6614569u:goto L64ee29;
case 6614576u:goto L64ee30;
case 6614615u:goto L64ee57;
case 6614626u:goto L64ee62;
case 6614636u:goto L64ee6c;
case 6614642u:goto L64ee72;
case 6614645u:goto L64ee75;
case 6614682u:goto L64ee9a;
case 6614684u:goto L64ee9c;
case 6614688u:goto L64eea0;
case 6614725u:goto L64eec5;
default:goto out_flags;}
L64ed60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614369u);r4=p;}
r7=LD(u32,4,(12u+r4),6614370u);
r6=LD(u32,4,(388u+r7),6614374u);
{u32 x=LD(u8,1,(48u+r6),6614380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ed99;
L64ed72:steps+=7;
r1=LD(u32,4,(64u+r6),6614386u);
r2=LD(u32,4,(56u+r6+(r1<<2)),6614389u);
r0=LD(u32,4,(392u+r7),6614393u);
r0=LD(u32,4,(12u+r0),6614399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614403u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6614406u,6614404u);r4=p;pc=t;goto out;}
L64ed86:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ee9c;
L64ed91:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6614417u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6614417u);}
ST(u8,1,(48u+r6),1u,6614421u);
L64ed99:steps+=6;
r0=LD(u32,4,(68u+r6),6614425u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614431u);r4=p;}
r3=LD(u32,4,(28u+r4),6614432u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614436u);r4=p;}
if(zf)goto L64ee02;
L64eda7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L64ee30;
L64edb0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L64ee9a;
L64edb9:steps+=16;
r2=LD(u32,4,(28u+r4),6614457u);
r0=LD(u32,4,(24u+r4),6614461u);
r1=LD(u32,4,(396u+r7),6614465u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614471u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614472u);r4=p;}
r2=LD(u32,4,(72u+r6),6614473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614476u);r4=p;}
r0=LD(u32,4,(64u+r6),6614477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614480u);r4=p;}
r2=LD(u32,4,(56u+r6+(r0<<2)),6614481u);
r0=LD(u32,4,(4u+r1),6614485u);
r5=(52u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614492u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614493u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6614496u,6614494u);r4=p;pc=t;goto out;}
L64ede0:steps+=4;
r1=LD(u32,4,(0u+r5),6614496u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(72u+r6),6614502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ee9a;
L64edef:steps+=4;
r2=LD(u32,4,(28u+r4),6614511u);
ST(u32,4,(68u+r6),0u,6614515u);
{u32 x=LD(u32,4,(0u+r2),6614522u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64ee9a;
L64ee02:steps+=7;
r1=LD(u32,4,(76u+r6),6614530u);
ST(u32,4,(52u+r6),0u,6614533u);
r0=LD(u32,4,(280u+r7),6614540u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r6),r0,6614549u);
{u32 x=r1,y=(LD(u32,4,(284u+r7),6614552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ee29;
L64ee20:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614560u);r4=p;}
{u32 t=6613952u,p=r4-4;ST(u32,4,p,6614566u,6614561u);r4=p;pc=t;goto out;}
L64ee26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ee29:steps+=1;
ST(u32,4,(68u+r6),1u,6614569u);
L64ee30:steps+=16;
r0=LD(u32,4,(28u+r4),6614576u);
r1=LD(u32,4,(24u+r4),6614580u);
r2=LD(u32,4,(396u+r7),6614584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614591u);r4=p;}
r0=LD(u32,4,(72u+r6),6614592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614595u);r4=p;}
r1=LD(u32,4,(64u+r6),6614596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614599u);r4=p;}
r0=LD(u32,4,(56u+r6+(r1<<2)),6614600u);
r1=LD(u32,4,(4u+r2),6614604u);
r5=(52u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614612u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6614615u,6614613u);r4=p;pc=t;goto out;}
L64ee57:steps+=4;
r2=LD(u32,4,(0u+r5),6614615u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6614621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64ee9a;
L64ee62:steps+=3;
r3=1u;
{u32 x=LD(u32,4,(76u+r6),6614631u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64ee75;
L64ee6c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614636u);r4=p;}
{u32 t=6613728u,p=r4-4;ST(u32,4,p,6614642u,6614637u);r4=p;pc=t;goto out;}
L64ee72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ee75:steps+=9;
{u32 x=LD(u32,4,(64u+r6),6614645u),y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r6),z,6614645u);}
ST(u8,1,(48u+r6),0u,6614648u);
r0=LD(u32,4,(280u+r7),6614652u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6614660u);
r1=LD(u32,4,(280u+r7),6614663u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r6),r1,6614672u);
ST(u32,4,(68u+r6),2u,6614675u);
L64ee9a:steps+=2;
{u32 x=LD(u32,4,r4,6614682u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6614683u);r4+=4;r3=x;}
L64ee9c:steps+=3;
{u32 x=LD(u32,4,r4,6614684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6614685u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6614686u);r4+=4;goto out;}
L64eea0:steps+=14;
r2=LD(u32,4,(16u+r4),6614688u);
r0=LD(u32,4,(4u+r4),6614692u);
r1=LD(u32,4,(396u+r0),6614696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614702u);r4=p;}
r2=LD(u32,4,(16u+r4),6614703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614707u);r4=p;}
r2=LD(u32,4,(16u+r4),6614708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6614712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6614713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6614715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6614717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614719u);r4=p;}
r0=LD(u32,4,(4u+r1),6614720u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6614725u,6614723u);r4=p;pc=t;goto out;}
L64eec5:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6614728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614736u:goto L64eed0;
case 6614754u:goto L64eee2;
case 6614783u:goto L64eeff;
case 6614792u:goto L64ef08;
case 6614808u:goto L64ef18;
case 6614811u:goto L64ef1b;
case 6614816u:goto L64ef20;
case 6614827u:goto L64ef2b;
case 6614833u:goto L64ef31;
case 6614850u:goto L64ef42;
case 6614864u:goto L64ef50;
case 6614903u:goto L64ef77;
case 6614922u:goto L64ef8a;
case 6614923u:goto L64ef8b;
default:goto out_flags;}
L64eed0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6614736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6614737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6614738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614739u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6614742u);
r1=LD(u32,4,(0u+r0),6614745u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6614747u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6614749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614751u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6614754u,6614752u);r4=p;pc=t;goto out;}
L64eee2:steps+=7;
r3=r0;
ST(u32,4,(388u+r6),r3,6614756u);
ST(u32,4,(0u+r3),6614128u,6614762u);
r2=LD(u32,4,(416u+r6),6614768u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r2),6614777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64ef2b;
L64eeff:steps+=2;
{u32 x=LD(u32,4,(280u+r6),6614783u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64ef1b;
L64ef08:steps+=6;
r0=LD(u32,4,(0u+r6),6614792u);
ST(u32,4,(20u+r0),47u,6614794u);
r1=LD(u32,4,(0u+r6),6614801u);
r2=LD(u32,4,(0u+r1),6614803u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614805u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6614808u,6614806u);r4=p;pc=t;goto out;}
L64ef18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64ef1b:steps+=1;
{u32 t=6613216u,p=r4-4;ST(u32,4,p,6614816u,6614811u);r4=p;pc=t;goto out;}
L64ef20:steps+=3;
r0=LD(u32,4,(280u+r6),6614816u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64ef31;
L64ef2b:steps+=1;
r0=LD(u32,4,(280u+r6),6614827u);
L64ef31:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6614835u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6614838u);
r0=LD(u32,4,(196u+r6),6614842u);
if(((sf^of)|zf))goto L64ef8b;
L64ef42:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6614850u);r4=p;}
r7=(36u+r0);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L64ef50:steps+=15;
r1=LD(u32,4,(0u+r7),6614864u);
r0=LD(u32,4,(4294967272u+r7),6614866u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6614873u;if(X->exec(X->cpu,31,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6614873u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r6),6614879u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6614882u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614887u);r4=p;}
r0=LD(u32,4,(4294967288u+r7),6614888u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(8u+r2),6614894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614897u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6614898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614900u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6614903u,6614901u);r4=p;pc=t;goto out;}
L64ef77:steps+=7;
ST(u32,4,(0u+r3),r0,6614903u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r6),6614917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6614864u;goto out_flags;}goto L64ef50;}
L64ef8a:steps+=1;
{u32 x=LD(u32,4,r4,6614922u);r4+=4;r7=x;}
L64ef8b:steps+=5;
{u32 x=LD(u32,4,r4,6614923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6614924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6614925u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6614926u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6614927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f64ef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6614928u:goto L64ef90;
case 6614952u:goto L64efa8;
case 6614957u:goto L64efad;
case 6614962u:goto L64efb2;
case 6614978u:goto L64efc2;
case 6614997u:goto L64efd5;
case 6615003u:goto L64efdb;
case 6615019u:goto L64efeb;
case 6615022u:goto L64efee;
case 6615045u:goto L64f005;
case 6615051u:goto L64f00b;
case 6615067u:goto L64f01b;
case 6615070u:goto L64f01e;
case 6615093u:goto L64f035;
case 6615099u:goto L64f03b;
case 6615112u:goto L64f048;
case 6615133u:goto L64f05d;
case 6615155u:goto L64f073;
case 6615167u:goto L64f07f;
default:goto out_flags;}
L64ef90:steps+=6;
r1=LD(u32,4,(8u+r4),6614928u);
{u32 x=r1,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r4),6614935u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6614939u);r4=p;}
r6=LD(u32,4,(396u+r0),6614940u);
if(zf)goto L64f035;
L64efa8:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L64f005;
L64efad:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L64efd5;
L64efb2:steps+=6;
r1=LD(u32,4,(0u+r0),6614962u);
ST(u32,4,(20u+r1),4u,6614964u);
r2=LD(u32,4,(0u+r0),6614971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6614973u);r4=p;}
r0=LD(u32,4,(0u+r2),6614974u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6614978u,6614976u);r4=p;pc=t;goto out;}
L64efc2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),0u,6614981u);
ST(u32,4,(20u+r6),0u,6614988u);
{u32 x=LD(u32,4,r4,6614995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6614996u);r4+=4;goto out;}
L64efd5:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6614997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64efee;
L64efdb:steps+=6;
r1=LD(u32,4,(0u+r0),6615003u);
ST(u32,4,(20u+r1),4u,6615005u);
r2=LD(u32,4,(0u+r0),6615012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615014u);r4=p;}
r0=LD(u32,4,(0u+r2),6615015u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6615019u,6615017u);r4=p;pc=t;goto out;}
L64efeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64efee:steps+=5;
ST(u32,4,(4u+r6),6615312u,6615022u);
ST(u32,4,(24u+r6),0u,6615029u);
ST(u32,4,(20u+r6),0u,6615036u);
{u32 x=LD(u32,4,r4,6615043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6615044u);r4+=4;goto out;}
L64f005:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6615045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64f01e;
L64f00b:steps+=6;
r1=LD(u32,4,(0u+r0),6615051u);
ST(u32,4,(20u+r1),4u,6615053u);
r2=LD(u32,4,(0u+r0),6615060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615062u);r4=p;}
r0=LD(u32,4,(0u+r2),6615063u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6615067u,6615065u);r4=p;pc=t;goto out;}
L64f01b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64f01e:steps+=5;
ST(u32,4,(4u+r6),6615488u,6615070u);
ST(u32,4,(24u+r6),0u,6615077u);
ST(u32,4,(20u+r6),0u,6615084u);
{u32 x=LD(u32,4,r4,6615091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6615092u);r4+=4;goto out;}
L64f035:steps+=2;
{u32 x=LD(u8,1,(74u+r0),6615093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64f073;
L64f03b:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6615099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),6615184u,6615103u);
if(!zf)goto L64f07f;
L64f048:steps+=10;
r2=LD(u32,4,(16u+r6),6615112u);
r1=LD(u32,4,(4u+r0),6615115u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6615118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615120u);r4=p;}
r2=LD(u32,4,(8u+r6),6615121u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6615124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6615126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6615127u);r4=p;}
r0=LD(u32,4,(28u+r1),6615128u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6615133u,6615131u);r4=p;pc=t;goto out;}
L64f05d:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6615136u);
ST(u32,4,(24u+r6),0u,6615139u);
ST(u32,4,(20u+r6),0u,6615146u);
{u32 x=LD(u32,4,r4,6615153u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6615154u);r4+=4;goto out;}
L64f073:steps+=3;
r1=LD(u32,4,(416u+r0),6615155u);
r2=LD(u32,4,(4u+r1),6615161u);
ST(u32,4,(4u+r6),r2,6615164u);
L64f07f:steps+=4;
ST(u32,4,(24u+r6),0u,6615167u);
ST(u32,4,(20u+r6),0u,6615174u);
{u32 x=LD(u32,4,r4,6615181u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6615182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
