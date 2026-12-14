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
u32 a2_f557580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600640u:goto L557580;
case 5600655u:goto L55758f;
case 5600664u:goto L557598;
case 5600690u:goto L5575b2;
case 5600699u:goto L5575bb;
case 5600707u:goto L5575c3;
case 5600721u:goto L5575d1;
case 5600768u:goto L557600;
case 5600784u:goto L557610;
case 5600828u:goto L55763c;
case 5600840u:goto L557648;
default:goto out_flags;}
L557580:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600640u);r4=p;}
r0=LD(u32,4,(0u+r6),5600641u);
r2=LD(u32,4,(200u+r0),5600643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5600649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600650u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600655u,5600653u);r4=p;pc=t;goto out;}
L55758f:steps+=4;
r0=LD(u32,4,(0u+r6),5600655u);
r2=LD(u32,4,(56u+r0),5600657u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600664u,5600662u);r4=p;pc=t;goto out;}
L557598:steps+=6;
r0=LD(u8,1,(836u+r6),5600664u);
r1=LD(u32,4,(848u+r6),5600671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600678u);r4=p;}
r1=LD(u32,4,(876u+r6),5600679u);
{u32 t=4984592u,p=r4-4;ST(u32,4,p,5600690u,5600685u);r4=p;pc=t;goto out;}
L5575b2:steps+=3;
r3=r0;
r0=r6;
{u32 t=5615424u,p=r4-4;ST(u32,4,p,5600699u,5600694u);r4=p;pc=t;goto out;}
L5575bb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557648;
L5575c3:steps+=3;
{u32 x=LD(u8,1,(1497u+r6),5600707u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(1500u+r6);
if(zf)goto L557600;
L5575d1:steps+=14;
r7=LD(u32,4,(876u+r6),5600721u);
r0=LD(u32,4,(192u+r6),5600727u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),5600733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r1),r0,5600741u);
r0=LD(u32,4,(196u+r6),5600743u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),5600749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(1504u+r6),r0,5600760u);
goto L557610;
L557600:steps+=2;
ST(u32,4,(0u+r1),0u,5600768u);
ST(u32,4,(1504u+r6),0u,5600774u);
L557610:steps+=8;
r0=LD(u32,4,(876u+r6),5600784u);
r2=LD(u32,4,(124u+r0),5600790u);
ST(u32,4,(1508u+r6),r2,5600793u);
r2=LD(u32,4,(128u+r0),5600799u);
ST(u32,4,(1512u+r6),r2,5600805u);
r2=(176u+r0);
r0=LD(u32,4,(800u+r6),5600817u);
{u32 t=5259920u,p=r4-4;ST(u32,4,p,5600828u,5600823u);r4=p;pc=t;goto out;}
L55763c:steps+=4;
r0=LD(u32,4,(0u+r6),5600828u);
r2=LD(u32,4,(204u+r0),5600830u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600840u,5600838u);r4=p;pc=t;goto out;}
L557648:steps+=5;
{u32 x=LD(u32,4,r4,5600840u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5600843u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5600844u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5600845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600848u:goto L557650;
case 5600892u:goto L55767c;
case 5600897u:goto L557681;
case 5600906u:goto L55768a;
case 5600911u:goto L55768f;
case 5600926u:goto L55769e;
case 5600939u:goto L5576ab;
case 5600947u:goto L5576b3;
case 5600955u:goto L5576bb;
case 5600994u:goto L5576e2;
case 5601000u:goto L5576e8;
case 5601012u:goto L5576f4;
case 5601014u:goto L5576f6;
case 5601028u:goto L557704;
case 5601034u:goto L55770a;
case 5601061u:goto L557725;
case 5601077u:goto L557735;
case 5601099u:goto L55774b;
case 5601109u:goto L557755;
case 5601131u:goto L55776b;
case 5601141u:goto L557775;
case 5601163u:goto L55778b;
case 5601173u:goto L557795;
case 5601195u:goto L5577ab;
case 5601205u:goto L5577b5;
case 5601227u:goto L5577cb;
case 5601237u:goto L5577d5;
case 5601255u:goto L5577e7;
case 5601286u:goto L557806;
case 5601296u:goto L557810;
case 5601304u:goto L557818;
case 5601313u:goto L557821;
case 5601322u:goto L55782a;
case 5601339u:goto L55783b;
default:goto out_flags;}
L557650:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5600860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,5600867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5600874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600875u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),5600878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600885u);r4=p;}
if(!zf)goto L55782a;
L55767c:steps+=1;
{u32 t=5597424u,p=r4-4;ST(u32,4,p,5600897u,5600892u);r4=p;pc=t;goto out;}
L557681:steps+=2;
{u32 x=LD(u8,1,(1272u+r6),5600897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55768f;
L55768a:steps+=1;
{u32 t=5597040u,p=r4-4;ST(u32,4,p,5600911u,5600906u);r4=p;pc=t;goto out;}
L55768f:steps+=4;
r0=LD(u32,4,(848u+r6),5600911u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5600917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600919u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5600920u),p=r4-4;ST(u32,4,p,5600926u,5600920u);r4=p;pc=t;goto out;}
L55769e:steps+=3;
r1=LD(u32,4,(848u+r6),5600926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600932u);r4=p;}
{u32 t=LD(u32,4,(7230420u),5600933u),p=r4-4;ST(u32,4,p,5600939u,5600933u);r4=p;pc=t;goto out;}
L5576ab:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600939u);r4=p;}
{u32 t=LD(u32,4,(7230640u),5600941u),p=r4-4;ST(u32,4,p,5600947u,5600941u);r4=p;pc=t;goto out;}
L5576b3:steps+=2;
r3=LD(u32,4,(7230644u),5600947u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5600955u,5600953u);r4=p;pc=t;goto out;}
L5576bb:steps+=9;
r2=LD(u32,4,(0u+r6),5600955u);
r7=r0;
r0=LD(u32,4,(376u+r2),5600959u);
r1=r6;
ST(u8,1,(1229u+r6),1u,5600967u);
ST(u32,4,(1140u+r6),r7,5600974u);
ST(u32,4,(1144u+r6),r7,5600980u);
ST(u32,4,(1040u+r6),r7,5600986u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5600994u,5600992u);r4=p;pc=t;goto out;}
L5576e2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600994u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5601000u,5600995u);r4=p;pc=t;goto out;}
L5576e8:steps+=2;
ST(u8,1,(1229u+r6),0u,5601000u);
{u32 t=5550560u,p=r4-4;ST(u32,4,p,5601012u,5601007u);r4=p;pc=t;goto out;}
L5576f4:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,5601014u,5601012u);r4=p;pc=t;goto out;}
L5576f6:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5601018u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5601022u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5601022u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L55770a;
L557704:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5601028u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5601028u;}LOAD_REGS;LOAD_FLAGS;
L55770a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5601034u;if(X->exec(X->cpu,10,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5601034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5601047u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5601047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7385064u,p=r4-4;ST(u32,4,p,x,5601050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601055u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601061u,5601056u);r4=p;pc=t;goto out;}
L557725:steps+=5;
r7=LD(u32,4,(7229856u),5601061u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601074u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601077u,5601075u);r4=p;pc=t;goto out;}
L557735:steps+=6;
r0=LD(u32,4,(1148u+r6),5601077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601083u);r4=p;}
r1=(60u+r4);
{u32 x=7385088u,p=r4-4;ST(u32,4,p,x,5601088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601093u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601099u,5601094u);r4=p;pc=t;goto out;}
L55774b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601106u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601109u,5601107u);r4=p;pc=t;goto out;}
L557755:steps+=6;
r0=LD(u32,4,(1156u+r6),5601109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601115u);r4=p;}
r1=(60u+r4);
{u32 x=7385112u,p=r4-4;ST(u32,4,p,x,5601120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601125u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601131u,5601126u);r4=p;pc=t;goto out;}
L55776b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601138u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601141u,5601139u);r4=p;pc=t;goto out;}
L557775:steps+=6;
r0=LD(u32,4,(1152u+r6),5601141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601147u);r4=p;}
r1=(60u+r4);
{u32 x=7385136u,p=r4-4;ST(u32,4,p,x,5601152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601157u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601163u,5601158u);r4=p;pc=t;goto out;}
L55778b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601170u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601173u,5601171u);r4=p;pc=t;goto out;}
L557795:steps+=6;
r0=LD(u32,4,(1236u+r6),5601173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601179u);r4=p;}
r1=(60u+r4);
{u32 x=7385160u,p=r4-4;ST(u32,4,p,x,5601184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601189u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601195u,5601190u);r4=p;pc=t;goto out;}
L5577ab:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601202u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601205u,5601203u);r4=p;pc=t;goto out;}
L5577b5:steps+=6;
r0=LD(u32,4,(1268u+r6),5601205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601211u);r4=p;}
r1=(60u+r4);
{u32 x=7385184u,p=r4-4;ST(u32,4,p,x,5601216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601221u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601227u,5601222u);r4=p;pc=t;goto out;}
L5577cb:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601234u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601237u,5601235u);r4=p;pc=t;goto out;}
L5577d5:steps+=5;
r0=LD(u32,4,(1268u+r6),5601237u);
r1=LD(u32,4,(1236u+r6),5601243u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557810;
L5577e7:steps+=9;
r0=LD(u32,4,(1152u+r6),5601255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5601268u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5601268u;}LOAD_REGS;LOAD_FLAGS;
r2=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601274u);r4=p;}
{u32 x=7385208u,p=r4-4;ST(u32,4,p,x,5601275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601280u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5601286u,5601281u);r4=p;pc=t;goto out;}
L557806:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601293u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5601296u,5601294u);r4=p;pc=t;goto out;}
L557810:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5601296u);r4=p;}
{u32 t=LD(u32,4,(7230680u),5601298u),p=r4-4;ST(u32,4,p,5601304u,5601298u);r4=p;pc=t;goto out;}
L557818:steps+=4;
r2=LD(u32,4,(0u+r6),5601304u);
r0=LD(u32,4,(84u+r2),5601306u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5601313u,5601311u);r4=p;pc=t;goto out;}
L557821:steps+=4;
r2=LD(u32,4,(0u+r6),5601313u);
r0=LD(u32,4,(92u+r2),5601315u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5601322u,5601320u);r4=p;pc=t;goto out;}
L55782a:steps+=6;
r1=LD(u32,4,(316u+r4),5601322u);
{u32 x=LD(u32,4,r4,5601329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5601330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5601331u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5601339u,5601334u);r4=p;pc=t;goto out;}
L55783b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5601341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5601342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5601344u:goto L557840;
default:goto out_flags;}
L557840:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5601346u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5601360u:goto L557850;
case 5601440u:goto L5578a0;
case 5601458u:goto L5578b2;
case 5601466u:goto L5578ba;
case 5601479u:goto L5578c7;
case 5601512u:goto L5578e8;
case 5601548u:goto L55790c;
case 5601566u:goto L55791e;
case 5601601u:goto L557941;
case 5601627u:goto L55795b;
case 5601652u:goto L557974;
case 5601666u:goto L557982;
case 5601679u:goto L55798f;
case 5601682u:goto L557992;
case 5601709u:goto L5579ad;
case 5601719u:goto L5579b7;
case 5601722u:goto L5579ba;
case 5601743u:goto L5579cf;
case 5601753u:goto L5579d9;
case 5601756u:goto L5579dc;
case 5601780u:goto L5579f4;
case 5601790u:goto L5579fe;
case 5601793u:goto L557a01;
case 5601811u:goto L557a13;
case 5601816u:goto L557a18;
case 5601821u:goto L557a1d;
case 5601824u:goto L557a20;
case 5601836u:goto L557a2c;
case 5601843u:goto L557a33;
case 5601856u:goto L557a40;
case 5601878u:goto L557a56;
case 5601886u:goto L557a5e;
case 5601903u:goto L557a6f;
case 5601925u:goto L557a85;
case 5601948u:goto L557a9c;
case 5601972u:goto L557ab4;
case 5602008u:goto L557ad8;
case 5602027u:goto L557aeb;
case 5602052u:goto L557b04;
case 5602066u:goto L557b12;
case 5602076u:goto L557b1c;
case 5602079u:goto L557b1f;
case 5602108u:goto L557b3c;
case 5602118u:goto L557b46;
case 5602121u:goto L557b49;
case 5602142u:goto L557b5e;
case 5602155u:goto L557b6b;
case 5602158u:goto L557b6e;
case 5602185u:goto L557b89;
case 5602195u:goto L557b93;
case 5602198u:goto L557b96;
case 5602216u:goto L557ba8;
case 5602226u:goto L557bb2;
case 5602229u:goto L557bb5;
case 5602254u:goto L557bce;
case 5602267u:goto L557bdb;
case 5602281u:goto L557be9;
case 5602304u:goto L557c00;
case 5602308u:goto L557c04;
case 5602327u:goto L557c17;
case 5602349u:goto L557c2d;
case 5602359u:goto L557c37;
case 5602372u:goto L557c44;
case 5602375u:goto L557c47;
case 5602387u:goto L557c53;
case 5602399u:goto L557c5f;
case 5602403u:goto L557c63;
case 5602415u:goto L557c6f;
case 5602427u:goto L557c7b;
case 5602429u:goto L557c7d;
case 5602462u:goto L557c9e;
default:goto out_flags;}
L557850:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5601360u);r4=p;}
{u32 x=7162574u,p=r4-4;ST(u32,4,p,x,5601362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5601367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601373u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5601380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5601387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5601394u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5601395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5601397u);r4=p;}
r0=LD(u32,4,(7721152u),5601398u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601405u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,5601413u);
r5=LD(u32,4,(292u+r4),5601419u);
r0=(164u+r4);
r6=r1;
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5601440u,5601435u);r4=p;pc=t;goto out;}
L5578a0:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5601442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5601445u);r4=p;}
ST(u32,4,(300u+r4),r3,5601446u);
{u32 t=5570272u,p=r4-4;ST(u32,4,p,5601458u,5601453u);r4=p;pc=t;goto out;}
L5578b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557a33;
L5578ba:steps+=2;
{u32 x=LD(u8,1,(296u+r4),5601466u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557c6f;
L5578c7:steps+=8;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,5601479u);r4=p;}
r7=15u;
{u32 x=7385232u,p=r4-4;ST(u32,4,p,x,5601486u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,5601495u);
ST(u32,4,(80u+r4),r3,5601499u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5601503u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5601512u,5601507u);r4=p;pc=t;goto out;}
L5578e8:steps+=8;
ST(u8,1,(284u+r4),1u,5601512u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5601520u);r4=p;}
{u32 x=7385264u,p=r4-4;ST(u32,4,p,x,5601522u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5601531u);
ST(u32,4,(48u+r4),r3,5601535u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5601539u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5601548u,5601543u);r4=p;pc=t;goto out;}
L55790c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601548u);r4=p;}
r6=(112u+r4);
ST(u8,1,(288u+r4),2u,5601553u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5601566u,5601561u);r4=p;pc=t;goto out;}
L55791e:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5601569u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601577u);r4=p;}
r1=(24u+r4);
r6=(84u+r4);
r0=r5;
ST(u8,1,(288u+r4),3u,5601588u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5601601u,5601596u);r4=p;pc=t;goto out;}
L557941:steps+=6;
r2=LD(u32,4,(48u+r4),5601601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601606u);r4=p;}
r6=(144u+r4);
ST(u8,1,(292u+r4),4u,5601614u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5601627u,5601622u);r4=p;pc=t;goto out;}
L55795b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(284u+r4),5u,5601630u);
r2=LD(u32,4,(0u+r5),5601638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601641u);r4=p;}
r0=LD(u32,4,(128u+r2),5601642u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5601652u,5601650u);r4=p;pc=t;goto out;}
L557974:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(160u+r4),5601657u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557992;
L557982:steps+=3;
r1=LD(u32,4,(140u+r4),5601666u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5601679u,5601674u);r4=p;pc=t;goto out;}
L55798f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557992:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5601682u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5601686u);
ST(u32,4,(156u+r4),r3,5601693u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5601700u);
if(cf)goto L5579ba;
L5579ad:steps+=3;
r2=LD(u32,4,(84u+r4),5601709u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5601719u,5601714u);r4=p;pc=t;goto out;}
L5579b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5579ba:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5601722u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5601729u);
ST(u32,4,(100u+r4),r3,5601733u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5601737u);
if(cf)goto L5579dc;
L5579cf:steps+=3;
r0=LD(u32,4,(112u+r4),5601743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5601753u,5601748u);r4=p;pc=t;goto out;}
L5579d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5579dc:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5601756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5601760u);
ST(u32,4,(128u+r4),r3,5601767u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5601774u);
if(cf)goto L557a01;
L5579f4:steps+=3;
r1=LD(u32,4,(24u+r4),5601780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5601790u,5601785u);r4=p;pc=t;goto out;}
L5579fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557a01:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5601793u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5601797u);
ST(u32,4,(40u+r4),r3,5601801u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5601805u);
if(cf)goto L557a20;
L557a13:steps+=2;
r2=LD(u32,4,(56u+r4),5601811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5601815u);r4=p;}
L557a18:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5601821u,5601816u);r4=p;pc=t;goto out;}
L557a1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557a20:steps+=2;
r1=(164u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5601836u,5601831u);r4=p;pc=t;goto out;}
L557a2c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L557c7d;
L557a33:steps+=2;
{u32 x=LD(u8,1,(300u+r4),5601843u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557bdb;
L557a40:steps+=7;
r0=LD(u32,4,(0u+r5),5601856u);
r2=LD(u32,4,(360u+r0),5601859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601865u);r4=p;}
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5601873u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5601878u,5601876u);r4=p;pc=t;goto out;}
L557a56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557bdb;
L557a5e:steps+=3;
{u32 x=7385288u,p=r4-4;ST(u32,4,p,x,5601886u);r4=p;}
r1=(200u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5601903u,5601898u);r4=p;pc=t;goto out;}
L557a6f:steps+=4;
{u32 x=7385316u,p=r4-4;ST(u32,4,p,x,5601903u);r4=p;}
r1=(56u+r4);
ST(u8,1,(288u+r4),6u,5601912u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5601925u,5601920u);r4=p;pc=t;goto out;}
L557a85:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5601925u);r4=p;}
r7=7370784u;
r6=(24u+r4);
ST(u8,1,(288u+r4),7u,5601935u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5601948u,5601943u);r4=p;pc=t;goto out;}
L557a9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601951u);r4=p;}
r6=(140u+r4);
ST(u8,1,(288u+r4),8u,5601959u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5601972u,5601967u);r4=p;pc=t;goto out;}
L557ab4:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5601984u);r4=p;}
r1=(56u+r4);
r6=(84u+r4);
r0=r5;
ST(u8,1,(288u+r4),9u,5601995u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5602008u,5602003u);r4=p;pc=t;goto out;}
L557ad8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602009u);r4=p;}
r6=(116u+r4);
ST(u8,1,(292u+r4),10u,5602014u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5602027u,5602022u);r4=p;pc=t;goto out;}
L557aeb:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(284u+r4),11u,5602030u);
r2=LD(u32,4,(0u+r5),5602038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602041u);r4=p;}
r0=LD(u32,4,(128u+r2),5602042u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5602052u,5602050u);r4=p;pc=t;goto out;}
L557b04:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(132u+r4),5602057u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557b1f;
L557b12:steps+=3;
r1=LD(u32,4,(112u+r4),5602066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602076u,5602071u);r4=p;pc=t;goto out;}
L557b1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557b1f:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5602079u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(132u+r4),r7,5602088u);
ST(u32,4,(128u+r4),r3,5602095u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5602102u);
if(cf)goto L557b49;
L557b3c:steps+=3;
r2=LD(u32,4,(84u+r4),5602108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5602112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602118u,5602113u);r4=p;pc=t;goto out;}
L557b46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557b49:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5602121u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5602128u);
ST(u32,4,(100u+r4),r3,5602132u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5602136u);
if(cf)goto L557b6e;
L557b5e:steps+=3;
r0=LD(u32,4,(140u+r4),5602142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602149u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602155u,5602150u);r4=p;pc=t;goto out;}
L557b6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557b6e:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5602158u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5602162u);
ST(u32,4,(156u+r4),r3,5602169u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5602176u);
if(cf)goto L557b96;
L557b89:steps+=3;
r1=LD(u32,4,(24u+r4),5602185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602189u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602195u,5602190u);r4=p;pc=t;goto out;}
L557b93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557b96:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5602198u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5602202u);
ST(u32,4,(40u+r4),r3,5602206u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5602210u);
if(cf)goto L557bb5;
L557ba8:steps+=3;
r2=LD(u32,4,(56u+r4),5602216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5602220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602226u,5602221u);r4=p;pc=t;goto out;}
L557bb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557bb5:steps+=5;
{u32 x=LD(u32,4,(220u+r4),5602229u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5602236u);
ST(u32,4,(72u+r4),r3,5602240u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5602244u);
if(cf){if(steps>=X->end){pc=5601824u;goto out_flags;}goto L557a20;}
L557bce:steps+=3;
r0=LD(u32,4,(200u+r4),5602254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602261u);r4=p;}
{if(steps>=X->end){pc=5601816u;goto out_flags;}goto L557a18;}
L557bdb:steps+=3;
r2=r5;
r0=(224u+r4);
{u32 t=5414512u,p=r4-4;ST(u32,4,p,5602281u,5602276u);r4=p;pc=t;goto out;}
L557be9:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602288u);r4=p;}
r6=r0;
ST(u8,1,(288u+r4),12u,5602291u);
{u32 t=5420320u,p=r4-4;ST(u32,4,p,5602304u,5602299u);r4=p;pc=t;goto out;}
L557c00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557c63;
L557c04:steps+=3;
r6=(196u+r4);
r0=(224u+r4);
{u32 t=5420512u,p=r4-4;ST(u32,4,p,5602327u,5602322u);r4=p;pc=t;goto out;}
L557c17:steps+=6;
ST(u8,1,(284u+r4),13u,5602327u);
r2=LD(u32,4,(0u+r5),5602335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602338u);r4=p;}
r0=LD(u32,4,(128u+r2),5602339u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5602349u,5602347u);r4=p;pc=t;goto out;}
L557c2d:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5602349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557c47;
L557c37:steps+=3;
r1=LD(u32,4,(200u+r4),5602359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602372u,5602367u);r4=p;pc=t;goto out;}
L557c44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557c47:steps+=2;
r1=(224u+r4);
{u32 t=5414928u,p=r4-4;ST(u32,4,p,5602387u,5602382u);r4=p;pc=t;goto out;}
L557c53:steps+=2;
r1=(164u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5602399u,5602394u);r4=p;pc=t;goto out;}
L557c5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L557c7d;
L557c63:steps+=2;
r1=(224u+r4);
{u32 t=5414928u,p=r4-4;ST(u32,4,p,5602415u,5602410u);r4=p;pc=t;goto out;}
L557c6f:steps+=2;
r1=(164u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5602427u,5602422u);r4=p;pc=t;goto out;}
L557c7b:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L557c7d:steps+=10;
r1=LD(u32,4,(276u+r4),5602429u);
ST(u32,4,(0u+X->fs),r1,5602436u);
{u32 x=LD(u32,4,r4,5602443u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5602444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602446u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5602447u);r4+=4;r3=x;}
r1=LD(u32,4,(248u+r4),5602448u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5602462u,5602457u);r4=p;pc=t;goto out;}
L557c9e:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602468u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602480u:goto L557cb0;
case 5602550u:goto L557cf6;
case 5602570u:goto L557d0a;
case 5602592u:goto L557d20;
case 5602602u:goto L557d2a;
case 5602605u:goto L557d2d;
case 5602627u:goto L557d43;
case 5602636u:goto L557d4c;
default:goto out_flags;}
L557cb0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5602480u);r4=p;}
{u32 x=7138376u,p=r4-4;ST(u32,4,p,x,5602482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5602487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602493u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602497u);r4=p;}
r0=LD(u32,4,(7721152u),5602498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602505u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5602510u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5602516u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7385340u,p=r4-4;ST(u32,4,p,x,5602520u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,5602529u);
ST(u32,4,(40u+r4),r3,5602537u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5602541u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5602550u,5602545u);r4=p;pc=t;goto out;}
L557cf6:steps+=5;
ST(u32,4,(48u+r4),r3,5602550u);
r0=LD(u32,4,(1588u+r6),5602554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602560u);r4=p;}
r1=(16u+r4);
{u32 t=5477632u,p=r4-4;ST(u32,4,p,5602570u,5602565u);r4=p;pc=t;goto out;}
L557d0a:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),zf,5602572u);
ST(u32,4,(48u+r4),4294967295u,5602577u);
{u32 x=LD(u32,4,(36u+r4),5602585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557d2d;
L557d20:steps+=3;
r1=LD(u32,4,(16u+r4),5602592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602602u,5602597u);r4=p;pc=t;goto out;}
L557d2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557d2d:steps+=5;
{u32 x=LD(u8,1,(11u+r4),5602605u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,5602609u);
ST(u32,4,(32u+r4),r3,5602617u);
ST(u8,1,(16u+r4),((r3>>0)&255u),5602621u);
if(zf)goto L557d4c;
L557d43:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5602627u);r4=p;}
r1=r6;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,5602636u,5602631u);r4=p;pc=t;goto out;}
L557d4c:steps+=6;
r1=LD(u32,4,(40u+r4),5602636u);
ST(u32,4,(0u+X->fs),r1,5602640u);
{u32 x=LD(u32,4,r4,5602647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5602648u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602656u:goto L557d60;
case 5602710u:goto L557d96;
case 5602731u:goto L557dab;
case 5602738u:goto L557db2;
case 5602748u:goto L557dbc;
case 5602751u:goto L557dbf;
case 5602758u:goto L557dc6;
case 5602765u:goto L557dcd;
default:goto out_flags;}
L557d60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5602656u);r4=p;}
{u32 x=7130952u,p=r4-4;ST(u32,4,p,x,5602658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5602663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602669u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602674u);r4=p;}
r0=LD(u32,4,(7721152u),5602675u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602682u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5602687u);
r7=r1;
r0=LD(u32,4,(1588u+r7),5602695u);
r6=(12u+r4);
{u32 t=5466608u,p=r4-4;ST(u32,4,p,5602710u,5602705u);r4=p;pc=t;goto out;}
L557d96:steps+=6;
ST(u32,4,(48u+r4),0u,5602710u);
r2=LD(u32,4,(0u+r7),5602718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602720u);r4=p;}
r0=LD(u32,4,(128u+r2),5602721u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5602731u,5602729u);r4=p;pc=t;goto out;}
L557dab:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5602731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L557dbf;
L557db2:steps+=3;
r1=LD(u32,4,(16u+r4),5602738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5602742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5602748u,5602743u);r4=p;pc=t;goto out;}
L557dbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L557dbf:steps+=2;
{u32 x=LD(u8,1,(56u+r4),5602751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557dcd;
L557dc6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5602758u);r4=p;}
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5602765u,5602760u);r4=p;pc=t;goto out;}
L557dcd:steps+=7;
r1=LD(u32,4,(40u+r4),5602765u);
ST(u32,4,(0u+X->fs),r1,5602769u);
{u32 x=LD(u32,4,r4,5602776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5602777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602778u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602782u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602800u:goto L557df0;
case 5602826u:goto L557e0a;
case 5602837u:goto L557e15;
case 5602841u:goto L557e19;
case 5602846u:goto L557e1e;
case 5602854u:goto L557e26;
case 5602858u:goto L557e2a;
case 5602863u:goto L557e2f;
case 5602868u:goto L557e34;
case 5602873u:goto L557e39;
case 5602885u:goto L557e45;
default:goto out_flags;}
L557df0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602805u);r4=p;}
r7=r0;
r0=(16u+r4);
{u32 x=r7,y=(1540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602818u);r4=p;}
r3=r1;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5602826u,5602821u);r4=p;pc=t;goto out;}
L557e0a:steps+=4;
r6=LD(u32,4,(16u+r4),5602826u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5602832u);
if(zf)goto L557e19;
L557e15:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e1e;
L557e19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602846u,5602841u);r4=p;pc=t;goto out;}
L557e1e:steps+=3;
r7=LD(u32,4,(20u+r4),5602846u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e45;
L557e26:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557e2f;
L557e2a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602863u,5602858u);r4=p;pc=t;goto out;}
L557e2f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5602863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557e39;
L557e34:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602873u,5602868u);r4=p;pc=t;goto out;}
L557e39:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),5602873u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5602876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602878u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602882u);r4+=8;goto out;}
L557e45:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5602885u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5602889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602891u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602895u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5602912u:goto L557e60;
case 5602938u:goto L557e7a;
case 5602949u:goto L557e85;
case 5602953u:goto L557e89;
case 5602958u:goto L557e8e;
case 5602966u:goto L557e96;
case 5602970u:goto L557e9a;
case 5602975u:goto L557e9f;
case 5602980u:goto L557ea4;
case 5602985u:goto L557ea9;
case 5602997u:goto L557eb5;
default:goto out_flags;}
L557e60:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5602915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5602916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5602917u);r4=p;}
r7=r0;
r0=(16u+r4);
{u32 x=r7,y=(1552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5602930u);r4=p;}
r3=r1;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5602938u,5602933u);r4=p;pc=t;goto out;}
L557e7a:steps+=4;
r6=LD(u32,4,(16u+r4),5602938u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5602944u);
if(zf)goto L557e89;
L557e85:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557e8e;
L557e89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602958u,5602953u);r4=p;pc=t;goto out;}
L557e8e:steps+=3;
r7=LD(u32,4,(20u+r4),5602958u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557eb5;
L557e96:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557e9f;
L557e9a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602975u,5602970u);r4=p;pc=t;goto out;}
L557e9f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5602975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557ea9;
L557ea4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5602985u,5602980u);r4=p;pc=t;goto out;}
L557ea9:steps+=6;
r0=LD(u32,4,(40u+r7),5602985u);
{u32 x=LD(u32,4,r4,5602988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5602989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5602990u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5602994u);r4+=8;goto out;}
L557eb5:steps+=6;
r0=LD(u32,4,(28u+r4),5602997u);
{u32 x=LD(u32,4,r4,5603001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603003u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5603007u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603024u:goto L557ed0;
case 5603063u:goto L557ef7;
case 5603074u:goto L557f02;
case 5603078u:goto L557f06;
case 5603083u:goto L557f0b;
case 5603091u:goto L557f13;
case 5603095u:goto L557f17;
case 5603100u:goto L557f1c;
case 5603105u:goto L557f21;
case 5603110u:goto L557f26;
case 5603120u:goto L557f30;
case 5603132u:goto L557f3c;
case 5603164u:goto L557f5c;
default:goto out_flags;}
L557ed0:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5603028u);r4=p;}
r5=LD(u32,4,(20u+r4),5603029u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603034u);r4=p;}
r7=r0;
r0=(16u+r4);
{u32 x=r7,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603047u);r4=p;}
r3=r1;
ST(u32,4,(32u+r4),0u,5603050u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5603063u,5603058u);r4=p;pc=t;goto out;}
L557ef7:steps+=4;
r6=LD(u32,4,(16u+r4),5603063u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5603069u);
if(zf)goto L557f06;
L557f02:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557f0b;
L557f06:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603083u,5603078u);r4=p;pc=t;goto out;}
L557f0b:steps+=3;
r7=LD(u32,4,(20u+r4),5603083u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557f3c;
L557f13:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557f1c;
L557f17:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603100u,5603095u);r4=p;pc=t;goto out;}
L557f1c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5603100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557f26;
L557f21:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603110u,5603105u);r4=p;pc=t;goto out;}
L557f26:steps+=3;
r3=(40u+r7);
r0=r5;
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5603120u,5603115u);r4=p;pc=t;goto out;}
L557f30:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5603122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603124u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5603125u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5603129u);r4+=8;goto out;}
L557f3c:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5603132u);r4=p;}
ST(u32,4,(24u+r5),15u,5603134u);
ST(u32,4,(20u+r5),0u,5603141u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5603148u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,5603155u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5603164u,5603159u);r4=p;pc=t;goto out;}
L557f5c:steps+=7;
{u32 x=LD(u32,4,r4,5603164u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603165u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5603168u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5603169u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5603173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603184u:goto L557f70;
case 5603223u:goto L557f97;
case 5603238u:goto L557fa6;
case 5603242u:goto L557faa;
case 5603247u:goto L557faf;
case 5603257u:goto L557fb9;
case 5603261u:goto L557fbd;
case 5603266u:goto L557fc2;
case 5603271u:goto L557fc7;
case 5603276u:goto L557fcc;
case 5603286u:goto L557fd6;
case 5603296u:goto L557fe0;
case 5603329u:goto L558001;
default:goto out_flags;}
L557f70:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5603184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603194u);r4=p;}
r7=r0;
r0=(8u+r4);
{u32 x=r7,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603207u);r4=p;}
r3=r1;
ST(u32,4,(12u+r4),0u,5603210u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5603223u,5603218u);r4=p;pc=t;goto out;}
L557f97:steps+=5;
r3=LD(u32,4,(8u+r4),5603223u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5603229u);
ST(u32,4,(20u+r4),r1,5603232u);
if(zf)goto L557faa;
L557fa6:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557faf;
L557faa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603247u,5603242u);r4=p;pc=t;goto out;}
L557faf:steps+=3;
r7=LD(u32,4,(12u+r4),5603247u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5603251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557fe0;
L557fb9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557fc2;
L557fbd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603266u,5603261u);r4=p;pc=t;goto out;}
L557fc2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5603266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557fcc;
L557fc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603276u,5603271u);r4=p;pc=t;goto out;}
L557fcc:steps+=3;
r3=(40u+r7);
r0=r6;
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5603286u,5603281u);r4=p;pc=t;goto out;}
L557fd6:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5603288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5603292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5603293u);r4+=8;goto out;}
L557fe0:steps+=9;
r2=LD(u32,4,(8u+r5),5603296u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603299u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5603301u);r4=p;}
ST(u32,4,(24u+r6),15u,5603303u);
ST(u32,4,(20u+r6),0u,5603310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5603317u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5603320u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5603329u,5603324u);r4=p;pc=t;goto out;}
L558001:steps+=6;
{u32 x=LD(u32,4,r4,5603329u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5603332u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5603335u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5603336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603344u:goto L558010;
case 5603402u:goto L55804a;
case 5603430u:goto L558066;
case 5603445u:goto L558075;
case 5603455u:goto L55807f;
case 5603458u:goto L558082;
case 5603484u:goto L55809c;
case 5603494u:goto L5580a6;
case 5603497u:goto L5580a9;
case 5603521u:goto L5580c1;
case 5603529u:goto L5580c9;
case 5603534u:goto L5580ce;
case 5603543u:goto L5580d7;
case 5603548u:goto L5580dc;
case 5603561u:goto L5580e9;
case 5603584u:goto L558100;
case 5603590u:goto L558106;
case 5603599u:goto L55810f;
case 5603602u:goto L558112;
case 5603625u:goto L558129;
case 5603634u:goto L558132;
case 5603637u:goto L558135;
default:goto out_flags;}
L558010:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5603344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603350u);r4=p;}
{u32 x=7090296u,p=r4-4;ST(u32,4,p,x,5603352u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5603357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603363u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603368u);r4=p;}
r0=LD(u32,4,(7721152u),5603369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603376u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5603381u);
r0=LD(u32,4,(12u+r5),5603387u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603391u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603396u);r4=p;}
{u32 t=5622704u,p=r4-4;ST(u32,4,p,5603402u,5603397u);r4=p;pc=t;goto out;}
L55804a:steps+=7;
r2=LD(u32,4,(8u+r5),5603402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603405u);r4=p;}
{u32 x=r2,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5603412u);r4=p;}
r3=(24u+r4);
ST(u32,4,(104u+r4),0u,5603417u);
{u32 t=5621248u,p=r4-4;ST(u32,4,p,5603430u,5603425u);r4=p;pc=t;goto out;}
L558066:steps+=3;
ST(u32,4,(96u+r4),4294967295u,5603430u);
{u32 x=LD(u32,4,(80u+r4),5603438u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558082;
L558075:steps+=3;
r0=LD(u32,4,(60u+r4),5603445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603449u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603455u,5603450u);r4=p;pc=t;goto out;}
L55807f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558082:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(52u+r4),5603460u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),7u,5603465u);
ST(u32,4,(76u+r4),r7,5603473u);
ST(u16,2,(60u+r4),((r7>>0)&65535u),5603477u);
if(cf)goto L5580a9;
L55809c:steps+=3;
r1=LD(u32,4,(32u+r4),5603484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603494u,5603489u);r4=p;pc=t;goto out;}
L5580a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5580a9:steps+=5;
{u32 x=LD(u8,1,(24u+r4),5603497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5603502u);
ST(u32,4,(48u+r4),r7,5603510u);
ST(u8,1,(32u+r4),0u,5603514u);
if(!zf)goto L5580e9;
L5580c1:steps+=3;
r3=LD(u32,4,(16u+r4),5603521u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5580ce;
L5580c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603534u,5603529u);r4=p;pc=t;goto out;}
L5580ce:steps+=3;
r7=LD(u32,4,(20u+r4),5603534u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5603538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5580dc;
L5580d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603548u,5603543u);r4=p;pc=t;goto out;}
L5580dc:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603548u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5603550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603552u);r4=p;}
r1=(40u+r7);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5603561u,5603556u);r4=p;pc=t;goto out;}
L5580e9:steps+=8;
r1=LD(u32,4,(88u+r4),5603561u);
ST(u32,4,(0u+X->fs),r1,5603565u);
{u32 x=LD(u32,4,r4,5603572u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5603573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603574u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5603577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5603578u);r4+=12;goto out;}
L558100:steps+=2;
{u32 x=LD(u32,4,(52u+r6),5603584u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558112;
L558106:steps+=3;
r0=LD(u32,4,(32u+r6),5603590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603599u,5603594u);r4=p;pc=t;goto out;}
L55810f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558112:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603602u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),7u,5603605u);
ST(u32,4,(48u+r6),r3,5603612u);
ST(u16,2,(32u+r6),((r3>>0)&65535u),5603615u);
{u32 x=LD(u32,4,(24u+r6),5603619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558135;
L558129:steps+=3;
r1=LD(u32,4,(4u+r6),5603625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603628u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603634u,5603629u);r4=p;pc=t;goto out;}
L558132:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558135:steps+=5;
ST(u32,4,(20u+r6),r3,5603637u);
ST(u32,4,(24u+r6),15u,5603640u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5603647u);
{u32 x=LD(u32,4,r4,5603650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5603651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603664u:goto L558150;
case 5603737u:goto L558199;
case 5603773u:goto L5581bd;
case 5603780u:goto L5581c4;
case 5603790u:goto L5581ce;
case 5603793u:goto L5581d1;
case 5603800u:goto L5581d8;
case 5603808u:goto L5581e0;
case 5603813u:goto L5581e5;
case 5603822u:goto L5581ee;
case 5603827u:goto L5581f3;
case 5603834u:goto L5581fa;
default:goto out_flags;}
L558150:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603664u);r4=p;}
{u32 x=7090248u,p=r4-4;ST(u32,4,p,x,5603666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5603671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603677u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603683u);r4=p;}
r0=LD(u32,4,(7721152u),5603684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603691u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5603696u);
r0=LD(u32,4,(88u+r4),5603702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603711u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5603716u);
ST(u32,4,(64u+r4),r3,5603724u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5603728u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5603737u,5603732u);r4=p;pc=t;goto out;}
L558199:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(92u+r4),5603737u)))<<0)&255u);
ST(u8,1,(60u+r4),((r1>>0)&255u),5603741u);
r0=LD(u32,4,(84u+r4),5603745u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5603753u);r4=p;}
{u32 x=r0,y=(1540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r3,5603759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603763u);r4=p;}
r3=(28u+r4);
{u32 t=5621600u,p=r4-4;ST(u32,4,p,5603773u,5603768u);r4=p;pc=t;goto out;}
L5581bd:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5603773u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5581d1;
L5581c4:steps+=3;
r1=LD(u32,4,(36u+r4),5603780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603790u,5603785u);r4=p;pc=t;goto out;}
L5581ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5581d1:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5603793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5581fa;
L5581d8:steps+=3;
r7=LD(u32,4,(20u+r4),5603800u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5581e5;
L5581e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603813u,5603808u);r4=p;pc=t;goto out;}
L5581e5:steps+=3;
r6=LD(u32,4,(24u+r4),5603813u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5603817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5581f3;
L5581ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5603827u,5603822u);r4=p;pc=t;goto out;}
L5581f3:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r4),5603827u)))<<0)&255u);
ST(u8,1,(40u+r6),((r2>>0)&255u),5603831u);
L5581fa:steps+=8;
r1=LD(u32,4,(68u+r4),5603834u);
ST(u32,4,(0u+X->fs),r1,5603838u);
{u32 x=LD(u32,4,r4,5603845u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5603846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5603847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603848u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5603852u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603856u:goto L558210;
case 5603934u:goto L55825e;
case 5603967u:goto L55827f;
case 5603974u:goto L558286;
case 5603984u:goto L558290;
case 5603987u:goto L558293;
case 5603994u:goto L55829a;
case 5604002u:goto L5582a2;
case 5604007u:goto L5582a7;
case 5604016u:goto L5582b0;
case 5604021u:goto L5582b5;
case 5604024u:goto L5582b8;
default:goto out_flags;}
L558210:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603856u);r4=p;}
{u32 x=7110216u,p=r4-4;ST(u32,4,p,x,5603858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5603863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603869u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5603874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603876u);r4=p;}
r0=LD(u32,4,(7721152u),5603877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603884u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5603889u);
r5=LD(u32,4,(92u+r4),5603895u);
r0=LD(u32,4,(88u+r4),5603899u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5603905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603908u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5603913u);
ST(u32,4,(64u+r4),r3,5603921u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5603925u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5603934u,5603929u);r4=p;pc=t;goto out;}
L55825e:steps+=9;
ST(u32,4,(60u+r4),r5,5603934u);
r2=LD(u32,4,(84u+r4),5603938u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603946u);r4=p;}
{u32 x=r2,y=(1552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(80u+r4),r3,5603953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5603957u);r4=p;}
r3=(28u+r4);
{u32 t=4215872u,p=r4-4;ST(u32,4,p,5603967u,5603962u);r4=p;pc=t;goto out;}
L55827f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5603967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558293;
L558286:steps+=3;
r0=LD(u32,4,(36u+r4),5603974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5603984u,5603979u);r4=p;pc=t;goto out;}
L558290:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558293:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5603987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5582b8;
L55829a:steps+=3;
r7=LD(u32,4,(20u+r4),5603994u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5582a7;
L5582a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5604007u,5604002u);r4=p;pc=t;goto out;}
L5582a7:steps+=3;
r6=LD(u32,4,(24u+r4),5604007u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5604011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5582b5;
L5582b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5604021u,5604016u);r4=p;pc=t;goto out;}
L5582b5:steps+=1;
ST(u32,4,(40u+r6),r5,5604021u);
L5582b8:steps+=9;
r1=LD(u32,4,(68u+r4),5604024u);
ST(u32,4,(0u+X->fs),r1,5604028u);
{u32 x=LD(u32,4,r4,5604035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5604036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5604037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5604039u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5604043u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5582d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604048u:goto L5582d0;
case 5604121u:goto L558319;
case 5604158u:goto L55833e;
case 5604165u:goto L558345;
case 5604175u:goto L55834f;
case 5604178u:goto L558352;
case 5604185u:goto L558359;
case 5604193u:goto L558361;
case 5604198u:goto L558366;
case 5604207u:goto L55836f;
case 5604212u:goto L558374;
case 5604219u:goto L55837b;
default:goto out_flags;}
L5582d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604048u);r4=p;}
{u32 x=7090200u,p=r4-4;ST(u32,4,p,x,5604050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5604055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604061u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5604066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5604067u);r4=p;}
r0=LD(u32,4,(7721152u),5604068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604075u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5604080u);
r0=LD(u32,4,(92u+r4),5604086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604092u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604095u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5604100u);
ST(u32,4,(60u+r4),r3,5604108u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5604112u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5604121u,5604116u);r4=p;pc=t;goto out;}
L558319:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5604121u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5604121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5604125u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5604125u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5604129u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604137u);r4=p;}
{u32 x=r2,y=(1564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r4),r3,5604144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604148u);r4=p;}
r3=(24u+r4);
{u32 t=5621952u,p=r4-4;ST(u32,4,p,5604158u,5604153u);r4=p;pc=t;goto out;}
L55833e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5604158u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558352;
L558345:steps+=3;
r0=LD(u32,4,(32u+r4),5604165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604169u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5604175u,5604170u);r4=p;pc=t;goto out;}
L55834f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558352:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5604178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55837b;
L558359:steps+=3;
r6=LD(u32,4,(16u+r4),5604185u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558366;
L558361:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5604198u,5604193u);r4=p;pc=t;goto out;}
L558366:steps+=3;
r7=LD(u32,4,(20u+r4),5604198u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5604202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558374;
L55836f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5604212u,5604207u);r4=p;pc=t;goto out;}
L558374:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5604212u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5604212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5604216u;if(X->exec(X->cpu,5,68040871903280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5604216u;}LOAD_REGS;LOAD_FLAGS;
L55837b:steps+=8;
r1=LD(u32,4,(72u+r4),5604219u);
ST(u32,4,(0u+X->fs),r1,5604223u);
{u32 x=LD(u32,4,r4,5604230u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5604231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5604232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604233u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5604237u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604240u:goto L558390;
case 5604285u:goto L5583bd;
case 5604295u:goto L5583c7;
case 5604305u:goto L5583d1;
case 5604312u:goto L5583d8;
case 5604314u:goto L5583da;
case 5604318u:goto L5583de;
case 5604326u:goto L5583e6;
case 5604333u:goto L5583ed;
case 5604346u:goto L5583fa;
case 5604371u:goto L558413;
case 5604378u:goto L55841a;
case 5604388u:goto L558424;
case 5604391u:goto L558427;
default:goto out_flags;}
L558390:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604240u);r4=p;}
{u32 x=7072568u,p=r4-4;ST(u32,4,p,x,5604242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5604247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604253u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5604258u);r4=p;}
r0=LD(u32,4,(7721152u),5604259u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604266u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5604271u);
r6=r1;
{u32 t=LD(u32,4,(7229872u),5604279u),p=r4-4;ST(u32,4,p,5604285u,5604279u);r4=p;pc=t;goto out;}
L5583bd:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5604285u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!zf)goto L5583da;
L5583c7:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,5604297u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604299u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,5604305u,5604300u);r4=p;pc=t;goto out;}
L5583d1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558427;
L5583d8:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5583da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558427;
L5583de:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5604318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604320u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,5604326u,5604321u);r4=p;pc=t;goto out;}
L5583e6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558427;
L5583ed:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604336u);r4=p;}
r1=(16u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5604346u,5604341u);r4=p;pc=t;goto out;}
L5583fa:steps+=7;
ST(u32,4,(48u+r4),0u,5604346u);
r0=LD(u32,4,(0u+r6),5604354u);
r2=LD(u32,4,(176u+r0),5604356u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604366u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5604371u,5604369u);r4=p;pc=t;goto out;}
L558413:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5604371u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558427;
L55841a:steps+=3;
r0=LD(u32,4,(16u+r4),5604378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604382u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5604388u,5604383u);r4=p;pc=t;goto out;}
L558424:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558427:steps+=8;
ST(u8,1,(242u+r6),((r3>>0)&255u),5604391u);
r1=LD(u32,4,(40u+r4),5604397u);
ST(u32,4,(0u+X->fs),r1,5604401u);
{u32 x=LD(u32,4,r4,5604408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5604409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604410u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5604414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604416u:goto L558440;
case 5604535u:goto L5584b7;
case 5604537u:goto L5584b9;
case 5604542u:goto L5584be;
case 5604548u:goto L5584c4;
case 5604553u:goto L5584c9;
case 5604556u:goto L5584cc;
case 5604569u:goto L5584d9;
case 5604584u:goto L5584e8;
case 5604588u:goto L5584ec;
case 5604592u:goto L5584f0;
case 5604599u:goto L5584f7;
case 5604603u:goto L5584fb;
case 5604607u:goto L5584ff;
case 5604614u:goto L558506;
case 5604621u:goto L55850d;
case 5604632u:goto L558518;
case 5604641u:goto L558521;
case 5604648u:goto L558528;
case 5604658u:goto L558532;
case 5604662u:goto L558536;
case 5604669u:goto L55853d;
case 5604692u:goto L558554;
case 5604708u:goto L558564;
case 5604724u:goto L558574;
case 5604729u:goto L558579;
case 5604743u:goto L558587;
case 5604750u:goto L55858e;
case 5604760u:goto L558598;
case 5604763u:goto L55859b;
case 5604765u:goto L55859d;
case 5604789u:goto L5585b5;
case 5604799u:goto L5585bf;
case 5604802u:goto L5585c2;
case 5604829u:goto L5585dd;
default:goto out_flags;}
L558440:steps+=34;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604416u);r4=p;}
{u32 x=7090144u,p=r4-4;ST(u32,4,p,x,5604418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5604423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604429u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5604433u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5604440u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5604445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5604446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5604447u);r4=p;}
r0=LD(u32,4,(7721152u),5604448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604455u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5604460u);
r0=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r1;
ST(u32,4,(80u+r4),r0,5604475u);
ST(u32,4,(76u+r4),r6,5604479u);
ST(u8,1,(60u+r4),0u,5604483u);
ST(u32,4,(96u+r4),r6,5604488u);
ST(u32,4,(52u+r4),r0,5604492u);
ST(u32,4,(48u+r4),r6,5604496u);
ST(u8,1,(32u+r4),0u,5604500u);
r7=LD(u32,4,(104u+r4),5604505u);
ST(u8,1,(96u+r4),1u,5604509u);
r0=LD(u32,4,(20u+r7),5604514u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),0u,5604519u);
ST(u8,1,(23u+r4),0u,5604524u);
if(!(sf^of))goto L55859d;
L5584b7:steps+=1;
if((cf|zf))goto L5584be;
L5584b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5604542u,5604537u);r4=p;pc=t;goto out;}
L5584be:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5604542u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5584c9;
L5584c4:steps+=2;
r0=LD(u32,4,(4u+r7),5604548u);
goto L5584cc;
L5584c9:steps+=1;
r0=(4u+r7);
L5584cc:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5604556u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r0>>0)&255u),5604563u);
if(!zf)goto L5584ec;
L5584d9:steps+=5;
{u32 x=LD(u8,1,(22u+r4),5604569u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5604578u);
if(!zf)goto L558528;
L5584e8:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L558528;
L5584ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5584fb;
L5584f0:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5604592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558506;
L5584f7:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L558528;
L5584fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558506;
L5584ff:steps+=2;
ST(u8,1,(23u+r4),1u,5604607u);
goto L558528;
L558506:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5604614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558518;
L55850d:steps+=4;
r0=LD(u32,4,(24u+r4),5604621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604625u);r4=p;}
r1=(32u+r4);
goto L558521;
L558518:steps+=3;
r1=LD(u32,4,(24u+r4),5604632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604636u);r4=p;}
r1=(60u+r4);
L558521:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5604641u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5604648u,5604643u);r4=p;pc=t;goto out;}
L558528:steps+=4;
r2=LD(u32,4,(20u+r7),5604648u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558536;
L558532:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558579;
L558536:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5604662u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558579;
L55853d:steps+=8;
r0=LD(u32,4,(0u+r5),5604669u);
r0=LD(u32,4,(180u+r0),5604672u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604682u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604687u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5604692u,5604690u);r4=p;pc=t;goto out;}
L558554:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5604692u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5604694u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5604708u,5604703u);r4=p;pc=t;goto out;}
L558564:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5604708u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5604710u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5604724u,5604719u);r4=p;pc=t;goto out;}
L558574:steps+=1;
ST(u8,1,(23u+r4),0u,5604724u);
L558579:steps+=4;
r0=LD(u32,4,(20u+r7),5604729u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5604535u;goto out_flags;}goto L5584b7;}
L558587:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5604743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55859b;
L55858e:steps+=3;
r1=LD(u32,4,(32u+r4),5604750u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5604760u,5604755u);r4=p;pc=t;goto out;}
L558598:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55859b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55859d:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5604765u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5604770u);
ST(u32,4,(48u+r4),r6,5604778u);
ST(u8,1,(32u+r4),0u,5604782u);
if(cf)goto L5585c2;
L5585b5:steps+=3;
r2=LD(u32,4,(60u+r4),5604789u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5604799u,5604794u);r4=p;pc=t;goto out;}
L5585bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5585c2:steps+=10;
r1=LD(u32,4,(88u+r4),5604802u);
ST(u32,4,(0u+X->fs),r1,5604806u);
{u32 x=LD(u32,4,r4,5604813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5604814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5604815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604816u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5604817u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5604818u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5604829u,5604824u);r4=p;pc=t;goto out;}
L5585dd:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5604832u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5585f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604848u:goto L5585f0;
case 5604929u:goto L558641;
case 5604942u:goto L55864e;
case 5604947u:goto L558653;
case 5604950u:goto L558656;
case 5604965u:goto L558665;
case 5604977u:goto L558671;
case 5604987u:goto L55867b;
case 5604990u:goto L55867e;
case 5605018u:goto L55869a;
case 5605023u:goto L55869f;
case 5605072u:goto L5586d0;
case 5605079u:goto L5586d7;
case 5605098u:goto L5586ea;
case 5605106u:goto L5586f2;
case 5605111u:goto L5586f7;
case 5605114u:goto L5586fa;
case 5605133u:goto L55870d;
case 5605149u:goto L55871d;
case 5605159u:goto L558727;
case 5605162u:goto L55872a;
case 5605166u:goto L55872e;
case 5605188u:goto L558744;
case 5605207u:goto L558757;
case 5605215u:goto L55875f;
case 5605226u:goto L55876a;
case 5605252u:goto L558784;
case 5605266u:goto L558792;
case 5605281u:goto L5587a1;
case 5605300u:goto L5587b4;
case 5605305u:goto L5587b9;
case 5605315u:goto L5587c3;
case 5605320u:goto L5587c8;
case 5605323u:goto L5587cb;
case 5605337u:goto L5587d9;
case 5605345u:goto L5587e1;
case 5605350u:goto L5587e6;
case 5605353u:goto L5587e9;
case 5605360u:goto L5587f0;
case 5605366u:goto L5587f6;
case 5605376u:goto L558800;
case 5605379u:goto L558803;
case 5605404u:goto L55881c;
case 5605414u:goto L558826;
case 5605417u:goto L558829;
case 5605429u:goto L558835;
case 5605440u:goto L558840;
case 5605456u:goto L558850;
case 5605460u:goto L558854;
case 5605481u:goto L558869;
case 5605489u:goto L558871;
case 5605494u:goto L558876;
case 5605503u:goto L55887f;
case 5605508u:goto L558884;
case 5605531u:goto L55889b;
case 5605533u:goto L55889d;
case 5605566u:goto L5588be;
default:goto out_flags;}
L5585f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604848u);r4=p;}
{u32 x=7110150u,p=r4-4;ST(u32,4,p,x,5604850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5604855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604861u);r4=p;}
{u32 x=r4,y=(448u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5604868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(440u+r4),r0,5604875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604882u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5604883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5604884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5604885u);r4=p;}
r0=LD(u32,4,(7721152u),5604886u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604893u);r4=p;}
r0=(468u+r4);
ST(u32,4,(0u+X->fs),r0,5604901u);
r5=LD(u32,4,(484u+r4),5604907u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5604914u);r4=p;}
r7=7385368u;
r6=(76u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5604929u,5604924u);r4=p;pc=t;goto out;}
L558641:steps+=4;
r3=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5604937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558653;
L55864e:steps+=2;
r0=LD(u32,4,(4u+r0),5604942u);
goto L558656;
L558653:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L558656:steps+=4;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604958u);r4=p;}
{u32 t=LD(u32,4,(7229664u),5604959u),p=r4-4;ST(u32,4,p,5604965u,5604959u);r4=p;pc=t;goto out;}
L558665:steps+=4;
{u32 x=LD(u32,4,(96u+r4),5604965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(32u+r4),r7,5604971u);
if(cf)goto L55867e;
L558671:steps+=3;
r2=LD(u32,4,(76u+r4),5604977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5604987u,5604982u);r4=p;pc=t;goto out;}
L55867b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55867e:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5604995u);
ST(u32,4,(92u+r4),r6,5605003u);
ST(u8,1,(76u+r4),0u,5605007u);
if(zf)goto L558850;
L55869a:steps+=1;
{u32 t=4497760u,p=r4-4;ST(u32,4,p,5605023u,5605018u);r4=p;pc=t;goto out;}
L55869f:steps+=11;
ST(u32,4,(24u+r4),r0,5605023u);
ST(u8,1,(17u+r0),1u,5605027u);
r0=LD(u32,4,(24u+r4),5605031u);
ST(u32,4,(4u+r0),r0,5605035u);
r0=LD(u32,4,(24u+r4),5605038u);
ST(u32,4,(0u+r0),r0,5605042u);
r0=LD(u32,4,(24u+r4),5605044u);
ST(u32,4,(8u+r0),r0,5605048u);
ST(u32,4,(28u+r4),r6,5605051u);
ST(u32,4,(476u+r4),r6,5605055u);
goto L5586d7;
L5586d0:steps+=2;
r3=16u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5586d7:steps+=5;
ST(u32,4,(40u+r4),r6,5605079u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605083u);r4=p;}
r7=7385376u;
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5605098u,5605093u);r4=p;pc=t;goto out;}
L5586ea:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5605101u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5586f7;
L5586f2:steps+=2;
r0=LD(u32,4,(4u+r0),5605106u);
goto L5586fa;
L5586f7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5586fa:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605119u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605127u);r4=p;}
{u32 t=6917232u,p=r4-4;ST(u32,4,p,5605133u,5605128u);r4=p;pc=t;goto out;}
L55870d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(68u+r4),5605142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55872a;
L55871d:steps+=3;
r0=LD(u32,4,(48u+r4),5605149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5605159u,5605154u);r4=p;pc=t;goto out;}
L558727:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55872a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558744;
L55872e:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605170u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605178u);r4=p;}
r3=(28u+r4);
{u32 t=5622880u,p=r4-4;ST(u32,4,p,5605188u,5605183u);r4=p;pc=t;goto out;}
L558744:steps+=5;
r1=LD(u32,4,(32u+r4),5605188u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605200u);r4=p;}
{u32 t=LD(u32,4,(7229756u),5605201u),p=r4-4;ST(u32,4,p,5605207u,5605201u);r4=p;pc=t;goto out;}
L558757:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5605072u;goto out_flags;}goto L5586d0;}
L55875f:steps+=3;
r2=LD(u32,4,(32u+r4),5605215u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605219u);r4=p;}
{u32 t=LD(u32,4,(7229760u),5605220u),p=r4-4;ST(u32,4,p,5605226u,5605220u);r4=p;pc=t;goto out;}
L55876a:steps+=6;
r1=LD(u32,4,(488u+r4),5605226u);
r0=LD(u32,4,(24u+r4),5605233u);
r3=LD(u32,4,(0u+r0),5605237u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),5605242u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L558835;
L558784:steps+=2;
{u32 x=LD(u8,1,(492u+r4),5605252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558835;
L558792:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605266u);r4=p;}
r7=7385376u;
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5605281u,5605276u);r4=p;pc=t;goto out;}
L5587a1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(476u+r4),1u,5605286u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5605294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5587b9;
L5587b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5605305u,5605300u);r4=p;pc=t;goto out;}
L5587b9:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r6),5605310u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5587c8;
L5587c3:steps+=2;
r6=LD(u32,4,(4u+r6),5605315u);
goto L5587cb;
L5587c8:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5587cb:steps+=5;
r2=LD(u32,4,(12u+r3),5605323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5605327u);r4=p;}
r6=(108u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5605337u,5605332u);r4=p;pc=t;goto out;}
L5587d9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5605340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5587e6;
L5587e1:steps+=2;
r0=LD(u32,4,(4u+r0),5605345u);
goto L5587e9;
L5587e6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5587e9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605353u);r4=p;}
{u32 t=LD(u32,4,(7229800u),5605354u),p=r4-4;ST(u32,4,p,5605360u,5605354u);r4=p;pc=t;goto out;}
L5587f0:steps+=2;
{u32 x=LD(u32,4,(124u+r4),5605360u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558803;
L5587f6:steps+=3;
r0=LD(u32,4,(104u+r4),5605366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5605376u,5605371u);r4=p;pc=t;goto out;}
L558800:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558803:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(68u+r4),5605381u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(124u+r4),r6,5605390u);
ST(u32,4,(120u+r4),r3,5605394u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5605398u);
if(cf)goto L558829;
L55881c:steps+=3;
r1=LD(u32,4,(48u+r4),5605404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5605414u,5605409u);r4=p;pc=t;goto out;}
L558826:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558829:steps+=3;
ST(u32,4,(68u+r4),r6,5605417u);
ST(u32,4,(64u+r4),r3,5605421u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5605425u);
L558835:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5605429u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(20u+r4);
if(!zf)goto L558854;
L558840:steps+=2;
ST(u32,4,(476u+r4),4294967295u,5605440u);
{u32 t=5605584u,p=r4-4;ST(u32,4,p,5605456u,5605451u);r4=p;pc=t;goto out;}
L558850:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55889d;
L558854:steps+=5;
r2=LD(u32,4,(24u+r4),5605460u);
r6=(32u+r4);
ST(u32,4,(32u+r4),r0,5605468u);
ST(u32,4,(36u+r4),r2,5605472u);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,5605481u,5605476u);r4=p;pc=t;goto out;}
L558869:steps+=3;
r6=LD(u32,4,(32u+r4),5605481u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558876;
L558871:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5605494u,5605489u);r4=p;pc=t;goto out;}
L558876:steps+=3;
r7=LD(u32,4,(36u+r4),5605494u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5605498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558884;
L55887f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5605508u,5605503u);r4=p;pc=t;goto out;}
L558884:steps+=4;
r6=LD(u32,4,(12u+r7),5605508u);
r0=(20u+r4);
ST(u32,4,(476u+r4),4294967295u,5605515u);
{u32 t=5605584u,p=r4-4;ST(u32,4,p,5605531u,5605526u);r4=p;pc=t;goto out;}
L55889b:steps+=1;
r0=r6;
L55889d:steps+=10;
r1=LD(u32,4,(468u+r4),5605533u);
ST(u32,4,(0u+X->fs),r1,5605540u);
{u32 x=LD(u32,4,r4,5605547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5605548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5605549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5605550u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5605551u);r4+=4;r3=x;}
r1=LD(u32,4,(440u+r4),5605552u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5605566u,5605561u);r4=p;pc=t;goto out;}
L5588be:steps+=2;
{u32 x=r4,y=(460u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5605572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5588d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605584u:goto L5588d0;
case 5605615u:goto L5588ef;
case 5605624u:goto L5588f8;
default:goto out_flags;}
L5588d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5605593u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5605596u);
r1=LD(u32,4,(0u+r0),5605599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5605602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5605604u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605609u);r4=p;}
{u32 t=5636704u,p=r4-4;ST(u32,4,p,5605615u,5605610u);r4=p;pc=t;goto out;}
L5588ef:steps+=3;
r1=LD(u32,4,(4u+r7),5605615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5605624u,5605619u);r4=p;pc=t;goto out;}
L5588f8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5605629u);
ST(u32,4,(8u+r7),r0,5605632u);
{u32 x=LD(u32,4,r4,5605635u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5605638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5605639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605648u:goto L558910;
case 5605723u:goto L55895b;
case 5605727u:goto L55895f;
case 5605740u:goto L55896c;
case 5605764u:goto L558984;
case 5605784u:goto L558998;
case 5605792u:goto L5589a0;
case 5605801u:goto L5589a9;
case 5605806u:goto L5589ae;
case 5605809u:goto L5589b1;
case 5605815u:goto L5589b7;
case 5605822u:goto L5589be;
case 5605827u:goto L5589c3;
case 5605842u:goto L5589d2;
case 5605867u:goto L5589eb;
case 5605891u:goto L558a03;
case 5605908u:goto L558a14;
case 5605913u:goto L558a19;
case 5605916u:goto L558a1c;
case 5605931u:goto L558a2b;
case 5605949u:goto L558a3d;
case 5605978u:goto L558a5a;
case 5605989u:goto L558a65;
case 5605999u:goto L558a6f;
case 5606002u:goto L558a72;
case 5606029u:goto L558a8d;
case 5606039u:goto L558a97;
case 5606042u:goto L558a9a;
case 5606069u:goto L558ab5;
case 5606079u:goto L558abf;
case 5606082u:goto L558ac2;
case 5606123u:goto L558aeb;
case 5606133u:goto L558af5;
case 5606136u:goto L558af8;
case 5606145u:goto L558b01;
case 5606154u:goto L558b0a;
case 5606163u:goto L558b13;
case 5606172u:goto L558b1c;
case 5606177u:goto L558b21;
case 5606186u:goto L558b2a;
case 5606208u:goto L558b40;
case 5606231u:goto L558b57;
case 5606242u:goto L558b62;
case 5606252u:goto L558b6c;
case 5606255u:goto L558b6f;
case 5606285u:goto L558b8d;
case 5606295u:goto L558b97;
case 5606298u:goto L558b9a;
case 5606336u:goto L558bc0;
case 5606356u:goto L558bd4;
case 5606364u:goto L558bdc;
case 5606373u:goto L558be5;
case 5606378u:goto L558bea;
case 5606381u:goto L558bed;
case 5606387u:goto L558bf3;
case 5606397u:goto L558bfd;
case 5606399u:goto L558bff;
case 5606414u:goto L558c0e;
case 5606438u:goto L558c26;
case 5606462u:goto L558c3e;
case 5606483u:goto L558c53;
case 5606488u:goto L558c58;
case 5606491u:goto L558c5b;
case 5606506u:goto L558c6a;
case 5606524u:goto L558c7c;
case 5606551u:goto L558c97;
case 5606557u:goto L558c9d;
case 5606567u:goto L558ca7;
case 5606570u:goto L558caa;
case 5606598u:goto L558cc6;
case 5606608u:goto L558cd0;
case 5606611u:goto L558cd3;
case 5606634u:goto L558cea;
case 5606644u:goto L558cf4;
case 5606647u:goto L558cf7;
case 5606673u:goto L558d11;
case 5606683u:goto L558d1b;
case 5606686u:goto L558d1e;
case 5606724u:goto L558d44;
case 5606744u:goto L558d58;
case 5606752u:goto L558d60;
case 5606764u:goto L558d6c;
case 5606772u:goto L558d74;
case 5606793u:goto L558d89;
case 5606804u:goto L558d94;
case 5606813u:goto L558d9d;
case 5606822u:goto L558da6;
case 5606831u:goto L558daf;
case 5606840u:goto L558db8;
case 5606849u:goto L558dc1;
case 5606871u:goto L558dd7;
case 5606894u:goto L558dee;
case 5606901u:goto L558df5;
case 5606910u:goto L558dfe;
case 5606934u:goto L558e16;
case 5606946u:goto L558e22;
case 5606950u:goto L558e26;
case 5606979u:goto L558e43;
case 5606991u:goto L558e4f;
case 5606995u:goto L558e53;
case 5607026u:goto L558e72;
case 5607038u:goto L558e7e;
case 5607042u:goto L558e82;
case 5607061u:goto L558e95;
case 5607085u:goto L558ead;
case 5607102u:goto L558ebe;
case 5607130u:goto L558eda;
case 5607151u:goto L558eef;
case 5607193u:goto L558f19;
case 5607215u:goto L558f2f;
case 5607239u:goto L558f47;
case 5607246u:goto L558f4e;
case 5607258u:goto L558f5a;
case 5607270u:goto L558f66;
case 5607282u:goto L558f72;
case 5607294u:goto L558f7e;
case 5607303u:goto L558f87;
default:goto out_flags;}
L558910:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5605654u);r4=p;}
{u32 x=7130911u,p=r4-4;ST(u32,4,p,x,5605656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5605661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605667u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5605674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5605675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5605676u);r4=p;}
r0=LD(u32,4,(7721152u),5605677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605684u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5605692u);
r3=r1;
r7=LD(u32,4,(8u+r5),5605700u);
r0=LD(u32,4,(20u+r7),5605703u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5605706u);r4=p;}
{u32 x=7385384u,p=r4-4;ST(u32,4,p,x,5605708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5605714u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5605723u,5605718u);r4=p;pc=t;goto out;}
L55895b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558984;
L55895f:steps+=2;
ST(u8,1,(1297u+r3),1u,5605727u);
ST(u8,1,(1296u+r3),((r0>>0)&255u),5605734u);
L55896c:steps+=9;
r1=LD(u32,4,(280u+r4),5605740u);
ST(u32,4,(0u+X->fs),r1,5605747u);
{u32 x=LD(u32,4,r4,5605754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5605755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5605756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5605757u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5605760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5605761u);r4+=12;goto out;}
L558984:steps+=7;
r1=LD(u32,4,(20u+r7),5605764u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5605767u);r4=p;}
{u32 x=7385392u,p=r4-4;ST(u32,4,p,x,5605769u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605774u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5605775u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5605784u,5605779u);r4=p;pc=t;goto out;}
L558998:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558bc0;
L5589a0:steps+=3;
r0=LD(u32,4,(12u+r5),5605792u);
{u32 x=LD(u32,4,(24u+r0),5605795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5589ae;
L5589a9:steps+=2;
r0=LD(u32,4,(4u+r0),5605801u);
goto L5589b1;
L5589ae:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5589b1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605809u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5605815u,5605810u);r4=p;pc=t;goto out;}
L5589b7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5589c3;
L5589be:steps+=1;
r0=5u;
L5589c3:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5605827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605829u);r4=p;}
r6=(1300u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5605836u);r4=p;}
{u32 t=5604848u,p=r4-4;ST(u32,4,p,5605842u,5605837u);r4=p;pc=t;goto out;}
L5589d2:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5605848u);r4=p;}
r7=7385376u;
r6=(112u+r4);
ST(u32,4,(24u+r4),r0,5605858u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5605867u,5605862u);r4=p;pc=t;goto out;}
L5589eb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605870u);r4=p;}
r6=(28u+r4);
ST(u32,4,(292u+r4),0u,5605875u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5605891u,5605886u);r4=p;pc=t;goto out;}
L558a03:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),1u,5605894u);
{u32 x=LD(u32,4,(24u+r0),5605902u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558a19;
L558a14:steps+=2;
r0=LD(u32,4,(4u+r0),5605908u);
goto L558a1c;
L558a19:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L558a1c:steps+=5;
r2=LD(u32,4,(20u+r4),5605916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605921u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5605931u,5605926u);r4=p;pc=t;goto out;}
L558a2b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605931u);r4=p;}
r6=(64u+r4);
ST(u8,1,(300u+r4),2u,5605936u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5605949u,5605944u);r4=p;pc=t;goto out;}
L558a3d:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5605952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5605954u);r4=p;}
r7=(1328u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605962u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),3u,5605965u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5605978u,5605973u);r4=p;pc=t;goto out;}
L558a5a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5605983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558a72;
L558a65:steps+=3;
r0=LD(u32,4,(56u+r4),5605989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5605999u,5605994u);r4=p;pc=t;goto out;}
L558a6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558a72:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5606002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5606006u);
ST(u32,4,(72u+r4),0u,5606014u);
ST(u8,1,(56u+r4),0u,5606022u);
if(cf)goto L558a9a;
L558a8d:steps+=3;
r1=LD(u32,4,(84u+r4),5606029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606039u,5606034u);r4=p;pc=t;goto out;}
L558a97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558a9a:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5606042u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,5606046u);
ST(u32,4,(100u+r4),0u,5606054u);
ST(u8,1,(84u+r4),0u,5606062u);
if(cf)goto L558ac2;
L558ab5:steps+=3;
r2=LD(u32,4,(28u+r4),5606069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606079u,5606074u);r4=p;pc=t;goto out;}
L558abf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558ac2:steps+=6;
ST(u32,4,(288u+r4),4294967295u,5606082u);
{u32 x=LD(u32,4,(132u+r4),5606093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5606100u);
ST(u32,4,(44u+r4),0u,5606108u);
ST(u8,1,(28u+r4),0u,5606116u);
if(cf)goto L558af8;
L558aeb:steps+=3;
r0=LD(u32,4,(112u+r4),5606123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606127u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606133u,5606128u);r4=p;pc=t;goto out;}
L558af5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558af8:steps+=2;
{u32 x=LD(u32,4,(1348u+r3),5606136u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558b21;
L558b01:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5606145u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5606154u,5606149u);r4=p;pc=t;goto out;}
L558b0a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5606154u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558b9a;
L558b13:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5606163u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5606172u,5606167u);r4=p;pc=t;goto out;}
L558b1c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5606172u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558b9a;
L558b21:steps+=2;
r6=(108u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5606186u,5606181u);r4=p;pc=t;goto out;}
L558b2a:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5606186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606187u);r4=p;}
r6=(32u+r4);
ST(u32,4,(296u+r4),4u,5606192u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5606208u,5606203u);r4=p;pc=t;goto out;}
L558b40:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5606211u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606215u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),5u,5606218u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5606231u,5606226u);r4=p;pc=t;goto out;}
L558b57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5606236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558b6f;
L558b62:steps+=3;
r1=LD(u32,4,(28u+r4),5606242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606252u,5606247u);r4=p;pc=t;goto out;}
L558b6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558b6f:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5606255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5606262u);
ST(u32,4,(44u+r4),0u,5606270u);
ST(u8,1,(28u+r4),0u,5606278u);
if(cf)goto L558b9a;
L558b8d:steps+=3;
r2=LD(u32,4,(112u+r4),5606285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606289u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606295u,5606290u);r4=p;pc=t;goto out;}
L558b97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558b9a:steps+=11;
ST(u8,1,(1296u+r3),1u,5606298u);
ST(u8,1,(1297u+r3),0u,5606305u);
r1=LD(u32,4,(280u+r4),5606312u);
ST(u32,4,(0u+X->fs),r1,5606319u);
{u32 x=LD(u32,4,r4,5606326u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5606327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5606328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5606329u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5606332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5606333u);r4+=12;goto out;}
L558bc0:steps+=7;
r0=LD(u32,4,(20u+r7),5606336u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5606339u);r4=p;}
{u32 x=7385400u,p=r4-4;ST(u32,4,p,x,5606341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606347u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5606356u,5606351u);r4=p;pc=t;goto out;}
L558bd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558d44;
L558bdc:steps+=3;
r0=LD(u32,4,(12u+r5),5606364u);
{u32 x=LD(u32,4,(24u+r0),5606367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558bea;
L558be5:steps+=2;
r0=LD(u32,4,(4u+r0),5606373u);
goto L558bed;
L558bea:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L558bed:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606381u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5606387u,5606382u);r4=p;pc=t;goto out;}
L558bf3:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L558bff;
L558bfd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L558bff:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606399u);r4=p;}
r7=(1300u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5606407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5606408u);r4=p;}
{u32 t=5604848u,p=r4-4;ST(u32,4,p,5606414u,5606409u);r4=p;pc=t;goto out;}
L558c0e:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5606419u);r4=p;}
r7=7385376u;
r6=(112u+r4);
ST(u32,4,(24u+r4),r0,5606429u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5606438u,5606433u);r4=p;pc=t;goto out;}
L558c26:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606441u);r4=p;}
r6=(56u+r4);
ST(u32,4,(292u+r4),6u,5606446u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5606462u,5606457u);r4=p;pc=t;goto out;}
L558c3e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
ST(u8,1,(288u+r4),7u,5606470u);
{u32 x=LD(u32,4,(24u+r0),5606478u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558c58;
L558c53:steps+=2;
r0=LD(u32,4,(4u+r0),5606483u);
goto L558c5b;
L558c58:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L558c5b:steps+=5;
r1=LD(u32,4,(20u+r4),5606491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606496u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5606506u,5606501u);r4=p;pc=t;goto out;}
L558c6a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606506u);r4=p;}
r6=(36u+r4);
ST(u8,1,(300u+r4),8u,5606511u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5606524u,5606519u);r4=p;pc=t;goto out;}
L558c7c:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5606527u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606531u);r4=p;}
r1=(1328u+r3);
ST(u8,1,(300u+r4),9u,5606538u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5606551u,5606546u);r4=p;pc=t;goto out;}
L558c97:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5606551u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558caa;
L558c9d:steps+=3;
r2=LD(u32,4,(28u+r4),5606557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606567u,5606562u);r4=p;pc=t;goto out;}
L558ca7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558caa:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5606570u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5606579u);
ST(u32,4,(44u+r4),0u,5606583u);
ST(u8,1,(28u+r4),0u,5606591u);
if(cf)goto L558cd3;
L558cc6:steps+=3;
r0=LD(u32,4,(84u+r4),5606598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606602u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606608u,5606603u);r4=p;pc=t;goto out;}
L558cd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558cd3:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5606611u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5606615u);
ST(u32,4,(100u+r4),0u,5606619u);
ST(u8,1,(84u+r4),0u,5606627u);
if(cf)goto L558cf7;
L558cea:steps+=3;
r1=LD(u32,4,(56u+r4),5606634u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606638u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606644u,5606639u);r4=p;pc=t;goto out;}
L558cf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558cf7:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5606647u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5606654u);
ST(u32,4,(72u+r4),0u,5606658u);
ST(u8,1,(56u+r4),0u,5606666u);
if(cf)goto L558d1e;
L558d11:steps+=3;
r2=LD(u32,4,(112u+r4),5606673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5606683u,5606678u);r4=p;pc=t;goto out;}
L558d1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558d1e:steps+=11;
ST(u8,1,(1296u+r3),0u,5606686u);
ST(u8,1,(1297u+r3),1u,5606693u);
r1=LD(u32,4,(280u+r4),5606700u);
ST(u32,4,(0u+X->fs),r1,5606707u);
{u32 x=LD(u32,4,r4,5606714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5606715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5606716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5606717u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5606720u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5606721u);r4+=12;goto out;}
L558d44:steps+=7;
r0=LD(u32,4,(20u+r7),5606724u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5606727u);r4=p;}
{u32 x=7385412u,p=r4-4;ST(u32,4,p,x,5606729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606735u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5606744u,5606739u);r4=p;pc=t;goto out;}
L558d58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5606298u;goto out_flags;}goto L558b9a;}
L558d60:steps+=3;
r6=7385420u;
r1=r7;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5606764u,5606759u);r4=p;pc=t;goto out;}
L558d6c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558e16;
L558d74:steps+=7;
r1=LD(u32,4,(12u+r5),5606772u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5606775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606777u);r4=p;}
r7=(1328u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606785u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5606793u,5606788u);r4=p;pc=t;goto out;}
L558d89:steps+=3;
r3=LD(u32,4,(1348u+r3),5606793u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558db8;
L558d94:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5606804u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5606813u,5606808u);r4=p;pc=t;goto out;}
L558d9d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5606813u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5605740u;goto out_flags;}goto L55896c;}
L558da6:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5606822u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5606831u,5606826u);r4=p;pc=t;goto out;}
L558daf:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5606831u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5605740u;goto out_flags;}goto L55896c;}
L558db8:steps+=2;
r6=(24u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5606849u,5606844u);r4=p;pc=t;goto out;}
L558dc1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5606849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606850u);r4=p;}
r6=(116u+r4);
ST(u32,4,(296u+r4),10u,5606855u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5606871u,5606866u);r4=p;pc=t;goto out;}
L558dd7:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5606874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5606876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606878u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),11u,5606881u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5606894u,5606889u);r4=p;pc=t;goto out;}
L558dee:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5606901u,5606896u);r4=p;pc=t;goto out;}
L558df5:steps+=2;
r1=(24u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5606910u,5606905u);r4=p;pc=t;goto out;}
L558dfe:steps+=9;
r1=LD(u32,4,(280u+r4),5606910u);
ST(u32,4,(0u+X->fs),r1,5606917u);
{u32 x=LD(u32,4,r4,5606924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5606925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5606926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5606927u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5606930u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5606931u);r4+=12;goto out;}
L558e16:steps+=3;
r6=7385432u;
r1=r7;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5606946u,5606941u);r4=p;pc=t;goto out;}
L558e22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558e43;
L558e26:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),33u,5606952u);
r1=LD(u32,4,(280u+r4),5606955u);
ST(u32,4,(0u+X->fs),r1,5606962u);
{u32 x=LD(u32,4,r4,5606969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5606970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5606971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5606972u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5606975u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5606976u);r4+=12;goto out;}
L558e43:steps+=3;
r6=7385440u;
r1=r7;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5606991u,5606986u);r4=p;pc=t;goto out;}
L558e4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558e72;
L558e53:steps+=10;
ST(u8,1,(856u+r3),1u,5606995u);
r1=LD(u32,4,(280u+r4),5607002u);
ST(u32,4,(0u+X->fs),r1,5607009u);
{u32 x=LD(u32,4,r4,5607016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5607019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5607022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5607023u);r4+=12;goto out;}
L558e72:steps+=3;
r6=7385456u;
r1=r7;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5607038u,5607033u);r4=p;pc=t;goto out;}
L558e7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558ead;
L558e82:steps+=6;
r2=LD(u32,4,(12u+r5),5607042u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5607045u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5607047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607049u);r4=p;}
r1=(152u+r3);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5607061u,5607056u);r4=p;pc=t;goto out;}
L558e95:steps+=9;
r1=LD(u32,4,(280u+r4),5607061u);
ST(u32,4,(0u+X->fs),r1,5607068u);
{u32 x=LD(u32,4,r4,5607075u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5607078u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5607081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5607082u);r4+=12;goto out;}
L558ead:steps+=3;
{u32 x=7385468u,p=r4-4;ST(u32,4,p,x,5607085u);r4=p;}
r1=(168u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5607102u,5607097u);r4=p;pc=t;goto out;}
L558ebe:steps+=4;
{u32 x=7385504u,p=r4-4;ST(u32,4,p,x,5607102u);r4=p;}
r1=(140u+r4);
ST(u32,4,(292u+r4),12u,5607114u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5607130u,5607125u);r4=p;pc=t;goto out;}
L558eda:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5607130u);r4=p;}
r6=(252u+r4);
ST(u8,1,(292u+r4),13u,5607138u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5607151u,5607146u);r4=p;pc=t;goto out;}
L558eef:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607163u);r4=p;}
r1=(140u+r4);
r6=(224u+r4);
r0=r3;
ST(u8,1,(292u+r4),14u,5607180u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5607193u,5607188u);r4=p;pc=t;goto out;}
L558f19:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5607193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607194u);r4=p;}
r6=(200u+r4);
ST(u8,1,(296u+r4),15u,5607202u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5607215u,5607210u);r4=p;pc=t;goto out;}
L558f2f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),16u,5607218u);
r2=LD(u32,4,(0u+r3),5607226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607228u);r4=p;}
r0=LD(u32,4,(128u+r2),5607229u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5607239u,5607237u);r4=p;pc=t;goto out;}
L558f47:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607246u,5607241u);r4=p;pc=t;goto out;}
L558f4e:steps+=2;
r1=(220u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607258u,5607253u);r4=p;pc=t;goto out;}
L558f5a:steps+=2;
r1=(248u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607270u,5607265u);r4=p;pc=t;goto out;}
L558f66:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607282u,5607277u);r4=p;pc=t;goto out;}
L558f72:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607294u,5607289u);r4=p;pc=t;goto out;}
L558f7e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5607294u);r4=p;}
r7=r3;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5607303u,5607298u);r4=p;pc=t;goto out;}
L558f87:steps+=1;
X->fpc=5607303u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607312u:goto L558f90;
default:goto out_flags;}
L558f90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5607314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f558fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607328u:goto L558fa0;
case 5607374u:goto L558fce;
case 5607381u:goto L558fd5;
case 5607392u:goto L558fe0;
case 5607397u:goto L558fe5;
case 5607417u:goto L558ff9;
case 5607426u:goto L559002;
case 5607433u:goto L559009;
case 5607452u:goto L55901c;
case 5607458u:goto L559022;
case 5607478u:goto L559036;
case 5607485u:goto L55903d;
case 5607504u:goto L559050;
case 5607517u:goto L55905d;
case 5607537u:goto L559071;
default:goto out_flags;}
L558fa0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5607328u);r4=p;}
{u32 x=7110086u,p=r4-4;ST(u32,4,p,x,5607330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5607335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607341u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5607342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5607343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5607344u);r4=p;}
r0=LD(u32,4,(7721152u),5607345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607352u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5607357u);
r7=r1;
{u32 x=LD(u8,1,(240u+r7),5607365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558ff9;
L558fce:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5607374u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5607381u,5607376u);r4=p;pc=t;goto out;}
L558fd5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559071;
L558fe0:steps+=1;
{u32 t=5674672u,p=r4-4;ST(u32,4,p,5607397u,5607392u);r4=p;pc=t;goto out;}
L558fe5:steps+=7;
r1=LD(u32,4,(16u+r4),5607397u);
ST(u32,4,(0u+X->fs),r1,5607401u);
{u32 x=LD(u32,4,r4,5607408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607410u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5607414u);r4+=8;goto out;}
L558ff9:steps+=2;
{u32 x=LD(u8,1,(241u+r7),5607417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559036;
L559002:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5607426u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5607433u,5607428u);r4=p;pc=t;goto out;}
L559009:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5607436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5607442u);
if(zf)goto L559071;
L55901c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607452u);r4=p;}
{u32 t=5669280u,p=r4-4;ST(u32,4,p,5607458u,5607453u);r4=p;pc=t;goto out;}
L559022:steps+=7;
r1=LD(u32,4,(16u+r4),5607458u);
ST(u32,4,(0u+X->fs),r1,5607462u);
{u32 x=LD(u32,4,r4,5607469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607471u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5607475u);r4+=8;goto out;}
L559036:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5607478u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5607485u,5607480u);r4=p;pc=t;goto out;}
L55903d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5607488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,5607494u);
if(zf)goto L559071;
L559050:steps+=3;
r7=LD(u32,4,(852u+r7),5607504u);
r6=r0;
{u32 t=5663648u,p=r4-4;ST(u32,4,p,5607517u,5607512u);r4=p;pc=t;goto out;}
L55905d:steps+=7;
r1=LD(u32,4,(16u+r4),5607517u);
ST(u32,4,(0u+X->fs),r1,5607521u);
{u32 x=LD(u32,4,r4,5607528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607530u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5607534u);r4+=8;goto out;}
L559071:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5607539u);
ST(u32,4,(0u+X->fs),r1,5607543u);
{u32 x=LD(u32,4,r4,5607550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607552u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5607556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607568u:goto L559090;
case 5607644u:goto L5590dc;
case 5607663u:goto L5590ef;
case 5607676u:goto L5590fc;
case 5607689u:goto L559109;
case 5607701u:goto L559115;
case 5607710u:goto L55911e;
case 5607715u:goto L559123;
case 5607723u:goto L55912b;
case 5607737u:goto L559139;
case 5607743u:goto L55913f;
case 5607750u:goto L559146;
case 5607764u:goto L559154;
case 5607775u:goto L55915f;
case 5607793u:goto L559171;
case 5607810u:goto L559182;
case 5607834u:goto L55919a;
case 5607857u:goto L5591b1;
case 5607889u:goto L5591d1;
case 5607910u:goto L5591e6;
case 5607938u:goto L559202;
case 5607953u:goto L559211;
case 5607965u:goto L55921d;
case 5607974u:goto L559226;
case 5607983u:goto L55922f;
case 5608000u:goto L559240;
case 5608015u:goto L55924f;
case 5608033u:goto L559261;
case 5608048u:goto L559270;
case 5608059u:goto L55927b;
case 5608074u:goto L55928a;
case 5608079u:goto L55928f;
case 5608088u:goto L559298;
case 5608093u:goto L55929d;
case 5608105u:goto L5592a9;
case 5608133u:goto L5592c5;
case 5608156u:goto L5592dc;
case 5608163u:goto L5592e3;
case 5608175u:goto L5592ef;
case 5608186u:goto L5592fa;
case 5608209u:goto L559311;
case 5608213u:goto L559315;
case 5608227u:goto L559323;
case 5608239u:goto L55932f;
case 5608246u:goto L559336;
case 5608250u:goto L55933a;
case 5608257u:goto L559341;
case 5608266u:goto L55934a;
case 5608274u:goto L559352;
case 5608279u:goto L559357;
case 5608287u:goto L55935f;
case 5608295u:goto L559367;
case 5608301u:goto L55936d;
case 5608314u:goto L55937a;
case 5608318u:goto L55937e;
case 5608326u:goto L559386;
case 5608334u:goto L55938e;
case 5608340u:goto L559394;
case 5608346u:goto L55939a;
case 5608349u:goto L55939d;
case 5608363u:goto L5593ab;
case 5608383u:goto L5593bf;
case 5608400u:goto L5593d0;
case 5608410u:goto L5593da;
case 5608413u:goto L5593dd;
case 5608430u:goto L5593ee;
case 5608462u:goto L55940e;
case 5608470u:goto L559416;
case 5608475u:goto L55941b;
case 5608478u:goto L55941e;
case 5608485u:goto L559425;
case 5608509u:goto L55943d;
case 5608522u:goto L55944a;
case 5608525u:goto L55944d;
case 5608572u:goto L55947c;
case 5608582u:goto L559486;
case 5608585u:goto L559489;
case 5608599u:goto L559497;
case 5608631u:goto L5594b7;
case 5608640u:goto L5594c0;
case 5608645u:goto L5594c5;
case 5608648u:goto L5594c8;
case 5608660u:goto L5594d4;
case 5608680u:goto L5594e8;
case 5608693u:goto L5594f5;
case 5608696u:goto L5594f8;
case 5608739u:goto L559523;
case 5608749u:goto L55952d;
case 5608752u:goto L559530;
case 5608758u:goto L559536;
case 5608765u:goto L55953d;
case 5608777u:goto L559549;
case 5608785u:goto L559551;
case 5608793u:goto L559559;
case 5608802u:goto L559562;
case 5608853u:goto L559595;
case 5608857u:goto L559599;
case 5608883u:goto L5595b3;
case 5608891u:goto L5595bb;
case 5608914u:goto L5595d2;
case 5608916u:goto L5595d4;
case 5608922u:goto L5595da;
case 5608930u:goto L5595e2;
case 5608956u:goto L5595fc;
case 5608986u:goto L55961a;
case 5609033u:goto L559649;
case 5609095u:goto L559687;
case 5609140u:goto L5596b4;
case 5609205u:goto L5596f5;
case 5609295u:goto L55974f;
case 5609298u:goto L559752;
case 5609304u:goto L559758;
case 5609309u:goto L55975d;
case 5609312u:goto L559760;
case 5609340u:goto L55977c;
case 5609356u:goto L55978c;
case 5609388u:goto L5597ac;
case 5609421u:goto L5597cd;
case 5609436u:goto L5597dc;
case 5609499u:goto L55981b;
case 5609508u:goto L559824;
case 5609517u:goto L55982d;
case 5609527u:goto L559837;
case 5609535u:goto L55983f;
case 5609539u:goto L559843;
case 5609547u:goto L55984b;
case 5609561u:goto L559859;
case 5609574u:goto L559866;
case 5609586u:goto L559872;
case 5609603u:goto L559883;
case 5609625u:goto L559899;
case 5609640u:goto L5598a8;
case 5609645u:goto L5598ad;
case 5609650u:goto L5598b2;
case 5609686u:goto L5598d6;
case 5609691u:goto L5598db;
case 5609713u:goto L5598f1;
case 5609729u:goto L559901;
case 5609733u:goto L559905;
case 5609747u:goto L559913;
case 5609756u:goto L55991c;
case 5609765u:goto L559925;
case 5609772u:goto L55992c;
case 5609790u:goto L55993e;
case 5609801u:goto L559949;
case 5609812u:goto L559954;
case 5609820u:goto L55995c;
case 5609830u:goto L559966;
case 5609852u:goto L55997c;
case 5609861u:goto L559985;
case 5609867u:goto L55998b;
case 5609882u:goto L55999a;
case 5609884u:goto L55999c;
case 5609886u:goto L55999e;
case 5609903u:goto L5599af;
case 5609927u:goto L5599c7;
case 5609943u:goto L5599d7;
case 5609973u:goto L5599f5;
case 5609980u:goto L5599fc;
case 5609984u:goto L559a00;
case 5609993u:goto L559a09;
case 5610002u:goto L559a12;
case 5610019u:goto L559a23;
case 5610047u:goto L559a3f;
case 5610084u:goto L559a64;
case 5610098u:goto L559a72;
case 5610108u:goto L559a7c;
case 5610120u:goto L559a88;
case 5610132u:goto L559a94;
case 5610139u:goto L559a9b;
case 5610171u:goto L559abb;
case 5610175u:goto L559abf;
case 5610223u:goto L559aef;
case 5610271u:goto L559b1f;
case 5610308u:goto L559b44;
case 5610351u:goto L559b6f;
case 5610385u:goto L559b91;
case 5610418u:goto L559bb2;
case 5610424u:goto L559bb8;
case 5610429u:goto L559bbd;
case 5610432u:goto L559bc0;
case 5610442u:goto L559bca;
case 5610447u:goto L559bcf;
case 5610450u:goto L559bd2;
case 5610462u:goto L559bde;
case 5610471u:goto L559be7;
case 5610484u:goto L559bf4;
case 5610487u:goto L559bf7;
case 5610519u:goto L559c17;
case 5610529u:goto L559c21;
case 5610532u:goto L559c24;
case 5610555u:goto L559c3b;
case 5610565u:goto L559c45;
case 5610568u:goto L559c48;
case 5610591u:goto L559c5f;
case 5610601u:goto L559c69;
case 5610604u:goto L559c6c;
case 5610630u:goto L559c86;
case 5610643u:goto L559c93;
case 5610646u:goto L559c96;
case 5610681u:goto L559cb9;
case 5610694u:goto L559cc6;
case 5610697u:goto L559cc9;
case 5610703u:goto L559ccf;
default:goto out_flags;}
L559090:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5607568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5607574u);r4=p;}
{u32 x=7138309u,p=r4-4;ST(u32,4,p,x,5607576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5607581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607587u);r4=p;}
{u32 x=r4,y=(616u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5607594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(560u+r4),r0,5607601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5607608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5607609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5607610u);r4=p;}
r0=LD(u32,4,(7721152u),5607611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607618u);r4=p;}
r0=(632u+r4);
ST(u32,4,(0u+X->fs),r0,5607626u);
r7=r1;
ST(u32,4,(28u+r4),r7,5607634u);
{u32 t=LD(u32,4,(7229604u),5607638u),p=r4-4;ST(u32,4,p,5607644u,5607638u);r4=p;pc=t;goto out;}
L5590dc:steps+=3;
{u32 x=LD(u8,1,(833u+r7),5607644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(828u+r7),r0,5607651u);
if(!zf)goto L559a9b;
L5590ef:steps+=2;
{u32 x=LD(u32,4,(7893364u),5607663u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559abf;
L5590fc:steps+=2;
{u32 x=LD(u32,4,(7893368u),5607676u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559abf;
L559109:steps+=4;
r0=LD(u32,4,(0u+r7),5607689u);
r2=LD(u32,4,(372u+r0),5607691u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5607701u,5607699u);r4=p;pc=t;goto out;}
L559115:steps+=4;
r0=LD(u32,4,(0u+r7),5607701u);
r2=LD(u32,4,(96u+r0),5607703u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5607710u,5607708u);r4=p;pc=t;goto out;}
L55911e:steps+=1;
{u32 t=5446112u,p=r4-4;ST(u32,4,p,5607715u,5607710u);r4=p;pc=t;goto out;}
L559123:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559315;
L55912b:steps+=3;
r3=(24u+r4);
r0=7385700u;
{u32 t=5539152u,p=r4-4;ST(u32,4,p,5607737u,5607732u);r4=p;pc=t;goto out;}
L559139:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559146;
L55913f:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5607743u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55915f;
L559146:steps+=3;
r3=(24u+r4);
r0=7385712u;
{u32 t=5539152u,p=r4-4;ST(u32,4,p,5607764u,5607759u);r4=p;pc=t;goto out;}
L559154:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5607764u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559315;
L55915f:steps+=7;
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5607783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5607785u);r4=p;}
{u32 x=35u,p=r4-4;ST(u32,4,p,x,5607787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5607789u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5607793u,5607791u);r4=p;pc=t;goto out;}
L559171:steps+=4;
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5607800u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5607810u,5607805u);r4=p;pc=t;goto out;}
L559182:steps+=4;
r7=(32u+r4);
r0=(72u+r4);
ST(u32,4,(640u+r4),5u,5607818u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5607834u,5607829u);r4=p;pc=t;goto out;}
L55919a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607834u);r4=p;}
r7=7357052u;
r6=(104u+r4);
ST(u8,1,(644u+r4),6u,5607844u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5607857u,5607852u);r4=p;pc=t;goto out;}
L5591b1:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(640u+r4),7u,5607860u);
r3=LD(u32,4,(28u+r4),5607868u);
r2=(40u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607876u);r4=p;}
r6=(136u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5607889u,5607884u);r4=p;pc=t;goto out;}
L5591d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607889u);r4=p;}
r6=(252u+r4);
ST(u8,1,(652u+r4),8u,5607897u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5607910u,5607905u);r4=p;pc=t;goto out;}
L5591e6:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(68u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5607916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607917u);r4=p;}
r6=(276u+r4);
ST(u8,1,(648u+r4),9u,5607925u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5607938u,5607933u);r4=p;pc=t;goto out;}
L559202:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(240u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607953u,5607948u);r4=p;pc=t;goto out;}
L559211:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607965u,5607960u);r4=p;pc=t;goto out;}
L55921d:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607974u,5607969u);r4=p;pc=t;goto out;}
L559226:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5607983u,5607978u);r4=p;pc=t;goto out;}
L55922f:steps+=3;
r1=(32u+r4);
ST(u8,1,(640u+r4),15u,5607987u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608000u,5607995u);r4=p;pc=t;goto out;}
L559240:steps+=4;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608002u);r4=p;}
r6=(160u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5608015u,5608010u);r4=p;pc=t;goto out;}
L55924f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
ST(u8,1,(640u+r4),16u,5608020u);
{u32 t=5446336u,p=r4-4;ST(u32,4,p,5608033u,5608028u);r4=p;pc=t;goto out;}
L559261:steps+=3;
r1=r6;
ST(u8,1,(640u+r4),15u,5608035u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608048u,5608043u);r4=p;pc=t;goto out;}
L559270:steps+=3;
r0=LD(u32,4,(1348u+r3),5608048u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55929d;
L55927b:steps+=4;
r6=(1328u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5608065u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5608074u,5608069u);r4=p;pc=t;goto out;}
L55928a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5608074u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5592ef;
L55928f:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5608079u);r4=p;}
r1=r6;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5608088u,5608083u);r4=p;pc=t;goto out;}
L559298:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5608088u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5592ef;
L55929d:steps+=2;
r6=(184u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5608105u,5608100u);r4=p;pc=t;goto out;}
L5592a9:steps+=6;
r7=(1328u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5608111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608112u);r4=p;}
r6=(164u+r4);
ST(u8,1,(648u+r4),17u,5608120u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5608133u,5608128u);r4=p;pc=t;goto out;}
L5592c5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5608136u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5608138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608140u);r4=p;}
r1=r7;
ST(u8,1,(652u+r4),18u,5608143u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5608156u,5608151u);r4=p;pc=t;goto out;}
L5592dc:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608163u,5608158u);r4=p;pc=t;goto out;}
L5592e3:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608175u,5608170u);r4=p;pc=t;goto out;}
L5592ef:steps+=3;
r0=LD(u32,4,(24u+r4),5608175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608179u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5608180u),p=r4-4;ST(u32,4,p,5608186u,5608180u);r4=p;pc=t;goto out;}
L5592fa:steps+=3;
r1=(268u+r4);
ST(u32,4,(640u+r4),4294967295u,5608193u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608209u,5608204u);r4=p;pc=t;goto out;}
L559311:steps+=1;
r7=LD(u32,4,(28u+r4),5608209u);
L559315:steps+=3;
{u32 x=LD(u8,1,(242u+r7),5608213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(!zf)goto L55932f;
L559323:steps+=4;
r2=LD(u32,4,(0u+r7),5608227u);
r0=LD(u32,4,(172u+r2),5608229u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5608239u,5608237u);r4=p;pc=t;goto out;}
L55932f:steps+=2;
r0=r7;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5608246u,5608241u);r4=p;pc=t;goto out;}
L559336:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559341;
L55933a:steps+=1;
ST(u8,1,(252u+r7),0u,5608250u);
L559341:steps+=2;
{u32 x=LD(u32,4,(7789764u),5608257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559357;
L55934a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5608266u);r4=p;}
{u32 t=LD(u32,4,(7229584u),5608268u),p=r4-4;ST(u32,4,p,5608274u,5608268u);r4=p;pc=t;goto out;}
L559352:steps+=1;
ST(u32,4,(7789764u),r0,5608274u);
L559357:steps+=2;
{u32 x=LD(u32,4,(176u+r7),5608279u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L559367;
L55935f:steps+=2;
r0=LD(u32,4,(156u+r7),5608287u);
goto L55936d;
L559367:steps+=1;
r0=(156u+r7);
L55936d:steps+=5;
r2=LD(u32,4,(0u+r7),5608301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608303u);r4=p;}
r0=LD(u32,4,(208u+r2),5608304u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5608314u,5608312u);r4=p;pc=t;goto out;}
L55937a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55939d;
L55937e:steps+=2;
{u32 x=LD(u32,4,(176u+r7),5608318u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55938e;
L559386:steps+=2;
r0=LD(u32,4,(156u+r7),5608326u);
goto L559394;
L55938e:steps+=1;
r0=(156u+r7);
L559394:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608340u);r4=p;}
{u32 t=6927034u,p=r4-4;ST(u32,4,p,5608346u,5608341u);r4=p;pc=t;goto out;}
L55939a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55939d:steps+=3;
{u32 x=7385728u,p=r4-4;ST(u32,4,p,x,5608349u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5608363u,5608358u);r4=p;pc=t;goto out;}
L5593ab:steps+=3;
r1=(32u+r4);
ST(u32,4,(640u+r4),19u,5608367u);
{u32 t=6110080u,p=r4-4;ST(u32,4,p,5608383u,5608378u);r4=p;pc=t;goto out;}
L5593bf:steps+=3;
ST(u32,4,(640u+r4),4294967295u,5608383u);
{u32 x=LD(u32,4,(56u+r4),5608394u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5593dd;
L5593d0:steps+=3;
r1=LD(u32,4,(36u+r4),5608400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5608404u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5608410u,5608405u);r4=p;pc=t;goto out;}
L5593da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5593dd:steps+=5;
r0=(68u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608416u);r4=p;}
r6=(36u+r4);
ST(u32,4,(28u+r4),r0,5608421u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5608430u,5608425u);r4=p;pc=t;goto out;}
L5593ee:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608433u);r4=p;}
r7=7385740u;
r6=(244u+r4);
ST(u32,4,(644u+r4),20u,5608446u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5608462u,5608457u);r4=p;pc=t;goto out;}
L55940e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5608465u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55941b;
L559416:steps+=2;
r0=LD(u32,4,(4u+r0),5608470u);
goto L55941e;
L55941b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55941e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608478u);r4=p;}
{u32 t=LD(u32,4,(7230256u),5608479u),p=r4-4;ST(u32,4,p,5608485u,5608479u);r4=p;pc=t;goto out;}
L559425:steps+=5;
r3=LD(u32,4,(28u+r4),5608485u);
r6=16u;
{u32 x=LD(u32,4,(264u+r4),5608494u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r3),r0,5608501u);
if(cf)goto L55944d;
L55943d:steps+=3;
r2=LD(u32,4,(244u+r4),5608509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5608522u,5608517u);r4=p;pc=t;goto out;}
L55944a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55944d:steps+=6;
ST(u32,4,(640u+r4),4294967295u,5608525u);
{u32 x=LD(u32,4,(56u+r4),5608536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),15u,5608540u);
ST(u32,4,(260u+r4),0u,5608551u);
ST(u8,1,(244u+r4),0u,5608562u);
if(cf)goto L559489;
L55947c:steps+=3;
r0=LD(u32,4,(36u+r4),5608572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5608582u,5608577u);r4=p;pc=t;goto out;}
L559486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559489:steps+=4;
r1=LD(u32,4,(24u+r4),5608585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5608589u);r4=p;}
r6=(36u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5608599u,5608594u);r4=p;pc=t;goto out;}
L559497:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608602u);r4=p;}
r7=7385748u;
r6=(244u+r4);
ST(u32,4,(644u+r4),21u,5608615u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5608631u,5608626u);r4=p;pc=t;goto out;}
L5594b7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5608634u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5594c5;
L5594c0:steps+=2;
r0=LD(u32,4,(4u+r0),5608640u);
goto L5594c8;
L5594c5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5594c8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608648u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5608649u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5608653u);r4=p;}
{u32 t=LD(u32,4,(7229876u),5608654u),p=r4-4;ST(u32,4,p,5608660u,5608654u);r4=p;pc=t;goto out;}
L5594d4:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(264u+r4),5608665u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r3),r0,5608672u);
if(cf)goto L5594f8;
L5594e8:steps+=3;
r2=LD(u32,4,(244u+r4),5608680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5608693u,5608688u);r4=p;pc=t;goto out;}
L5594f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5594f8:steps+=6;
ST(u32,4,(640u+r4),4294967295u,5608696u);
{u32 x=LD(u32,4,(56u+r4),5608707u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),15u,5608711u);
ST(u32,4,(260u+r4),r6,5608722u);
ST(u8,1,(244u+r4),0u,5608729u);
if(cf)goto L559530;
L559523:steps+=3;
r0=LD(u32,4,(36u+r4),5608739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5608749u,5608744u);r4=p;pc=t;goto out;}
L55952d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559530:steps+=1;
{u32 t=LD(u32,4,(7229648u),5608752u),p=r4-4;ST(u32,4,p,5608758u,5608752u);r4=p;pc=t;goto out;}
L559536:steps+=2;
{u32 x=r0,y=(183u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559549;
L55953d:steps+=4;
r2=LD(u32,4,(0u+r3),5608765u);
r0=LD(u32,4,(188u+r2),5608767u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5608777u,5608775u);r4=p;pc=t;goto out;}
L559549:steps+=2;
r7=LD(u32,4,(7229568u),5608777u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5608785u,5608783u);r4=p;pc=t;goto out;}
L559551:steps+=2;
ST(u32,4,(8u+r3),r0,5608785u);
{u32 t=5445920u,p=r4-4;ST(u32,4,p,5608793u,5608788u);r4=p;pc=t;goto out;}
L559559:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5608793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5595d2;
L559562:steps+=7;
ST(u32,4,(264u+r4),15u,5608802u);
ST(u32,4,(260u+r4),r6,5608813u);
ST(u8,1,(244u+r4),0u,5608820u);
r2=(240u+r4);
r1=r3;
ST(u32,4,(640u+r4),22u,5608837u);
{u32 t=5546352u,p=r4-4;ST(u32,4,p,5608853u,5608848u);r4=p;pc=t;goto out;}
L559595:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5595bb;
L559599:steps+=7;
r2=LD(u32,4,(0u+r3),5608857u);
r2=LD(u32,4,(128u+r2),5608859u);
ST(u8,1,(1297u+r3),((r0>>0)&255u),5608865u);
r0=(240u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608878u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5608883u,5608881u);r4=p;pc=t;goto out;}
L5595b3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5608883u);r4=p;}
r7=r3;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5608891u,5608886u);r4=p;pc=t;goto out;}
L5595bb:steps+=3;
r1=(240u+r4);
ST(u32,4,(640u+r4),4294967295u,5608898u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5608914u,5608909u);r4=p;pc=t;goto out;}
L5595d2:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5608916u,5608914u);r4=p;pc=t;goto out;}
L5595d4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608916u);r4=p;}
{u32 t=6898430u,p=r4-4;ST(u32,4,p,5608922u,5608917u);r4=p;pc=t;goto out;}
L5595da:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5445936u,p=r4-4;ST(u32,4,p,5608930u,5608925u);r4=p;pc=t;goto out;}
L5595e2:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7789764u),5608932u);
{u32 x=7385756u,p=r4-4;ST(u32,4,p,x,5608937u);r4=p;}
ST(u8,1,(1283u+r3),0u,5608942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608949u);r4=p;}
if(zf)goto L559687;
L5595fc:steps+=6;
ST(u32,4,(40u+r4),8u,5608956u);
ST(u32,4,(48u+r4),r6,5608964u);
ST(u32,4,(52u+r4),r6,5608968u);
ST(u32,4,(68u+r4),r6,5608972u);
ST(u32,4,(64u+r4),r6,5608976u);
{u32 t=LD(u32,4,(7230360u),5608980u),p=r4-4;ST(u32,4,p,5608986u,5608980u);r4=p;pc=t;goto out;}
L55961a:steps+=10;
r1=LD(u32,4,(7789764u),5608986u);
r7=LD(u32,4,(7230584u),5608992u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5609002u);r4=p;}
ST(u32,4,(56u+r4),r0,5609003u);
ST(u32,4,(52u+r4),r1,5609007u);
ST(u32,4,(40u+r4),5583648u,5609011u);
ST(u32,4,(72u+r4),7384892u,5609019u);
ST(u32,4,(68u+r4),r6,5609027u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5609033u,5609031u);r4=p;pc=t;goto out;}
L559649:steps+=13;
r0=LD(u32,4,(7789764u),5609033u);
ST(u32,4,(32u+r4),r6,5609038u);
ST(u32,4,(40u+r4),r6,5609042u);
ST(u32,4,(44u+r4),r6,5609046u);
ST(u32,4,(60u+r4),r6,5609050u);
ST(u32,4,(56u+r4),r6,5609054u);
ST(u32,4,(52u+r4),r6,5609058u);
ST(u32,4,(48u+r4),r0,5609062u);
ST(u32,4,(36u+r4),5583648u,5609066u);
ST(u32,4,(68u+r4),7385772u,5609074u);
ST(u32,4,(64u+r4),r6,5609082u);
r1=(32u+r4);
goto L55974f;
L559687:steps+=6;
ST(u32,4,(276u+r4),8u,5609095u);
ST(u32,4,(284u+r4),r6,5609106u);
ST(u32,4,(288u+r4),r6,5609113u);
ST(u32,4,(304u+r4),r6,5609120u);
ST(u32,4,(300u+r4),r6,5609127u);
{u32 t=LD(u32,4,(7230360u),5609134u),p=r4-4;ST(u32,4,p,5609140u,5609134u);r4=p;pc=t;goto out;}
L5596b4:steps+=10;
r1=LD(u32,4,(7789764u),5609140u);
r7=LD(u32,4,(7230584u),5609146u);
r2=(268u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5609159u);r4=p;}
ST(u32,4,(292u+r4),r0,5609160u);
ST(u32,4,(288u+r4),r1,5609167u);
ST(u32,4,(276u+r4),5583648u,5609174u);
ST(u32,4,(308u+r4),7384892u,5609185u);
ST(u32,4,(304u+r4),r6,5609196u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5609205u,5609203u);r4=p;pc=t;goto out;}
L5596f5:steps+=12;
r0=LD(u32,4,(7789764u),5609205u);
ST(u32,4,(268u+r4),r6,5609210u);
ST(u32,4,(276u+r4),r6,5609217u);
ST(u32,4,(280u+r4),r6,5609224u);
ST(u32,4,(296u+r4),r6,5609231u);
ST(u32,4,(292u+r4),r6,5609238u);
ST(u32,4,(288u+r4),r6,5609245u);
ST(u32,4,(284u+r4),r0,5609252u);
ST(u32,4,(272u+r4),5583648u,5609259u);
ST(u32,4,(304u+r4),7385772u,5609270u);
ST(u32,4,(300u+r4),r6,5609281u);
r1=(268u+r4);
L55974f:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609295u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5609298u,5609296u);r4=p;pc=t;goto out;}
L559752:steps+=2;
{u32 x=LD(u32,4,(120u+r3),5609298u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55975d;
L559758:steps+=2;
r0=LD(u32,4,(100u+r3),5609304u);
goto L559760;
L55975d:steps+=1;
r0=(100u+r3);
L559760:steps+=14;
r2=LD(u32,4,(7789764u),5609312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609318u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5609319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5609327u);r4=p;}
{u32 x=7385772u,p=r4-4;ST(u32,4,p,x,5609328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609333u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5609334u),p=r4-4;ST(u32,4,p,5609340u,5609334u);r4=p;pc=t;goto out;}
L55977c:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5609340u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5609341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5609343u);r4=p;}
ST(u32,4,(852u+r3),r0,5609344u);
{u32 t=LD(u32,4,(7230248u),5609350u),p=r4-4;ST(u32,4,p,5609356u,5609350u);r4=p;pc=t;goto out;}
L55978c:steps+=10;
r0=LD(u32,4,(7789764u),5609356u);
r7=LD(u32,4,(7230476u),5609361u);
{u32 x=7734064u,p=r4-4;ST(u32,4,p,x,5609367u);r4=p;}
{u32 x=7733936u,p=r4-4;ST(u32,4,p,x,5609372u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5609377u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5609379u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5609381u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5609383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5609385u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5609388u,5609386u);r4=p;pc=t;goto out;}
L5597ac:steps+=10;
r1=LD(u32,4,(7789764u),5609388u);
{u32 x=7734320u,p=r4-4;ST(u32,4,p,x,5609394u);r4=p;}
{u32 x=7734192u,p=r4-4;ST(u32,4,p,x,5609399u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5609404u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5609406u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5609408u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5609410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609412u);r4=p;}
ST(u32,4,(1208u+r3),r0,5609413u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5609421u,5609419u);r4=p;pc=t;goto out;}
L5597cd:steps+=5;
r2=LD(u32,4,(0u+r3),5609421u);
ST(u32,4,(1212u+r3),r0,5609423u);
r0=LD(u32,4,(104u+r2),5609429u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5609436u,5609434u);r4=p;pc=t;goto out;}
L5597dc:steps+=14;
r0=LD(u32,4,(196u+r3),5609436u);
r1=LD(u32,4,(192u+r3),5609442u);
ST(u32,4,(80u+r4),r1,5609448u);
ST(u32,4,(84u+r4),r0,5609452u);
ST(u32,4,(108u+r4),r1,5609456u);
ST(u32,4,(112u+r4),r0,5609460u);
r0=LD(u32,4,(800u+r3),5609464u);
r2=(72u+r4);
r1=(100u+r4);
ST(u32,4,(72u+r4),r6,5609478u);
ST(u32,4,(76u+r4),r6,5609482u);
ST(u32,4,(100u+r4),r6,5609486u);
ST(u32,4,(104u+r4),r6,5609490u);
{u32 t=5259920u,p=r4-4;ST(u32,4,p,5609499u,5609494u);r4=p;pc=t;goto out;}
L55981b:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5609499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559859;
L559824:steps+=2;
{u32 x=LD(u8,1,(837u+r3),5609508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559866;
L55982d:steps+=3;
r7=LD(u32,4,(7230276u),5609517u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5609523u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5609527u,5609525u);r4=p;pc=t;goto out;}
L559837:steps+=2;
{u32 x=LD(u32,4,(192u+r3),5609527u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55984b;
L55983f:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5609535u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5609539u,5609537u);r4=p;pc=t;goto out;}
L559843:steps+=2;
{u32 x=LD(u32,4,(196u+r3),5609539u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L559859;
L55984b:steps+=2;
ST(u8,1,(835u+r3),0u,5609547u);
ST(u8,1,(838u+r3),1u,5609554u);
L559859:steps+=2;
{u32 x=LD(u8,1,(837u+r3),5609561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559913;
L559866:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609574u);r4=p;}
{u32 x=5545856u,p=r4-4;ST(u32,4,p,x,5609575u);r4=p;}
{u32 t=LD(u32,4,(7230456u),5609580u),p=r4-4;ST(u32,4,p,5609586u,5609580u);r4=p;pc=t;goto out;}
L559872:steps+=5;
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609593u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5609594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609596u);r4=p;}
{u32 t=LD(u32,4,(7230440u),5609597u),p=r4-4;ST(u32,4,p,5609603u,5609597u);r4=p;pc=t;goto out;}
L559883:steps+=4;
r0=LD(u32,4,(192u+r3),5609603u);
{u32 x=LD(u32,4,(416u+r4),5609609u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(412u+r4),5609616u);
if(!zf)goto L5598b2;
L559899:steps+=3;
r2=LD(u32,4,(420u+r4),5609625u);
{u32 x=r2,y=(LD(u32,4,(196u+r3),5609632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5598b2;
L5598a8:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559913;
L5598ad:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559913;
L5598b2:steps+=6;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(416u+r4),r0,5609653u);
r0=LD(u32,4,(196u+r3),5609660u);
ST(u32,4,(420u+r4),r0,5609666u);
ST(u32,4,(348u+r4),5767168u,5609673u);
if(zf)goto L5598f1;
L5598d6:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5598f1;
L5598db:steps+=2;
ST(u32,4,(412u+r4),16u,5609691u);
ST(u32,4,(348u+r4),6029312u,5609702u);
L5598f1:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5609713u);r4=p;}
r1=(312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609722u);r4=p;}
{u32 t=LD(u32,4,(7230428u),5609723u),p=r4-4;ST(u32,4,p,5609729u,5609723u);r4=p;pc=t;goto out;}
L559901:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559913;
L559905:steps+=2;
ST(u8,1,(837u+r3),0u,5609733u);
ST(u8,1,(835u+r3),0u,5609740u);
L559913:steps+=4;
r2=LD(u32,4,(0u+r3),5609747u);
r0=LD(u32,4,(44u+r2),5609749u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5609756u,5609754u);r4=p;pc=t;goto out;}
L55991c:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5609756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559954;
L559925:steps+=2;
r7=r3;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5609772u,5609767u);r4=p;pc=t;goto out;}
L55992c:steps+=3;
r6=(1356u+r3);
ST(u8,1,(1404u+r3),1u,5609778u);
{u32 t=5679472u,p=r4-4;ST(u32,4,p,5609790u,5609785u);r4=p;pc=t;goto out;}
L55993e:steps+=2;
ST(u8,1,(835u+r3),((r0>>0)&255u),5609790u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5609801u,5609796u);r4=p;pc=t;goto out;}
L559949:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(1460u+r3),r1,5609804u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L559954:steps+=2;
{u32 x=LD(u32,4,(1204u+r3),5609812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5599af;
L55995c:steps+=2;
{u32 x=12448u,p=r4-4;ST(u32,4,p,x,5609820u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5609830u,5609825u);r4=p;pc=t;goto out;}
L559966:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5609833u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(640u+r4),23u,5609839u);
if(zf)goto L55999c;
L55997c:steps+=2;
{u32 x=LD(u8,1,(240u+r3),5609852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55998b;
L559985:steps+=1;
r6=LD(u32,4,(848u+r3),5609861u);
L55998b:steps+=5;
r2=LD(u8,1,(241u+r3),5609867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5609874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5609875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5609876u);r4=p;}
{u32 t=5650976u,p=r4-4;ST(u32,4,p,5609882u,5609877u);r4=p;pc=t;goto out;}
L55999a:steps+=1;
goto L55999e;
L55999c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55999e:steps+=2;
ST(u32,4,(640u+r4),4294967295u,5609886u);
ST(u32,4,(1204u+r3),r0,5609897u);
L5599af:steps+=7;
r0=LD(u32,4,(0u+r3),5609903u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5609905u;if(X->exec(X->cpu,3,66941360275672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5609905u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5609911u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5609922u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5609922u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5609927u,5609925u);r4=p;pc=t;goto out;}
L5599c7:steps+=6;
r1=LD(u32,4,(852u+r3),5609927u);
r0=LD(u32,4,(0u+r3),5609933u);
r2=LD(u32,4,(72u+r0),5609935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609938u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5609943u,5609941u);r4=p;pc=t;goto out;}
L5599d7:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5609943u;if(X->exec(X->cpu,3,66941360275664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5609943u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(884u+r3),r0,5609949u);
r0=LD(u32,4,(0u+r3),5609955u);
r2=LD(u32,4,(240u+r0),5609957u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5609968u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5609968u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5609973u,5609971u);r4=p;pc=t;goto out;}
L5599f5:steps+=2;
r0=r3;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5609980u,5609975u);r4=p;pc=t;goto out;}
L5599fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559a09;
L559a00:steps+=3;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5609984u);r4=p;}
r1=r3;
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5609993u,5609988u);r4=p;pc=t;goto out;}
L559a09:steps+=4;
r0=LD(u32,4,(0u+r3),5609993u);
r2=LD(u32,4,(76u+r0),5609995u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5610002u,5610000u);r4=p;pc=t;goto out;}
L559a12:steps+=3;
{u32 x=7378556u,p=r4-4;ST(u32,4,p,x,5610002u);r4=p;}
r1=(160u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5610019u,5610014u);r4=p;pc=t;goto out;}
L559a23:steps+=4;
{u32 x=7385784u,p=r4-4;ST(u32,4,p,x,5610019u);r4=p;}
r1=(188u+r4);
ST(u32,4,(644u+r4),24u,5610031u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5610047u,5610042u);r4=p;pc=t;goto out;}
L559a3f:steps+=7;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610054u);r4=p;}
r1=(188u+r4);
r6=(216u+r4);
r0=r3;
ST(u8,1,(644u+r4),25u,5610071u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5610084u,5610079u);r4=p;pc=t;goto out;}
L559a64:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610084u);r4=p;}
ST(u8,1,(644u+r4),26u,5610085u);
{u32 t=5449232u,p=r4-4;ST(u32,4,p,5610098u,5610093u);r4=p;pc=t;goto out;}
L559a72:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5610108u,5610103u);r4=p;pc=t;goto out;}
L559a7c:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5610120u,5610115u);r4=p;pc=t;goto out;}
L559a88:steps+=2;
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5610132u,5610127u);r4=p;pc=t;goto out;}
L559a94:steps+=1;
ST(u8,1,(840u+r3),1u,5610132u);
L559a9b:steps+=9;
r1=LD(u32,4,(632u+r4),5610139u);
ST(u32,4,(0u+X->fs),r1,5610146u);
{u32 x=LD(u32,4,r4,5610153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5610154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5610155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5610156u);r4+=4;r3=x;}
r1=LD(u32,4,(560u+r4),5610157u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5610171u,5610166u);r4=p;pc=t;goto out;}
L559abb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5610173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5610174u);r4+=4;goto out;}
L559abf:steps+=9;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5610175u);r4=p;}
r3=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7385532u,p=r4-4;ST(u32,4,p,x,5610184u);r4=p;}
r1=(248u+r4);
ST(u32,4,(272u+r4),r3,5610196u);
ST(u32,4,(268u+r4),r6,5610203u);
ST(u8,1,(252u+r4),0u,5610210u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5610223u,5610218u);r4=p;pc=t;goto out;}
L559aef:steps+=8;
ST(u32,4,(640u+r4),r6,5610223u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5610230u);r4=p;}
{u32 x=7385552u,p=r4-4;ST(u32,4,p,x,5610232u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r3,5610244u);
ST(u32,4,(156u+r4),r6,5610251u);
ST(u8,1,(140u+r4),0u,5610258u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5610271u,5610266u);r4=p;pc=t;goto out;}
L559b1f:steps+=8;
ST(u8,1,(640u+r4),1u,5610271u);
{u32 x=98u,p=r4-4;ST(u32,4,p,x,5610279u);r4=p;}
{u32 x=7385576u,p=r4-4;ST(u32,4,p,x,5610281u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r3,5610290u);
ST(u32,4,(100u+r4),r6,5610294u);
ST(u8,1,(84u+r4),0u,5610298u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5610308u,5610303u);r4=p;pc=t;goto out;}
L559b44:steps+=8;
ST(u8,1,(640u+r4),2u,5610308u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5610316u);r4=p;}
{u32 x=7385676u,p=r4-4;ST(u32,4,p,x,5610318u);r4=p;}
r1=(108u+r4);
ST(u32,4,(132u+r4),r3,5610327u);
ST(u32,4,(128u+r4),r6,5610334u);
ST(u8,1,(112u+r4),0u,5610341u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5610351u,5610346u);r4=p;pc=t;goto out;}
L559b6f:steps+=7;
r1=(240u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610358u);r4=p;}
r1=(132u+r4);
r6=(36u+r4);
r0=r7;
ST(u8,1,(644u+r4),3u,5610372u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5610385u,5610380u);r4=p;pc=t;goto out;}
L559b91:steps+=8;
r3=r0;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5610391u);r4=p;}
r1=(104u+r4);
r6=(272u+r4);
r0=r7;
ST(u8,1,(644u+r4),4u,5610405u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5610418u,5610413u);r4=p;pc=t;goto out;}
L559bb2:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5610418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L559bbd;
L559bb8:steps+=2;
r3=LD(u32,4,(4u+r3),5610424u);
goto L559bc0;
L559bbd:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L559bc0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5610437u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L559bcf;
L559bca:steps+=2;
r0=LD(u32,4,(4u+r0),5610442u);
goto L559bd2;
L559bcf:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L559bd2:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5610450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610452u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610455u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5610456u),p=r4-4;ST(u32,4,p,5610462u,5610456u);r4=p;pc=t;goto out;}
L559bde:steps+=2;
{u32 x=LD(u32,4,(292u+r4),5610462u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L559bf7;
L559be7:steps+=3;
r0=LD(u32,4,(272u+r4),5610471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610484u,5610479u);r4=p;pc=t;goto out;}
L559bf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559bf7:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5610487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r4),15u,5610491u);
ST(u32,4,(288u+r4),r3,5610502u);
ST(u8,1,(272u+r4),0u,5610509u);
if(cf)goto L559c24;
L559c17:steps+=3;
r1=LD(u32,4,(36u+r4),5610519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610529u,5610524u);r4=p;pc=t;goto out;}
L559c21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559c24:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5610532u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,5610536u);
ST(u32,4,(52u+r4),r3,5610544u);
ST(u8,1,(36u+r4),0u,5610548u);
if(cf)goto L559c48;
L559c3b:steps+=3;
r2=LD(u32,4,(104u+r4),5610555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5610559u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610565u,5610560u);r4=p;pc=t;goto out;}
L559c45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559c48:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5610568u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,5610572u);
ST(u32,4,(120u+r4),r3,5610580u);
ST(u8,1,(104u+r4),0u,5610584u);
if(cf)goto L559c6c;
L559c5f:steps+=3;
r0=LD(u32,4,(76u+r4),5610591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610595u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610601u,5610596u);r4=p;pc=t;goto out;}
L559c69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559c6c:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5610604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5610611u);
ST(u32,4,(92u+r4),r3,5610619u);
ST(u8,1,(76u+r4),0u,5610623u);
if(cf)goto L559c96;
L559c86:steps+=3;
r1=LD(u32,4,(132u+r4),5610630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610637u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610643u,5610638u);r4=p;pc=t;goto out;}
L559c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559c96:steps+=5;
{u32 x=LD(u32,4,(264u+r4),5610646u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,5610653u);
ST(u32,4,(148u+r4),r3,5610664u);
ST(u8,1,(132u+r4),0u,5610671u);
if(cf)goto L559cc9;
L559cb9:steps+=3;
r2=LD(u32,4,(244u+r4),5610681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5610688u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5610694u,5610689u);r4=p;pc=t;goto out;}
L559cc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559cc9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610697u);r4=p;}
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5610703u,5610698u);r4=p;pc=t;goto out;}
L559ccf:steps+=1;
X->fpc=5610703u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610704u:goto L559cd0;
case 5610716u:goto L559cdc;
case 5610726u:goto L559ce6;
case 5610742u:goto L559cf6;
case 5610749u:goto L559cfd;
default:goto out_flags;}
L559cd0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610704u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(252u+r7),5610707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559cfd;
L559cdc:steps+=3;
r0=LD(u32,4,(256u+r7),5610716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559cf6;
L559ce6:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610730u);r4=p;}
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,5610731u);r4=p;}
{u32 t=LD(u32,4,(7230564u),5610736u),p=r4-4;ST(u32,4,p,5610742u,5610736u);r4=p;pc=t;goto out;}
L559cf6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610742u);r4=p;}
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5610749u,5610744u);r4=p;pc=t;goto out;}
L559cfd:steps+=2;
{u32 x=LD(u32,4,r4,5610749u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5610750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610752u:goto L559d00;
case 5610766u:goto L559d0e;
case 5610779u:goto L559d1b;
case 5610787u:goto L559d23;
case 5610796u:goto L559d2c;
case 5610816u:goto L559d40;
case 5610825u:goto L559d49;
case 5610838u:goto L559d56;
case 5610840u:goto L559d58;
case 5610848u:goto L559d60;
case 5610862u:goto L559d6e;
case 5610869u:goto L559d75;
case 5610880u:goto L559d80;
case 5610885u:goto L559d85;
case 5610890u:goto L559d8a;
case 5610903u:goto L559d97;
case 5610905u:goto L559d99;
case 5610921u:goto L559da9;
case 5610935u:goto L559db7;
case 5610944u:goto L559dc0;
case 5610959u:goto L559dcf;
case 5610961u:goto L559dd1;
case 5610975u:goto L559ddf;
case 5610989u:goto L559ded;
case 5610998u:goto L559df6;
case 5611010u:goto L559e02;
default:goto out_flags;}
L559d00:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610752u);r4=p;}
{u32 x=LD(u8,1,(1297u+r0),5610753u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e02;
L559d0e:steps+=3;
r0=LD(u32,4,(848u+r0),5610766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610772u);r4=p;}
{u32 t=LD(u32,4,(7230520u),5610773u),p=r4-4;ST(u32,4,p,5610779u,5610773u);r4=p;pc=t;goto out;}
L559d1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559e02;
L559d23:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610787u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5610788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610789u);r4=p;}
{u32 t=LD(u32,4,(7230496u),5610790u),p=r4-4;ST(u32,4,p,5610796u,5610790u);r4=p;pc=t;goto out;}
L559d2c:steps+=6;
r0=LD(u32,4,(20u+r6),5610796u);
r5=LD(u32,4,(7229880u),5610799u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610808u);r4=p;}
{u32 x=8194u,p=r4-4;ST(u32,4,p,x,5610809u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5610816u,5610814u);r4=p;pc=t;goto out;}
L559d40:steps+=3;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610818u);r4=p;}
{u32 t=LD(u32,4,(7229864u),5610819u),p=r4-4;ST(u32,4,p,5610825u,5610819u);r4=p;pc=t;goto out;}
L559d49:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5610825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
ST(u32,4,(12u+r4),r1,5610832u);
if(cf)goto L559d58;
L559d56:steps+=1;
r1=LD(u32,4,(0u+r1),5610838u);
L559d58:steps+=2;
r2=r0;
r3=(0u+r3);
L559d60:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5610848u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5610850u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5610848u;goto out_flags;}goto L559d60;}
L559d6e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610862u);r4=p;}
{u32 t=LD(u32,4,(7229860u),5610863u),p=r4-4;ST(u32,4,p,5610869u,5610863u);r4=p;pc=t;goto out;}
L559d75:steps+=4;
r3=LD(u32,4,(7230492u),5610869u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610875u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5610876u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5610880u,5610878u);r4=p;pc=t;goto out;}
L559d80:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610880u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5610881u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5610885u,5610883u);r4=p;pc=t;goto out;}
L559d85:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610885u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5610886u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5610890u,5610888u);r4=p;pc=t;goto out;}
L559d8a:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5610890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r6),5610894u);
r1=LD(u32,4,(12u+r4),5610897u);
if(cf)goto L559d99;
L559d97:steps+=1;
r1=LD(u32,4,(0u+r1),5610903u);
L559d99:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610905u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610910u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5610911u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610913u);r4=p;}
{u32 t=LD(u32,4,(7229884u),5610915u),p=r4-4;ST(u32,4,p,5610921u,5610915u);r4=p;pc=t;goto out;}
L559da9:steps+=5;
r7=r0;
r2=(2u+r7+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5610927u);r4=p;}
{u32 x=8194u,p=r4-4;ST(u32,4,p,x,5610928u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5610935u,5610933u);r4=p;pc=t;goto out;}
L559db7:steps+=3;
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610937u);r4=p;}
{u32 t=LD(u32,4,(7229864u),5610938u),p=r4-4;ST(u32,4,p,5610944u,5610938u);r4=p;pc=t;goto out;}
L559dc0:steps+=5;
{u32 x=LD(u32,4,(24u+r6),5610944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5610948u);
r5=r0;
r0=LD(u32,4,(20u+r6),5610954u);
if(cf)goto L559dd1;
L559dcf:steps+=1;
r1=LD(u32,4,(0u+r1),5610959u);
L559dd1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5610962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610964u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5610965u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5610967u);r4=p;}
{u32 t=LD(u32,4,(7229884u),5610969u),p=r4-4;ST(u32,4,p,5610975u,5610969u);r4=p;pc=t;goto out;}
L559ddf:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610975u);r4=p;}
ST(u16,2,(0u+r5+(r7<<1)),0u,5610976u);
{u32 t=LD(u32,4,(7229860u),5610983u),p=r4-4;ST(u32,4,p,5610989u,5610983u);r4=p;pc=t;goto out;}
L559ded:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610989u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5610990u);r4=p;}
{u32 t=LD(u32,4,(7230492u),5610992u),p=r4-4;ST(u32,4,p,5610998u,5610992u);r4=p;pc=t;goto out;}
L559df6:steps+=5;
{u32 x=LD(u32,4,r4,5610998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5610999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5611000u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,(7230468u),5611004u);if(steps>=X->end)goto out_flags;goto dispatch;}
L559e02:steps+=2;
{u32 x=LD(u32,4,r4,5611010u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5611011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611024u:goto L559e10;
case 5611109u:goto L559e65;
case 5611122u:goto L559e72;
case 5611126u:goto L559e76;
case 5611134u:goto L559e7e;
case 5611140u:goto L559e84;
case 5611147u:goto L559e8b;
case 5611151u:goto L559e8f;
case 5611159u:goto L559e97;
case 5611166u:goto L559e9e;
case 5611172u:goto L559ea4;
case 5611180u:goto L559eac;
default:goto out_flags;}
L559e10:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5611024u);r4=p;}
{u32 x=7138025u,p=r4-4;ST(u32,4,p,x,5611026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5611031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611037u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611043u);r4=p;}
r0=LD(u32,4,(7721152u),5611044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611051u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5611056u);
r5=LD(u32,4,(40u+r4),5611062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5611068u);
ST(u32,4,(24u+r6),15u,5611072u);
ST(u32,4,(20u+r6),r3,5611079u);
ST(u32,4,(20u+r4),r6,5611082u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5611086u);
ST(u32,4,(32u+r4),r3,5611089u);
{u32 x=LD(u8,1,(1297u+r5),5611093u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5611099u);
if(!zf)goto L559ea4;
L559e65:steps+=3;
r0=LD(u32,4,(848u+r5),5611109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611115u);r4=p;}
{u32 t=LD(u32,4,(7230520u),5611116u),p=r4-4;ST(u32,4,p,5611122u,5611116u);r4=p;pc=t;goto out;}
L559e72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559ea4;
L559e76:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5611126u);r4=p;}
{u32 t=LD(u32,4,(7230524u),5611128u),p=r4-4;ST(u32,4,p,5611134u,5611128u);r4=p;pc=t;goto out;}
L559e7e:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559e9e;
L559e84:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611140u);r4=p;}
{u32 t=LD(u32,4,(7229864u),5611141u),p=r4-4;ST(u32,4,p,5611147u,5611141u);r4=p;pc=t;goto out;}
L559e8b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559e9e;
L559e8f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611151u);r4=p;}
r1=r6;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5611159u,5611154u);r4=p;pc=t;goto out;}
L559e97:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611159u);r4=p;}
{u32 t=LD(u32,4,(7229860u),5611160u),p=r4-4;ST(u32,4,p,5611166u,5611160u);r4=p;pc=t;goto out;}
L559e9e:steps+=1;
{u32 t=LD(u32,4,(7230468u),5611166u),p=r4-4;ST(u32,4,p,5611172u,5611166u);r4=p;pc=t;goto out;}
L559ea4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611172u);r4=p;}
r1=r6;
{u32 t=5548416u,p=r4-4;ST(u32,4,p,5611180u,5611175u);r4=p;pc=t;goto out;}
L559eac:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),5611182u);
ST(u32,4,(0u+X->fs),r1,5611186u);
{u32 x=LD(u32,4,r4,5611193u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5611194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5611195u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5611196u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5611200u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611216u:goto L559ed0;
case 5611233u:goto L559ee1;
default:goto out_flags;}
L559ed0:steps+=5;
r0=LD(u32,4,(4u+r4),5611216u);
r2=LD(u32,4,(0u+r1),5611220u);
ST(u32,4,(1200u+r1),r0,5611222u);
r0=LD(u32,4,(48u+r2),5611228u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5611233u,5611231u);r4=p;pc=t;goto out;}
L559ee1:steps+=1;
{pc=LD(u32,4,r4,5611233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611248u:goto L559ef0;
default:goto out_flags;}
L559ef0:steps+=2;
r0=LD(u32,4,(1200u+r0),5611248u);
{pc=LD(u32,4,r4,5611254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611264u:goto L559f00;
default:goto out_flags;}
L559f00:steps+=4;
r2=LD(u32,4,(0u+r1),5611264u);
ST(u8,1,(1280u+r1),((r0>>0)&255u),5611266u);
r0=LD(u32,4,(48u+r2),5611272u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f559f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611280u:goto L559f10;
case 5611361u:goto L559f61;
case 5611385u:goto L559f79;
case 5611404u:goto L559f8c;
case 5611420u:goto L559f9c;
case 5611430u:goto L559fa6;
case 5611433u:goto L559fa9;
case 5611467u:goto L559fcb;
case 5611477u:goto L559fd5;
case 5611480u:goto L559fd8;
case 5611484u:goto L559fdc;
case 5611491u:goto L559fe3;
case 5611499u:goto L559feb;
case 5611508u:goto L559ff4;
case 5611515u:goto L559ffb;
case 5611525u:goto L55a005;
case 5611547u:goto L55a01b;
case 5611563u:goto L55a02b;
case 5611565u:goto L55a02d;
case 5611591u:goto L55a047;
case 5611609u:goto L55a059;
case 5611617u:goto L55a061;
case 5611625u:goto L55a069;
case 5611633u:goto L55a071;
case 5611645u:goto L55a07d;
case 5611655u:goto L55a087;
case 5611672u:goto L55a098;
case 5611686u:goto L55a0a6;
case 5611707u:goto L55a0bb;
case 5611737u:goto L55a0d9;
case 5611748u:goto L55a0e4;
case 5611758u:goto L55a0ee;
case 5611761u:goto L55a0f1;
case 5611791u:goto L55a10f;
case 5611801u:goto L55a119;
case 5611804u:goto L55a11c;
case 5611806u:goto L55a11e;
default:goto out_flags;}
L559f10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5611280u);r4=p;}
{u32 x=7130699u,p=r4-4;ST(u32,4,p,x,5611282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5611287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611293u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5611299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611300u);r4=p;}
r0=LD(u32,4,(7721152u),5611301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611308u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5611316u);
ST(u32,4,(20u+r4),r1,5611322u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5611326u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=7361160u,p=r4-4;ST(u32,4,p,x,5611330u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5611339u);
ST(u32,4,(56u+r4),r5,5611347u);
ST(u8,1,(40u+r4),0u,5611351u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5611361u,5611356u);r4=p;pc=t;goto out;}
L559f61:steps+=5;
r3=LD(u32,4,(156u+r4),5611361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611368u);r4=p;}
r7=(60u+r4);
ST(u32,4,(152u+r4),r5,5611373u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5611385u,5611380u);r4=p;pc=t;goto out;}
L559f79:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5611389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611390u);r4=p;}
ST(u8,1,(160u+r4),1u,5611391u);
{u32 t=5134736u,p=r4-4;ST(u32,4,p,5611404u,5611399u);r4=p;pc=t;goto out;}
L559f8c:steps+=5;
r7=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),5611412u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L559fa9;
L559f9c:steps+=3;
r2=LD(u32,4,(60u+r4),5611420u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5611424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5611430u,5611425u);r4=p;pc=t;goto out;}
L559fa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559fa9:steps+=6;
ST(u32,4,(148u+r4),4294967295u,5611433u);
{u32 x=LD(u32,4,(52u+r4),5611444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,5611448u);
ST(u32,4,(76u+r4),r5,5611456u);
ST(u8,1,(60u+r4),0u,5611460u);
if(cf)goto L559fd8;
L559fcb:steps+=3;
r0=LD(u32,4,(32u+r4),5611467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5611477u,5611472u);r4=p;pc=t;goto out;}
L559fd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559fd8:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559fe3;
L559fdc:steps+=2;
r0=r6;
goto L55a11e;
L559fe3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5611491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611493u);r4=p;}
{u32 t=6099152u,p=r4-4;ST(u32,4,p,5611499u,5611494u);r4=p;pc=t;goto out;}
L559feb:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559ffb;
L559ff4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55a11e;
L559ffb:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5611515u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5611525u,5611520u);r4=p;pc=t;goto out;}
L55a005:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5611528u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),2u,5611534u);
if(zf)goto L55a02d;
L55a01b:steps+=4;
r1=LD(u32,4,(20u+r4),5611547u);
r7=LD(u32,4,(876u+r1),5611551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611557u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5611563u,5611558u);r4=p;pc=t;goto out;}
L55a02b:steps+=1;
r5=r0;
L55a02d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5611565u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5611567u);r4=p;}
r7=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611572u);r4=p;}
r1=r7;
ST(u32,4,(160u+r4),4294967295u,5611575u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5611591u,5611586u);r4=p;pc=t;goto out;}
L55a047:steps+=5;
r0=LD(u32,4,(160u+r4),5611591u);
r2=LD(u32,4,(0u+r5),5611598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611601u);r4=p;}
r0=r6;
{u32 t=4996064u,p=r4-4;ST(u32,4,p,5611609u,5611604u);r4=p;pc=t;goto out;}
L55a059:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611609u);r4=p;}
r0=r6;
{u32 t=4996048u,p=r4-4;ST(u32,4,p,5611617u,5611612u);r4=p;pc=t;goto out;}
L55a061:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611617u);r4=p;}
r0=r6;
{u32 t=6101984u,p=r4-4;ST(u32,4,p,5611625u,5611620u);r4=p;pc=t;goto out;}
L55a069:steps+=4;
r2=LD(u32,4,(116u+r2),5611625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611628u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5611633u,5611631u);r4=p;pc=t;goto out;}
L55a071:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5611633u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5611635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611637u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5611645u,5611640u);r4=p;pc=t;goto out;}
L55a07d:steps+=5;
r0=LD(u32,4,(0u+r6),5611645u);
r2=LD(u32,4,(0u+r0),5611647u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5611649u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5611655u,5611653u);r4=p;pc=t;goto out;}
L55a087:steps+=3;
r0=LD(u32,4,(20u+r4),5611655u);
{u32 x=LD(u8,1,(1284u+r0),5611659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a11c;
L55a098:steps+=3;
{u32 x=7361160u,p=r4-4;ST(u32,4,p,x,5611672u);r4=p;}
r1=(116u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5611686u,5611681u);r4=p;pc=t;goto out;}
L55a0a6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611686u);r4=p;}
r7=(88u+r4);
ST(u32,4,(152u+r4),3u,5611691u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5611707u,5611702u);r4=p;pc=t;goto out;}
L55a0bb:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(148u+r4),4u,5611710u);
r2=LD(u32,4,(0u+r5),5611718u);
r2=LD(u32,4,(200u+r2),5611721u);
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5611731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611732u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5611737u,5611735u);r4=p;pc=t;goto out;}
L55a0d9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5611742u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55a0f1;
L55a0e4:steps+=3;
r0=LD(u32,4,(88u+r4),5611748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5611758u,5611753u);r4=p;pc=t;goto out;}
L55a0ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55a0f1:steps+=5;
{u32 x=LD(u32,4,(136u+r4),5611761u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5611768u);
ST(u32,4,(104u+r4),0u,5611776u);
ST(u8,1,(88u+r4),0u,5611784u);
if(cf)goto L55a11c;
L55a10f:steps+=3;
r1=LD(u32,4,(116u+r4),5611791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5611795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5611801u,5611796u);r4=p;pc=t;goto out;}
L55a119:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55a11c:steps+=1;
r0=r5;
L55a11e:steps+=9;
r1=LD(u32,4,(140u+r4),5611806u);
ST(u32,4,(0u+X->fs),r1,5611813u);
{u32 x=LD(u32,4,r4,5611820u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5611821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5611822u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5611823u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5611824u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5611831u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611840u:goto L55a140;
case 5611869u:goto L55a15d;
case 5611886u:goto L55a16e;
case 5611894u:goto L55a176;
case 5611903u:goto L55a17f;
case 5611916u:goto L55a18c;
case 5611925u:goto L55a195;
case 5611934u:goto L55a19e;
case 5611952u:goto L55a1b0;
case 5611962u:goto L55a1ba;
case 5611966u:goto L55a1be;
case 5611971u:goto L55a1c3;
case 5611976u:goto L55a1c8;
case 5611986u:goto L55a1d2;
case 5612073u:goto L55a229;
case 5612078u:goto L55a22e;
case 5612094u:goto L55a23e;
case 5612096u:goto L55a240;
case 5612100u:goto L55a244;
case 5612198u:goto L55a2a6;
case 5612203u:goto L55a2ab;
case 5612211u:goto L55a2b3;
case 5612216u:goto L55a2b8;
case 5612224u:goto L55a2c0;
case 5612229u:goto L55a2c5;
case 5612237u:goto L55a2cd;
case 5612242u:goto L55a2d2;
case 5612285u:goto L55a2fd;
case 5612289u:goto L55a301;
case 5612298u:goto L55a30a;
case 5612299u:goto L55a30b;
default:goto out_flags;}
L55a140:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611844u);r4=p;}
r5=LD(u32,4,(24u+r4),5611845u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5611849u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5611851u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5611856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5611861u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611863u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5611869u,5611864u);r4=p;pc=t;goto out;}
L55a15d:steps+=5;
r3=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5611876u);
if(zf)goto L55a30b;
L55a16e:steps+=4;
r0=LD(u32,4,(72u+r3),5611886u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611891u);r4=p;}
if(!zf)goto L55a19e;
L55a176:steps+=4;
r0=LD(u32,4,(0u+r3),5611894u);
r2=LD(u32,4,(124u+r0),5611896u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5611903u,5611901u);r4=p;pc=t;goto out;}
L55a17f:steps+=4;
r2=r0;
r0=r5;
ST(u32,4,(28u+r4),r2,5611907u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5611916u,5611911u);r4=p;pc=t;goto out;}
L55a18c:steps+=3;
r7=r0;
r0=r5;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5611925u,5611920u);r4=p;pc=t;goto out;}
L55a195:steps+=3;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r7,5611928u);
goto L55a1b0;
L55a19e:steps+=4;
ST(u32,4,(16u+r4),256u,5611934u);
r7=LD(u32,4,(16u+r4),5611942u);
ST(u32,4,(28u+r4),r0,5611946u);
r2=r0;
L55a1b0:steps+=3;
r0=255u;
{u32 x=LD(u32,4,(12u+r6),5611957u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55a22e;
L55a1ba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5611962u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55a22e;
L55a1be:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5611966u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55a22e;
L55a1c3:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5611971u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55a22e;
L55a1c8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a301;
L55a1d2:steps+=24;
r0=LD(u32,4,(0u+r2+(r1<<2)),5611986u);
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(0u+r6),5611997u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=r0;
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(4u+r6),5612008u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=((r0>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(8u+r6),5612029u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5612041u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2+(r1<<2)),r3,5612063u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5611986u;goto out_flags;}goto L55a1d2;}
L55a229:steps+=1;
goto L55a2fd;
L55a22e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,5612080u);
if(((sf^of)|zf))goto L55a301;
L55a23e:steps+=1;
goto L55a244;
L55a240:steps+=1;
r2=LD(u32,4,(28u+r4),5612096u);
L55a244:steps+=30;
r0=LD(u32,4,(12u+r4),5612100u);
r3=LD(u32,4,(0u+r2+(r0<<2)),5612104u);
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5612112u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5612121u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5612121u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),5612136u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5612144u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5612144u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
r2=((r3>>8)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r6),5612151u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5612160u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5612160u;}LOAD_REGS;LOAD_FLAGS;
r7=r2;
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r6),5612167u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5612176u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5612176u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(7u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a2ab;
L55a2a6:steps+=1;
r1=255u;
L55a2ab:steps+=2;
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a2b8;
L55a2b3:steps+=1;
r5=255u;
L55a2b8:steps+=2;
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a2c5;
L55a2c0:steps+=1;
r7=255u;
L55a2c5:steps+=2;
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a2d2;
L55a2cd:steps+=1;
r2=255u;
L55a2d2:steps+=13;
r0=LD(u32,4,(12u+r4),5612242u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5612261u);
ST(u32,4,(0u+r2+(r0<<2)),r1,5612265u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5612271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5612275u);
if((sf^of)){if(steps>=X->end){pc=5612096u;goto out_flags;}goto L55a240;}
L55a2fd:steps+=1;
r3=LD(u32,4,(20u+r4),5612285u);
L55a301:steps+=4;
r0=LD(u32,4,(0u+r3),5612289u);
r2=LD(u32,4,(100u+r0),5612291u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5612298u,5612296u);r4=p;pc=t;goto out;}
L55a30a:steps+=1;
{u32 x=LD(u32,4,r4,5612298u);r4+=4;r7=x;}
L55a30b:steps+=4;
{u32 x=LD(u32,4,r4,5612299u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5612300u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5612304u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612320u:goto L55a320;
case 5612372u:goto L55a354;
case 5612392u:goto L55a368;
case 5612411u:goto L55a37b;
case 5612413u:goto L55a37d;
case 5612441u:goto L55a399;
case 5612453u:goto L55a3a5;
case 5612484u:goto L55a3c4;
case 5612489u:goto L55a3c9;
case 5612498u:goto L55a3d2;
default:goto out_flags;}
L55a320:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5612320u);r4=p;}
{u32 x=7137955u,p=r4-4;ST(u32,4,p,x,5612322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5612327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612333u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5612337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5612338u);r4=p;}
r0=LD(u32,4,(7721152u),5612339u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612346u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,5612354u);
r3=r1;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5612362u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5612372u,5612367u);r4=p;pc=t;goto out;}
L55a354:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,5612375u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,5612383u);
if(zf)goto L55a37d;
L55a368:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612392u);r4=p;}
r0=LD(u32,4,(152u+r4),5612393u);
r7=LD(u32,4,(876u+r0),5612400u);
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5612411u,5612406u);r4=p;pc=t;goto out;}
L55a37b:steps+=1;
r7=r0;
L55a37d:steps+=9;
ST(u32,4,(140u+r4),4294967295u,5612413u);
r0=LD(u32,4,(12u+r6),5612424u);
r1=LD(u32,4,(8u+r6),5612427u);
r2=LD(u32,4,(0u+r7),5612430u);
r2=LD(u32,4,(120u+r2),5612432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5612436u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5612441u,5612439u);r4=p;pc=t;goto out;}
L55a399:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612445u);r4=p;}
r1=r7;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5612453u,5612448u);r4=p;pc=t;goto out;}
L55a3a5:steps+=9;
ST(u32,4,(140u+r4),1u,5612453u);
r1=LD(u32,4,(4u+r6),5612464u);
r2=LD(u32,4,(0u+r6),5612467u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5612471u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5612474u);r4=p;}
r0=(28u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5612484u,5612479u);r4=p;pc=t;goto out;}
L55a3c4:steps+=1;
{u32 t=5150480u,p=r4-4;ST(u32,4,p,5612489u,5612484u);r4=p;pc=t;goto out;}
L55a3c9:steps+=2;
r1=(20u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5612498u,5612493u);r4=p;pc=t;goto out;}
L55a3d2:steps+=8;
r0=r7;
r1=LD(u32,4,(132u+r4),5612500u);
ST(u32,4,(0u+X->fs),r1,5612507u);
{u32 x=LD(u32,4,r4,5612514u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5612515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5612516u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5612523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612528u:goto L55a3f0;
case 5612555u:goto L55a40b;
case 5612566u:goto L55a416;
case 5612583u:goto L55a427;
default:goto out_flags;}
L55a3f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,5612539u);
ST(u32,4,(8u+r4),r0,5612543u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5612547u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5612555u,5612550u);r4=p;pc=t;goto out;}
L55a40b:steps+=3;
ST(u32,4,(16u+r4),r0,5612555u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5612566u,5612561u);r4=p;pc=t;goto out;}
L55a416:steps+=5;
ST(u32,4,(20u+r4),r0,5612566u);
r0=LD(u32,4,(8u+r5),5612570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612573u);r4=p;}
r6=(12u+r4);
{u32 t=5612320u,p=r4-4;ST(u32,4,p,5612583u,5612578u);r4=p;pc=t;goto out;}
L55a427:steps+=4;
{u32 x=LD(u32,4,r4,5612583u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5612586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5612587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612592u:goto L55a430;
case 5612616u:goto L55a448;
case 5612630u:goto L55a456;
case 5612647u:goto L55a467;
case 5612672u:goto L55a480;
case 5612682u:goto L55a48a;
case 5612688u:goto L55a490;
case 5612707u:goto L55a4a3;
case 5612715u:goto L55a4ab;
case 5612733u:goto L55a4bd;
case 5612736u:goto L55a4c0;
default:goto out_flags;}
L55a430:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5612595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5612596u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5612598u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5612603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5612608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612610u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5612616u,5612611u);r4=p;pc=t;goto out;}
L55a448:steps+=6;
r3=r0;
r2=LD(u32,4,(0u+r3),5612618u);
r0=LD(u32,4,(124u+r2),5612620u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5612630u,5612628u);r4=p;pc=t;goto out;}
L55a456:steps+=4;
{u32 x=LD(u32,4,(40u+r3),5612630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r3),5612634u);
ST(u32,4,(4u+r4),0u,5612637u);
if(((sf^of)|zf))goto L55a4c0;
L55a467:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612647u);r4=p;}
r2=(0u+(r1<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5612655u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5612660u);r4=p;}
ST(u32,4,(24u+r4),r2,5612661u);
ST(u32,4,(20u+r4),r6,5612665u);
r7=r0;

L55a480:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r1=(4294967292u+r7+(r2<<0));
if(((sf^of)|zf))goto L55a4ab;
L55a48a:steps+=1;
r3=(0u+r3);
L55a490:steps+=8;
r5=LD(u32,4,(0u+r1),5612688u);
r2=LD(u32,4,(0u+r0),5612690u);
ST(u32,4,(0u+r0),r5,5612692u);
ST(u32,4,(0u+r1),r2,5612694u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5612688u;goto out_flags;}goto L55a490;}
L55a4a3:steps+=2;
r6=LD(u32,4,(20u+r4),5612707u);
r2=LD(u32,4,(24u+r4),5612711u);
L55a4ab:steps+=6;
r0=LD(u32,4,(16u+r4),5612715u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r3),5612724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5612727u);
if((sf^of)){if(steps>=X->end){pc=5612672u;goto out_flags;}goto L55a480;}
L55a4bd:steps+=3;
{u32 x=LD(u32,4,r4,5612733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5612734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5612735u);r4+=4;r5=x;}
L55a4c0:steps+=6;
r2=LD(u32,4,(0u+r3),5612736u);
r0=LD(u32,4,(100u+r2),5612738u);
r1=r3;
{u32 x=LD(u32,4,r4,5612743u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612752u:goto L55a4d0;
case 5612776u:goto L55a4e8;
case 5612794u:goto L55a4fa;
case 5612808u:goto L55a508;
case 5612837u:goto L55a525;
case 5612844u:goto L55a52c;
case 5612848u:goto L55a530;
case 5612865u:goto L55a541;
case 5612881u:goto L55a551;
case 5612895u:goto L55a55f;
case 5612898u:goto L55a562;
default:goto out_flags;}
L55a4d0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5612755u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5612756u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5612758u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5612763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5612768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5612770u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5612776u,5612771u);r4=p;pc=t;goto out;}
L55a4e8:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),5612778u);
r0=LD(u32,4,(124u+r2),5612780u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u32,4,(12u+r4),r6,5612788u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5612794u,5612792u);r4=p;pc=t;goto out;}
L55a4fa:steps+=5;
r2=LD(u32,4,(36u+r6),5612794u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r6),5612799u);
ST(u32,4,(16u+r4),r2,5612802u);
if(((sf^of)|zf))goto L55a562;
L55a508:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5612808u);r4=p;}
r3=(4294967295u+r1);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612817u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5612822u);r4=p;}
r7=r1;
ST(u32,4,(32u+r4),r7,5612825u);
ST(u32,4,(16u+r4),r0,5612829u);
ST(u32,4,(20u+r4),r2,5612833u);
L55a525:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r3<<0));
if(((sf^of)|zf))goto L55a551;
L55a52c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L55a530:steps+=8;
r5=LD(u32,4,(0u+r1),5612848u);
r6=LD(u32,4,(0u+r0),5612850u);
ST(u32,4,(0u+r0),r5,5612852u);
ST(u32,4,(0u+r1),r6,5612854u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5612848u;goto out_flags;}goto L55a530;}
L55a541:steps+=4;
r6=LD(u32,4,(24u+r4),5612865u);
r2=LD(u32,4,(28u+r4),5612869u);
r7=LD(u32,4,(32u+r4),5612873u);
r0=LD(u32,4,(16u+r4),5612877u);
L55a551:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5612884u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5612884u);}
ST(u32,4,(16u+r4),r0,5612889u);
if(!zf){if(steps>=X->end){pc=5612837u;goto out_flags;}goto L55a525;}
L55a55f:steps+=3;
{u32 x=LD(u32,4,r4,5612895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5612896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5612897u);r4+=4;r3=x;}
L55a562:steps+=6;
r2=LD(u32,4,(0u+r6),5612898u);
r0=LD(u32,4,(100u+r2),5612900u);
r1=r6;
{u32 x=LD(u32,4,r4,5612905u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612912u:goto L55a570;
case 5612931u:goto L55a583;
case 5612952u:goto L55a598;
case 5612971u:goto L55a5ab;
case 5612983u:goto L55a5b7;
case 5612993u:goto L55a5c1;
case 5613044u:goto L55a5f4;
case 5613046u:goto L55a5f6;
case 5613050u:goto L55a5fa;
case 5613054u:goto L55a5fe;
case 5613060u:goto L55a604;
case 5613062u:goto L55a606;
case 5613068u:goto L55a60c;
case 5613070u:goto L55a60e;
case 5613074u:goto L55a612;
case 5613080u:goto L55a618;
case 5613088u:goto L55a620;
case 5613092u:goto L55a624;
case 5613128u:goto L55a648;
case 5613135u:goto L55a64f;
case 5613140u:goto L55a654;
case 5613149u:goto L55a65d;
case 5613165u:goto L55a66d;
case 5613175u:goto L55a677;
case 5613183u:goto L55a67f;
case 5613201u:goto L55a691;
case 5613209u:goto L55a699;
case 5613219u:goto L55a6a3;
case 5613239u:goto L55a6b7;
case 5613257u:goto L55a6c9;
case 5613263u:goto L55a6cf;
case 5613283u:goto L55a6e3;
case 5613287u:goto L55a6e7;
case 5613301u:goto L55a6f5;
case 5613319u:goto L55a707;
case 5613330u:goto L55a712;
case 5613336u:goto L55a718;
case 5613343u:goto L55a71f;
case 5613381u:goto L55a745;
case 5613421u:goto L55a76d;
case 5613447u:goto L55a787;
case 5613529u:goto L55a7d9;
case 5613543u:goto L55a7e7;
case 5613555u:goto L55a7f3;
case 5613562u:goto L55a7fa;
case 5613570u:goto L55a802;
case 5613582u:goto L55a80e;
case 5613587u:goto L55a813;
case 5613594u:goto L55a81a;
case 5613601u:goto L55a821;
case 5613605u:goto L55a825;
case 5613612u:goto L55a82c;
case 5613620u:goto L55a834;
case 5613629u:goto L55a83d;
case 5613631u:goto L55a83f;
case 5613638u:goto L55a846;
case 5613640u:goto L55a848;
case 5613645u:goto L55a84d;
case 5613655u:goto L55a857;
case 5613660u:goto L55a85c;
case 5613666u:goto L55a862;
case 5613668u:goto L55a864;
case 5613706u:goto L55a88a;
case 5613711u:goto L55a88f;
case 5613720u:goto L55a898;
default:goto out_flags;}
L55a570:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5612918u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5612926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5612927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5612928u);r4=p;}
if(!(sf^of))goto L55a598;
L55a583:steps+=6;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(256u+r0+(r1<<0));
ST(u32,4,(12u+r5),r2,5612949u);
L55a598:steps+=7;
r7=LD(u32,4,(8u+r5),5612952u);
r0=LD(u32,4,(0u+r7),5612955u);
r6=LD(u32,4,(40u+r7),5612957u);
r2=LD(u32,4,(124u+r0),5612960u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r7),5612963u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5612971u,5612969u);r4=p;pc=t;goto out;}
L55a5ab:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5612973u);
if(((sf^of)|zf))goto L55a88f;
L55a5b7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5612983u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5612983u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r6,5612989u);
L55a5c1:steps+=15;
r0=LD(u32,4,(28u+r4),5612993u);
r0=LD(u32,4,(0u+r0),5612997u);
r1=r0;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
ST(u32,4,(44u+r4),r1,5613009u);
r1=((r0>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5613032u);
ST(u32,4,(36u+r4),r0,5613036u);
r2=r1;
if(!((sf^of)|zf))goto L55a5f6;
L55a5f4:steps+=1;
r2=r0;
L55a5f6:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55a5fe;
L55a5fa:steps+=2;
r7=r3;
goto L55a606;
L55a5fe:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!((sf^of)|zf))goto L55a60c;
L55a604:steps+=1;
r7=r0;
L55a606:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if((sf^of))goto L55a60e;
L55a60c:steps+=1;
r2=r0;
L55a60e:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55a618;
L55a612:steps+=2;
ST(u32,4,(16u+r4),r3,5613074u);
goto L55a624;
L55a618:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5613082u);
if((sf^of))goto L55a624;
L55a620:steps+=1;
ST(u32,4,(16u+r4),r0,5613088u);
L55a624:steps+=12;
r1=LD(u32,4,(16u+r4),5613092u);
r0=(0u+r1+(r7<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5613102u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,5613114u);
ST(u32,4,(24u+r4),r0,5613118u);
if(zf)goto L55a707;
L55a648:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55a654;
L55a64f:steps+=2;
r6=(0u+r2+(r7<<0));
goto L55a65d;
L55a654:steps+=3;
r6=512u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55a65d:steps+=7;
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613155u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5613159u);
if(!zf)goto L55a691;
L55a66d:steps+=3;
r0=LD(u32,4,(32u+r4),5613165u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5613169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a67f;
L55a677:steps+=3;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5613177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55a6e7;
L55a67f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613189u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613189u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55a6f5;
L55a691:steps+=3;
r2=LD(u32,4,(32u+r4),5613201u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a6c9;
L55a699:steps+=3;
r0=LD(u32,4,(36u+r4),5613209u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5613213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a6b7;
L55a6a3:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613227u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613227u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55a6f5;
L55a6b7:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613245u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613245u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55a6f5;
L55a6c9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(16u+r4),5613257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a6e3;
L55a6cf:steps+=8;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613271u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613271u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55a6f5;
L55a6e3:steps+=2;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55a6e7:steps+=5;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613291u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613291u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L55a6f5:steps+=6;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613306u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613306u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5613308u);
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55a707:steps+=3;
{u32 x=r6,y=(LD(u32,4,(12u+r5),5613319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55a718;
L55a712:steps+=1;
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55a718:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55a745;
L55a71f:steps+=12;
r1=LD(u32,4,(20u+r4),5613343u);
{u32 x=r1,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613361u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613361u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5613375u);
goto L55a76d;
L55a745:steps+=14;
r7=LD(u32,4,(20u+r4),5613381u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613395u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5613409u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5613417u);
L55a76d:steps+=7;
r0=LD(u32,4,(24u+r4),5613421u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613425u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613425u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r0+(r0<<0));
ST(u32,4,(36u+r4),r1,5613432u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613436u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613440u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613440u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613447u,5613442u);r4=p;pc=t;goto out;}
L55a787:steps+=30;
r3=r0;
r0=(0u+r6+(r6<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613478u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613478u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r3,5613489u);
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5613498u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613498u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5613502u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613506u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613510u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613512u;if(X->exec(X->cpu,22,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613514u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613516u;if(X->exec(X->cpu,10,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613518u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613520u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613522u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5613522u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613529u,5613524u);r4=p;pc=t;goto out;}
L55a7d9:steps+=4;
r6=r0;
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5613537u);
if(((sf^of)|zf))goto L55a7f3;
L55a7e7:steps+=2;
ST(u32,4,(16u+r4),255u,5613543u);
r6=LD(u32,4,(16u+r4),5613551u);
L55a7f3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613555u;if(X->exec(X->cpu,40,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613555u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613562u,5613557u);r4=p;pc=t;goto out;}
L55a7fa:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5613564u);
if(!(sf^of))goto L55a80e;
L55a802:steps+=2;
ST(u32,4,(24u+r4),0u,5613570u);
r0=LD(u32,4,(24u+r4),5613578u);
L55a80e:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55a857;
L55a813:steps+=1;
{pc=LD(u32,4,(5613732u+(r7<<2)),5613587u);if(steps>=X->end)goto out_flags;goto dispatch;}
L55a81a:steps+=2;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613601u,5613596u);r4=p;pc=t;goto out;}
L55a821:steps+=2;
r7=r0;
goto L55a862;
L55a825:steps+=2;
r6=r3;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613612u,5613607u);r4=p;pc=t;goto out;}
L55a82c:steps+=3;
r7=r0;
r0=LD(u32,4,(16u+r4),5613614u);
goto L55a864;
L55a834:steps+=3;
r6=r3;
r7=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613629u,5613624u);r4=p;pc=t;goto out;}
L55a83d:steps+=1;
goto L55a864;
L55a83f:steps+=2;
r7=r3;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613638u,5613633u);r4=p;pc=t;goto out;}
L55a846:steps+=1;
goto L55a864;
L55a848:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613645u,5613640u);r4=p;pc=t;goto out;}
L55a84d:steps+=4;
r6=r0;
r0=LD(u32,4,(24u+r4),5613647u);
r7=r3;
goto L55a864;
L55a857:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613660u,5613655u);r4=p;pc=t;goto out;}
L55a85c:steps+=2;
r7=LD(u32,4,(16u+r4),5613660u);
r6=r0;
L55a862:steps+=1;
r0=r3;
L55a864:steps+=11;
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),5613678u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),5613682u);
ST(u32,4,(0u+r0),r6,5613686u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5613691u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5613691u);}
ST(u32,4,(28u+r4),r0,5613696u);
if(!zf){if(steps>=X->end){pc=5612993u;goto out_flags;}goto L55a5c1;}
L55a88a:steps+=2;
r7=LD(u32,4,(8u+r5),5613706u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613709u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613709u;}LOAD_REGS;LOAD_FLAGS;
L55a88f:steps+=4;
r2=LD(u32,4,(0u+r7),5613711u);
r0=LD(u32,4,(100u+r2),5613713u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5613720u,5613718u);r4=p;pc=t;goto out;}
L55a898:steps+=6;
{u32 x=LD(u32,4,r4,5613720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5613721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5613722u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5613725u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5613726u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5613760u:goto L55a8c0;
case 5613791u:goto L55a8df;
case 5613820u:goto L55a8fc;
case 5613847u:goto L55a917;
case 5613868u:goto L55a92c;
case 5613957u:goto L55a985;
case 5613971u:goto L55a993;
case 5613983u:goto L55a99f;
case 5613990u:goto L55a9a6;
case 5613998u:goto L55a9ae;
case 5614010u:goto L55a9ba;
case 5614015u:goto L55a9bf;
case 5614022u:goto L55a9c6;
case 5614029u:goto L55a9cd;
case 5614033u:goto L55a9d1;
case 5614040u:goto L55a9d8;
case 5614048u:goto L55a9e0;
case 5614057u:goto L55a9e9;
case 5614061u:goto L55a9ed;
case 5614070u:goto L55a9f6;
case 5614074u:goto L55a9fa;
case 5614079u:goto L55a9ff;
case 5614087u:goto L55aa07;
case 5614092u:goto L55aa0c;
case 5614094u:goto L55aa0e;
default:goto out_flags;}
L55a8c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r5),5613766u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5613778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5613779u);r4=p;}
r6=LD(u32,4,(12u+r5),5613780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5613783u);r4=p;}
r0=2155905153u;
if(!(sf^of))goto L55a8fc;
L55a8df:steps+=10;
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5613800u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613800u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5613814u);
goto L55a917;
L55a8fc:steps+=11;
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5613825u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613825u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5613843u);
L55a917:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613847u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613847u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5613853u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613857u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613861u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613861u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613868u,5613863u);r4=p;pc=t;goto out;}
L55a92c:steps+=31;
r1=LD(u32,4,(8u+r5),5613868u);
r6=r0;
r0=(0u+r1+(r1<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613902u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613902u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r1+(r1<<1));
ST(u32,4,(20u+r4),r6,5613916u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5613922u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613922u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5613926u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5613930u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613934u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613936u;if(X->exec(X->cpu,22,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613938u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613940u;if(X->exec(X->cpu,10,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613946u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613948u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613950u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5613950u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613957u,5613952u);r4=p;pc=t;goto out;}
L55a985:steps+=4;
r3=r0;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5613965u);
if(((sf^of)|zf))goto L55a99f;
L55a993:steps+=2;
ST(u32,4,(16u+r4),255u,5613971u);
r3=LD(u32,4,(16u+r4),5613979u);
L55a99f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5613983u;if(X->exec(X->cpu,40,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5613983u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5613990u,5613985u);r4=p;pc=t;goto out;}
L55a9a6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5613992u);
if(!(sf^of))goto L55a9ba;
L55a9ae:steps+=2;
ST(u32,4,(20u+r4),0u,5613998u);
r0=LD(u32,4,(20u+r4),5614006u);
L55a9ba:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55aa07;
L55a9bf:steps+=1;
{pc=LD(u32,4,(5614120u+(r7<<2)),5614015u);if(steps>=X->end)goto out_flags;goto dispatch;}
L55a9c6:steps+=2;
r7=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614029u,5614024u);r4=p;pc=t;goto out;}
L55a9cd:steps+=2;
r3=r0;
goto L55aa0e;
L55a9d1:steps+=2;
r7=r6;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614040u,5614035u);r4=p;pc=t;goto out;}
L55a9d8:steps+=3;
r6=LD(u32,4,(16u+r4),5614040u);
r3=r0;
goto L55aa0e;
L55a9e0:steps+=3;
r7=r6;
r3=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614057u,5614052u);r4=p;pc=t;goto out;}
L55a9e9:steps+=2;
r6=r0;
goto L55aa0e;
L55a9ed:steps+=3;
r7=r3;
r3=r6;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614070u,5614065u);r4=p;pc=t;goto out;}
L55a9f6:steps+=2;
r6=r0;
goto L55aa0e;
L55a9fa:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614079u,5614074u);r4=p;pc=t;goto out;}
L55a9ff:steps+=3;
r3=r6;
r6=LD(u32,4,(20u+r4),5614081u);
goto L55aa0c;
L55aa07:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5614092u,5614087u);r4=p;pc=t;goto out;}
L55aa0c:steps+=1;
r7=r0;
L55aa0e:steps+=12;
r0=r7;
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5614109u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5614112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5614113u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5614116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5614117u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55aa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614144u:goto L55aa40;
case 5614161u:goto L55aa51;
case 5614163u:goto L55aa53;
case 5614175u:goto L55aa5f;
case 5614179u:goto L55aa63;
case 5614185u:goto L55aa69;
case 5614187u:goto L55aa6b;
case 5614193u:goto L55aa71;
case 5614195u:goto L55aa73;
case 5614199u:goto L55aa77;
case 5614205u:goto L55aa7d;
case 5614207u:goto L55aa7f;
case 5614233u:goto L55aa99;
case 5614240u:goto L55aaa0;
case 5614244u:goto L55aaa4;
case 5614253u:goto L55aaad;
case 5614271u:goto L55aabf;
case 5614279u:goto L55aac7;
case 5614287u:goto L55aacf;
case 5614305u:goto L55aae1;
case 5614313u:goto L55aae9;
case 5614321u:goto L55aaf1;
case 5614341u:goto L55ab05;
case 5614359u:goto L55ab17;
case 5614363u:goto L55ab1b;
case 5614383u:goto L55ab2f;
case 5614387u:goto L55ab33;
case 5614401u:goto L55ab41;
case 5614421u:goto L55ab55;
case 5614423u:goto L55ab57;
default:goto out_flags;}
L55aa40:steps+=6;
r0=LD(u32,4,(8u+r4),5614144u);
r1=LD(u32,4,(12u+r4),5614148u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!((sf^of)|zf))goto L55aa53;
L55aa51:steps+=1;
r2=r1;
L55aa53:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5614163u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5614164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614166u);r4=p;}
r7=LD(u32,4,(28u+r4),5614167u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55aa63;
L55aa5f:steps+=2;
r6=r7;
goto L55aa6b;
L55aa63:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!((sf^of)|zf))goto L55aa71;
L55aa69:steps+=1;
r6=r1;
L55aa6b:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L55aa73;
L55aa71:steps+=1;
r2=r1;
L55aa73:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55aa7f;
L55aa77:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of))goto L55aa7f;
L55aa7d:steps+=1;
r7=r1;
L55aa7f:steps+=10;
r5=(0u+r7+(r6<<0));
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5614223u);
if(zf)goto L55ab55;
L55aa99:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L55aaa4;
L55aaa0:steps+=2;
r3=r5;
goto L55aaad;
L55aaa4:steps+=3;
r3=512u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L55aaad:steps+=8;
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614259u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614259u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5614261u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L55aae1;
L55aabf:steps+=3;
r0=LD(u32,4,(32u+r4),5614271u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55aacf;
L55aac7:steps+=3;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5614281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L55ab33;
L55aacf:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614293u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614293u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55ab41;
L55aae1:steps+=3;
r3=LD(u32,4,(32u+r4),5614305u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ab17;
L55aae9:steps+=3;
r0=LD(u32,4,(36u+r4),5614313u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ab05;
L55aaf1:steps+=8;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614329u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614329u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55ab41;
L55ab05:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614347u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614347u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55ab41;
L55ab17:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ab2f;
L55ab1b:steps+=8;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614371u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614371u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L55ab41;
L55ab2f:steps+=2;
r0=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55ab33:steps+=5;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614391u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614391u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L55ab41:steps+=7;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614406u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614406u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5614408u);
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L55ab57;
L55ab55:steps+=1;
r5=r3;
L55ab57:steps+=11;
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5614431u);r4+=4;r7=x;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5614434u);r4+=4;r6=x;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5614438u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5614441u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5614445u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614448u:goto L55ab70;
case 5614457u:goto L55ab79;
case 5614475u:goto L55ab8b;
case 5614479u:goto L55ab8f;
case 5614492u:goto L55ab9c;
default:goto out_flags;}
L55ab70:steps+=2;
{u32 x=LD(u32,4,(1204u+r1),5614448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ab9c;
L55ab79:steps+=6;
r1=LD(u32,4,(1204u+r1),5614457u);
r0=LD(u32,4,(0u+r1),5614463u);
r2=LD(u32,4,(4u+r4),5614465u);
r0=LD(u32,4,(32u+r0),5614469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5614472u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5614475u,5614473u);r4=p;pc=t;goto out;}
L55ab8b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ab9c;
L55ab8f:steps+=6;
r2=LD(u32,4,(0u+r0),5614479u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5614481u);r4=p;}
r1=r0;
r0=LD(u32,4,(28u+r2),5614485u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5614488u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5614492u,5614490u);r4=p;pc=t;goto out;}
L55ab9c:steps+=1;
{pc=LD(u32,4,r4,5614492u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614496u:goto L55aba0;
case 5614505u:goto L55aba9;
case 5614524u:goto L55abbc;
case 5614530u:goto L55abc2;
case 5614544u:goto L55abd0;
case 5614557u:goto L55abdd;
case 5614558u:goto L55abde;
default:goto out_flags;}
L55aba0:steps+=2;
{u32 x=LD(u32,4,(1204u+r1),5614496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55abde;
L55aba9:steps+=7;
r1=LD(u32,4,(1204u+r1),5614505u);
r0=LD(u32,4,(0u+r1),5614511u);
r2=LD(u32,4,(4u+r4),5614513u);
r0=LD(u32,4,(32u+r0),5614517u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5614521u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5614524u,5614522u);r4=p;pc=t;goto out;}
L55abbc:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55abdd;
L55abc2:steps+=6;
r2=LD(u32,4,(0u+r6),5614530u);
r0=LD(u32,4,(12u+r4),5614532u);
r2=LD(u32,4,(24u+r2),5614536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5614539u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614544u,5614542u);r4=p;pc=t;goto out;}
L55abd0:steps+=6;
r0=LD(u32,4,(0u+r6),5614544u);
r2=LD(u32,4,(28u+r0),5614546u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5614549u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5614551u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614557u,5614555u);r4=p;pc=t;goto out;}
L55abdd:steps+=1;
{u32 x=LD(u32,4,r4,5614557u);r4+=4;r6=x;}
L55abde:steps+=1;
{pc=LD(u32,4,r4,5614558u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614576u:goto L55abf0;
default:goto out_flags;}
L55abf0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1064u+r1),5614578u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,5614587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614592u:goto L55ac00;
case 5614613u:goto L55ac15;
case 5614619u:goto L55ac1b;
case 5614641u:goto L55ac31;
case 5614665u:goto L55ac49;
default:goto out_flags;}
L55ac00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614592u);r4=p;}
r6=r1;
r0=1u;
{u32 x=LD(u32,4,(1064u+r6),5614600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1064u+r6),z,5614600u);}
{u32 x=LD(u8,1,(8u+r4),5614606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ac1b;
L55ac15:steps+=1;
{u32 x=LD(u32,4,(1068u+r6),5614613u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1068u+r6),z,5614613u);}
L55ac1b:steps+=6;
r0=LD(u32,4,(0u+r6),5614619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614621u;if(X->exec(X->cpu,3,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614621u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5614627u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5614636u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614636u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614641u,5614639u);r4=p;pc=t;goto out;}
L55ac31:steps+=7;
r0=LD(u32,4,(0u+r6),5614641u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614643u;if(X->exec(X->cpu,3,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614643u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5614649u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614660u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614660u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614665u,5614663u);r4=p;pc=t;goto out;}
L55ac49:steps+=2;
{u32 x=LD(u32,4,r4,5614665u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5614666u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ac50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614672u:goto L55ac50;
case 5614685u:goto L55ac5d;
case 5614701u:goto L55ac6d;
case 5614708u:goto L55ac74;
case 5614730u:goto L55ac8a;
case 5614754u:goto L55aca2;
default:goto out_flags;}
L55ac50:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614672u);r4=p;}
r6=r1;
r0=LD(u32,4,(1064u+r6),5614675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55ac74;
L55ac5d:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r4),5614688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1064u+r6),r0,5614693u);
if(zf)goto L55ac74;
L55ac6d:steps+=1;
{u32 x=LD(u32,4,(1068u+r6),5614701u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1068u+r6),z,5614701u);}
L55ac74:steps+=6;
r0=LD(u32,4,(0u+r6),5614708u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614710u;if(X->exec(X->cpu,3,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614710u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5614716u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5614725u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614725u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614730u,5614728u);r4=p;pc=t;goto out;}
L55ac8a:steps+=7;
r0=LD(u32,4,(0u+r6),5614730u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614732u;if(X->exec(X->cpu,3,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614732u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5614738u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614749u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614749u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614754u,5614752u);r4=p;pc=t;goto out;}
L55aca2:steps+=2;
{u32 x=LD(u32,4,r4,5614754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5614755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614768u:goto L55acb0;
default:goto out_flags;}
L55acb0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614768u;if(X->exec(X->cpu,3,66391604461776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614768u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5614774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614784u:goto L55acc0;
case 5614806u:goto L55acd6;
case 5614815u:goto L55acdf;
case 5614819u:goto L55ace3;
case 5614832u:goto L55acf0;
case 5614835u:goto L55acf3;
default:goto out_flags;}
L55acc0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614784u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614784u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r1=LD(u32,4,(884u+r0),5614790u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614796u;if(X->exec(X->cpu,20,66116726554832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55acf3;
L55acd6:steps+=2;
{u32 x=LD(u32,4,(1064u+r0),5614806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55ace3;
L55acdf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614815u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614817u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614817u;}LOAD_REGS;LOAD_FLAGS;
L55ace3:steps+=5;
r0=LD(u32,4,(0u+r1),5614819u);
r2=LD(u32,4,(68u+r0),5614821u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5614827u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614827u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614832u,5614830u);r4=p;pc=t;goto out;}
L55acf0:steps+=1;
{pc=LD(u32,4,r4,5614832u);r4+=12;goto out;}
L55acf3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614835u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614835u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5614837u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ad00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614848u:goto L55ad00;
default:goto out_flags;}
L55ad00:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614848u;if(X->exec(X->cpu,3,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614848u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5614854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614864u:goto L55ad10;
case 5614886u:goto L55ad26;
case 5614895u:goto L55ad2f;
case 5614899u:goto L55ad33;
case 5614912u:goto L55ad40;
case 5614915u:goto L55ad43;
default:goto out_flags;}
L55ad10:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614864u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614864u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r1=LD(u32,4,(1204u+r0),5614870u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614876u;if(X->exec(X->cpu,20,66116726554840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ad43;
L55ad26:steps+=2;
{u32 x=LD(u32,4,(1064u+r0),5614886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55ad33;
L55ad2f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614895u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614897u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614897u;}LOAD_REGS;LOAD_FLAGS;
L55ad33:steps+=5;
r0=LD(u32,4,(0u+r1),5614899u);
r2=LD(u32,4,(20u+r0),5614901u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5614907u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614907u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614912u,5614910u);r4=p;pc=t;goto out;}
L55ad40:steps+=1;
{pc=LD(u32,4,r4,5614912u);r4+=12;goto out;}
L55ad43:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614915u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614915u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5614917u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614928u:goto L55ad50;
default:goto out_flags;}
L55ad50:steps+=4;
r1=LD(u32,4,(1204u+r1),5614928u);
r0=LD(u32,4,(0u+r1),5614934u);
r2=LD(u32,4,(44u+r0),5614936u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614944u:goto L55ad60;
case 5614973u:goto L55ad7d;
default:goto out_flags;}
L55ad60:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5614944u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614944u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5614951u;if(X->exec(X->cpu,20,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614951u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1204u+r1),5614957u);
r0=LD(u32,4,(0u+r1),5614963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5614965u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5614965u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r0),5614968u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5614973u,5614971u);r4=p;pc=t;goto out;}
L55ad7d:steps+=1;
{pc=LD(u32,4,r4,5614973u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614976u:goto L55ad80;
case 5615036u:goto L55adbc;
case 5615065u:goto L55add9;
case 5615072u:goto L55ade0;
default:goto out_flags;}
L55ad80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5614976u);r4=p;}
{u32 x=7110024u,p=r4-4;ST(u32,4,p,x,5614978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5614983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5614989u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5614993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614995u);r4=p;}
r0=LD(u32,4,(7721152u),5614996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615003u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5615008u);
r7=r1;
r6=LD(u32,4,(876u+r7),5615016u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615025u);r4=p;}
ST(u32,4,(20u+r4),r6,5615026u);
{u32 t=LD(u32,4,(7229596u),5615030u),p=r4-4;ST(u32,4,p,5615036u,5615030u);r4=p;pc=t;goto out;}
L55adbc:steps+=7;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615040u);r4=p;}
{u32 x=r7,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615047u);r4=p;}
r3=(28u+r4);
ST(u32,4,(48u+r4),0u,5615052u);
{u32 t=5224976u,p=r4-4;ST(u32,4,p,5615065u,5615060u);r4=p;pc=t;goto out;}
L55add9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615065u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5615066u),p=r4-4;ST(u32,4,p,5615072u,5615066u);r4=p;pc=t;goto out;}
L55ade0:steps+=8;
r1=LD(u32,4,(32u+r4),5615072u);
ST(u32,4,(0u+X->fs),r1,5615076u);
{u32 x=LD(u32,4,r4,5615083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5615084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615086u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5615090u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615104u:goto L55ae00;
case 5615171u:goto L55ae43;
case 5615197u:goto L55ae5d;
case 5615212u:goto L55ae6c;
case 5615216u:goto L55ae70;
case 5615221u:goto L55ae75;
case 5615231u:goto L55ae7f;
case 5615244u:goto L55ae8c;
case 5615256u:goto L55ae98;
case 5615263u:goto L55ae9f;
default:goto out_flags;}
L55ae00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615110u);r4=p;}
{u32 x=7109976u,p=r4-4;ST(u32,4,p,x,5615112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5615117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615123u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615129u);r4=p;}
r0=LD(u32,4,(7721152u),5615130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615137u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5615142u);
r6=LD(u32,4,(8u+r5),5615148u);
r7=LD(u32,4,(876u+r6),5615151u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615160u);r4=p;}
ST(u32,4,(20u+r4),r7,5615161u);
{u32 t=LD(u32,4,(7229596u),5615165u),p=r4-4;ST(u32,4,p,5615171u,5615165u);r4=p;pc=t;goto out;}
L55ae43:steps+=5;
{u32 x=r6,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(20u+r4);
ST(u32,4,(48u+r4),0u,5615184u);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,5615197u,5615192u);r4=p;pc=t;goto out;}
L55ae5d:steps+=5;
r3=LD(u32,4,(20u+r4),5615197u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5615203u);
ST(u32,4,(32u+r4),r0,5615206u);
if(zf)goto L55ae70;
L55ae6c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ae75;
L55ae70:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5615221u,5615216u);r4=p;pc=t;goto out;}
L55ae75:steps+=3;
r0=LD(u32,4,(24u+r4),5615221u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5615225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ae8c;
L55ae7f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615231u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615232u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615238u);r4=p;}
{u32 t=5236976u,p=r4-4;ST(u32,4,p,5615244u,5615239u);r4=p;pc=t;goto out;}
L55ae8c:steps+=4;
r2=LD(u32,4,(12u+r5),5615244u);
r0=LD(u32,4,(8u+r5),5615247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5615250u);r4=p;}
{u32 t=5615296u,p=r4-4;ST(u32,4,p,5615256u,5615251u);r4=p;pc=t;goto out;}
L55ae98:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615256u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5615257u),p=r4-4;ST(u32,4,p,5615263u,5615257u);r4=p;pc=t;goto out;}
L55ae9f:steps+=9;
r1=LD(u32,4,(40u+r4),5615263u);
ST(u32,4,(0u+X->fs),r1,5615267u);
{u32 x=LD(u32,4,r4,5615274u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5615275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615276u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615277u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5615280u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5615281u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615296u:goto L55aec0;
case 5615306u:goto L55aeca;
case 5615315u:goto L55aed3;
default:goto out_flags;}
L55aec0:steps+=3;
r1=LD(u32,4,(876u+r0),5615296u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55aed3;
L55aeca:steps+=2;
r0=LD(u32,4,(4u+r4),5615306u);
{u32 t=4990288u,p=r4-4;ST(u32,4,p,5615315u,5615310u);r4=p;pc=t;goto out;}
L55aed3:steps+=1;
{pc=LD(u32,4,r4,5615315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615328u:goto L55aee0;
default:goto out_flags;}
L55aee0:steps+=3;
r0=LD(u32,4,(876u+r1),5615328u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r0),5615334u)))<<0)&255u);
{pc=LD(u32,4,r4,5615337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615344u:goto L55aef0;
case 5615357u:goto L55aefd;
case 5615371u:goto L55af0b;
default:goto out_flags;}
L55aef0:steps+=4;
r1=LD(u32,4,(876u+r0),5615344u);
r0=LD(u32,4,(52u+r1),5615350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55af0b;
L55aefd:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(140u+r0),5615359u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5615370u);r4+=4;goto out;}
L55af0b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5615373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615376u:goto L55af10;
case 5615389u:goto L55af1d;
case 5615398u:goto L55af26;
case 5615407u:goto L55af2f;
case 5615413u:goto L55af35;
case 5615416u:goto L55af38;
default:goto out_flags;}
L55af10:steps+=4;
r1=LD(u32,4,(876u+r0),5615376u);
r0=LD(u32,4,(52u+r1),5615382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55af38;
L55af1d:steps+=2;
{u32 x=LD(u32,4,(140u+r0),5615389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55af35;
L55af26:steps+=2;
{u32 x=LD(u32,4,(168u+r0),5615398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55af35;
L55af2f:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5615412u);r4+=4;goto out;}
L55af35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5615415u);r4+=4;goto out;}
L55af38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5615418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55af40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615424u:goto L55af40;
case 5615456u:goto L55af60;
case 5615461u:goto L55af65;
case 5615476u:goto L55af74;
case 5615485u:goto L55af7d;
case 5615500u:goto L55af8c;
case 5615514u:goto L55af9a;
default:goto out_flags;}
L55af40:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615426u);r4=p;}
r7=r0;
{u32 x=LD(u8,1,(1296u+r7),5615429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(876u+r7),5615436u);
r1=LD(u32,4,(196u+r0),5615442u);
ST(u32,4,(1460u+r7),r1,5615448u);
if(zf)goto L55af9a;
L55af60:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5615461u,5615456u);r4=p;pc=t;goto out;}
L55af65:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5615461u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5615469u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5615476u,5615471u);r4=p;pc=t;goto out;}
L55af74:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5615476u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,5615478u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5615485u,5615480u);r4=p;pc=t;goto out;}
L55af7d:steps+=4;
r2=LD(u8,1,(835u+r7),5615485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5615492u);r4=p;}
r1=r6;
{u32 t=5678752u,p=r4-4;ST(u32,4,p,5615500u,5615495u);r4=p;pc=t;goto out;}
L55af8c:steps+=4;
r0=LD(u8,1,(1460u+r7),5615500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615508u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5615514u,5615509u);r4=p;pc=t;goto out;}
L55af9a:steps+=4;
{u32 x=LD(u32,4,r4,5615514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615516u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5615517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55afa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615520u:goto L55afa0;
case 5615590u:goto L55afe6;
case 5615610u:goto L55affa;
case 5615617u:goto L55b001;
case 5615625u:goto L55b009;
case 5615633u:goto L55b011;
case 5615646u:goto L55b01e;
case 5615670u:goto L55b036;
case 5615678u:goto L55b03e;
case 5615692u:goto L55b04c;
case 5615717u:goto L55b065;
case 5615739u:goto L55b07b;
case 5615765u:goto L55b095;
case 5615799u:goto L55b0b7;
case 5615820u:goto L55b0cc;
case 5615853u:goto L55b0ed;
case 5615875u:goto L55b103;
case 5615899u:goto L55b11b;
case 5615906u:goto L55b122;
case 5615915u:goto L55b12b;
case 5615927u:goto L55b137;
case 5615936u:goto L55b140;
case 5615948u:goto L55b14c;
case 5615960u:goto L55b158;
case 5615969u:goto L55b161;
case 5615978u:goto L55b16a;
case 5615987u:goto L55b173;
case 5615996u:goto L55b17c;
case 5616007u:goto L55b187;
case 5616029u:goto L55b19d;
default:goto out_flags;}
L55afa0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615526u);r4=p;}
{u32 x=7167084u,p=r4-4;ST(u32,4,p,x,5615528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5615533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615539u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615548u);r4=p;}
r0=LD(u32,4,(7721152u),5615549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615556u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5615564u);
r3=r1;
r0=LD(u32,4,(876u+r3),5615572u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5615578u)))<<0)&255u);
{u32 x=LD(u8,1,(56u+r0),5615581u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b19d;
L55afe6:steps+=4;
{u32 x=LD(u8,1,(12u+r5),5615590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1482u+r3),1u,5615594u);
ST(u8,1,(56u+r0),((r1>>0)&255u),5615601u);
if(zf)goto L55b19d;
L55affa:steps+=2;
r6=r3;
{u32 t=5600640u,p=r4-4;ST(u32,4,p,5615617u,5615612u);r4=p;pc=t;goto out;}
L55b001:steps+=3;
{u32 x=LD(u8,1,(8u+r5),5615617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L55b036;
L55b009:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b173;
L55b011:steps+=5;
r0=LD(u32,4,(12u+r5),5615633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5615637u);r4=p;}
r1=r3;
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5615646u,5615641u);r4=p;pc=t;goto out;}
L55b01e:steps+=9;
r1=LD(u32,4,(248u+r4),5615646u);
ST(u32,4,(0u+X->fs),r1,5615653u);
{u32 x=LD(u32,4,r4,5615660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5615661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5615666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5615667u);r4+=12;goto out;}
L55b036:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b173;
L55b03e:steps+=3;
{u32 x=7384976u,p=r4-4;ST(u32,4,p,x,5615678u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5615692u,5615687u);r4=p;pc=t;goto out;}
L55b04c:steps+=4;
{u32 x=7385012u,p=r4-4;ST(u32,4,p,x,5615692u);r4=p;}
r1=(24u+r4);
ST(u32,4,(260u+r4),0u,5615701u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5615717u,5615712u);r4=p;pc=t;goto out;}
L55b065:steps+=4;
r0=r6;
r6=(216u+r4);
ST(u8,1,(256u+r4),1u,5615726u);
{u32 t=4983296u,p=r4-4;ST(u32,4,p,5615739u,5615734u);r4=p;pc=t;goto out;}
L55b07b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615739u);r4=p;}
r7=7314436u;
r6=(164u+r4);
ST(u8,1,(260u+r4),2u,5615752u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5615765u,5615760u);r4=p;pc=t;goto out;}
L55b095:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),3u,5615768u);
r1=LD(u32,4,(876u+r3),5615776u);
{u32 x=r1,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615789u);r4=p;}
r6=(112u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5615799u,5615794u);r4=p;pc=t;goto out;}
L55b0b7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615799u);r4=p;}
r6=(200u+r4);
ST(u8,1,(268u+r4),4u,5615807u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5615820u,5615815u);r4=p;pc=t;goto out;}
L55b0cc:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5615829u);r4=p;}
r1=(24u+r4);
r6=(80u+r4);
r0=r3;
ST(u8,1,(260u+r4),5u,5615840u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5615853u,5615848u);r4=p;pc=t;goto out;}
L55b0ed:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615854u);r4=p;}
r6=(140u+r4);
ST(u8,1,(264u+r4),6u,5615862u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5615875u,5615870u);r4=p;pc=t;goto out;}
L55b103:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),7u,5615878u);
r2=LD(u32,4,(0u+r3),5615886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615888u);r4=p;}
r0=LD(u32,4,(128u+r2),5615889u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5615899u,5615897u);r4=p;pc=t;goto out;}
L55b11b:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615906u,5615901u);r4=p;pc=t;goto out;}
L55b122:steps+=2;
r1=(76u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615915u,5615910u);r4=p;pc=t;goto out;}
L55b12b:steps+=2;
r1=(188u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615927u,5615922u);r4=p;pc=t;goto out;}
L55b137:steps+=2;
r1=(104u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615936u,5615931u);r4=p;pc=t;goto out;}
L55b140:steps+=2;
r1=(160u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615948u,5615943u);r4=p;pc=t;goto out;}
L55b14c:steps+=2;
r1=(216u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615960u,5615955u);r4=p;pc=t;goto out;}
L55b158:steps+=2;
r1=(20u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615969u,5615964u);r4=p;pc=t;goto out;}
L55b161:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5615978u,5615973u);r4=p;pc=t;goto out;}
L55b16a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5615978u);r4=p;}
r7=r3;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5615987u,5615982u);r4=p;pc=t;goto out;}
L55b173:steps+=4;
r2=LD(u32,4,(0u+r3),5615987u);
r0=LD(u32,4,(52u+r2),5615989u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5615996u,5615994u);r4=p;pc=t;goto out;}
L55b17c:steps+=2;
r0=LD(u32,4,(876u+r3),5615996u);
{u32 t=4983696u,p=r4-4;ST(u32,4,p,5616007u,5616002u);r4=p;pc=t;goto out;}
L55b187:steps+=6;
r1=LD(u32,4,(800u+r3),5616007u);
ST(u32,4,(96u+r1),r0,5616013u);
r1=LD(u32,4,(800u+r3),5616016u);
r2=LD(u32,4,(0u+r1),5616022u);
r0=LD(u32,4,(40u+r2),5616024u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5616029u,5616027u);r4=p;pc=t;goto out;}
L55b19d:steps+=9;
r1=LD(u32,4,(248u+r4),5616029u);
ST(u32,4,(0u+X->fs),r1,5616036u);
{u32 x=LD(u32,4,r4,5616043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5616044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616046u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5616049u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5616050u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55b1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616064u:goto L55b1c0;
case 5616186u:goto L55b23a;
case 5616211u:goto L55b253;
case 5616220u:goto L55b25c;
case 5616248u:goto L55b278;
case 5616277u:goto L55b295;
case 5616299u:goto L55b2ab;
case 5616311u:goto L55b2b7;
case 5616356u:goto L55b2e4;
case 5616375u:goto L55b2f7;
case 5616385u:goto L55b301;
case 5616388u:goto L55b304;
case 5616413u:goto L55b31d;
case 5616423u:goto L55b327;
case 5616426u:goto L55b32a;
case 5616460u:goto L55b34c;
case 5616473u:goto L55b359;
case 5616476u:goto L55b35c;
case 5616511u:goto L55b37f;
case 5616521u:goto L55b389;
case 5616524u:goto L55b38c;
case 5616550u:goto L55b3a6;
case 5616555u:goto L55b3ab;
case 5616560u:goto L55b3b0;
case 5616565u:goto L55b3b5;
case 5616579u:goto L55b3c3;
case 5616586u:goto L55b3ca;
case 5616594u:goto L55b3d2;
case 5616600u:goto L55b3d8;
case 5616606u:goto L55b3de;
case 5616618u:goto L55b3ea;
case 5616632u:goto L55b3f8;
case 5616645u:goto L55b405;
case 5616648u:goto L55b408;
case 5616682u:goto L55b42a;
case 5616695u:goto L55b437;
case 5616698u:goto L55b43a;
case 5616733u:goto L55b45d;
default:goto out_flags;}
L55b1c0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5616064u);r4=p;}
{u32 x=7090067u,p=r4-4;ST(u32,4,p,x,5616066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5616071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616077u);r4=p;}
{u32 x=r4,y=(228u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5616084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,5616091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616098u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616101u);r4=p;}
r0=LD(u32,4,(7721152u),5616102u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616109u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5616117u);
r2=LD(u32,4,(280u+r4),5616123u);
r3=LD(u32,4,(268u+r4),5616130u);
r6=LD(u32,4,(272u+r4),5616137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r1;
r1=LD(u32,4,(264u+r4),5616148u);
ST(u32,4,(256u+r4),r0,5616155u);
r7=(216u+r4);
ST(u32,4,(20u+r4),r1,5616169u);
ST(u32,4,(28u+r4),r2,5616173u);
ST(u32,4,(24u+r4),r0,5616177u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5616186u,5616181u);r4=p;pc=t;goto out;}
L55b23a:steps+=4;
r3=r6;
r7=(188u+r4);
ST(u32,4,(256u+r4),1u,5616195u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5616211u,5616206u);r4=p;pc=t;goto out;}
L55b253:steps+=2;
r0=LD(u32,4,(20u+r4),5616211u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5616220u,5616215u);r4=p;pc=t;goto out;}
L55b25c:steps+=6;
r6=LD(u32,4,(876u+r5),5616220u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616229u);r4=p;}
ST(u32,4,(28u+r4),1u,5616230u);
ST(u32,4,(48u+r4),r6,5616238u);
{u32 t=LD(u32,4,(7229596u),5616242u),p=r4-4;ST(u32,4,p,5616248u,5616242u);r4=p;pc=t;goto out;}
L55b278:steps+=8;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616250u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616258u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616263u);r4=p;}
ST(u8,1,(268u+r4),3u,5616264u);
{u32 t=4491904u,p=r4-4;ST(u32,4,p,5616277u,5616272u);r4=p;pc=t;goto out;}
L55b295:steps+=4;
r7=r0;
r0=(168u+r4);
ST(u8,1,(256u+r4),4u,5616286u);
{u32 t=5223104u,p=r4-4;ST(u32,4,p,5616299u,5616294u);r4=p;pc=t;goto out;}
L55b2ab:steps+=4;
r3=r0;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616305u);r4=p;}
{u32 t=4497632u,p=r4-4;ST(u32,4,p,5616311u,5616306u);r4=p;pc=t;goto out;}
L55b2b7:steps+=11;
r1=LD(u32,4,(0u+r3),5616311u);
ST(u32,4,(104u+r4),r1,5616313u);
r2=LD(u32,4,(4u+r3),5616317u);
ST(u32,4,(108u+r4),r2,5616320u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616328u);r4=p;}
{u32 x=r5,y=(1088u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616335u);r4=p;}
r3=(184u+r4);
ST(u8,1,(264u+r4),5u,5616343u);
{u32 t=5619120u,p=r4-4;ST(u32,4,p,5616356u,5616351u);r4=p;pc=t;goto out;}
L55b2e4:steps+=6;
{u32 x=LD(u32,4,(100u+r4),5616356u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),5616361u);
r5=LD(u32,4,(0u+r0),5616364u);
r7=LD(u32,4,(4u+r0),5616366u);
ST(u32,4,(40u+r4),r1,5616369u);
if(cf)goto L55b304;
L55b2f7:steps+=3;
r2=LD(u32,4,(80u+r4),5616375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616385u,5616380u);r4=p;pc=t;goto out;}
L55b301:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b304:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5616390u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5616395u);
ST(u32,4,(96u+r4),r3,5616403u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5616407u);
if(cf)goto L55b32a;
L55b31d:steps+=3;
r0=LD(u32,4,(52u+r4),5616413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616417u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616423u,5616418u);r4=p;pc=t;goto out;}
L55b327:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b32a:steps+=6;
ST(u8,1,(256u+r4),3u,5616426u);
{u32 x=LD(u32,4,(164u+r4),5616434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5616442u);
ST(u32,4,(68u+r4),r3,5616450u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5616454u);
if(cf)goto L55b35c;
L55b34c:steps+=3;
r1=LD(u32,4,(144u+r4),5616460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616467u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616473u,5616468u);r4=p;pc=t;goto out;}
L55b359:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b35c:steps+=5;
{u32 x=LD(u32,4,(136u+r4),5616476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),15u,5616484u);
ST(u32,4,(160u+r4),r3,5616495u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5616502u);
if(cf)goto L55b38c;
L55b37f:steps+=3;
r2=LD(u32,4,(116u+r4),5616511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616521u,5616516u);r4=p;pc=t;goto out;}
L55b389:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b38c:steps+=5;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),15u,5616526u);
ST(u32,4,(132u+r4),r3,5616537u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5616544u);
if(!zf)goto L55b3ab;
L55b3a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5616555u,5616550u);r4=p;pc=t;goto out;}
L55b3ab:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),5616555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b3b5;
L55b3b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5616565u,5616560u);r4=p;pc=t;goto out;}
L55b3b5:steps+=4;
r5=LD(u32,4,(20u+r4),5616565u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5223296u,p=r4-4;ST(u32,4,p,5616579u,5616574u);r4=p;pc=t;goto out;}
L55b3c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616579u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5616580u),p=r4-4;ST(u32,4,p,5616586u,5616580u);r4=p;pc=t;goto out;}
L55b3ca:steps+=3;
r0=LD(u32,4,(28u+r4),5616586u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b3d8;
L55b3d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),5616594u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5616598u);
L55b3d8:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5616600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b3ea;
L55b3de:steps+=3;
r2=LD(u32,4,(0u+r5),5616606u);
r0=LD(u32,4,(276u+r4),5616609u);
ST(u32,4,(0u+r2),r0,5616616u);
L55b3ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(212u+r4),5616623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b408;
L55b3f8:steps+=3;
r1=LD(u32,4,(192u+r4),5616632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616645u,5616640u);r4=p;pc=t;goto out;}
L55b405:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b408:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5616648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(212u+r4),15u,5616655u);
ST(u32,4,(208u+r4),r3,5616666u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5616673u);
if(cf)goto L55b43a;
L55b42a:steps+=3;
r2=LD(u32,4,(220u+r4),5616682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5616695u,5616690u);r4=p;pc=t;goto out;}
L55b437:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b43a:steps+=11;
r0=r5;
r1=LD(u32,4,(248u+r4),5616700u);
ST(u32,4,(0u+X->fs),r1,5616707u);
{u32 x=LD(u32,4,r4,5616714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5616715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616717u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5616718u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),5616719u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5616733u,5616728u);r4=p;pc=t;goto out;}
L55b45d:steps+=2;
{u32 x=r4,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5616739u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55b470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616752u:goto L55b470;
case 5616878u:goto L55b4ee;
case 5616903u:goto L55b507;
case 5616912u:goto L55b510;
case 5616940u:goto L55b52c;
case 5616969u:goto L55b549;
case 5616991u:goto L55b55f;
case 5617003u:goto L55b56b;
case 5617048u:goto L55b598;
case 5617067u:goto L55b5ab;
case 5617077u:goto L55b5b5;
case 5617080u:goto L55b5b8;
case 5617108u:goto L55b5d4;
case 5617118u:goto L55b5de;
case 5617121u:goto L55b5e1;
case 5617160u:goto L55b608;
case 5617173u:goto L55b615;
case 5617176u:goto L55b618;
case 5617216u:goto L55b640;
case 5617226u:goto L55b64a;
case 5617229u:goto L55b64d;
case 5617260u:goto L55b66c;
case 5617265u:goto L55b671;
case 5617270u:goto L55b676;
case 5617275u:goto L55b67b;
case 5617289u:goto L55b689;
case 5617304u:goto L55b698;
case 5617312u:goto L55b6a0;
case 5617318u:goto L55b6a6;
case 5617325u:goto L55b6ad;
case 5617335u:goto L55b6b7;
case 5617341u:goto L55b6bd;
case 5617346u:goto L55b6c2;
case 5617349u:goto L55b6c5;
case 5617354u:goto L55b6ca;
case 5617364u:goto L55b6d4;
case 5617383u:goto L55b6e7;
case 5617395u:goto L55b6f3;
case 5617401u:goto L55b6f9;
case 5617409u:goto L55b701;
case 5617425u:goto L55b711;
case 5617429u:goto L55b715;
case 5617443u:goto L55b723;
case 5617456u:goto L55b730;
case 5617459u:goto L55b733;
case 5617498u:goto L55b75a;
case 5617511u:goto L55b767;
case 5617514u:goto L55b76a;
case 5617549u:goto L55b78d;
default:goto out_flags;}
L55b470:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5616752u);r4=p;}
{u32 x=7122481u,p=r4-4;ST(u32,4,p,x,5616754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5616759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616765u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5616772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5616779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616786u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616789u);r4=p;}
r0=LD(u32,4,(7721152u),5616790u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616797u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5616805u);
r3=LD(u32,4,(272u+r4),5616811u);
r2=LD(u32,4,(280u+r4),5616818u);
r6=LD(u32,4,(276u+r4),5616825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r1;
r1=LD(u32,4,(268u+r4),5616836u);
ST(u32,4,(260u+r4),r0,5616843u);
r7=(220u+r4);
ST(u32,4,(20u+r4),r1,5616857u);
ST(u32,4,(24u+r4),r3,5616861u);
ST(u32,4,(36u+r4),r2,5616865u);
ST(u32,4,(32u+r4),r0,5616869u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5616878u,5616873u);r4=p;pc=t;goto out;}
L55b4ee:steps+=4;
r3=r6;
r7=(192u+r4);
ST(u32,4,(260u+r4),1u,5616887u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5616903u,5616898u);r4=p;pc=t;goto out;}
L55b507:steps+=2;
r0=LD(u32,4,(20u+r4),5616903u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5616912u,5616907u);r4=p;pc=t;goto out;}
L55b510:steps+=6;
r6=LD(u32,4,(876u+r5),5616912u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616921u);r4=p;}
ST(u32,4,(36u+r4),1u,5616922u);
ST(u32,4,(32u+r4),r6,5616930u);
{u32 t=LD(u32,4,(7229596u),5616934u),p=r4-4;ST(u32,4,p,5616940u,5616934u);r4=p;pc=t;goto out;}
L55b52c:steps+=8;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616942u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616950u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616955u);r4=p;}
ST(u8,1,(272u+r4),3u,5616956u);
{u32 t=4491904u,p=r4-4;ST(u32,4,p,5616969u,5616964u);r4=p;pc=t;goto out;}
L55b549:steps+=4;
r7=r0;
r0=(172u+r4);
ST(u8,1,(260u+r4),4u,5616978u);
{u32 t=5223104u,p=r4-4;ST(u32,4,p,5616991u,5616986u);r4=p;pc=t;goto out;}
L55b55f:steps+=4;
r3=r0;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616997u);r4=p;}
{u32 t=4497632u,p=r4-4;ST(u32,4,p,5617003u,5616998u);r4=p;pc=t;goto out;}
L55b56b:steps+=11;
r1=LD(u32,4,(0u+r3),5617003u);
ST(u32,4,(108u+r4),r1,5617005u);
r2=LD(u32,4,(4u+r3),5617009u);
ST(u32,4,(112u+r4),r2,5617012u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617020u);r4=p;}
r1=(1088u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5617027u);r4=p;}
r3=(188u+r4);
ST(u8,1,(268u+r4),5u,5617035u);
{u32 t=5619120u,p=r4-4;ST(u32,4,p,5617048u,5617043u);r4=p;pc=t;goto out;}
L55b598:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5617048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),5617053u);
r3=LD(u32,4,(0u+r0),5617056u);
r7=LD(u32,4,(4u+r0),5617058u);
ST(u32,4,(48u+r4),r2,5617061u);
if(cf)goto L55b5b8;
L55b5ab:steps+=3;
r0=LD(u32,4,(84u+r4),5617067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617077u,5617072u);r4=p;pc=t;goto out;}
L55b5b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b5b8:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5617080u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,5617085u);
ST(u32,4,(100u+r4),0u,5617093u);
ST(u8,1,(84u+r4),0u,5617101u);
if(cf)goto L55b5e1;
L55b5d4:steps+=3;
r1=LD(u32,4,(56u+r4),5617108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5617112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617118u,5617113u);r4=p;pc=t;goto out;}
L55b5de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b5e1:steps+=6;
ST(u8,1,(260u+r4),3u,5617121u);
{u32 x=LD(u32,4,(168u+r4),5617129u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5617137u);
ST(u32,4,(72u+r4),0u,5617145u);
ST(u8,1,(56u+r4),0u,5617153u);
if(cf)goto L55b618;
L55b608:steps+=3;
r2=LD(u32,4,(148u+r4),5617160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5617167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617173u,5617168u);r4=p;pc=t;goto out;}
L55b615:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b618:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5617176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),15u,5617184u);
ST(u32,4,(164u+r4),0u,5617195u);
ST(u8,1,(148u+r4),0u,5617206u);
if(cf)goto L55b64d;
L55b640:steps+=3;
r0=LD(u32,4,(120u+r4),5617216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617226u,5617221u);r4=p;pc=t;goto out;}
L55b64a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b64d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),15u,5617231u);
ST(u32,4,(136u+r4),0u,5617242u);
ST(u8,1,(120u+r4),0u,5617253u);
if(!zf)goto L55b671;
L55b66c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5617265u,5617260u);r4=p;pc=t;goto out;}
L55b671:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5617265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b67b;
L55b676:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5617275u,5617270u);r4=p;pc=t;goto out;}
L55b67b:steps+=4;
r3=LD(u32,4,(20u+r4),5617275u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=5223296u,p=r4-4;ST(u32,4,p,5617289u,5617284u);r4=p;pc=t;goto out;}
L55b689:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617289u);r4=p;}
ST(u8,1,(264u+r4),2u,5617290u);
{u32 t=LD(u32,4,(7229628u),5617298u),p=r4-4;ST(u32,4,p,5617304u,5617298u);r4=p;pc=t;goto out;}
L55b698:steps+=3;
r0=LD(u32,4,(36u+r4),5617304u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b6a6;
L55b6a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5617312u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5617316u);
L55b6a6:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5617318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b715;
L55b6ad:steps+=3;
r0=LD(u32,4,(24u+r4),5617325u);
{u32 x=LD(u32,4,(20u+r0),5617329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55b701;
L55b6b7:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5617335u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b6c2;
L55b6bd:steps+=2;
r1=LD(u32,4,(4u+r0),5617341u);
goto L55b6c5;
L55b6c2:steps+=1;
r1=(4u+r0);
L55b6c5:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5617349u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b701;
L55b6ca:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5617354u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5617364u,5617359u);r4=p;pc=t;goto out;}
L55b6d4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5617367u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(260u+r4),6u,5617373u);
if(zf)goto L55b6f9;
L55b6e7:steps+=3;
r7=LD(u32,4,(876u+r5),5617383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617389u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5617395u,5617390u);r4=p;pc=t;goto out;}
L55b6f3:steps+=3;
r2=LD(u32,4,(0u+r3),5617395u);
ST(u32,4,(0u+r2),r0,5617397u);
goto L55b715;
L55b6f9:steps+=4;
r2=LD(u32,4,(0u+r3),5617401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5617405u);
goto L55b715;
L55b701:steps+=6;
r2=LD(u32,4,(0u+r5),5617409u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5617412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617414u);r4=p;}
r0=LD(u32,4,(260u+r2),5617415u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5617425u,5617423u);r4=p;pc=t;goto out;}
L55b711:steps+=2;
r1=LD(u32,4,(0u+r3),5617425u);
ST(u32,4,(0u+r1),r0,5617427u);
L55b715:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(216u+r4),5617434u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b733;
L55b723:steps+=3;
r2=LD(u32,4,(196u+r4),5617443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5617450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617456u,5617451u);r4=p;pc=t;goto out;}
L55b730:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b733:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5617459u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),15u,5617466u);
ST(u32,4,(212u+r4),0u,5617477u);
ST(u8,1,(196u+r4),0u,5617488u);
if(cf)goto L55b76a;
L55b75a:steps+=3;
r0=LD(u32,4,(224u+r4),5617498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5617511u,5617506u);r4=p;pc=t;goto out;}
L55b767:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b76a:steps+=11;
r0=r3;
r1=LD(u32,4,(252u+r4),5617516u);
ST(u32,4,(0u+X->fs),r1,5617523u);
{u32 x=LD(u32,4,r4,5617530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5617531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5617532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5617533u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5617534u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5617535u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5617549u,5617544u);r4=p;pc=t;goto out;}
L55b78d:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5617555u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55b7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617568u:goto L55b7a0;
case 5617639u:goto L55b7e7;
case 5617660u:goto L55b7fc;
case 5617684u:goto L55b814;
case 5617691u:goto L55b81b;
case 5617695u:goto L55b81f;
case 5617700u:goto L55b824;
case 5617704u:goto L55b828;
case 5617708u:goto L55b82c;
case 5617713u:goto L55b831;
case 5617718u:goto L55b836;
case 5617723u:goto L55b83b;
case 5617729u:goto L55b841;
case 5617736u:goto L55b848;
case 5617744u:goto L55b850;
case 5617755u:goto L55b85b;
case 5617768u:goto L55b868;
case 5617778u:goto L55b872;
case 5617787u:goto L55b87b;
case 5617797u:goto L55b885;
case 5617812u:goto L55b894;
case 5617819u:goto L55b89b;
default:goto out_flags;}
L55b7a0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5617568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5617574u);r4=p;}
{u32 x=7089944u,p=r4-4;ST(u32,4,p,x,5617576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5617581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617587u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5617591u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5617592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617594u);r4=p;}
r0=LD(u32,4,(7721152u),5617595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617602u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5617607u);
r3=r1;
ST(u32,4,(20u+r4),r3,5617615u);
r6=LD(u32,4,(876u+r3),5617619u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617628u);r4=p;}
ST(u32,4,(28u+r4),r6,5617629u);
{u32 t=LD(u32,4,(7229596u),5617633u),p=r4-4;ST(u32,4,p,5617639u,5617633u);r4=p;pc=t;goto out;}
L55b7e7:steps+=3;
ST(u32,4,(56u+r4),0u,5617639u);
{u32 x=LD(u8,1,(1100u+r3),5617647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b894;
L55b7fc:steps+=6;
r0=LD(u32,4,(1092u+r3),5617660u);
r7=LD(u32,4,(0u+r0),5617666u);
{u32 x=r3,y=(1088u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
ST(u32,4,(32u+r4),r7,5617676u);
ST(u32,4,(28u+r4),r6,5617680u);
L55b814:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5617686u);
if(zf)goto L55b81f;
L55b81b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b824;
L55b81f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5617700u,5617695u);r4=p;pc=t;goto out;}
L55b824:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b885;
L55b828:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b831;
L55b82c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5617713u,5617708u);r4=p;pc=t;goto out;}
L55b831:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5617713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b83b;
L55b836:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5617723u,5617718u);r4=p;pc=t;goto out;}
L55b83b:steps+=2;
{u32 x=LD(u32,4,(72u+r7),5617723u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b872;
L55b841:steps+=3;
r1=LD(u32,4,(68u+r7),5617729u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b850;
L55b848:steps+=4;
r2=LD(u32,4,(0u+r1),5617736u);
r0=LD(u32,4,(0u+r2),5617738u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5617740u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5617744u,5617742u);r4=p;pc=t;goto out;}
L55b850:steps+=3;
r5=r6;
r6=(28u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,5617755u,5617750u);r4=p;pc=t;goto out;}
L55b85b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617755u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5617756u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5617761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5617762u);r4=p;}
{u32 t=5619344u,p=r4-4;ST(u32,4,p,5617768u,5617763u);r4=p;pc=t;goto out;}
L55b868:steps+=3;
r7=LD(u32,4,(32u+r4),5617768u);
r6=LD(u32,4,(28u+r4),5617772u);
{if(steps>=X->end){pc=5617684u;goto out_flags;}goto L55b814;}
L55b872:steps+=2;
r6=(28u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,5617787u,5617782u);r4=p;pc=t;goto out;}
L55b87b:steps+=3;
r7=LD(u32,4,(32u+r4),5617787u);
r6=LD(u32,4,(28u+r4),5617791u);
{if(steps>=X->end){pc=5617684u;goto out_flags;}goto L55b814;}
L55b885:steps+=3;
r2=LD(u32,4,(20u+r4),5617797u);
r6=LD(u32,4,(24u+r4),5617801u);
ST(u8,1,(1100u+r2),0u,5617805u);
L55b894:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617812u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5617813u),p=r4-4;ST(u32,4,p,5617819u,5617813u);r4=p;pc=t;goto out;}
L55b89b:steps+=10;
r1=LD(u32,4,(48u+r4),5617819u);
ST(u32,4,(0u+X->fs),r1,5617823u);
{u32 x=LD(u32,4,r4,5617830u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5617831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5617832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5617833u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5617834u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5617837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5617838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617840u:goto L55b8b0;
default:goto out_flags;}
L55b8b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5617842u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55b8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617856u:goto L55b8c0;
case 5617918u:goto L55b8fe;
case 5617930u:goto L55b90a;
case 5617946u:goto L55b91a;
case 5617956u:goto L55b924;
case 5617969u:goto L55b931;
case 5618036u:goto L55b974;
case 5618047u:goto L55b97f;
case 5618050u:goto L55b982;
case 5618059u:goto L55b98b;
case 5618081u:goto L55b9a1;
case 5618084u:goto L55b9a4;
case 5618092u:goto L55b9ac;
case 5618105u:goto L55b9b9;
case 5618111u:goto L55b9bf;
case 5618122u:goto L55b9ca;
case 5618133u:goto L55b9d5;
case 5618136u:goto L55b9d8;
case 5618144u:goto L55b9e0;
case 5618160u:goto L55b9f0;
default:goto out_flags;}
L55b8c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5617856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5617859u);r4=p;}
{u32 x=7130626u,p=r4-4;ST(u32,4,p,x,5617861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5617866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617872u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5617876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617878u);r4=p;}
r0=LD(u32,4,(7721152u),5617879u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617886u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5617890u);
ST(u32,4,(4294967280u+r5),r4,5617896u);
r6=LD(u32,4,(8u+r5),5617899u);
r0=(4294967256u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617907u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967272u+r5),r7,5617910u);
{u32 t=4843280u,p=r4-4;ST(u32,4,p,5617918u,5617913u);r4=p;pc=t;goto out;}
L55b8fe:steps+=3;
ST(u32,4,(4294967292u+r5),r3,5617918u);
{u32 x=LD(u8,1,(4294967260u+r5),5617921u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b9bf;
L55b90a:steps+=6;
r2=LD(u32,4,(0u+r6),5617930u);
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5617935u);r4=p;}
r1=LD(u32,4,(4u+r2),5617936u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,5617946u,5617941u);r4=p;pc=t;goto out;}
L55b91a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617946u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,5617947u);
{u32 t=5649344u,p=r4-4;ST(u32,4,p,5617956u,5617951u);r4=p;pc=t;goto out;}
L55b924:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967268u+r5);
r7=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5617969u,5617964u);r4=p;pc=t;goto out;}
L55b931:steps+=27;
r1=LD(u32,4,(0u+r6),5617969u);
ST(u8,1,(4294967292u+r5),2u,5617971u);
r0=LD(u32,4,(4u+r1),5617975u);
r1=LD(u32,4,(4u+r1),5617978u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),5617981u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),5617987u);
ST(u8,1,(4294967264u+r5),((r2>>0)&255u),5617990u);
r2=LD(u32,4,(4294967264u+r5),5617993u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5617996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5617998u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618001u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5618009u);
ST(u8,1,(4294967248u+r5),((r3>>0)&255u),5618011u);
r2=LD(u32,4,(4294967248u+r5),5618014u);
r3=LD(u32,4,(0u+r7),5618017u);
ST(u32,4,(4u+r0),r2,5618019u);
r2=LD(u32,4,(28u+r3),5618022u);
ST(u32,4,(8u+r0),r1,5618025u);
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618031u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5618036u,5618034u);r4=p;pc=t;goto out;}
L55b974:steps+=3;
{u32 x=LD(u8,1,(4294967248u+r5),5618036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=4u;
if(!zf)goto L55b982;
L55b97f:steps+=1;
r7=LD(u32,4,(4294967272u+r5),5618047u);
L55b982:steps+=2;
ST(u32,4,(4294967292u+r5),0u,5618050u);
goto L55b9bf;
L55b98b:steps+=8;
r0=LD(u32,4,(8u+r5),5618059u);
r1=LD(u32,4,(0u+r0),5618062u);
r1=LD(u32,4,(4u+r1),5618064u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5618069u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5618075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b9a4;
L55b9a1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55b9a4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5618084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618086u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5618092u,5618087u);r4=p;pc=t;goto out;}
L55b9ac:steps+=3;
ST(u32,4,(4294967292u+r5),0u,5618092u);
r0=5618105u;
{pc=LD(u32,4,r4,5618104u);r4+=4;goto out;}
L55b9b9:steps+=2;
r6=LD(u32,4,(8u+r5),5618105u);
r7=LD(u32,4,(4294967272u+r5),5618108u);
L55b9bf:steps+=5;
r2=LD(u32,4,(0u+r6),5618111u);
r1=LD(u32,4,(4u+r2),5618113u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b9e0;
L55b9ca:steps+=4;
r0=LD(u32,4,(8u+r1),5618122u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5618127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b9d8;
L55b9d5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55b9d8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5618136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618138u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5618144u,5618139u);r4=p;pc=t;goto out;}
L55b9e0:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618147u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5618148u);
{u32 t=4843424u,p=r4-4;ST(u32,4,p,5618160u,5618155u);r4=p;pc=t;goto out;}
L55b9f0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5618162u);
ST(u32,4,(0u+X->fs),r1,5618165u);
{u32 x=LD(u32,4,r4,5618172u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5618173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5618174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5618175u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5618178u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5618179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618192u:goto L55ba10;
case 5618224u:goto L55ba30;
case 5618226u:goto L55ba32;
case 5618242u:goto L55ba42;
case 5618246u:goto L55ba46;
case 5618249u:goto L55ba49;
case 5618255u:goto L55ba4f;
case 5618269u:goto L55ba5d;
case 5618276u:goto L55ba64;
case 5618292u:goto L55ba74;
case 5618318u:goto L55ba8e;
case 5618327u:goto L55ba97;
case 5618335u:goto L55ba9f;
case 5618342u:goto L55baa6;
case 5618361u:goto L55bab9;
case 5618387u:goto L55bad3;
default:goto out_flags;}
L55ba10:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618195u);r4=p;}
r5=LD(u32,4,(24u+r4),5618196u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618200u);r4=p;}
r6=LD(u32,4,(32u+r4),5618201u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618205u);r4=p;}
r7=LD(u32,4,(4u+r3),5618206u);
r0=LD(u32,4,(4u+r7),5618209u);
{u32 x=LD(u8,1,(21u+r0),5618212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5618218u);
if(!zf)goto L55ba4f;
L55ba30:steps+=1;
r2=LD(u32,4,(0u+r6),5618224u);
L55ba32:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5618226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5618236u);
if(zf)goto L55ba46;
L55ba42:steps+=2;
r0=LD(u32,4,(0u+r0),5618242u);
goto L55ba49;
L55ba46:steps+=1;
r0=LD(u32,4,(8u+r0),5618246u);
L55ba49:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5618249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618226u;goto out_flags;}goto L55ba32;}
L55ba4f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5618259u);
ST(u32,4,(16u+r4),r3,5618263u);
if(zf)goto L55ba9f;
L55ba5d:steps+=3;
r0=LD(u32,4,(4u+r3),5618269u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5618272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ba8e;
L55ba64:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618277u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5618278u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5618284u);r4=p;}
r7=r3;
{u32 t=5623104u,p=r4-4;ST(u32,4,p,5618292u,5618287u);r4=p;pc=t;goto out;}
L55ba74:steps+=11;
r2=LD(u32,4,(0u+r0),5618292u);
r0=LD(u32,4,(4u+r0),5618294u);
ST(u32,4,(4u+r5),r0,5618297u);
ST(u32,4,(0u+r5),r2,5618300u);
ST(u8,1,(8u+r5),1u,5618303u);
r0=r5;
{u32 x=LD(u32,4,r4,5618309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5618310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5618311u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5618315u);r4+=12;goto out;}
L55ba8e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,5618327u,5618322u);r4=p;pc=t;goto out;}
L55ba97:steps+=2;
r0=LD(u32,4,(20u+r4),5618327u);
r6=LD(u32,4,(36u+r4),5618331u);
L55ba9f:steps+=3;
r1=LD(u32,4,(12u+r0),5618335u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5618338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55bad3;
L55baa6:steps+=8;
r2=LD(u32,4,(32u+r4),5618342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5618348u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618353u);r4=p;}
r7=r3;
{u32 t=5623104u,p=r4-4;ST(u32,4,p,5618361u,5618356u);r4=p;pc=t;goto out;}
L55bab9:steps+=11;
r1=LD(u32,4,(0u+r0),5618361u);
r2=LD(u32,4,(4u+r0),5618363u);
ST(u32,4,(0u+r5),r1,5618366u);
ST(u32,4,(4u+r5),r2,5618369u);
ST(u8,1,(8u+r5),1u,5618372u);
r0=r5;
{u32 x=LD(u32,4,r4,5618378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5618379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5618380u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5618384u);r4+=12;goto out;}
L55bad3:steps+=10;
r1=LD(u32,4,(16u+r4),5618387u);
{u32 x=LD(u32,4,r4,5618391u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5618392u);
{u32 x=LD(u32,4,r4,5618395u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5618396u);
ST(u8,1,(8u+r5),0u,5618399u);
r0=r5;
{u32 x=LD(u32,4,r4,5618405u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5618409u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55baf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618416u:goto L55baf0;
case 5618469u:goto L55bb25;
case 5618504u:goto L55bb48;
case 5618522u:goto L55bb5a;
case 5618545u:goto L55bb71;
case 5618560u:goto L55bb80;
case 5618568u:goto L55bb88;
case 5618573u:goto L55bb8d;
case 5618582u:goto L55bb96;
case 5618586u:goto L55bb9a;
case 5618597u:goto L55bba5;
case 5618606u:goto L55bbae;
case 5618609u:goto L55bbb1;
case 5618617u:goto L55bbb9;
case 5618622u:goto L55bbbe;
case 5618626u:goto L55bbc2;
case 5618630u:goto L55bbc6;
case 5618633u:goto L55bbc9;
case 5618640u:goto L55bbd0;
case 5618646u:goto L55bbd6;
case 5618650u:goto L55bbda;
case 5618660u:goto L55bbe4;
case 5618670u:goto L55bbee;
case 5618672u:goto L55bbf0;
case 5618684u:goto L55bbfc;
case 5618690u:goto L55bc02;
case 5618697u:goto L55bc09;
case 5618704u:goto L55bc10;
case 5618709u:goto L55bc15;
case 5618721u:goto L55bc21;
case 5618725u:goto L55bc25;
case 5618734u:goto L55bc2e;
case 5618737u:goto L55bc31;
case 5618751u:goto L55bc3f;
case 5618759u:goto L55bc47;
case 5618764u:goto L55bc4c;
case 5618771u:goto L55bc53;
case 5618775u:goto L55bc57;
case 5618778u:goto L55bc5a;
case 5618796u:goto L55bc6c;
case 5618811u:goto L55bc7b;
case 5618823u:goto L55bc87;
case 5618832u:goto L55bc90;
case 5618838u:goto L55bc96;
case 5618847u:goto L55bc9f;
case 5618862u:goto L55bcae;
case 5618865u:goto L55bcb1;
case 5618871u:goto L55bcb7;
case 5618878u:goto L55bcbe;
case 5618886u:goto L55bcc6;
case 5618894u:goto L55bcce;
case 5618909u:goto L55bcdd;
case 5618912u:goto L55bce0;
case 5618935u:goto L55bcf7;
case 5618937u:goto L55bcf9;
case 5618943u:goto L55bcff;
case 5618958u:goto L55bd0e;
case 5618960u:goto L55bd10;
case 5618966u:goto L55bd16;
case 5618974u:goto L55bd1e;
case 5618981u:goto L55bd25;
case 5618985u:goto L55bd29;
case 5619002u:goto L55bd3a;
case 5619004u:goto L55bd3c;
case 5619011u:goto L55bd43;
case 5619027u:goto L55bd53;
case 5619029u:goto L55bd55;
case 5619051u:goto L55bd6b;
case 5619054u:goto L55bd6e;
case 5619064u:goto L55bd78;
case 5619074u:goto L55bd82;
case 5619080u:goto L55bd88;
default:goto out_flags;}
L55baf0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5618416u);r4=p;}
{u32 x=7089896u,p=r4-4;ST(u32,4,p,x,5618418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5618423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618429u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5618433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618436u);r4=p;}
r0=LD(u32,4,(7721152u),5618437u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618444u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5618449u);
r5=LD(u32,4,(104u+r4),5618455u);
r0=LD(u32,4,(116u+r4),5618459u);
{u32 x=LD(u8,1,(21u+r0),5618463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bb71;
L55bb25:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5618469u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5618473u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5618482u);
ST(u32,4,(48u+r4),r6,5618490u);
ST(u8,1,(32u+r4),0u,5618494u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5618504u,5618499u);r4=p;pc=t;goto out;}
L55bb48:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618508u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5618513u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5618522u,5618517u);r4=p;pc=t;goto out;}
L55bb5a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5618522u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5618531u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5618532u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5618545u,5618540u);r4=p;pc=t;goto out;}
L55bb71:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5618551u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5618560u,5618555u);r4=p;pc=t;goto out;}
L55bb80:steps+=3;
r0=LD(u32,4,(0u+r3),5618560u);
{u32 x=LD(u8,1,(21u+r0),5618562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bb8d;
L55bb88:steps+=2;
r7=LD(u32,4,(8u+r3),5618568u);
goto L55bba5;
L55bb8d:steps+=3;
r2=LD(u32,4,(8u+r3),5618573u);
{u32 x=LD(u8,1,(21u+r2),5618576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bb9a;
L55bb96:steps+=2;
r7=r0;
goto L55bba5;
L55bb9a:steps+=4;
r1=LD(u32,4,(116u+r4),5618586u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5618592u);
if(!zf)goto L55bc15;
L55bba5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5618597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5618601u);
if(!zf)goto L55bbb1;
L55bbae:steps+=1;
ST(u32,4,(4u+r7),r6,5618606u);
L55bbb1:steps+=3;
r0=LD(u32,4,(4u+r5),5618609u);
{u32 x=LD(u32,4,(4u+r0),5618612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbbe;
L55bbb9:steps+=2;
ST(u32,4,(4u+r0),r7,5618617u);
goto L55bbc9;
L55bbbe:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5618622u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbc6;
L55bbc2:steps+=2;
ST(u32,4,(0u+r6),r7,5618626u);
goto L55bbc9;
L55bbc6:steps+=1;
ST(u32,4,(8u+r6),r7,5618630u);
L55bbc9:steps+=3;
r2=LD(u32,4,(4u+r5),5618633u);
{u32 x=LD(u32,4,(0u+r2),5618636u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbf0;
L55bbd0:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5618640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bbda;
L55bbd6:steps+=2;
r1=r6;
goto L55bbee;
L55bbda:steps+=4;
r0=LD(u32,4,(0u+r7),5618650u);
{u32 x=LD(u8,1,(21u+r0),5618652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L55bbee;
L55bbe4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5618662u);
{u32 x=LD(u8,1,(21u+r0),5618664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618660u;goto out_flags;}goto L55bbe4;}
L55bbee:steps+=1;
ST(u32,4,(0u+r2),r1,5618670u);
L55bbf0:steps+=4;
r3=LD(u32,4,(4u+r5),5618672u);
r0=LD(u32,4,(104u+r4),5618675u);
{u32 x=LD(u32,4,(8u+r3),5618679u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc6c;
L55bbfc:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5618684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bc09;
L55bc02:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5618692u);
goto L55bc6c;
L55bc09:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,5618704u,5618699u);r4=p;pc=t;goto out;}
L55bc10:steps+=2;
ST(u32,4,(8u+r3),r0,5618704u);
goto L55bc6c;
L55bc15:steps+=5;
ST(u32,4,(4u+r0),r1,5618709u);
r2=LD(u32,4,(0u+r3),5618712u);
ST(u32,4,(0u+r1),r2,5618714u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5618716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc25;
L55bc21:steps+=2;
r6=r1;
goto L55bc3f;
L55bc25:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5618725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5618729u);
if(!zf)goto L55bc31;
L55bc2e:steps+=1;
ST(u32,4,(4u+r7),r6,5618734u);
L55bc31:steps+=5;
ST(u32,4,(0u+r6),r7,5618737u);
r0=LD(u32,4,(8u+r3),5618739u);
ST(u32,4,(8u+r1),r0,5618742u);
r2=LD(u32,4,(8u+r3),5618745u);
ST(u32,4,(4u+r2),r1,5618748u);
L55bc3f:steps+=3;
r0=LD(u32,4,(4u+r5),5618751u);
{u32 x=LD(u32,4,(4u+r0),5618754u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc4c;
L55bc47:steps+=2;
ST(u32,4,(4u+r0),r1,5618759u);
goto L55bc5a;
L55bc4c:steps+=3;
r0=LD(u32,4,(4u+r3),5618764u);
{u32 x=LD(u32,4,(0u+r0),5618767u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc57;
L55bc53:steps+=2;
ST(u32,4,(0u+r0),r1,5618771u);
goto L55bc5a;
L55bc57:steps+=1;
ST(u32,4,(8u+r0),r1,5618775u);
L55bc5a:steps+=6;
r0=LD(u32,4,(4u+r3),5618778u);
ST(u32,4,(4u+r1),r0,5618781u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5618784u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5618787u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5618790u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5618793u);
L55bc6c:steps+=4;
r0=LD(u32,4,(104u+r4),5618796u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5618802u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd6e;
L55bc7b:steps+=3;
r1=LD(u32,4,(4u+r5),5618811u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5618814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bd6b;
L55bc87:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5618823u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd6b;
L55bc90:steps+=3;
r1=LD(u32,4,(0u+r6),5618832u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bcf9;
L55bc96:steps+=3;
r1=LD(u32,4,(8u+r6),5618838u);
{u32 x=LD(u8,1,(20u+r1),5618841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bcb1;
L55bc9f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5618847u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618850u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5618853u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5618862u,5618857u);r4=p;pc=t;goto out;}
L55bcae:steps+=1;
r1=LD(u32,4,(8u+r6),5618862u);
L55bcb1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5618865u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd29;
L55bcb7:steps+=3;
r2=LD(u32,4,(0u+r1),5618871u);
{u32 x=LD(u8,1,(20u+r2),5618873u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bcc6;
L55bcbe:steps+=3;
r0=LD(u32,4,(8u+r1),5618878u);
{u32 x=LD(u8,1,(20u+r0),5618881u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bd25;
L55bcc6:steps+=3;
r2=LD(u32,4,(8u+r1),5618886u);
{u32 x=LD(u8,1,(20u+r2),5618889u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bce0;
L55bcce:steps+=5;
r0=LD(u32,4,(0u+r1),5618894u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5618896u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618899u);r4=p;}
ST(u8,1,(20u+r1),0u,5618900u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5618909u,5618904u);r4=p;pc=t;goto out;}
L55bcdd:steps+=1;
r1=LD(u32,4,(8u+r6),5618909u);
L55bce0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5618912u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5618915u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5618918u);
r0=LD(u32,4,(8u+r1),5618921u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618924u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5618927u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5618935u,5618930u);r4=p;pc=t;goto out;}
L55bcf7:steps+=1;
goto L55bd6b;
L55bcf9:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5618937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd10;
L55bcff:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5618943u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5618946u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5618949u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5618958u,5618953u);r4=p;pc=t;goto out;}
L55bd0e:steps+=1;
r1=LD(u32,4,(0u+r6),5618958u);
L55bd10:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5618960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd29;
L55bd16:steps+=3;
r2=LD(u32,4,(8u+r1),5618966u);
{u32 x=LD(u8,1,(20u+r2),5618969u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd3c;
L55bd1e:steps+=3;
r0=LD(u32,4,(0u+r1),5618974u);
{u32 x=LD(u8,1,(20u+r0),5618976u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd3c;
L55bd25:steps+=1;
ST(u8,1,(20u+r1),0u,5618981u);
L55bd29:steps+=5;
r1=LD(u32,4,(4u+r5),5618985u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5618990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5618993u);
if(!zf){if(steps>=X->end){pc=5618823u;goto out_flags;}goto L55bc87;}
L55bd3a:steps+=1;
goto L55bd6b;
L55bd3c:steps+=3;
r2=LD(u32,4,(0u+r1),5619004u);
{u32 x=LD(u8,1,(20u+r2),5619006u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bd55;
L55bd43:steps+=5;
r0=LD(u32,4,(8u+r1),5619011u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5619014u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619017u);r4=p;}
ST(u8,1,(20u+r1),0u,5619018u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5619027u,5619022u);r4=p;pc=t;goto out;}
L55bd53:steps+=1;
r1=LD(u32,4,(0u+r6),5619027u);
L55bd55:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5619029u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5619032u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5619035u);
r0=LD(u32,4,(0u+r1),5619038u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619040u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5619043u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5619051u,5619046u);r4=p;pc=t;goto out;}
L55bd6b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5619051u);
L55bd6e:steps+=3;
r1=LD(u32,4,(104u+r4),5619054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5619058u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5619064u,5619059u);r4=p;pc=t;goto out;}
L55bd78:steps+=4;
r0=LD(u32,4,(8u+r5),5619064u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55bd88;
L55bd82:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5619077u);
L55bd88:steps+=14;
r0=LD(u32,4,(108u+r4),5619080u);
r2=LD(u32,4,(112u+r4),5619084u);
r1=LD(u32,4,(116u+r4),5619088u);
ST(u32,4,(0u+r0),r2,5619092u);
ST(u32,4,(4u+r0),r1,5619094u);
r1=LD(u32,4,(88u+r4),5619097u);
ST(u32,4,(0u+X->fs),r1,5619101u);
{u32 x=LD(u32,4,r4,5619108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5619109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5619110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5619111u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5619112u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5619116u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
