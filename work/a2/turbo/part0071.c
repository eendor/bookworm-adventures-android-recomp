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
u32 a2_f5384d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473488u:goto L5384d0;
case 5473548u:goto L53850c;
case 5473567u:goto L53851f;
case 5473573u:goto L538525;
case 5473628u:goto L53855c;
case 5473630u:goto L53855e;
case 5473665u:goto L538581;
case 5473669u:goto L538585;
case 5473681u:goto L538591;
case 5473693u:goto L53859d;
case 5473708u:goto L5385ac;
case 5473723u:goto L5385bb;
case 5473745u:goto L5385d1;
case 5473756u:goto L5385dc;
case 5473766u:goto L5385e6;
case 5473803u:goto L53860b;
case 5473831u:goto L538627;
case 5473851u:goto L53863b;
case 5473861u:goto L538645;
case 5473864u:goto L538648;
case 5473896u:goto L538668;
case 5473900u:goto L53866c;
case 5473905u:goto L538671;
case 5473911u:goto L538677;
case 5473915u:goto L53867b;
case 5473920u:goto L538680;
case 5473925u:goto L538685;
case 5473930u:goto L53868a;
case 5473950u:goto L53869e;
case 5473987u:goto L5386c3;
case 5474009u:goto L5386d9;
case 5474029u:goto L5386ed;
case 5474039u:goto L5386f7;
case 5474042u:goto L5386fa;
case 5474074u:goto L53871a;
case 5474078u:goto L53871e;
case 5474083u:goto L538723;
case 5474089u:goto L538729;
case 5474093u:goto L53872d;
case 5474098u:goto L538732;
case 5474103u:goto L538737;
case 5474108u:goto L53873c;
case 5474131u:goto L538753;
case 5474133u:goto L538755;
case 5474143u:goto L53875f;
case 5474166u:goto L538776;
case 5474170u:goto L53877a;
case 5474179u:goto L538783;
case 5474184u:goto L538788;
case 5474187u:goto L53878b;
case 5474200u:goto L538798;
case 5474211u:goto L5387a3;
case 5474234u:goto L5387ba;
case 5474257u:goto L5387d1;
case 5474272u:goto L5387e0;
case 5474282u:goto L5387ea;
case 5474285u:goto L5387ed;
case 5474322u:goto L538812;
case 5474344u:goto L538828;
case 5474364u:goto L53883c;
case 5474374u:goto L538846;
case 5474377u:goto L538849;
case 5474409u:goto L538869;
case 5474413u:goto L53886d;
case 5474418u:goto L538872;
case 5474424u:goto L538878;
case 5474438u:goto L538886;
case 5474460u:goto L53889c;
case 5474469u:goto L5388a5;
case 5474479u:goto L5388af;
case 5474482u:goto L5388b2;
case 5474505u:goto L5388c9;
case 5474509u:goto L5388cd;
case 5474514u:goto L5388d2;
case 5474519u:goto L5388d7;
case 5474524u:goto L5388dc;
case 5474530u:goto L5388e2;
case 5474535u:goto L5388e7;
case 5474538u:goto L5388ea;
case 5474544u:goto L5388f0;
case 5474565u:goto L538905;
case 5474575u:goto L53890f;
case 5474597u:goto L538925;
case 5474608u:goto L538930;
case 5474631u:goto L538947;
case 5474641u:goto L538951;
case 5474670u:goto L53896e;
case 5474678u:goto L538976;
case 5474682u:goto L53897a;
case 5474687u:goto L53897f;
case 5474720u:goto L5389a0;
case 5474734u:goto L5389ae;
case 5474763u:goto L5389cb;
case 5474771u:goto L5389d3;
case 5474775u:goto L5389d7;
case 5474780u:goto L5389dc;
case 5474813u:goto L5389fd;
case 5474827u:goto L538a0b;
case 5474856u:goto L538a28;
case 5474864u:goto L538a30;
case 5474868u:goto L538a34;
case 5474873u:goto L538a39;
case 5474906u:goto L538a5a;
case 5474920u:goto L538a68;
case 5474949u:goto L538a85;
case 5474957u:goto L538a8d;
case 5474961u:goto L538a91;
case 5474966u:goto L538a96;
case 5474991u:goto L538aaf;
case 5474993u:goto L538ab1;
case 5475000u:goto L538ab8;
default:goto out_flags;}
L5384d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5473488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5473494u);r4=p;}
{u32 x=7132555u,p=r4-4;ST(u32,4,p,x,5473496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5473501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473507u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473513u);r4=p;}
r0=LD(u32,4,(7721152u),5473514u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473521u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5473526u);
r3=r1;
ST(u32,4,(24u+r4),r3,5473534u);
{u32 x=184u,p=r4-4;ST(u32,4,p,x,5473538u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5473548u,5473543u);r4=p;pc=t;goto out;}
L53850c:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,5473553u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5473561u);
if(zf)goto L53855c;
L53851f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473567u);r4=p;}
{u32 t=5464176u,p=r4-4;ST(u32,4,p,5473573u,5473568u);r4=p;pc=t;goto out;}
L538525:steps+=10;
ST(u32,4,(0u+r7),7381964u,5473573u);
ST(u32,4,(136u+r7),r6,5473579u);
r0=15u;
ST(u32,4,(140u+r7),r0,5473590u);
ST(u8,1,(120u+r7),0u,5473596u);
ST(u32,4,(168u+r7),r0,5473600u);
ST(u32,4,(164u+r7),r6,5473606u);
ST(u8,1,(148u+r7),0u,5473612u);
ST(u32,4,(4u+r7),2u,5473619u);
goto L53855e;
L53855c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L53855e:steps+=13;
r1=LD(u32,4,(8u+r5),5473630u);
ST(u32,4,(120u+r4),4294967295u,5473633u);
ST(u32,4,(108u+r7),r6,5473641u);
ST(u32,4,(112u+r7),r6,5473644u);
r0=LD(u32,4,(0u+r3),5473647u);
r2=LD(u32,4,(0u+r0),5473649u);
r6=(40u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473656u);r4=p;}
r1=r3;
ST(u32,4,(32u+r4),r7,5473659u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5473665u,5473663u);r4=p;pc=t;goto out;}
L538581:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5385e6;
L538585:steps+=2;
{u32 x=LD(u8,1,(178u+r3),5473669u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538755;
L538591:steps+=2;
{u32 x=LD(u8,1,(177u+r3),5473681u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538755;
L53859d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5473693u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5473695u);r4=p;}
r1=(56u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5473708u,5473703u);r4=p;pc=t;goto out;}
L5385ac:steps+=5;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473711u);r4=p;}
r1=r6;
ST(u8,1,(84u+r3),0u,5473714u);
{u32 t=5503264u,p=r4-4;ST(u32,4,p,5473723u,5473718u);r4=p;pc=t;goto out;}
L5385bb:steps+=8;
r3=LD(u32,4,(0u+r0),5473723u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5473725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5473727u);r4=p;}
r1=(64u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473732u);r4=p;}
r1=(64u+r3);
ST(u32,4,(32u+r4),r3,5473736u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5473745u,5473740u);r4=p;pc=t;goto out;}
L5385d1:steps+=3;
r0=(92u+r7);
r1=(92u+r3);
{u32 t=5468592u,p=r4-4;ST(u32,4,p,5473756u,5473751u);r4=p;pc=t;goto out;}
L5385dc:steps+=5;
r2=LD(u32,4,(0u+r7),5473756u);
r0=LD(u32,4,(0u+r2),5473758u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5473760u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5473766u,5473764u);r4=p;pc=t;goto out;}
L5385e6:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5473766u);r4=p;}
{u32 x=7380540u,p=r4-4;ST(u32,4,p,x,5473768u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5473777u);
ST(u32,4,(80u+r4),0u,5473785u);
ST(u8,1,(64u+r4),0u,5473793u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5473803u,5473798u);r4=p;pc=t;goto out;}
L53860b:steps+=7;
r7=LD(u32,4,(8u+r5),5473803u);
r1=(36u+r4);
{u32 x=r7,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473813u);r4=p;}
r3=(56u+r4);
ST(u32,4,(124u+r4),1u,5473818u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5473831u,5473826u);r4=p;pc=t;goto out;}
L538627:steps+=5;
r3=LD(u32,4,(0u+r0),5473831u);
r6=LD(u32,4,(4u+r0),5473833u);
ST(u32,4,(120u+r4),4294967295u,5473836u);
{u32 x=LD(u32,4,(76u+r4),5473844u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538648;
L53863b:steps+=3;
r2=LD(u32,4,(56u+r4),5473851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473855u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5473861u,5473856u);r4=p;pc=t;goto out;}
L538645:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538648:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5473866u);
ST(u32,4,(76u+r4),15u,5473869u);
ST(u32,4,(72u+r4),0u,5473877u);
ST(u8,1,(56u+r4),0u,5473885u);
ST(u32,4,(32u+r4),r0,5473890u);
if(zf)goto L53866c;
L538668:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538671;
L53866c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473905u,5473900u);r4=p;pc=t;goto out;}
L538671:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5473905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53869e;
L538677:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538680;
L53867b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473920u,5473915u);r4=p;pc=t;goto out;}
L538680:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5473920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53868a;
L538685:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473930u,5473925u);r4=p;pc=t;goto out;}
L53868a:steps+=7;
r1=LD(u32,4,(20u+r4),5473930u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5473934u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5473939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473941u);r4=p;}
{u32 x=r1,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5473950u,5473945u);r4=p;pc=t;goto out;}
L53869e:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5473950u);r4=p;}
{u32 x=7380548u,p=r4-4;ST(u32,4,p,x,5473952u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5473961u);
ST(u32,4,(80u+r4),0u,5473969u);
ST(u8,1,(64u+r4),0u,5473977u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5473987u,5473982u);r4=p;pc=t;goto out;}
L5386c3:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473991u);r4=p;}
r3=(56u+r4);
ST(u32,4,(124u+r4),2u,5473996u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474009u,5474004u);r4=p;pc=t;goto out;}
L5386d9:steps+=5;
r3=LD(u32,4,(0u+r0),5474009u);
r6=LD(u32,4,(4u+r0),5474011u);
ST(u32,4,(120u+r4),4294967295u,5474014u);
{u32 x=LD(u32,4,(76u+r4),5474022u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5386fa;
L5386ed:steps+=3;
r2=LD(u32,4,(56u+r4),5474029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5474039u,5474034u);r4=p;pc=t;goto out;}
L5386f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5386fa:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5474044u);
ST(u32,4,(76u+r4),15u,5474047u);
ST(u32,4,(72u+r4),0u,5474055u);
ST(u8,1,(56u+r4),0u,5474063u);
ST(u32,4,(32u+r4),r0,5474068u);
if(zf)goto L53871e;
L53871a:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538723;
L53871e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474083u,5474078u);r4=p;pc=t;goto out;}
L538723:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5474083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538776;
L538729:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538732;
L53872d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474098u,5474093u);r4=p;pc=t;goto out;}
L538732:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5474098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53873c;
L538737:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474108u,5474103u);r4=p;pc=t;goto out;}
L53873c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5474108u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5474113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474115u);r4=p;}
r6=LD(u32,4,(32u+r4),5474116u);
r1=(144u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5474131u,5474126u);r4=p;pc=t;goto out;}
L538753:steps+=1;
goto L53877a;
L538755:steps+=5;
r2=LD(u32,4,(0u+r7),5474133u);
r0=LD(u32,4,(0u+r2),5474135u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5474137u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5474143u,5474141u);r4=p;pc=t;goto out;}
L53875f:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),5474145u);
ST(u32,4,(0u+X->fs),r1,5474149u);
{u32 x=LD(u32,4,r4,5474156u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5474157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5474159u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5474162u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5474163u);r4+=8;goto out;}
L538776:steps+=1;
r6=LD(u32,4,(20u+r4),5474166u);
L53877a:steps+=3;
{u32 x=LD(u32,4,(88u+r6),5474170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(64u+r6);
if(cf)goto L538788;
L538783:steps+=2;
r0=LD(u32,4,(4u+r3),5474179u);
goto L53878b;
L538788:steps+=1;
r0=(4u+r3);
L53878b:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5474187u);r4=p;}
{u32 x=7380556u,p=r4-4;ST(u32,4,p,x,5474189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474194u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,5474200u,5474195u);r4=p;pc=t;goto out;}
L538798:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538ab1;
L5387a3:steps+=6;
ST(u8,1,(172u+r6),1u,5474211u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5474218u);r4=p;}
r1=(5u+r0);
r6=(56u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5474234u,5474229u);r4=p;pc=t;goto out;}
L5387ba:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5474234u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5474236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474238u);r4=p;}
r1=r3;
ST(u32,4,(132u+r4),3u,5474241u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5474257u,5474252u);r4=p;pc=t;goto out;}
L5387d1:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5474257u);
{u32 x=LD(u32,4,(76u+r4),5474265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5387ed;
L5387e0:steps+=3;
r1=LD(u32,4,(56u+r4),5474272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5474282u,5474277u);r4=p;pc=t;goto out;}
L5387ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5387ed:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5474285u);r4=p;}
{u32 x=7380564u,p=r4-4;ST(u32,4,p,x,5474287u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5474296u);
ST(u32,4,(80u+r4),0u,5474304u);
ST(u8,1,(64u+r4),0u,5474312u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5474322u,5474317u);r4=p;pc=t;goto out;}
L538812:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474326u);r4=p;}
r3=(56u+r4);
ST(u32,4,(124u+r4),4u,5474331u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474344u,5474339u);r4=p;pc=t;goto out;}
L538828:steps+=5;
r3=LD(u32,4,(0u+r0),5474344u);
r6=LD(u32,4,(4u+r0),5474346u);
ST(u32,4,(120u+r4),4294967295u,5474349u);
{u32 x=LD(u32,4,(76u+r4),5474357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538849;
L53883c:steps+=3;
r0=LD(u32,4,(56u+r4),5474364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5474374u,5474369u);r4=p;pc=t;goto out;}
L538846:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538849:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5474379u);
ST(u32,4,(76u+r4),15u,5474382u);
ST(u32,4,(72u+r4),0u,5474390u);
ST(u8,1,(56u+r4),0u,5474398u);
ST(u32,4,(32u+r4),r1,5474403u);
if(zf)goto L53886d;
L538869:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538872;
L53886d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474418u,5474413u);r4=p;pc=t;goto out;}
L538872:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5474418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5388c9;
L538878:steps+=3;
{u32 x=7380572u,p=r4-4;ST(u32,4,p,x,5474424u);r4=p;}
r1=(56u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474438u,5474433u);r4=p;pc=t;goto out;}
L538886:steps+=5;
r2=LD(u32,4,(24u+r4),5474438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474442u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),5u,5474447u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5474460u,5474455u);r4=p;pc=t;goto out;}
L53889c:steps+=3;
{u32 x=LD(u32,4,(76u+r4),5474460u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L5388b2;
L5388a5:steps+=3;
r0=LD(u32,4,(56u+r4),5474469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5474479u,5474474u);r4=p;pc=t;goto out;}
L5388af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5388b2:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(112u+r4),5474484u);
ST(u32,4,(0u+X->fs),r1,5474488u);
{u32 x=LD(u32,4,r4,5474495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5474496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5474498u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5474501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5474502u);r4+=8;goto out;}
L5388c9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5388d2;
L5388cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474514u,5474509u);r4=p;pc=t;goto out;}
L5388d2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5474514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5388dc;
L5388d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474524u,5474519u);r4=p;pc=t;goto out;}
L5388dc:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5474524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5388e7;
L5388e2:steps+=2;
r6=LD(u32,4,(44u+r6),5474530u);
goto L5388ea;
L5388e7:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5388ea:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474538u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5474544u,5474539u);r4=p;pc=t;goto out;}
L5388f0:steps+=6;
r6=LD(u32,4,(24u+r4),5474544u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r6),r0,5474553u);
r1=(52u+r4);
if(!((sf^of)|zf))goto L538947;
L538905:steps+=2;
{u32 x=7380572u,p=r4-4;ST(u32,4,p,x,5474565u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474575u,5474570u);r4=p;pc=t;goto out;}
L53890f:steps+=5;
r1=LD(u32,4,(24u+r4),5474575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474579u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),6u,5474584u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5474597u,5474592u);r4=p;pc=t;goto out;}
L538925:steps+=3;
r1=(52u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5474608u,5474603u);r4=p;pc=t;goto out;}
L538930:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(112u+r4),5474610u);
ST(u32,4,(0u+X->fs),r1,5474614u);
{u32 x=LD(u32,4,r4,5474621u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5474622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5474624u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5474627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5474628u);r4+=8;goto out;}
L538947:steps+=2;
{u32 x=7380600u,p=r4-4;ST(u32,4,p,x,5474631u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474641u,5474636u);r4=p;pc=t;goto out;}
L538951:steps+=7;
ST(u32,4,(120u+r4),7u,5474641u);
r2=LD(u32,4,(4u+r7),5474649u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474656u);r4=p;}
r3=(56u+r4);
ST(u32,4,(36u+r4),r2,5474661u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474670u,5474665u);r4=p;pc=t;goto out;}
L53896e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5474672u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53897a;
L538976:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53897f;
L53897a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474687u,5474682u);r4=p;pc=t;goto out;}
L53897f:steps+=7;
r1=LD(u32,4,(32u+r4),5474687u);
{u32 x=LD(u32,4,(4u+r3),5474691u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(173u+r6),((r2>>0)&255u),5474701u);
ST(u32,4,(120u+r4),4294967295u,5474707u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5474720u,5474715u);r4=p;pc=t;goto out;}
L5389a0:steps+=3;
{u32 x=7380608u,p=r4-4;ST(u32,4,p,x,5474720u);r4=p;}
r1=(56u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474734u,5474729u);r4=p;pc=t;goto out;}
L5389ae:steps+=7;
ST(u32,4,(120u+r4),8u,5474734u);
r0=LD(u32,4,(4u+r7),5474742u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474749u);r4=p;}
r3=(56u+r4);
ST(u32,4,(36u+r4),r0,5474754u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474763u,5474758u);r4=p;pc=t;goto out;}
L5389cb:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5474765u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5389d7;
L5389d3:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5389dc;
L5389d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474780u,5474775u);r4=p;pc=t;goto out;}
L5389dc:steps+=7;
r2=LD(u32,4,(32u+r4),5474780u);
{u32 x=LD(u32,4,(4u+r3),5474784u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(174u+r6),((r0>>0)&255u),5474794u);
ST(u32,4,(120u+r4),4294967295u,5474800u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5474813u,5474808u);r4=p;pc=t;goto out;}
L5389fd:steps+=3;
{u32 x=7380616u,p=r4-4;ST(u32,4,p,x,5474813u);r4=p;}
r1=(56u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474827u,5474822u);r4=p;pc=t;goto out;}
L538a0b:steps+=7;
ST(u32,4,(120u+r4),9u,5474827u);
r1=LD(u32,4,(4u+r7),5474835u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474842u);r4=p;}
r3=(56u+r4);
ST(u32,4,(36u+r4),r1,5474847u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474856u,5474851u);r4=p;pc=t;goto out;}
L538a28:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5474858u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538a34;
L538a30:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538a39;
L538a34:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474873u,5474868u);r4=p;pc=t;goto out;}
L538a39:steps+=7;
r0=LD(u32,4,(32u+r4),5474873u);
{u32 x=LD(u32,4,(4u+r3),5474877u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),4294967295u,5474880u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(176u+r6),((r1>>0)&255u),5474891u);
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5474906u,5474901u);r4=p;pc=t;goto out;}
L538a5a:steps+=3;
{u32 x=7380624u,p=r4-4;ST(u32,4,p,x,5474906u);r4=p;}
r1=(84u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5474920u,5474915u);r4=p;pc=t;goto out;}
L538a68:steps+=7;
ST(u32,4,(120u+r4),10u,5474920u);
r2=LD(u32,4,(4u+r7),5474928u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474935u);r4=p;}
r3=(84u+r4);
ST(u32,4,(36u+r4),r2,5474940u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5474949u,5474944u);r4=p;pc=t;goto out;}
L538a85:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5474951u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538a91;
L538a8d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538a96;
L538a91:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5474966u,5474961u);r4=p;pc=t;goto out;}
L538a96:steps+=6;
r1=LD(u32,4,(32u+r4),5474966u);
{u32 x=LD(u32,4,(4u+r3),5474970u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(80u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(175u+r6),((r2>>0)&255u),5474980u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5474991u,5474986u);r4=p;pc=t;goto out;}
L538aaf:steps+=1;
goto L538ab8;
L538ab1:steps+=1;
ST(u8,1,(172u+r6),0u,5474993u);
L538ab8:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),5475002u);
ST(u32,4,(0u+X->fs),r1,5475006u);
{u32 x=LD(u32,4,r4,5475013u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f538ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475024u:goto L538ad0;
case 5475112u:goto L538b28;
case 5475143u:goto L538b47;
case 5475166u:goto L538b5e;
case 5475176u:goto L538b68;
case 5475179u:goto L538b6b;
case 5475211u:goto L538b8b;
case 5475215u:goto L538b8f;
case 5475220u:goto L538b94;
case 5475230u:goto L538b9e;
case 5475234u:goto L538ba2;
case 5475239u:goto L538ba7;
case 5475244u:goto L538bac;
case 5475249u:goto L538bb1;
case 5475261u:goto L538bbd;
case 5475284u:goto L538bd4;
case 5475312u:goto L538bf0;
case 5475323u:goto L538bfb;
case 5475333u:goto L538c05;
case 5475336u:goto L538c08;
case 5475374u:goto L538c2e;
case 5475384u:goto L538c38;
case 5475387u:goto L538c3b;
case 5475391u:goto L538c3f;
case 5475428u:goto L538c64;
case 5475453u:goto L538c7d;
case 5475476u:goto L538c94;
case 5475486u:goto L538c9e;
case 5475489u:goto L538ca1;
case 5475521u:goto L538cc1;
case 5475525u:goto L538cc5;
case 5475530u:goto L538cca;
case 5475536u:goto L538cd0;
case 5475540u:goto L538cd4;
case 5475545u:goto L538cd9;
case 5475550u:goto L538cde;
case 5475555u:goto L538ce3;
case 5475570u:goto L538cf2;
case 5475601u:goto L538d11;
case 5475611u:goto L538d1b;
case 5475624u:goto L538d28;
case 5475627u:goto L538d2b;
default:goto out_flags;}
L538ad0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475030u);r4=p;}
{u32 x=7092478u,p=r4-4;ST(u32,4,p,x,5475032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475043u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475052u);r4=p;}
r0=LD(u32,4,(7721152u),5475053u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475060u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5475068u);
ST(u32,4,(20u+r4),r1,5475074u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5475078u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7380164u,p=r4-4;ST(u32,4,p,x,5475082u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5475091u);
ST(u32,4,(56u+r4),r3,5475099u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5475103u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5475112u,5475107u);r4=p;pc=t;goto out;}
L538b28:steps+=8;
r7=LD(u32,4,(8u+r5),5475112u);
r0=(64u+r4);
ST(u32,4,(168u+r4),r3,5475119u);
{u32 x=r7,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475129u);r4=p;}
r3=(32u+r4);
ST(u32,4,(28u+r4),r7,5475134u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5475143u,5475138u);r4=p;pc=t;goto out;}
L538b47:steps+=5;
r6=LD(u32,4,(0u+r0),5475143u);
r3=LD(u32,4,(4u+r0),5475145u);
ST(u32,4,(168u+r4),4294967295u,5475148u);
{u32 x=LD(u32,4,(52u+r4),5475159u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538b6b;
L538b5e:steps+=3;
r1=LD(u32,4,(32u+r4),5475166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5475176u,5475171u);r4=p;pc=t;goto out;}
L538b68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538b6b:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5475181u);
ST(u32,4,(52u+r4),15u,5475184u);
ST(u32,4,(48u+r4),0u,5475192u);
ST(u8,1,(32u+r4),0u,5475200u);
ST(u32,4,(60u+r4),r2,5475205u);
if(zf)goto L538b8f;
L538b8b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538b94;
L538b8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475220u,5475215u);r4=p;pc=t;goto out;}
L538b94:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r4),5475220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538c3f;
L538b9e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538ba7;
L538ba2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475239u,5475234u);r4=p;pc=t;goto out;}
L538ba7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5475239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538bb1;
L538bac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475249u,5475244u);r4=p;pc=t;goto out;}
L538bb1:steps+=3;
r7=(40u+r3);
r0=(100u+r4);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5475261u,5475256u);r4=p;pc=t;goto out;}
L538bbd:steps+=5;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5475261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475263u);r4=p;}
r6=(80u+r4);
ST(u32,4,(176u+r4),1u,5475268u);
{u32 t=4322048u,p=r4-4;ST(u32,4,p,5475284u,5475279u);r4=p;pc=t;goto out;}
L538bd4:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5475287u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475291u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5475293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475295u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(180u+r4),2u,5475299u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5475312u,5475307u);r4=p;pc=t;goto out;}
L538bf0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(96u+r4),5475317u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538c08;
L538bfb:steps+=3;
r0=LD(u32,4,(76u+r4),5475323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5475333u,5475328u);r4=p;pc=t;goto out;}
L538c05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538c08:steps+=6;
ST(u32,4,(168u+r4),4294967295u,5475336u);
{u32 x=LD(u32,4,(124u+r4),5475347u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5475351u);
ST(u32,4,(92u+r4),0u,5475359u);
ST(u8,1,(76u+r4),0u,5475367u);
if(cf)goto L538c3b;
L538c2e:steps+=3;
r1=LD(u32,4,(104u+r4),5475374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5475384u,5475379u);r4=p;pc=t;goto out;}
L538c38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538c3b:steps+=1;
r7=LD(u32,4,(24u+r4),5475387u);
L538c3f:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5475391u);r4=p;}
{u32 x=7380636u,p=r4-4;ST(u32,4,p,x,5475393u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5475402u);
ST(u32,4,(56u+r4),0u,5475410u);
ST(u8,1,(40u+r4),0u,5475418u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5475428u,5475423u);r4=p;pc=t;goto out;}
L538c64:steps+=5;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5475432u);r4=p;}
r3=(32u+r4);
ST(u32,4,(172u+r4),3u,5475437u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5475453u,5475448u);r4=p;pc=t;goto out;}
L538c7d:steps+=5;
r6=LD(u32,4,(0u+r0),5475453u);
r3=LD(u32,4,(4u+r0),5475455u);
ST(u32,4,(168u+r4),4294967295u,5475458u);
{u32 x=LD(u32,4,(52u+r4),5475469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538ca1;
L538c94:steps+=3;
r0=LD(u32,4,(32u+r4),5475476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5475486u,5475481u);r4=p;pc=t;goto out;}
L538c9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538ca1:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5475491u);
ST(u32,4,(52u+r4),15u,5475494u);
ST(u32,4,(48u+r4),0u,5475502u);
ST(u8,1,(32u+r4),0u,5475510u);
ST(u32,4,(60u+r4),r1,5475515u);
if(zf)goto L538cc5;
L538cc1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538cca;
L538cc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475530u,5475525u);r4=p;pc=t;goto out;}
L538cca:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r4),5475530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538d2b;
L538cd0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538cd9;
L538cd4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475545u,5475540u);r4=p;pc=t;goto out;}
L538cd9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5475545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538ce3;
L538cde:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5475555u,5475550u);r4=p;pc=t;goto out;}
L538ce3:steps+=3;
r7=(40u+r3);
r0=(128u+r4);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5475570u,5475565u);r4=p;pc=t;goto out;}
L538cf2:steps+=7;
r1=LD(u32,4,(20u+r4),5475570u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475574u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5475576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475578u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(180u+r4),4u,5475585u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5475601u,5475596u);r4=p;pc=t;goto out;}
L538d11:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5475601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538d2b;
L538d1b:steps+=3;
r2=LD(u32,4,(132u+r4),5475611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5475618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5475624u,5475619u);r4=p;pc=t;goto out;}
L538d28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538d2b:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(160u+r4),5475629u);
ST(u32,4,(0u+X->fs),r1,5475636u);
{u32 x=LD(u32,4,r4,5475643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475646u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475649u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475650u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f538d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475664u:goto L538d50;
case 5475738u:goto L538d9a;
case 5475765u:goto L538db5;
case 5475773u:goto L538dbd;
case 5475776u:goto L538dc0;
case 5475792u:goto L538dd0;
case 5475806u:goto L538dde;
case 5475811u:goto L538de3;
case 5475828u:goto L538df4;
case 5475835u:goto L538dfb;
case 5475847u:goto L538e07;
case 5475858u:goto L538e12;
case 5475867u:goto L538e1b;
case 5475883u:goto L538e2b;
case 5475901u:goto L538e3d;
case 5475917u:goto L538e4d;
case 5475927u:goto L538e57;
case 5475935u:goto L538e5f;
case 5475948u:goto L538e6c;
case 5475962u:goto L538e7a;
case 5475970u:goto L538e82;
case 5475980u:goto L538e8c;
case 5475991u:goto L538e97;
case 5476015u:goto L538eaf;
case 5476022u:goto L538eb6;
case 5476043u:goto L538ecb;
case 5476047u:goto L538ecf;
case 5476065u:goto L538ee1;
case 5476081u:goto L538ef1;
case 5476091u:goto L538efb;
case 5476099u:goto L538f03;
case 5476112u:goto L538f10;
case 5476126u:goto L538f1e;
case 5476138u:goto L538f2a;
case 5476166u:goto L538f46;
case 5476170u:goto L538f4a;
case 5476188u:goto L538f5c;
case 5476204u:goto L538f6c;
case 5476214u:goto L538f76;
case 5476222u:goto L538f7e;
case 5476235u:goto L538f8b;
case 5476249u:goto L538f99;
case 5476262u:goto L538fa6;
case 5476290u:goto L538fc2;
case 5476298u:goto L538fca;
case 5476316u:goto L538fdc;
case 5476332u:goto L538fec;
case 5476342u:goto L538ff6;
case 5476350u:goto L538ffe;
case 5476359u:goto L539007;
case 5476373u:goto L539015;
case 5476386u:goto L539022;
case 5476395u:goto L53902b;
case 5476403u:goto L539033;
case 5476427u:goto L53904b;
case 5476440u:goto L539058;
case 5476465u:goto L539071;
case 5476473u:goto L539079;
case 5476497u:goto L539091;
case 5476504u:goto L539098;
case 5476520u:goto L5390a8;
case 5476527u:goto L5390af;
case 5476549u:goto L5390c5;
case 5476572u:goto L5390dc;
case 5476591u:goto L5390ef;
case 5476598u:goto L5390f6;
case 5476607u:goto L5390ff;
case 5476631u:goto L539117;
case 5476638u:goto L53911e;
case 5476660u:goto L539134;
case 5476683u:goto L53914b;
case 5476702u:goto L53915e;
case 5476709u:goto L539165;
case 5476718u:goto L53916e;
case 5476742u:goto L539186;
case 5476746u:goto L53918a;
case 5476770u:goto L5391a2;
case 5476772u:goto L5391a4;
case 5476805u:goto L5391c5;
default:goto out_flags;}
L538d50:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475664u);r4=p;}
{u32 x=7124693u,p=r4-4;ST(u32,4,p,x,5475666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475677u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5475684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(276u+r4),r0,5475691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475698u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475701u);r4=p;}
r0=LD(u32,4,(7721152u),5475702u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475709u);r4=p;}
r0=(300u+r4);
ST(u32,4,(0u+X->fs),r0,5475717u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475730u);r4=p;}
r5=r1;
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5475738u,5475733u);r4=p;pc=t;goto out;}
L538d9a:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(308u+r4),r7,5475740u);
r1=LD(u32,4,(52u+r5),5475747u);
r2=LD(u32,4,(0u+r1),5475750u);
r2=LD(u32,4,(36u+r2),5475752u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475762u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5475765u,5475763u);r4=p;pc=t;goto out;}
L538db5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539079;
L538dbd:steps+=1;
r3=(2u+r7);
L538dc0:steps+=3;
r0=LD(u32,4,(132u+r4),5475776u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539022;
L538dd0:steps+=4;
r6=LD(u32,4,(184u+r4),5475792u);
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L538de3;
L538dde:steps+=1;
r0=5u;
L538de3:steps+=3;
{u32 x=LD(u32,4,(188u+r4),5475811u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(168u+r4),5475819u);
if(!cf)goto L538dfb;
L538df4:steps+=1;
r1=(168u+r4);
L538dfb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475835u);r4=p;}
{u32 x=7380648u,p=r4-4;ST(u32,4,p,x,5475836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475841u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5475847u,5475842u);r4=p;pc=t;goto out;}
L538e07:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538eb6;
L538e12:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538eb6;
L538e1b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538eb6;
L538e2b:steps+=6;
r0=LD(u32,4,(0u+r5),5475883u);
r2=LD(u32,4,(8u+r0),5475886u);
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475896u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5475901u,5475899u);r4=p;pc=t;goto out;}
L538e3d:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5475910u);r4=p;}
if(zf)goto L539098;
L538e4d:steps+=4;
r1=LD(u32,4,(52u+r5),5475917u);
r0=LD(u32,4,(0u+r1),5475920u);
r0=LD(u32,4,(36u+r0),5475922u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5475927u,5475925u);r4=p;pc=t;goto out;}
L538e57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390ff;
L538e5f:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5475935u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539033;
L538e6c:steps+=3;
{u32 x=7380656u,p=r4-4;ST(u32,4,p,x,5475948u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5475962u,5475957u);r4=p;pc=t;goto out;}
L538e7a:steps+=1;
ST(u8,1,(308u+r4),1u,5475962u);
L538e82:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475970u);r4=p;}
r1=(24u+r4);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5475980u,5475975u);r4=p;pc=t;goto out;}
L538e8c:steps+=3;
r1=(20u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5475991u,5475986u);r4=p;pc=t;goto out;}
L538e97:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475998u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5475999u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476015u,5476010u);r4=p;pc=t;goto out;}
L538eaf:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L5391a4;
L538eb6:steps+=6;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5476022u);r4=p;}
{u32 x=7380684u,p=r4-4;ST(u32,4,p,x,5476024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476030u);r4=p;}
r1=(180u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5476043u,5476038u);r4=p;pc=t;goto out;}
L538ecb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538f2a;
L538ecf:steps+=6;
r2=LD(u32,4,(0u+r5),5476047u);
r2=LD(u32,4,(4u+r2),5476050u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476060u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5476065u,5476063u);r4=p;pc=t;goto out;}
L538ee1:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476074u);r4=p;}
if(zf)goto L539098;
L538ef1:steps+=4;
r1=LD(u32,4,(52u+r5),5476081u);
r0=LD(u32,4,(0u+r1),5476084u);
r0=LD(u32,4,(36u+r0),5476086u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5476091u,5476089u);r4=p;pc=t;goto out;}
L538efb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390ff;
L538f03:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5476099u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539033;
L538f10:steps+=3;
{u32 x=7380656u,p=r4-4;ST(u32,4,p,x,5476112u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5476126u,5476121u);r4=p;pc=t;goto out;}
L538f1e:steps+=2;
ST(u8,1,(308u+r4),((r3>>0)&255u),5476126u);
{if(steps>=X->end){pc=5475970u;goto out_flags;}goto L538e82;}
L538f2a:steps+=7;
r1=LD(u32,4,(184u+r4),5476138u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5476145u);r4=p;}
{u32 x=7380692u,p=r4-4;ST(u32,4,p,x,5476147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476153u);r4=p;}
r1=(180u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5476166u,5476161u);r4=p;pc=t;goto out;}
L538f46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538fa6;
L538f4a:steps+=6;
r2=LD(u32,4,(0u+r5),5476170u);
r2=LD(u32,4,(12u+r2),5476173u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476183u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5476188u,5476186u);r4=p;pc=t;goto out;}
L538f5c:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476197u);r4=p;}
if(zf)goto L539098;
L538f6c:steps+=4;
r1=LD(u32,4,(52u+r5),5476204u);
r0=LD(u32,4,(0u+r1),5476207u);
r0=LD(u32,4,(36u+r0),5476209u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5476214u,5476212u);r4=p;pc=t;goto out;}
L538f76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390ff;
L538f7e:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5476222u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539033;
L538f8b:steps+=3;
{u32 x=7380656u,p=r4-4;ST(u32,4,p,x,5476235u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5476249u,5476244u);r4=p;pc=t;goto out;}
L538f99:steps+=2;
ST(u8,1,(308u+r4),3u,5476249u);
{if(steps>=X->end){pc=5475970u;goto out_flags;}goto L538e82;}
L538fa6:steps+=7;
r1=LD(u32,4,(184u+r4),5476262u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5476269u);r4=p;}
{u32 x=7380700u,p=r4-4;ST(u32,4,p,x,5476271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476277u);r4=p;}
r1=(180u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5476290u,5476285u);r4=p;pc=t;goto out;}
L538fc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5390af;
L538fca:steps+=6;
r2=LD(u32,4,(0u+r5),5476298u);
r2=LD(u32,4,(16u+r2),5476301u);
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476311u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5476316u,5476314u);r4=p;pc=t;goto out;}
L538fdc:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476325u);r4=p;}
if(zf)goto L539098;
L538fec:steps+=4;
r1=LD(u32,4,(52u+r5),5476332u);
r0=LD(u32,4,(0u+r1),5476335u);
r0=LD(u32,4,(36u+r0),5476337u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5476342u,5476340u);r4=p;pc=t;goto out;}
L538ff6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390ff;
L538ffe:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5476350u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539033;
L539007:steps+=3;
{u32 x=7380656u,p=r4-4;ST(u32,4,p,x,5476359u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5476373u,5476368u);r4=p;pc=t;goto out;}
L539015:steps+=2;
ST(u8,1,(308u+r4),4u,5476373u);
{if(steps>=X->end){pc=5475970u;goto out_flags;}goto L538e82;}
L539022:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53911e;
L53902b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53918a;
L539033:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476410u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5476411u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476427u,5476422u);r4=p;pc=t;goto out;}
L53904b:steps+=3;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476434u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5476440u,5476435u);r4=p;pc=t;goto out;}
L539058:steps+=7;
ST(u32,4,(308u+r4),r7,5476440u);
r1=LD(u32,4,(52u+r5),5476447u);
r0=LD(u32,4,(0u+r1),5476450u);
r0=LD(u32,4,(36u+r0),5476452u);
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476462u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5476465u,5476463u);r4=p;pc=t;goto out;}
L539071:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5475776u;goto out_flags;}goto L538dc0;}
L539079:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476480u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5476481u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476497u,5476492u);r4=p;pc=t;goto out;}
L539091:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5391a4;
L539098:steps+=2;
ST(u32,4,(312u+r4),4294967295u,5476504u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476520u,5476515u);r4=p;pc=t;goto out;}
L5390a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5391a4;
L5390af:steps+=5;
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476534u);r4=p;}
r7=7373008u;
r6=(108u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5476549u,5476544u);r4=p;pc=t;goto out;}
L5390c5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476549u);r4=p;}
r7=7370784u;
r6=(28u+r4);
ST(u8,1,(316u+r4),5u,5476559u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5476572u,5476567u);r4=p;pc=t;goto out;}
L5390dc:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5476575u);r4=p;}
r1=r0;
ST(u8,1,(312u+r4),6u,5476578u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5476591u,5476586u);r4=p;pc=t;goto out;}
L5390ef:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5476598u,5476593u);r4=p;pc=t;goto out;}
L5390f6:steps+=2;
r1=(104u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5476607u,5476602u);r4=p;pc=t;goto out;}
L5390ff:steps+=4;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476614u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5476615u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476631u,5476626u);r4=p;pc=t;goto out;}
L539117:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5391a4;
L53911e:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476645u);r4=p;}
r7=7373028u;
r6=(80u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5476660u,5476655u);r4=p;pc=t;goto out;}
L539134:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476660u);r4=p;}
r7=7370784u;
r6=(56u+r4);
ST(u8,1,(316u+r4),7u,5476670u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5476683u,5476678u);r4=p;pc=t;goto out;}
L53914b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5476686u);r4=p;}
r1=r0;
ST(u8,1,(312u+r4),8u,5476689u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5476702u,5476697u);r4=p;pc=t;goto out;}
L53915e:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5476709u,5476704u);r4=p;pc=t;goto out;}
L539165:steps+=2;
r1=(76u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5476718u,5476713u);r4=p;pc=t;goto out;}
L53916e:steps+=4;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476725u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5476726u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476742u,5476737u);r4=p;pc=t;goto out;}
L539186:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5391a4;
L53918a:steps+=4;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476753u);r4=p;}
ST(u32,4,(312u+r4),4294967295u,5476754u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5476770u,5476765u);r4=p;pc=t;goto out;}
L5391a2:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5391a4:steps+=10;
r1=LD(u32,4,(300u+r4),5476772u);
ST(u32,4,(0u+X->fs),r1,5476779u);
{u32 x=LD(u32,4,r4,5476786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5476787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476789u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476790u);r4+=4;r3=x;}
r1=LD(u32,4,(276u+r4),5476791u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5476805u,5476800u);r4=p;pc=t;goto out;}
L5391c5:steps+=2;
{u32 x=r4,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5476811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5391d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5476816u:goto L5391d0;
case 5476890u:goto L53921a;
case 5476900u:goto L539224;
case 5476910u:goto L53922e;
case 5476932u:goto L539244;
case 5476940u:goto L53924c;
case 5476944u:goto L539250;
case 5476957u:goto L53925d;
case 5476985u:goto L539279;
case 5476993u:goto L539281;
case 5477025u:goto L5392a1;
case 5477050u:goto L5392ba;
case 5477064u:goto L5392c8;
case 5477078u:goto L5392d6;
case 5477088u:goto L5392e0;
case 5477091u:goto L5392e3;
case 5477103u:goto L5392ef;
case 5477114u:goto L5392fa;
case 5477124u:goto L539304;
case 5477128u:goto L539308;
case 5477138u:goto L539312;
case 5477147u:goto L53931b;
case 5477168u:goto L539330;
case 5477178u:goto L53933a;
case 5477200u:goto L539350;
case 5477208u:goto L539358;
case 5477213u:goto L53935d;
case 5477227u:goto L53936b;
case 5477245u:goto L53937d;
case 5477254u:goto L539386;
case 5477264u:goto L539390;
case 5477286u:goto L5393a6;
case 5477312u:goto L5393c0;
case 5477331u:goto L5393d3;
case 5477338u:goto L5393da;
case 5477347u:goto L5393e3;
case 5477354u:goto L5393ea;
case 5477376u:goto L539400;
case 5477402u:goto L53941a;
case 5477421u:goto L53942d;
case 5477428u:goto L539434;
case 5477437u:goto L53943d;
case 5477442u:goto L539442;
case 5477458u:goto L539452;
case 5477468u:goto L53945c;
case 5477472u:goto L539460;
case 5477483u:goto L53946b;
case 5477502u:goto L53947e;
case 5477520u:goto L539490;
case 5477530u:goto L53949a;
case 5477533u:goto L53949d;
case 5477549u:goto L5394ad;
case 5477556u:goto L5394b4;
case 5477564u:goto L5394bc;
case 5477608u:goto L5394e8;
default:goto out_flags;}
L5391d0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5476816u);r4=p;}
{u32 x=7124538u,p=r4-4;ST(u32,4,p,x,5476818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5476823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476829u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5476836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r4),r0,5476843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5476850u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5476851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476853u);r4=p;}
r0=LD(u32,4,(7721152u),5476854u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476861u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,5476869u);
r5=LD(u32,4,(292u+r4),5476875u);
r0=LD(u32,4,(52u+r5),5476882u);
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5476890u,5476885u);r4=p;pc=t;goto out;}
L53921a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539452;
L539224:steps+=3;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476904u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5476910u,5476905u);r4=p;pc=t;goto out;}
L53922e:steps+=7;
ST(u32,4,(284u+r4),r3,5476910u);
r1=LD(u32,4,(52u+r5),5476917u);
r2=LD(u32,4,(0u+r1),5476920u);
r2=LD(u32,4,(36u+r2),5476922u);
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476929u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5476932u,5476930u);r4=p;pc=t;goto out;}
L539244:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53943d;
L53924c:steps+=1;
r4=(0u+r4);
L539250:steps+=3;
r0=LD(u32,4,(104u+r4),5476944u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539312;
L53925d:steps+=7;
r0=LD(u32,4,(156u+r4),5476957u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5476964u);r4=p;}
{u32 x=7380712u,p=r4-4;ST(u32,4,p,x,5476966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5476972u);r4=p;}
r1=(152u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5476985u,5476980u);r4=p;pc=t;goto out;}
L539279:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539390;
L539281:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5476993u);r4=p;}
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5476995u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5477004u);
ST(u32,4,(48u+r4),r3,5477012u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5477016u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5477025u,5477020u);r4=p;pc=t;goto out;}
L5392a1:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477029u);r4=p;}
r1=(224u+r4);
ST(u8,1,(288u+r4),1u,5477037u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5477050u,5477045u);r4=p;pc=t;goto out;}
L5392ba:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5477050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5477052u);r4=p;}
r6=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477056u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5477064u,5477059u);r4=p;pc=t;goto out;}
L5392c8:steps+=3;
ST(u8,1,(284u+r4),((r3>>0)&255u),5477064u);
{u32 x=LD(u32,4,(44u+r4),5477071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5392e3;
L5392d6:steps+=3;
r2=LD(u32,4,(24u+r4),5477078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5477088u,5477083u);r4=p;pc=t;goto out;}
L5392e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5392e3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477091u);r4=p;}
r1=(180u+r5);
{u32 t=5503872u,p=r4-4;ST(u32,4,p,5477103u,5477098u);r4=p;pc=t;goto out;}
L5392ef:steps+=3;
{u32 x=LD(u32,4,(112u+r5),5477103u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r5),r0,5477106u);
if(zf)goto L53935d;
L5392fa:steps+=4;
r0=LD(u32,4,(0u+r5),5477114u);
r2=LD(u32,4,(20u+r0),5477117u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5477124u,5477122u);r4=p;pc=t;goto out;}
L539304:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53931b;
L539308:steps+=3;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477132u);r4=p;}
goto L539442;
L539312:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5393ea;
L53931b:steps+=4;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477151u);r4=p;}
ST(u32,4,(288u+r4),4294967295u,5477152u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5477168u,5477163u);r4=p;pc=t;goto out;}
L539330:steps+=3;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477172u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5477178u,5477173u);r4=p;pc=t;goto out;}
L53933a:steps+=7;
ST(u32,4,(284u+r4),r3,5477178u);
r1=LD(u32,4,(52u+r5),5477185u);
r2=LD(u32,4,(0u+r1),5477188u);
r2=LD(u32,4,(36u+r2),5477190u);
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477197u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5477200u,5477198u);r4=p;pc=t;goto out;}
L539350:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5476944u;goto out_flags;}goto L539250;}
L539358:steps+=1;
goto L53943d;
L53935d:steps+=3;
{u32 x=7380724u,p=r4-4;ST(u32,4,p,x,5477213u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5477227u,5477222u);r4=p;pc=t;goto out;}
L53936b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477227u);r4=p;}
r1=(52u+r4);
ST(u8,1,(288u+r4),2u,5477232u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477245u,5477240u);r4=p;pc=t;goto out;}
L53937d:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5477254u,5477249u);r4=p;pc=t;goto out;}
L539386:steps+=3;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477258u);r4=p;}
goto L539442;
L539390:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477271u);r4=p;}
r7=7373008u;
r6=(80u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5477286u,5477281u);r4=p;pc=t;goto out;}
L5393a6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477289u);r4=p;}
r7=7370784u;
r6=(52u+r4);
ST(u8,1,(288u+r4),3u,5477299u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5477312u,5477307u);r4=p;pc=t;goto out;}
L5393c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477315u);r4=p;}
r1=r0;
ST(u8,1,(288u+r4),4u,5477318u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477331u,5477326u);r4=p;pc=t;goto out;}
L5393d3:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5477338u,5477333u);r4=p;pc=t;goto out;}
L5393da:steps+=2;
r1=(76u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5477347u,5477342u);r4=p;pc=t;goto out;}
L5393e3:steps+=3;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477351u);r4=p;}
goto L539442;
L5393ea:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477361u);r4=p;}
r7=7373028u;
r6=(52u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5477376u,5477371u);r4=p;pc=t;goto out;}
L539400:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477379u);r4=p;}
r7=7370784u;
r6=(80u+r4);
ST(u8,1,(288u+r4),5u,5477389u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5477402u,5477397u);r4=p;pc=t;goto out;}
L53941a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477405u);r4=p;}
r1=r0;
ST(u8,1,(288u+r4),6u,5477408u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477421u,5477416u);r4=p;pc=t;goto out;}
L53942d:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5477428u,5477423u);r4=p;pc=t;goto out;}
L539434:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5477437u,5477432u);r4=p;pc=t;goto out;}
L53943d:steps+=2;
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477441u);r4=p;}
L539442:steps+=2;
ST(u32,4,(288u+r4),4294967295u,5477442u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5477458u,5477453u);r4=p;pc=t;goto out;}
L539452:steps+=3;
r1=LD(u32,4,(52u+r5),5477458u);
r0=r1;
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5477468u,5477463u);r4=p;pc=t;goto out;}
L53945c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5394ad;
L539460:steps+=3;
r6=(20u+r4);
r0=r1;
{u32 t=5396944u,p=r4-4;ST(u32,4,p,5477483u,5477478u);r4=p;pc=t;goto out;}
L53946b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477483u);r4=p;}
r1=r0;
ST(u32,4,(288u+r4),7u,5477486u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477502u,5477497u);r4=p;pc=t;goto out;}
L53947e:steps+=3;
ST(u32,4,(284u+r4),4294967295u,5477502u);
{u32 x=LD(u32,4,(44u+r4),5477513u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53949d;
L539490:steps+=3;
r1=LD(u32,4,(24u+r4),5477520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5477530u,5477525u);r4=p;pc=t;goto out;}
L53949a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53949d:steps+=3;
ST(u32,4,(44u+r4),15u,5477533u);
ST(u32,4,(40u+r4),r3,5477541u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5477545u);
L5394ad:steps+=3;
r1=LD(u32,4,(52u+r5),5477549u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5394bc;
L5394b4:steps+=4;
r2=LD(u32,4,(0u+r1),5477556u);
r0=LD(u32,4,(0u+r2),5477558u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5477560u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5477564u,5477562u);r4=p;pc=t;goto out;}
L5394bc:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(84u+r5),5477566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r5),r3,5477569u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(276u+r4),5477575u);
ST(u32,4,(0u+X->fs),r1,5477582u);
{u32 x=LD(u32,4,r4,5477589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5477590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477592u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477593u);r4+=4;r3=x;}
r1=LD(u32,4,(252u+r4),5477594u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5477608u,5477603u);r4=p;pc=t;goto out;}
L5394e8:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5477614u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f539500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477632u:goto L539500;
case 5477707u:goto L53954b;
case 5477729u:goto L539561;
case 5477734u:goto L539566;
case 5477736u:goto L539568;
case 5477738u:goto L53956a;
case 5477761u:goto L539581;
case 5477765u:goto L539585;
case 5477780u:goto L539594;
case 5477802u:goto L5395aa;
case 5477820u:goto L5395bc;
case 5477830u:goto L5395c6;
case 5477835u:goto L5395cb;
case 5477840u:goto L5395d0;
case 5477850u:goto L5395da;
case 5477870u:goto L5395ee;
case 5477874u:goto L5395f2;
case 5477889u:goto L539601;
case 5477893u:goto L539605;
case 5477905u:goto L539611;
case 5477921u:goto L539621;
case 5477934u:goto L53962e;
case 5477944u:goto L539638;
case 5477947u:goto L53963b;
case 5477958u:goto L539646;
case 5477966u:goto L53964e;
case 5477970u:goto L539652;
case 5478008u:goto L539678;
case 5478026u:goto L53968a;
case 5478039u:goto L539697;
case 5478049u:goto L5396a1;
case 5478052u:goto L5396a4;
case 5478075u:goto L5396bb;
case 5478082u:goto L5396c2;
case 5478098u:goto L5396d2;
case 5478133u:goto L5396f5;
case 5478142u:goto L5396fe;
case 5478170u:goto L53971a;
case 5478178u:goto L539722;
case 5478184u:goto L539728;
default:goto out_flags;}
L539500:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5477632u);r4=p;}
{u32 x=7132412u,p=r4-4;ST(u32,4,p,x,5477634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5477639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477645u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5477652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5477659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5477666u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477669u);r4=p;}
r0=LD(u32,4,(7721152u),5477670u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477677u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5477685u);
r5=LD(u32,4,(268u+r4),5477691u);
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5477698u);r4=p;}
r6=r1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5477707u,5477702u);r4=p;pc=t;goto out;}
L53954b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5477710u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),0u,5477716u);
if(zf)goto L539568;
L539561:steps+=1;
{u32 t=5389568u,p=r4-4;ST(u32,4,p,5477734u,5477729u);r4=p;pc=t;goto out;}
L539566:steps+=1;
goto L53956a;
L539568:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53956a:steps+=8;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(260u+r4),r3,5477741u);
ST(u32,4,(52u+r5),r0,5477748u);
r2=LD(u32,4,(0u+r0),5477751u);
r1=r0;
r0=LD(u32,4,(8u+r2),5477755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477758u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5477761u,5477759u);r4=p;pc=t;goto out;}
L539581:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5395cb;
L539585:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477765u);r4=p;}
r7=7380744u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5477780u,5477775u);r4=p;pc=t;goto out;}
L539594:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477783u);r4=p;}
r1=r0;
ST(u32,4,(264u+r4),1u,5477786u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477802u,5477797u);r4=p;pc=t;goto out;}
L5395aa:steps+=4;
r7=16u;
ST(u32,4,(260u+r4),r3,5477807u);
{u32 x=LD(u32,4,(76u+r4),5477814u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5395d0;
L5395bc:steps+=3;
r1=LD(u32,4,(56u+r4),5477820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477824u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5477830u,5477825u);r4=p;pc=t;goto out;}
L5395c6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5395d0;
L5395cb:steps+=1;
r7=16u;
L5395d0:steps+=3;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477844u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5477850u,5477845u);r4=p;pc=t;goto out;}
L5395da:steps+=4;
r3=2u;
ST(u32,4,(260u+r4),r3,5477855u);
r0=LD(u32,4,(52u+r5),5477862u);
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5477870u,5477865u);r4=p;pc=t;goto out;}
L5395ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539652;
L5395f2:steps+=6;
r1=LD(u32,4,(52u+r5),5477874u);
r0=LD(u32,4,(0u+r1),5477877u);
r0=LD(u32,4,(36u+r0),5477879u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477886u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5477889u,5477887u);r4=p;pc=t;goto out;}
L539601:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53963b;
L539605:steps+=3;
r0=LD(u32,4,(52u+r5),5477893u);
r6=(52u+r4);
{u32 t=5396944u,p=r4-4;ST(u32,4,p,5477905u,5477900u);r4=p;pc=t;goto out;}
L539611:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477905u);r4=p;}
r1=r0;
ST(u8,1,(264u+r4),3u,5477908u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5477921u,5477916u);r4=p;pc=t;goto out;}
L539621:steps+=3;
ST(u8,1,(260u+r4),((r3>>0)&255u),5477921u);
{u32 x=LD(u32,4,(76u+r4),5477928u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53963b;
L53962e:steps+=3;
r1=LD(u32,4,(56u+r4),5477934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5477944u,5477939u);r4=p;pc=t;goto out;}
L539638:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53963b:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5477947u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5396fe;
L539646:steps+=2;
r0=LD(u32,4,(52u+r5),5477958u);
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5477966u,5477961u);r4=p;pc=t;goto out;}
L53964e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5477874u;goto out_flags;}goto L5395f2;}
L539652:steps+=8;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,5477970u);r4=p;}
r6=15u;
{u32 x=7380792u,p=r4-4;ST(u32,4,p,x,5477977u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,5477986u);
ST(u32,4,(48u+r4),0u,5477990u);
ST(u8,1,(32u+r4),0u,5477998u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5478008u,5478003u);r4=p;pc=t;goto out;}
L539678:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478008u);r4=p;}
r1=(24u+r4);
ST(u8,1,(264u+r4),4u,5478013u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5478026u,5478021u);r4=p;pc=t;goto out;}
L53968a:steps+=3;
ST(u8,1,(260u+r4),((r3>>0)&255u),5478026u);
{u32 x=LD(u32,4,(44u+r4),5478033u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5396a4;
L539697:steps+=3;
r1=LD(u32,4,(24u+r4),5478039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478043u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5478049u,5478044u);r4=p;pc=t;goto out;}
L5396a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5396a4:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478052u);r4=p;}
ST(u32,4,(48u+r4),r6,5478053u);
ST(u32,4,(44u+r4),0u,5478057u);
ST(u8,1,(28u+r4),0u,5478065u);
{u32 t=5476816u,p=r4-4;ST(u32,4,p,5478075u,5478070u);r4=p;pc=t;goto out;}
L5396bb:steps+=3;
r2=(80u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5478081u);r4=p;}
L5396c2:steps+=2;
ST(u32,4,(264u+r4),4294967295u,5478082u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5478098u,5478093u);r4=p;pc=t;goto out;}
L5396d2:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(252u+r4),5478100u);
ST(u32,4,(0u+X->fs),r1,5478107u);
{u32 x=LD(u32,4,r4,5478114u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5478115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5478118u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5478119u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5478133u,5478128u);r4=p;pc=t;goto out;}
L5396f5:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478139u);r4+=8;goto out;}
L5396fe:steps+=7;
r2=LD(u32,4,(132u+r4),5478142u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478149u);r4=p;}
{u32 x=7380772u,p=r4-4;ST(u32,4,p,x,5478150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5478155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5478156u);r4=p;}
r1=(128u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5478170u,5478165u);r4=p;pc=t;goto out;}
L53971a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5477970u;goto out_flags;}goto L539652;}
L539722:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478178u);r4=p;}
{u32 t=5476816u,p=r4-4;ST(u32,4,p,5478184u,5478179u);r4=p;pc=t;goto out;}
L539728:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478190u);r4=p;}
{if(steps>=X->end){pc=5478082u;goto out_flags;}goto L5396c2;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f539740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478208u:goto L539740;
case 5478265u:goto L539779;
case 5478276u:goto L539784;
case 5478286u:goto L53978e;
case 5478291u:goto L539793;
case 5478294u:goto L539796;
case 5478309u:goto L5397a5;
case 5478328u:goto L5397b8;
case 5478340u:goto L5397c4;
case 5478350u:goto L5397ce;
case 5478358u:goto L5397d6;
case 5478427u:goto L53981b;
case 5478436u:goto L539824;
case 5478455u:goto L539837;
case 5478459u:goto L53983b;
case 5478475u:goto L53984b;
case 5478479u:goto L53984f;
case 5478494u:goto L53985e;
case 5478496u:goto L539860;
case 5478500u:goto L539864;
case 5478512u:goto L539870;
case 5478527u:goto L53987f;
case 5478535u:goto L539887;
case 5478546u:goto L539892;
case 5478564u:goto L5398a4;
case 5478592u:goto L5398c0;
case 5478601u:goto L5398c9;
case 5478621u:goto L5398dd;
case 5478628u:goto L5398e4;
case 5478638u:goto L5398ee;
case 5478643u:goto L5398f3;
case 5478646u:goto L5398f6;
case 5478651u:goto L5398fb;
case 5478656u:goto L539900;
case 5478659u:goto L539903;
case 5478675u:goto L539913;
case 5478691u:goto L539923;
case 5478699u:goto L53992b;
case 5478709u:goto L539935;
case 5478712u:goto L539938;
case 5478753u:goto L539961;
case 5478755u:goto L539963;
default:goto out_flags;}
L539740:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5478208u);r4=p;}
{u32 x=7124408u,p=r4-4;ST(u32,4,p,x,5478210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5478215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478221u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478228u);r4=p;}
r0=LD(u32,4,(7721152u),5478229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478236u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5478241u);
r6=r1;
r3=r2;
r7=(148u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5478257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478259u);r4=p;}
{u32 t=6099152u,p=r4-4;ST(u32,4,p,5478265u,5478260u);r4=p;pc=t;goto out;}
L539779:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5478270u);
if(!zf)goto L5397d6;
L539784:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7),5478281u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539793;
L53978e:steps+=2;
r7=LD(u32,4,(4u+r7),5478286u);
goto L539796;
L539793:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L539796:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478294u);r4=p;}
{u32 x=7380824u,p=r4-4;ST(u32,4,p,x,5478295u);r4=p;}
r6=(88u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5478309u,5478304u);r4=p;pc=t;goto out;}
L5397a5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478312u);r4=p;}
r1=r0;
ST(u32,4,(120u+r4),0u,5478315u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5478328u,5478323u);r4=p;pc=t;goto out;}
L5397b8:steps+=3;
{u32 x=LD(u32,4,(104u+r4),5478328u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L539961;
L5397c4:steps+=3;
r0=LD(u32,4,(84u+r4),5478340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478344u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5478350u,5478345u);r4=p;pc=t;goto out;}
L5397ce:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L539961;
L5397d6:steps+=18;
ST(u32,4,(48u+r4),r0,5478358u);
r0=LD(u32,4,(124u+r4),5478362u);
ST(u32,4,(116u+r4),1u,5478366u);
r0=LD(u32,4,(36u+r0),5478374u);
r2=LD(u32,4,(216u+r6),5478377u);
ST(u32,4,(32u+r4),r2,5478383u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5478388u;if(X->exec(X->cpu,21,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5478388u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(124u+r4),5478392u);
r1=LD(u32,4,(212u+r6),5478396u);
r5=r0;
r0=LD(u32,4,(40u+r2),5478404u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5478408u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5478408u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5478410u);
{u32 x=LD(u32,4,(4u+r2),5478414u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5478417u);
if(!zf)goto L5398e4;
L53981b:steps+=2;
{u32 x=LD(u32,4,(8u+r2),5478427u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5398e4;
L539824:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(124u+r4),5478438u);
r2=LD(u32,4,(56u+r6),5478442u);
ST(u32,4,(28u+r4),r2,5478445u);
if(((sf^of)|zf))goto L5398c0;
L539837:steps+=1;
ST(u32,4,(40u+r4),r1,5478455u);
L53983b:steps+=5;
r1=LD(u32,4,(28u+r4),5478459u);
ST(u32,4,(24u+r4),r1,5478463u);
r1=LD(u32,4,(32u+r4),5478467u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5398a4;
L53984b:steps+=1;
ST(u32,4,(36u+r4),r1,5478475u);
L53984f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5478481u);
r7=LD(u32,4,(24u+r4),5478485u);
r2=LD(u32,4,(12u+r2),5478489u);
if(((sf^of)|zf))goto L539892;
L53985e:steps+=1;
r3=r0;
L539860:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L539887;
L539864:steps+=3;
r1=(3u+r7);
r6=r5;
r4=(0u+r4);
L539870:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5478512u)))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),5478514u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5478512u;goto out_flags;}goto L539870;}
L53987f:steps+=2;
r0=LD(u32,4,(44u+r4),5478527u);
r6=LD(u32,4,(124u+r4),5478531u);
L539887:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r6),5478538u);
r7=(0u+r7+(r1<<2));
if(!zf){if(steps>=X->end){pc=5478496u;goto out_flags;}goto L539860;}
L539892:steps+=4;
r1=(0u+(r5<<2));
{u32 x=LD(u32,4,(24u+r4),5478553u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5478553u);}
{u32 x=LD(u32,4,(36u+r4),5478557u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5478557u);}
if(!zf){if(steps>=X->end){pc=5478479u;goto out_flags;}goto L53984f;}
L5398a4:steps+=7;
r2=LD(u32,4,(36u+r6),5478564u);
r1=LD(u32,4,(28u+r4),5478567u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(40u+r4),5478574u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5478574u);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(28u+r4),r2,5478582u);
if(!zf){if(steps>=X->end){pc=5478459u;goto out_flags;}goto L53983b;}
L5398c0:steps+=4;
r0=LD(u32,4,(0u+r6),5478592u);
r2=LD(u32,4,(100u+r0),5478594u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5478601u,5478599u);r4=p;pc=t;goto out;}
L5398c9:steps+=6;
r1=LD(u32,4,(20u+r4),5478601u);
ST(u32,4,(116u+r4),4294967295u,5478605u);
r0=LD(u32,4,(0u+r1),5478613u);
r2=LD(u32,4,(0u+r0),5478615u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5478617u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5478621u,5478619u);r4=p;pc=t;goto out;}
L5398dd:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L539963;
L5398e4:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7),5478633u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5398f3;
L5398ee:steps+=2;
r7=LD(u32,4,(4u+r7),5478638u);
goto L5398f6;
L5398f3:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5398f6:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5478646u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539900;
L5398fb:steps+=2;
r6=LD(u32,4,(68u+r6),5478651u);
goto L539903;
L539900:steps+=1;
{u32 x=r6,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L539903:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478660u);r4=p;}
{u32 x=7380852u,p=r4-4;ST(u32,4,p,x,5478661u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5478675u,5478670u);r4=p;pc=t;goto out;}
L539913:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478678u);r4=p;}
r1=r0;
ST(u8,1,(120u+r4),2u,5478681u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5478691u,5478686u);r4=p;pc=t;goto out;}
L539923:steps+=3;
{u32 x=LD(u32,4,(76u+r4),5478691u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L539938;
L53992b:steps+=3;
r0=LD(u32,4,(56u+r4),5478699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478703u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5478709u,5478704u);r4=p;pc=t;goto out;}
L539935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539938:steps+=9;
r1=LD(u32,4,(20u+r4),5478712u);
ST(u32,4,(116u+r4),4294967295u,5478716u);
ST(u32,4,(76u+r4),15u,5478724u);
ST(u32,4,(72u+r4),0u,5478732u);
ST(u8,1,(56u+r4),0u,5478740u);
r2=LD(u32,4,(0u+r1),5478745u);
r0=LD(u32,4,(0u+r2),5478747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5478749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5478753u,5478751u);r4=p;pc=t;goto out;}
L539961:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L539963:steps+=9;
r1=LD(u32,4,(108u+r4),5478755u);
ST(u32,4,(0u+X->fs),r1,5478759u);
{u32 x=LD(u32,4,r4,5478766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5478767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5478770u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478774u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f539980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478784u:goto L539980;
case 5478840u:goto L5399b8;
case 5478849u:goto L5399c1;
case 5478859u:goto L5399cb;
case 5478864u:goto L5399d0;
case 5478867u:goto L5399d3;
case 5478882u:goto L5399e2;
case 5478905u:goto L5399f9;
case 5478917u:goto L539a05;
case 5478927u:goto L539a0f;
case 5478935u:goto L539a17;
case 5478955u:goto L539a2b;
case 5478963u:goto L539a33;
case 5478976u:goto L539a40;
case 5478981u:goto L539a45;
case 5478996u:goto L539a54;
case 5479006u:goto L539a5e;
case 5479024u:goto L539a70;
case 5479031u:goto L539a77;
case 5479041u:goto L539a81;
case 5479046u:goto L539a86;
case 5479049u:goto L539a89;
case 5479054u:goto L539a8e;
case 5479059u:goto L539a93;
case 5479062u:goto L539a96;
case 5479078u:goto L539aa6;
case 5479098u:goto L539aba;
case 5479106u:goto L539ac2;
case 5479116u:goto L539acc;
case 5479119u:goto L539acf;
case 5479158u:goto L539af6;
case 5479160u:goto L539af8;
default:goto out_flags;}
L539980:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5478784u);r4=p;}
{u32 x=7124344u,p=r4-4;ST(u32,4,p,x,5478786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5478791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478797u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478804u);r4=p;}
r0=LD(u32,4,(7721152u),5478805u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478812u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5478817u);
r5=LD(u32,4,(96u+r4),5478823u);
r3=r1;
r6=(120u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5478832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478834u);r4=p;}
{u32 t=6099152u,p=r4-4;ST(u32,4,p,5478840u,5478835u);r4=p;pc=t;goto out;}
L5399b8:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539a17;
L5399c1:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r6),5478854u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5399d0;
L5399cb:steps+=2;
r6=LD(u32,4,(4u+r6),5478859u);
goto L5399d3;
L5399d0:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5399d3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478867u);r4=p;}
{u32 x=7380824u,p=r4-4;ST(u32,4,p,x,5478868u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5478882u,5478877u);r4=p;pc=t;goto out;}
L5399e2:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(92u+r4),5478885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478889u);r4=p;}
r1=r0;
ST(u32,4,(88u+r4),0u,5478892u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5478905u,5478900u);r4=p;pc=t;goto out;}
L5399f9:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5478905u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L539af6;
L539a05:steps+=3;
r2=LD(u32,4,(52u+r4),5478917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5478921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5478927u,5478922u);r4=p;pc=t;goto out;}
L539a0f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L539af6;
L539a17:steps+=5;
ST(u32,4,(96u+r4),r7,5478935u);
ST(u32,4,(84u+r4),1u,5478939u);
r2=LD(u32,4,(36u+r5),5478947u);
{u32 x=LD(u32,4,(4u+r7),5478950u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539a77;
L539a2b:steps+=3;
r0=LD(u32,4,(40u+r5),5478955u);
{u32 x=LD(u32,4,(8u+r7),5478958u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539a77;
L539a33:steps+=5;
r6=LD(u32,4,(56u+r5),5478963u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r7),5478971u);
if(((sf^of)|zf))goto L539a54;
L539a40:steps+=2;
r2=(3u+r6);
r6=r0;
L539a45:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5478981u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5478983u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5478981u;goto out_flags;}goto L539a45;}
L539a54:steps+=4;
r2=LD(u32,4,(0u+r5),5478996u);
r0=LD(u32,4,(100u+r2),5478999u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5479006u,5479004u);r4=p;pc=t;goto out;}
L539a5e:steps+=6;
ST(u32,4,(84u+r4),4294967295u,5479006u);
r2=LD(u32,4,(0u+r7),5479014u);
r0=LD(u32,4,(0u+r2),5479016u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5479018u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5479024u,5479022u);r4=p;pc=t;goto out;}
L539a70:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L539af8;
L539a77:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r6),5479036u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539a86;
L539a81:steps+=2;
r6=LD(u32,4,(4u+r6),5479041u);
goto L539a89;
L539a86:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L539a89:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5479049u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539a93;
L539a8e:steps+=2;
r0=LD(u32,4,(68u+r3),5479054u);
goto L539a96;
L539a93:steps+=1;
r0=(68u+r3);
L539a96:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479063u);r4=p;}
{u32 x=7380900u,p=r4-4;ST(u32,4,p,x,5479064u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5479078u,5479073u);r4=p;pc=t;goto out;}
L539aa6:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(92u+r4),5479081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479085u);r4=p;}
r1=r0;
ST(u8,1,(88u+r4),2u,5479088u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5479098u,5479093u);r4=p;pc=t;goto out;}
L539aba:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5479098u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L539acf;
L539ac2:steps+=3;
r2=LD(u32,4,(24u+r4),5479106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5479116u,5479111u);r4=p;pc=t;goto out;}
L539acc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539acf:steps+=9;
ST(u32,4,(84u+r4),4294967295u,5479119u);
ST(u32,4,(44u+r4),15u,5479127u);
ST(u32,4,(40u+r4),0u,5479135u);
ST(u8,1,(24u+r4),0u,5479143u);
r0=LD(u32,4,(0u+r7),5479148u);
r2=LD(u32,4,(0u+r0),5479150u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5479152u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5479158u,5479156u);r4=p;pc=t;goto out;}
L539af6:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L539af8:steps+=9;
r1=LD(u32,4,(76u+r4),5479160u);
ST(u32,4,(0u+X->fs),r1,5479164u);
{u32 x=LD(u32,4,r4,5479171u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5479172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5479173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5479174u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5479175u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479179u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f539b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479184u:goto L539b10;
case 5479267u:goto L539b63;
case 5479298u:goto L539b82;
case 5479317u:goto L539b95;
case 5479329u:goto L539ba1;
case 5479339u:goto L539bab;
case 5479342u:goto L539bae;
case 5479376u:goto L539bd0;
case 5479386u:goto L539bda;
case 5479389u:goto L539bdd;
case 5479409u:goto L539bf1;
case 5479443u:goto L539c13;
case 5479470u:goto L539c2e;
case 5479482u:goto L539c3a;
case 5479494u:goto L539c46;
case 5479557u:goto L539c85;
case 5479604u:goto L539cb4;
case 5479614u:goto L539cbe;
case 5479628u:goto L539ccc;
case 5479633u:goto L539cd1;
case 5479636u:goto L539cd4;
case 5479651u:goto L539ce3;
case 5479674u:goto L539cfa;
case 5479684u:goto L539d04;
case 5479694u:goto L539d0e;
case 5479697u:goto L539d11;
case 5479733u:goto L539d35;
case 5479742u:goto L539d3e;
case 5479748u:goto L539d44;
case 5479756u:goto L539d4c;
case 5479765u:goto L539d55;
case 5479778u:goto L539d62;
case 5479782u:goto L539d66;
case 5479802u:goto L539d7a;
case 5479809u:goto L539d81;
case 5479817u:goto L539d89;
case 5479826u:goto L539d92;
case 5479838u:goto L539d9e;
case 5479842u:goto L539da2;
case 5479852u:goto L539dac;
case 5479865u:goto L539db9;
case 5479882u:goto L539dca;
case 5479892u:goto L539dd4;
case 5479897u:goto L539dd9;
case 5479905u:goto L539de1;
case 5479913u:goto L539de9;
case 5479918u:goto L539dee;
case 5479931u:goto L539dfb;
case 5479933u:goto L539dfd;
case 5479937u:goto L539e01;
case 5479945u:goto L539e09;
case 5479949u:goto L539e0d;
case 5479957u:goto L539e15;
case 5479961u:goto L539e19;
case 5479969u:goto L539e21;
case 5479973u:goto L539e25;
case 5479987u:goto L539e33;
case 5479994u:goto L539e3a;
case 5480016u:goto L539e50;
case 5480023u:goto L539e57;
case 5480025u:goto L539e59;
case 5480027u:goto L539e5b;
case 5480038u:goto L539e66;
case 5480061u:goto L539e7d;
case 5480071u:goto L539e87;
case 5480085u:goto L539e95;
case 5480110u:goto L539eae;
case 5480140u:goto L539ecc;
case 5480154u:goto L539eda;
case 5480167u:goto L539ee7;
case 5480170u:goto L539eea;
case 5480210u:goto L539f12;
case 5480220u:goto L539f1c;
case 5480223u:goto L539f1f;
case 5480250u:goto L539f3a;
case 5480254u:goto L539f3e;
case 5480270u:goto L539f4e;
case 5480272u:goto L539f50;
default:goto out_flags;}
L539b10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5479184u);r4=p;}
{u32 x=7132316u,p=r4-4;ST(u32,4,p,x,5479186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5479191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479197u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5479204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5479207u);r4=p;}
r0=LD(u32,4,(7721152u),5479208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479215u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,5479223u);
ST(u32,4,(24u+r4),r1,5479229u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5479233u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7380944u,p=r4-4;ST(u32,4,p,x,5479237u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,5479246u);
ST(u32,4,(100u+r4),r3,5479254u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5479258u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5479267u,5479262u);r4=p;pc=t;goto out;}
L539b63:steps+=7;
r6=LD(u32,4,(188u+r4),5479267u);
r5=(64u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479277u);r4=p;}
r7=(48u+r4);
ST(u32,4,(184u+r4),r3,5479282u);
ST(u32,4,(44u+r4),r5,5479289u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5479298u,5479293u);r4=p;pc=t;goto out;}
L539b82:steps+=5;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479303u);r4=p;}
ST(u8,1,(192u+r4),1u,5479304u);
{u32 t=5134736u,p=r4-4;ST(u32,4,p,5479317u,5479312u);r4=p;pc=t;goto out;}
L539b95:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5479320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L539bae;
L539ba1:steps+=3;
r2=LD(u32,4,(48u+r4),5479329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479333u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5479339u,5479334u);r4=p;pc=t;goto out;}
L539bab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539bae:steps+=6;
ST(u32,4,(180u+r4),4294967295u,5479342u);
{u32 x=LD(u32,4,(96u+r4),5479353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5479358u);
ST(u32,4,(64u+r4),r3,5479366u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5479370u);
if(cf)goto L539bdd;
L539bd0:steps+=3;
r0=LD(u32,4,(76u+r4),5479376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479380u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5479386u,5479381u);r4=p;pc=t;goto out;}
L539bda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539bdd:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5479391u);
ST(u32,4,(92u+r4),r3,5479399u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5479403u);
if(zf)goto L539c46;
L539bf1:steps+=11;
r1=LD(u32,4,(7893360u),5479409u);
r2=LD(u32,4,(0u+r1),5479415u);
r2=LD(u32,4,(264u+r2),5479417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5479423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5479424u);r4=p;}
r0=(176u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479431u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479432u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479440u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5479443u,5479441u);r4=p;pc=t;goto out;}
L539c13:steps+=5;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479450u);r4=p;}
r0=(108u+r6);
ST(u32,4,(184u+r4),2u,5479454u);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5479470u,5479465u);r4=p;pc=t;goto out;}
L539c2e:steps+=5;
r1=LD(u32,4,(24u+r4),5479470u);
r2=LD(u32,4,(0u+r1),5479474u);
r0=LD(u32,4,(52u+r2),5479476u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479479u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5479482u,5479480u);r4=p;pc=t;goto out;}
L539c3a:steps+=2;
r6=(128u+r4);
goto L539f3e;
L539c46:steps+=16;
r1=LD(u32,4,(220u+r6),5479494u);
ST(u32,4,(7732892u),r1,5479500u);
r1=LD(u32,4,(7893360u),5479506u);
r2=LD(u8,1,(1284u+r1),5479512u);
r0=LD(u32,4,(0u+r1),5479519u);
r0=LD(u32,4,(268u+r0),5479521u);
ST(u8,1,(22u+r4),((r2>>0)&255u),5479527u);
r2=(23u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479535u);r4=p;}
r2=(176u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479542u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479543u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479548u);r4=p;}
ST(u8,1,(1284u+r1),((r3>>0)&255u),5479549u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5479557u,5479555u);r4=p;pc=t;goto out;}
L539c85:steps+=7;
r2=LD(u8,1,(22u+r4),5479557u);
ST(u32,4,(180u+r4),3u,5479562u);
r1=LD(u32,4,(7893360u),5479573u);
r0=(28u+r4);
ST(u8,1,(1284u+r1),((r2>>0)&255u),5479583u);
ST(u32,4,(7732892u),16777215u,5479589u);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5479604u,5479599u);r4=p;pc=t;goto out;}
L539cb4:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539d3e;
L539cbe:steps+=4;
r0=LD(u32,4,(40u+r4),5479614u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5479623u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539cd1;
L539ccc:steps+=2;
r0=LD(u32,4,(4u+r0),5479628u);
goto L539cd4;
L539cd1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539cd4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479636u);r4=p;}
{u32 x=7380824u,p=r4-4;ST(u32,4,p,x,5479637u);r4=p;}
r6=(52u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5479651u,5479646u);r4=p;pc=t;goto out;}
L539ce3:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),5479654u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479658u);r4=p;}
r1=r0;
ST(u8,1,(184u+r4),4u,5479661u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5479674u,5479669u);r4=p;pc=t;goto out;}
L539cfa:steps+=3;
{u32 x=LD(u32,4,(68u+r4),5479674u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5479678u);
if(cf)goto L539d11;
L539d04:steps+=3;
r2=LD(u32,4,(48u+r4),5479684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479688u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5479694u,5479689u);r4=p;pc=t;goto out;}
L539d0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539d11:steps+=6;
r6=(28u+r4);
ST(u32,4,(68u+r4),15u,5479701u);
ST(u32,4,(64u+r4),r3,5479709u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5479713u);
ST(u32,4,(180u+r4),4294967295u,5479717u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5479733u,5479728u);r4=p;pc=t;goto out;}
L539d35:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5479733u)))<<0)&255u);
goto L539f50;
L539d3e:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5479742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539da2;
L539d44:steps+=2;
{u32 x=LD(u32,4,(140u+r6),5479748u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539d81;
L539d4c:steps+=2;
r0=(28u+r4);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5479765u,5479760u);r4=p;pc=t;goto out;}
L539d55:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479765u);r4=p;}
r0=LD(u32,4,(28u+r4),5479766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479770u);r4=p;}
r1=r6;
{u32 t=5478784u,p=r4-4;ST(u32,4,p,5479778u,5479773u);r4=p;pc=t;goto out;}
L539d62:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539d81;
L539d66:steps+=3;
r6=(28u+r4);
ST(u32,4,(180u+r4),4294967295u,5479786u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5479802u,5479797u);r4=p;pc=t;goto out;}
L539d7a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L539f50;
L539d81:steps+=2;
{u32 x=LD(u32,4,(168u+r6),5479809u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539da2;
L539d89:steps+=2;
r0=(28u+r4);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5479826u,5479821u);r4=p;pc=t;goto out;}
L539d92:steps+=4;
r2=LD(u32,4,(24u+r4),5479826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479830u);r4=p;}
r1=r6;
{u32 t=5478208u,p=r4-4;ST(u32,4,p,5479838u,5479833u);r4=p;pc=t;goto out;}
L539d9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5479782u;goto out_flags;}goto L539d66;}
L539da2:steps+=4;
r2=LD(u32,4,(0u+r5),5479842u);
r0=LD(u32,4,(104u+r2),5479845u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5479852u,5479850u);r4=p;pc=t;goto out;}
L539dac:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479856u);r4=p;}
r0=(108u+r6);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5479865u,5479860u);r4=p;pc=t;goto out;}
L539db9:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(209u+r6),5479865u)))<<0)&255u);
ST(u8,1,(84u+r5),((r2>>0)&255u),5479871u);
{u32 x=LD(u8,1,(208u+r6),5479874u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539de1;
L539dca:steps+=4;
r0=LD(u32,4,(0u+r5),5479882u);
r2=LD(u32,4,(104u+r0),5479885u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5479892u,5479890u);r4=p;pc=t;goto out;}
L539dd4:steps+=2;
{u32 x=LD(u8,1,(82u+r5),5479892u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539de1;
L539dd9:steps+=2;
ST(u8,1,(120u+r5),1u,5479897u);
ST(u8,1,(84u+r5),1u,5479901u);
L539de1:steps+=2;
{u32 x=LD(u8,1,(205u+r6),5479905u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539e01;
L539de9:steps+=2;
{u32 x=LD(u32,4,(112u+r5),5479913u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539dfd;
L539dee:steps+=4;
r0=LD(u32,4,(0u+r5),5479918u);
r2=LD(u32,4,(136u+r0),5479921u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5479931u,5479929u);r4=p;pc=t;goto out;}
L539dfb:steps+=1;
goto L539e01;
L539dfd:steps+=1;
ST(u8,1,(85u+r5),1u,5479933u);
L539e01:steps+=2;
{u32 x=LD(u8,1,(206u+r6),5479937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539e0d;
L539e09:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5479945u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5479945u);}
L539e0d:steps+=2;
{u32 x=LD(u8,1,(207u+r6),5479949u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539e19;
L539e15:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5479957u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5479957u);}
L539e19:steps+=2;
{u32 x=LD(u8,1,(210u+r6),5479961u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539e25;
L539e21:steps+=1;
{u32 x=LD(u32,4,(68u+r5),5479969u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,5479969u);}
L539e25:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5479973u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(224u+r6);
if(zf)goto L539e66;
L539e33:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5479987u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5479994u,5479989u);r4=p;pc=t;goto out;}
L539e3a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(140u+r4),r0,5479997u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),5u,5480006u);
if(zf)goto L539e59;
L539e50:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480017u);r4=p;}
{u32 t=5149408u,p=r4-4;ST(u32,4,p,5480023u,5480018u);r4=p;pc=t;goto out;}
L539e57:steps+=1;
goto L539e5b;
L539e59:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539e5b:steps+=2;
ST(u8,1,(180u+r4),3u,5480027u);
ST(u32,4,(52u+r5),r0,5480035u);
L539e66:steps+=6;
{u32 x=LD(u8,1,(84u+r5),5480038u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(212u+r6),5480041u);
ST(u32,4,(44u+r5),r0,5480047u);
r1=LD(u32,4,(216u+r6),5480050u);
ST(u32,4,(48u+r5),r1,5480056u);
if(zf)goto L539e87;
L539e7d:steps+=4;
r2=LD(u32,4,(0u+r5),5480061u);
r0=LD(u32,4,(80u+r2),5480064u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5480071u,5480069u);r4=p;pc=t;goto out;}
L539e87:steps+=3;
{u32 x=7380944u,p=r4-4;ST(u32,4,p,x,5480071u);r4=p;}
r1=(104u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5480085u,5480080u);r4=p;pc=t;goto out;}
L539e95:steps+=5;
r1=LD(u32,4,(40u+r4),5480085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480089u);r4=p;}
r7=(148u+r4);
ST(u8,1,(184u+r4),6u,5480097u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5480110u,5480105u);r4=p;pc=t;goto out;}
L539eae:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(180u+r4),7u,5480113u);
r2=LD(u32,4,(0u+r5),5480121u);
r2=LD(u32,4,(200u+r2),5480124u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480135u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5480140u,5480138u);r4=p;pc=t;goto out;}
L539ecc:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(168u+r4),5480145u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L539eea;
L539eda:steps+=3;
r0=LD(u32,4,(148u+r4),5480154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5480167u,5480162u);r4=p;pc=t;goto out;}
L539ee7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539eea:steps+=7;
r7=15u;
ST(u8,1,(180u+r4),3u,5480175u);
{u32 x=LD(u32,4,(124u+r4),5480183u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5480187u);
ST(u32,4,(164u+r4),r3,5480194u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5480201u);
if(cf)goto L539f1f;
L539f12:steps+=3;
r1=LD(u32,4,(104u+r4),5480210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5480220u,5480215u);r4=p;pc=t;goto out;}
L539f1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539f1f:steps+=8;
r1=LD(u32,4,(24u+r4),5480223u);
r2=LD(u32,4,(0u+r1),5480227u);
r0=LD(u32,4,(52u+r2),5480229u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480232u);r4=p;}
ST(u32,4,(128u+r4),r7,5480233u);
ST(u32,4,(124u+r4),r3,5480240u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5480244u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5480250u,5480248u);r4=p;pc=t;goto out;}
L539f3a:steps+=1;
r6=(28u+r4);
L539f3e:steps+=2;
ST(u32,4,(180u+r4),4294967295u,5480254u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5480270u,5480265u);r4=p;pc=t;goto out;}
L539f4e:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L539f50:steps+=9;
r1=LD(u32,4,(172u+r4),5480272u);
ST(u32,4,(0u+X->fs),r1,5480279u);
{u32 x=LD(u32,4,r4,5480286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5480287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5480288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5480289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5480290u);r4+=4;r3=x;}
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480297u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f539f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480304u:goto L539f70;
case 5480361u:goto L539fa9;
case 5480369u:goto L539fb1;
case 5480401u:goto L539fd1;
case 5480415u:goto L539fdf;
case 5480424u:goto L539fe8;
case 5480434u:goto L539ff2;
case 5480437u:goto L539ff5;
case 5480444u:goto L539ffc;
case 5480469u:goto L53a015;
case 5480473u:goto L53a019;
case 5480483u:goto L53a023;
case 5480488u:goto L53a028;
case 5480491u:goto L53a02b;
case 5480506u:goto L53a03a;
case 5480525u:goto L53a04d;
case 5480533u:goto L53a055;
case 5480543u:goto L53a05f;
case 5480550u:goto L53a066;
case 5480562u:goto L53a072;
case 5480588u:goto L53a08c;
case 5480595u:goto L53a093;
case 5480613u:goto L53a0a5;
case 5480626u:goto L53a0b2;
case 5480628u:goto L53a0b4;
default:goto out_flags;}
L539f70:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5480304u);r4=p;}
{u32 x=7124288u,p=r4-4;ST(u32,4,p,x,5480306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5480311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480317u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480324u);r4=p;}
r0=LD(u32,4,(7721152u),5480325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480332u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5480337u);
r7=r1;
r0=LD(u32,4,(88u+r7),5480345u);
r1=LD(u32,4,(1204u+r0),5480348u);
r2=LD(u32,4,(0u+r1),5480354u);
r0=LD(u32,4,(64u+r2),5480356u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5480361u,5480359u);r4=p;pc=t;goto out;}
L539fa9:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L539ffc;
L539fb1:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5480369u);r4=p;}
{u32 x=7380952u,p=r4-4;ST(u32,4,p,x,5480371u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5480380u);
ST(u32,4,(48u+r4),r3,5480388u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5480392u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5480401u,5480396u);r4=p;pc=t;goto out;}
L539fd1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480401u);r4=p;}
r1=(24u+r4);
ST(u32,4,(88u+r4),r3,5480406u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5480415u,5480410u);r4=p;pc=t;goto out;}
L539fdf:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5480415u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L539ff5;
L539fe8:steps+=3;
r1=LD(u32,4,(24u+r4),5480424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5480434u,5480429u);r4=p;pc=t;goto out;}
L539ff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539ff5:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L53a0b4;
L539ffc:steps+=9;
r2=LD(u32,4,(88u+r7),5480444u);
r1=LD(u32,4,(1204u+r2),5480447u);
r5=LD(u32,4,(92u+r4),5480453u);
r0=LD(u32,4,(0u+r1),5480457u);
r2=LD(u32,4,(12u+r0),5480459u);
r3=(64u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480466u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5480469u,5480467u);r4=p;pc=t;goto out;}
L53a015:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a066;
L53a019:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r3),5480478u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a028;
L53a023:steps+=2;
r3=LD(u32,4,(4u+r3),5480483u);
goto L53a02b;
L53a028:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53a02b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480491u);r4=p;}
{u32 x=7380976u,p=r4-4;ST(u32,4,p,x,5480492u);r4=p;}
r6=(56u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5480506u,5480501u);r4=p;pc=t;goto out;}
L53a03a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480509u);r4=p;}
r1=r0;
ST(u32,4,(88u+r4),1u,5480512u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5480525u,5480520u);r4=p;pc=t;goto out;}
L53a04d:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5480525u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5480437u;goto out_flags;}goto L539ff5;}
L53a055:steps+=3;
r0=LD(u32,4,(52u+r4),5480533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5480543u,5480538u);r4=p;pc=t;goto out;}
L53a05f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L53a0b4;
L53a066:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480550u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480552u;if(X->exec(X->cpu,14,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480555u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480555u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L53a08c;
L53a072:steps+=9;
r1=LD(u32,4,(88u+r7),5480562u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5480565u;if(X->exec(X->cpu,3,67491116089456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480565u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1204u+r1),5480568u);
r2=LD(u32,4,(0u+r1),5480574u);
r0=LD(u32,4,(24u+r2),5480576u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5480582u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480585u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5480588u,5480586u);r4=p;pc=t;goto out;}
L53a08c:steps+=3;
r0=LD(u32,4,(120u+r5),5480588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a0a5;
L53a093:steps+=7;
r1=LD(u32,4,(88u+r7),5480595u);
r1=LD(u32,4,(1204u+r1),5480598u);
r2=LD(u32,4,(0u+r1),5480604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480606u);r4=p;}
r0=LD(u32,4,(28u+r2),5480607u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480610u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5480613u,5480611u);r4=p;pc=t;goto out;}
L53a0a5:steps+=6;
ST(u32,4,(108u+r5),r6,5480613u);
r2=LD(u32,4,(0u+r7),5480616u);
r0=LD(u32,4,(52u+r2),5480618u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480621u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5480626u,5480624u);r4=p;pc=t;goto out;}
L53a0b2:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53a0b4:steps+=9;
r1=LD(u32,4,(76u+r4),5480628u);
ST(u32,4,(0u+X->fs),r1,5480632u);
{u32 x=LD(u32,4,r4,5480639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5480640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5480641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5480642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5480643u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480647u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480656u:goto L53a0d0;
case 5480737u:goto L53a121;
case 5480757u:goto L53a135;
case 5480761u:goto L53a139;
case 5480774u:goto L53a146;
case 5480781u:goto L53a14d;
case 5480788u:goto L53a154;
case 5480824u:goto L53a178;
case 5480826u:goto L53a17a;
case 5480828u:goto L53a17c;
case 5480855u:goto L53a197;
case 5480868u:goto L53a1a4;
case 5480877u:goto L53a1ad;
case 5480882u:goto L53a1b2;
case 5480885u:goto L53a1b5;
case 5480898u:goto L53a1c2;
case 5480909u:goto L53a1cd;
case 5480925u:goto L53a1dd;
case 5480945u:goto L53a1f1;
case 5480949u:goto L53a1f5;
case 5480966u:goto L53a206;
case 5480989u:goto L53a21d;
case 5480998u:goto L53a226;
case 5481007u:goto L53a22f;
case 5481014u:goto L53a236;
case 5481023u:goto L53a23f;
case 5481047u:goto L53a257;
case 5481052u:goto L53a25c;
case 5481066u:goto L53a26a;
case 5481087u:goto L53a27f;
case 5481107u:goto L53a293;
case 5481123u:goto L53a2a3;
case 5481133u:goto L53a2ad;
case 5481136u:goto L53a2b0;
case 5481174u:goto L53a2d6;
case 5481184u:goto L53a2e0;
case 5481187u:goto L53a2e3;
case 5481191u:goto L53a2e7;
case 5481205u:goto L53a2f5;
case 5481212u:goto L53a2fc;
case 5481234u:goto L53a312;
case 5481249u:goto L53a321;
case 5481253u:goto L53a325;
case 5481255u:goto L53a327;
case 5481280u:goto L53a340;
case 5481301u:goto L53a355;
case 5481327u:goto L53a36f;
case 5481334u:goto L53a376;
case 5481354u:goto L53a38a;
case 5481367u:goto L53a397;
case 5481386u:goto L53a3aa;
case 5481392u:goto L53a3b0;
case 5481402u:goto L53a3ba;
case 5481407u:goto L53a3bf;
case 5481410u:goto L53a3c2;
case 5481425u:goto L53a3d1;
case 5481451u:goto L53a3eb;
case 5481459u:goto L53a3f3;
case 5481469u:goto L53a3fd;
case 5481472u:goto L53a400;
case 5481479u:goto L53a407;
case 5481489u:goto L53a411;
case 5481511u:goto L53a427;
case 5481522u:goto L53a432;
case 5481524u:goto L53a434;
case 5481526u:goto L53a436;
case 5481541u:goto L53a445;
case 5481545u:goto L53a449;
case 5481565u:goto L53a45d;
case 5481578u:goto L53a46a;
case 5481589u:goto L53a475;
case 5481599u:goto L53a47f;
case 5481612u:goto L53a48c;
case 5481621u:goto L53a495;
case 5481629u:goto L53a49d;
case 5481635u:goto L53a4a3;
case 5481639u:goto L53a4a7;
case 5481653u:goto L53a4b5;
case 5481668u:goto L53a4c4;
case 5481679u:goto L53a4cf;
case 5481712u:goto L53a4f0;
case 5481721u:goto L53a4f9;
case 5481734u:goto L53a506;
case 5481759u:goto L53a51f;
case 5481777u:goto L53a531;
case 5481787u:goto L53a53b;
case 5481790u:goto L53a53e;
case 5481819u:goto L53a55b;
case 5481830u:goto L53a566;
case 5481838u:goto L53a56e;
case 5481847u:goto L53a577;
case 5481854u:goto L53a57e;
case 5481860u:goto L53a584;
case 5481862u:goto L53a586;
case 5481895u:goto L53a5a7;
case 5481904u:goto L53a5b0;
case 5481908u:goto L53a5b4;
case 5481919u:goto L53a5bf;
case 5481929u:goto L53a5c9;
case 5481934u:goto L53a5ce;
case 5481937u:goto L53a5d1;
case 5481952u:goto L53a5e0;
case 5481974u:goto L53a5f6;
case 5481986u:goto L53a602;
case 5481996u:goto L53a60c;
default:goto out_flags;}
L53a0d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5480656u);r4=p;}
{u32 x=7167551u,p=r4-4;ST(u32,4,p,x,5480658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5480663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480669u);r4=p;}
{u32 x=r4,y=(1124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5480676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1120u+r4),r0,5480683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480690u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480693u);r4=p;}
r0=LD(u32,4,(7721152u),5480694u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480701u);r4=p;}
r0=(1144u+r4);
ST(u32,4,(0u+X->fs),r0,5480709u);
r3=LD(u32,4,(1160u+r4),5480715u);
{u32 x=LD(u8,1,(172u+r3),5480722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(28u+r4),r7,5480731u);
if(zf)goto L53a197;
L53a121:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(173u+r3),5480737u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),5480743u);
ST(u8,1,(27u+r4),0u,5480747u);
{u32 t=5445936u,p=r4-4;ST(u32,4,p,5480757u,5480752u);r4=p;pc=t;goto out;}
L53a135:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a146;
L53a139:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5480761u)))<<0)&255u);
ST(u8,1,(27u+r4),((r1>>0)&255u),5480765u);
ST(u8,1,(20u+r4),0u,5480769u);
L53a146:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5480774u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5480781u,5480776u);r4=p;pc=t;goto out;}
L53a14d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a17a;
L53a154:steps+=10;
r2=LD(u8,1,(175u+r3),5480788u);
r1=LD(u8,1,(174u+r3),5480795u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480802u);r4=p;}
r2=LD(u32,4,(24u+r4),5480803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480807u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480808u);r4=p;}
r2=LD(u32,4,(180u+r3),5480809u);
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480818u);r4=p;}
{u32 t=5219968u,p=r4-4;ST(u32,4,p,5480824u,5480819u);r4=p;pc=t;goto out;}
L53a178:steps+=1;
goto L53a17c;
L53a17a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53a17c:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(176u+r3),5480828u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5480834u)))<<0)&255u);
r5=r0;
ST(u32,4,(20u+r4),r5,5480840u);
ST(u8,1,(28u+r0),((r2>>0)&255u),5480844u);
ST(u8,1,(29u+r0),((r1>>0)&255u),5480847u);
goto L53a449;
L53a197:steps+=2;
{u32 x=LD(u32,4,(136u+r3),5480855u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a397;
L53a1a4:steps+=3;
{u32 x=LD(u32,4,(88u+r3),5480868u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(64u+r3);
if(cf)goto L53a1b2;
L53a1ad:steps+=2;
r0=LD(u32,4,(4u+r5),5480877u);
goto L53a1b5;
L53a1b2:steps+=1;
r0=(4u+r5);
L53a1b5:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5480885u);r4=p;}
{u32 x=7381004u,p=r4-4;ST(u32,4,p,x,5480887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480892u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,5480898u,5480893u);r4=p;pc=t;goto out;}
L53a1c2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a25c;
L53a1cd:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5480909u);r4=p;}
r1=(5u+r0);
r6=(92u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5480925u,5480920u);r4=p;pc=t;goto out;}
L53a1dd:steps+=4;
r1=r6;
r0=r7;
ST(u32,4,(1152u+r4),0u,5480929u);
{u32 t=5483872u,p=r4-4;ST(u32,4,p,5480945u,5480940u);r4=p;pc=t;goto out;}
L53a1f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a236;
L53a1f5:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480951u);r4=p;}
r7=7381012u;
r6=(36u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5480966u,5480961u);r4=p;pc=t;goto out;}
L53a206:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(28u+r4),5480969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480973u);r4=p;}
r1=r0;
ST(u8,1,(1156u+r4),1u,5480976u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5480989u,5480984u);r4=p;pc=t;goto out;}
L53a21d:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5480998u,5480993u);r4=p;pc=t;goto out;}
L53a226:steps+=2;
r1=(88u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5481007u,5481002u);r4=p;pc=t;goto out;}
L53a22f:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L53a586;
L53a236:steps+=4;
r2=LD(u32,4,(0u+r0),5481014u);
r1=r0;
r0=LD(u32,4,(44u+r2),5481018u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5481023u,5481021u);r4=p;pc=t;goto out;}
L53a23f:steps+=4;
r1=(88u+r4);
ST(u32,4,(20u+r4),r0,5481027u);
ST(u32,4,(1152u+r4),4294967295u,5481031u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5481047u,5481042u);r4=p;pc=t;goto out;}
L53a257:steps+=1;
goto L53a445;
L53a25c:steps+=3;
{u32 x=7380944u,p=r4-4;ST(u32,4,p,x,5481052u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5481066u,5481061u);r4=p;pc=t;goto out;}
L53a26a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481066u);r4=p;}
r7=(92u+r4);
ST(u32,4,(1156u+r4),2u,5481071u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5481087u,5481082u);r4=p;pc=t;goto out;}
L53a27f:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481091u);r4=p;}
r1=r0;
ST(u8,1,(1160u+r4),3u,5481094u);
{u32 t=5175392u,p=r4-4;ST(u32,4,p,5481107u,5481102u);r4=p;pc=t;goto out;}
L53a293:steps+=5;
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r4),5481115u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L53a2b0;
L53a2a3:steps+=3;
r2=LD(u32,4,(92u+r4),5481123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481127u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5481133u,5481128u);r4=p;pc=t;goto out;}
L53a2ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a2b0:steps+=6;
ST(u32,4,(1152u+r4),4294967295u,5481136u);
{u32 x=LD(u32,4,(56u+r4),5481147u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,5481151u);
ST(u32,4,(108u+r4),0u,5481159u);
ST(u8,1,(92u+r4),0u,5481167u);
if(cf)goto L53a2e3;
L53a2d6:steps+=3;
r0=LD(u32,4,(36u+r4),5481174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5481184u,5481179u);r4=p;pc=t;goto out;}
L53a2e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a2e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a2f5;
L53a2e7:steps+=4;
r1=LD(u32,4,(28u+r4),5481191u);
ST(u32,4,(108u+r3),r6,5481195u);
r2=LD(u32,4,(0u+r1),5481198u);
goto L53a57e;
L53a2f5:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5481205u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5481212u,5481207u);r4=p;pc=t;goto out;}
L53a2fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5481215u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1152u+r4),4u,5481221u);
if(zf)goto L53a325;
L53a312:steps+=6;
r1=LD(u32,4,(28u+r4),5481234u);
r2=LD(u32,4,(88u+r1),5481238u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481241u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481243u);r4=p;}
{u32 t=5167936u,p=r4-4;ST(u32,4,p,5481249u,5481244u);r4=p;pc=t;goto out;}
L53a321:steps+=2;
r6=r0;
goto L53a327;
L53a325:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53a327:steps+=4;
{u32 x=7380944u,p=r4-4;ST(u32,4,p,x,5481255u);r4=p;}
r1=(36u+r4);
ST(u32,4,(1156u+r4),4294967295u,5481264u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5481280u,5481275u);r4=p;pc=t;goto out;}
L53a340:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481280u);r4=p;}
r7=(92u+r4);
ST(u32,4,(1156u+r4),5u,5481285u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5481301u,5481296u);r4=p;pc=t;goto out;}
L53a355:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1152u+r4),6u,5481304u);
r2=LD(u32,4,(0u+r6),5481312u);
r2=LD(u32,4,(92u+r2),5481314u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481322u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5481327u,5481325u);r4=p;pc=t;goto out;}
L53a36f:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5481334u,5481329u);r4=p;pc=t;goto out;}
L53a376:steps+=3;
r1=(32u+r4);
ST(u32,4,(1152u+r4),4294967295u,5481338u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5481354u,5481349u);r4=p;pc=t;goto out;}
L53a38a:steps+=3;
r7=LD(u32,4,(28u+r4),5481354u);
ST(u32,4,(20u+r4),r6,5481358u);
goto L53a445;
L53a397:steps+=7;
r1=LD(u32,4,(88u+r7),5481367u);
r0=LD(u32,4,(0u+r1),5481370u);
r2=LD(u32,4,(260u+r0),5481372u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5481378u);r4=p;}
r5=(116u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481383u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5481386u,5481384u);r4=p;pc=t;goto out;}
L53a3aa:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a407;
L53a3b0:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r5),5481397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a3bf;
L53a3ba:steps+=2;
r5=LD(u32,4,(4u+r5),5481402u);
goto L53a3c2;
L53a3bf:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L53a3c2:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481410u);r4=p;}
{u32 x=7380824u,p=r4-4;ST(u32,4,p,x,5481411u);r4=p;}
r6=(40u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5481425u,5481420u);r4=p;pc=t;goto out;}
L53a3d1:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(28u+r4),5481428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481432u);r4=p;}
r1=r0;
ST(u32,4,(1156u+r4),7u,5481435u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5481451u,5481446u);r4=p;pc=t;goto out;}
L53a3eb:steps+=3;
{u32 x=LD(u32,4,(56u+r4),5481451u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L53a400;
L53a3f3:steps+=3;
r2=LD(u32,4,(36u+r4),5481459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5481469u,5481464u);r4=p;pc=t;goto out;}
L53a3fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a400:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L53a586;
L53a407:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5481479u);r4=p;}
ST(u32,4,(112u+r3),r6,5481481u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5481489u,5481484u);r4=p;pc=t;goto out;}
L53a411:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5481492u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1152u+r4),8u,5481498u);
if(zf)goto L53a434;
L53a427:steps+=5;
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5481515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481516u);r4=p;}
{u32 t=5168352u,p=r4-4;ST(u32,4,p,5481522u,5481517u);r4=p;pc=t;goto out;}
L53a432:steps+=1;
goto L53a436;
L53a434:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53a436:steps+=2;
ST(u32,4,(1152u+r4),4294967295u,5481526u);
ST(u32,4,(20u+r4),r0,5481537u);
L53a445:steps+=1;
r5=LD(u32,4,(20u+r4),5481541u);
L53a449:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5481545u);r4=p;}
{u32 x=7755964u,p=r4-4;ST(u32,4,p,x,5481547u);r4=p;}
{u32 x=7756160u,p=r4-4;ST(u32,4,p,x,5481552u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5481557u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481559u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5481565u,5481560u);r4=p;pc=t;goto out;}
L53a45d:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a577;
L53a46a:steps+=3;
r0=LD(u32,4,(20u+r6),5481578u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a5b0;
L53a475:steps+=2;
{u32 x=LD(u8,1,(108u+r0),5481589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a5b0;
L53a47f:steps+=2;
{u32 x=LD(u32,4,(164u+r3),5481599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a577;
L53a48c:steps+=2;
{u32 x=LD(u32,4,(168u+r3),5481612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a49d;
L53a495:steps+=2;
r1=LD(u32,4,(148u+r3),5481621u);
goto L53a4a3;
L53a49d:steps+=1;
r1=(148u+r3);
L53a4a3:steps+=1;
r2=(116u+r4);
L53a4a7:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5481639u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5481641u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5481639u;goto out_flags;}goto L53a4a7;}
L53a4b5:steps+=4;
r2=(116u+r4);
{u32 x=7381060u,p=r4-4;ST(u32,4,p,x,5481657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481662u);r4=p;}
{u32 t=6914459u,p=r4-4;ST(u32,4,p,5481668u,5481663u);r4=p;pc=t;goto out;}
L53a4c4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a56e;
L53a4cf:steps+=7;
r7=15u;
r1=r0;
ST(u32,4,(84u+r4),r7,5481686u);
ST(u32,4,(80u+r4),0u,5481690u);
ST(u8,1,(64u+r4),0u,5481698u);
r5=(1u+r1);
r3=(0u+r3);
L53a4f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5481712u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5481712u;goto out_flags;}goto L53a4f0;}
L53a4f9:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481724u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5481734u,5481729u);r4=p;pc=t;goto out;}
L53a506:steps+=7;
ST(u32,4,(1152u+r4),10u,5481734u);
r0=LD(u32,4,(0u+r6),5481745u);
r2=LD(u32,4,(72u+r0),5481747u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481754u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5481759u,5481757u);r4=p;pc=t;goto out;}
L53a51f:steps+=3;
ST(u32,4,(1152u+r4),4294967295u,5481759u);
{u32 x=LD(u32,4,(84u+r4),5481770u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a53e;
L53a531:steps+=3;
r0=LD(u32,4,(64u+r4),5481777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481781u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5481787u,5481782u);r4=p;pc=t;goto out;}
L53a53b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a53e:steps+=6;
{u32 x=7381060u,p=r4-4;ST(u32,4,p,x,5481790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5481795u);r4=p;}
ST(u32,4,(92u+r4),r7,5481797u);
ST(u32,4,(88u+r4),0u,5481801u);
ST(u8,1,(72u+r4),0u,5481809u);
{u32 t=6914459u,p=r4-4;ST(u32,4,p,5481819u,5481814u);r4=p;pc=t;goto out;}
L53a55b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5481679u;goto out_flags;}goto L53a4cf;}
L53a566:steps+=2;
r7=LD(u32,4,(28u+r4),5481830u);
r5=LD(u32,4,(20u+r4),5481834u);
L53a56e:steps+=4;
r2=LD(u32,4,(0u+r6),5481838u);
r0=LD(u32,4,(88u+r2),5481840u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5481847u,5481845u);r4=p;pc=t;goto out;}
L53a577:steps+=3;
ST(u32,4,(108u+r3),r5,5481847u);
r2=LD(u32,4,(0u+r7),5481850u);
r1=r7;
L53a57e:steps+=3;
r0=LD(u32,4,(52u+r2),5481854u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5481857u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5481860u,5481858u);r4=p;pc=t;goto out;}
L53a584:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53a586:steps+=10;
r1=LD(u32,4,(1144u+r4),5481862u);
ST(u32,4,(0u+X->fs),r1,5481869u);
{u32 x=LD(u32,4,r4,5481876u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5481877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5481878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5481879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5481880u);r4+=4;r3=x;}
r1=LD(u32,4,(1120u+r4),5481881u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5481895u,5481890u);r4=p;pc=t;goto out;}
L53a5a7:steps+=2;
{u32 x=r4,y=(1136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481901u);r4+=8;goto out;}
L53a5b0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a5bf;
L53a5b4:steps+=5;
r2=LD(u32,4,(0u+r5),5481908u);
r0=LD(u32,4,(0u+r2),5481911u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5481913u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5481919u,5481917u);r4=p;pc=t;goto out;}
L53a5bf:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(88u+r3),5481924u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a5ce;
L53a5c9:steps+=2;
r3=LD(u32,4,(68u+r3),5481929u);
goto L53a5d1;
L53a5ce:steps+=1;
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53a5d1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5481937u);r4=p;}
{u32 x=7381036u,p=r4-4;ST(u32,4,p,x,5481938u);r4=p;}
r6=(40u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5481952u,5481947u);r4=p;pc=t;goto out;}
L53a5e0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5481955u);r4=p;}
r1=r0;
ST(u32,4,(1156u+r4),9u,5481958u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5481974u,5481969u);r4=p;pc=t;goto out;}
L53a5f6:steps+=3;
{u32 x=LD(u32,4,(56u+r4),5481974u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5481472u;goto out_flags;}goto L53a400;}
L53a602:steps+=3;
r1=LD(u32,4,(36u+r4),5481986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5481996u,5481991u);r4=p;pc=t;goto out;}
L53a60c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=5481862u;goto out_flags;}goto L53a586;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482016u:goto L53a620;
case 5482035u:goto L53a633;
case 5482043u:goto L53a63b;
case 5482056u:goto L53a648;
case 5482075u:goto L53a65b;
case 5482079u:goto L53a65f;
case 5482084u:goto L53a664;
case 5482096u:goto L53a670;
case 5482112u:goto L53a680;
case 5482117u:goto L53a685;
case 5482134u:goto L53a696;
case 5482139u:goto L53a69b;
case 5482157u:goto L53a6ad;
case 5482162u:goto L53a6b2;
case 5482167u:goto L53a6b7;
case 5482172u:goto L53a6bc;
case 5482181u:goto L53a6c5;
case 5482189u:goto L53a6cd;
case 5482194u:goto L53a6d2;
case 5482203u:goto L53a6db;
case 5482212u:goto L53a6e4;
case 5482222u:goto L53a6ee;
case 5482229u:goto L53a6f5;
case 5482239u:goto L53a6ff;
case 5482249u:goto L53a709;
case 5482256u:goto L53a710;
case 5482264u:goto L53a718;
case 5482272u:goto L53a720;
case 5482282u:goto L53a72a;
case 5482289u:goto L53a731;
default:goto out_flags;}
L53a620:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482024u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482027u);r4=p;}
r0=r6;
{u32 t=5466656u,p=r4-4;ST(u32,4,p,5482035u,5482030u);r4=p;pc=t;goto out;}
L53a633:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a731;
L53a63b:steps+=2;
{u32 x=LD(u32,4,(192u+r6),5482043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a731;
L53a648:steps+=5;
r1=LD(u32,4,(196u+r6),5482056u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(192u+r6),5482064u);
r7=LD(u32,4,(4u+r0),5482070u);
if(zf)goto L53a65f;
L53a65b:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a664;
L53a65f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482084u,5482079u);r4=p;pc=t;goto out;}
L53a664:steps+=2;
{u32 x=LD(u32,4,(200u+r6),5482084u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a731;
L53a670:steps+=4;
r7=LD(u32,4,(196u+r6),5482096u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(200u+r6),5482104u);
if(!zf)goto L53a685;
L53a680:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482117u,5482112u);r4=p;pc=t;goto out;}
L53a685:steps+=4;
r0=LD(u32,4,(196u+r6),5482117u);
r1=LD(u32,4,(200u+r6),5482123u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5482129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a69b;
L53a696:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482139u,5482134u);r4=p;pc=t;goto out;}
L53a69b:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(200u+r6),5482141u);
r0=LD(u32,4,(0u+r2),5482147u);
ST(u32,4,(200u+r6),r0,5482149u);
if(!zf)goto L53a6b2;
L53a6ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482162u,5482157u);r4=p;pc=t;goto out;}
L53a6b2:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5482162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a6bc;
L53a6b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482172u,5482167u);r4=p;pc=t;goto out;}
L53a6bc:steps+=3;
r1=LD(u32,4,(8u+r3),5482172u);
{u32 x=LD(u8,1,(104u+r1),5482175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482056u;goto out_flags;}goto L53a648;}
L53a6c5:steps+=3;
r0=LD(u32,4,(4u+r1),5482181u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53a710;
L53a6cd:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53a6f5;
L53a6d2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5482056u;goto out_flags;}goto L53a648;}
L53a6db:steps+=2;
{u32 x=LD(u32,4,(108u+r1),5482203u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482056u;goto out_flags;}goto L53a648;}
L53a6e4:steps+=5;
r2=LD(u32,4,(0u+r6),5482212u);
r0=LD(u32,4,(36u+r2),5482214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482217u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5482222u,5482220u);r4=p;pc=t;goto out;}
L53a6ee:steps+=6;
{u32 x=LD(u32,4,r4,5482222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482224u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482228u);r4+=4;goto out;}
L53a6f5:steps+=2;
{u32 x=LD(u32,4,(108u+r1),5482229u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482056u;goto out_flags;}goto L53a648;}
L53a6ff:steps+=5;
r2=LD(u32,4,(0u+r6),5482239u);
r0=LD(u32,4,(40u+r2),5482241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482244u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5482249u,5482247u);r4=p;pc=t;goto out;}
L53a709:steps+=6;
{u32 x=LD(u32,4,r4,5482249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482251u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482255u);r4+=4;goto out;}
L53a710:steps+=2;
r0=(108u+r1);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5482264u,5482259u);r4=p;pc=t;goto out;}
L53a718:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482056u;goto out_flags;}goto L53a648;}
L53a720:steps+=5;
r2=LD(u32,4,(0u+r6),5482272u);
r0=LD(u32,4,(32u+r2),5482274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482277u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5482282u,5482280u);r4=p;pc=t;goto out;}
L53a72a:steps+=6;
{u32 x=LD(u32,4,r4,5482282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482284u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482287u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482288u);r4+=4;goto out;}
L53a731:steps+=7;
{u32 x=LD(u32,4,r4,5482289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482290u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5482293u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482296u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482304u:goto L53a740;
case 5482329u:goto L53a759;
case 5482349u:goto L53a76d;
case 5482361u:goto L53a779;
default:goto out_flags;}
L53a740:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482311u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482314u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5482316u);r4=p;}
r1=(56u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5482329u,5482324u);r4=p;pc=t;goto out;}
L53a759:steps+=7;
r7=LD(u32,4,(8u+r5),5482329u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482332u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482336u);r4=p;}
r1=(92u+r6);
ST(u8,1,(84u+r6),0u,5482340u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5482349u,5482344u);r4=p;pc=t;goto out;}
L53a76d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482349u);r4=p;}
r1=(180u+r6);
{u32 t=5503872u,p=r4-4;ST(u32,4,p,5482361u,5482356u);r4=p;pc=t;goto out;}
L53a779:steps+=10;
ST(u32,4,(192u+r6),r0,5482361u);
r1=LD(u32,4,(4u+r0),5482367u);
r1=LD(u32,4,(0u+r1),5482370u);
{u32 x=LD(u32,4,r4,5482372u);r4+=4;r7=x;}
ST(u32,4,(196u+r6),r0,5482373u);
ST(u32,4,(200u+r6),r1,5482379u);
{u32 x=LD(u32,4,r4,5482385u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482400u:goto L53a7a0;
case 5482483u:goto L53a7f3;
case 5482491u:goto L53a7fb;
case 5482496u:goto L53a800;
case 5482506u:goto L53a80a;
case 5482511u:goto L53a80f;
case 5482540u:goto L53a82c;
case 5482545u:goto L53a831;
case 5482548u:goto L53a834;
case 5482567u:goto L53a847;
case 5482588u:goto L53a85c;
case 5482606u:goto L53a86e;
case 5482616u:goto L53a878;
case 5482619u:goto L53a87b;
case 5482628u:goto L53a884;
case 5482632u:goto L53a888;
case 5482646u:goto L53a896;
case 5482655u:goto L53a89f;
case 5482660u:goto L53a8a4;
case 5482670u:goto L53a8ae;
case 5482675u:goto L53a8b3;
case 5482684u:goto L53a8bc;
case 5482689u:goto L53a8c1;
case 5482706u:goto L53a8d2;
case 5482711u:goto L53a8d7;
case 5482714u:goto L53a8da;
case 5482719u:goto L53a8df;
case 5482724u:goto L53a8e4;
case 5482727u:goto L53a8e7;
case 5482743u:goto L53a8f7;
case 5482770u:goto L53a912;
case 5482775u:goto L53a917;
case 5482807u:goto L53a937;
case 5482820u:goto L53a944;
case 5482827u:goto L53a94b;
case 5482859u:goto L53a96b;
case 5482882u:goto L53a982;
case 5482901u:goto L53a995;
case 5482911u:goto L53a99f;
case 5482916u:goto L53a9a4;
case 5482948u:goto L53a9c4;
case 5482971u:goto L53a9db;
case 5482986u:goto L53a9ea;
case 5482993u:goto L53a9f1;
case 5482998u:goto L53a9f6;
case 5483030u:goto L53aa16;
case 5483038u:goto L53aa1e;
case 5483053u:goto L53aa2d;
case 5483068u:goto L53aa3c;
case 5483073u:goto L53aa41;
case 5483078u:goto L53aa46;
case 5483081u:goto L53aa49;
case 5483097u:goto L53aa59;
case 5483102u:goto L53aa5e;
case 5483114u:goto L53aa6a;
case 5483146u:goto L53aa8a;
case 5483169u:goto L53aaa1;
case 5483176u:goto L53aaa8;
case 5483186u:goto L53aab2;
case 5483189u:goto L53aab5;
case 5483211u:goto L53aacb;
case 5483221u:goto L53aad5;
case 5483229u:goto L53aadd;
case 5483261u:goto L53aafd;
case 5483287u:goto L53ab17;
case 5483294u:goto L53ab1e;
case 5483304u:goto L53ab28;
case 5483307u:goto L53ab2b;
case 5483333u:goto L53ab45;
default:goto out_flags;}
L53a7a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482400u);r4=p;}
{u32 x=7112112u,p=r4-4;ST(u32,4,p,x,5482402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5482407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482413u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5482417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5482424u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482428u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482430u);r4=p;}
r0=LD(u32,4,(7721152u),5482431u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482438u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,5482443u);
r0=LD(u32,4,(140u+r4),5482449u);
r1=(80u+r4);
r3=(92u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482463u);r4=p;}
r6=(180u+r0);
ST(u32,4,(72u+r4),r0,5482470u);
ST(u32,4,(56u+r4),r3,5482474u);
{u32 t=5504208u,p=r4-4;ST(u32,4,p,5482483u,5482478u);r4=p;pc=t;goto out;}
L53a7f3:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),5482487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a800;
L53a7fb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482496u,5482491u);r4=p;pc=t;goto out;}
L53a800:steps+=4;
r2=LD(u32,4,(0u+r6),5482496u);
r0=LD(u32,4,(4u+r6),5482498u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5482501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a80f;
L53a80a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482511u,5482506u);r4=p;pc=t;goto out;}
L53a80f:steps+=9;
r5=LD(u32,4,(4u+r6),5482511u);
r0=LD(u32,4,(44u+r5),5482514u);
r1=LD(u32,4,(0u+r0),5482517u);
r0=LD(u32,4,(52u+r4),5482519u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r0),5482526u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5482530u);
ST(u32,4,(64u+r4),r1,5482534u);
if(cf)goto L53a831;
L53a82c:steps+=2;
r1=LD(u32,4,(4u+r0),5482540u);
goto L53a834;
L53a831:steps+=1;
r1=(4u+r0);
L53a834:steps+=6;
r0=LD(u32,4,(8u+r5),5482548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482552u);r4=p;}
{u32 x=7381068u,p=r4-4;ST(u32,4,p,x,5482553u);r4=p;}
r6=(100u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5482567u,5482562u);r4=p;pc=t;goto out;}
L53a847:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482573u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),r3,5482576u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5482588u,5482583u);r4=p;pc=t;goto out;}
L53a85c:steps+=3;
ST(u32,4,(132u+r4),4294967295u,5482588u);
{u32 x=LD(u32,4,(112u+r4),5482599u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a87b;
L53a86e:steps+=3;
r2=LD(u32,4,(92u+r4),5482606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5482616u,5482611u);r4=p;pc=t;goto out;}
L53a878:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a87b:steps+=3;
r0=LD(u32,4,(4u+r5),5482619u);
ST(u32,4,(76u+r4),r0,5482622u);
goto L53a888;
L53a884:steps+=1;
r5=LD(u32,4,(48u+r4),5482628u);
L53a888:steps+=3;
r6=LD(u32,4,(64u+r4),5482632u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),5482636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aadd;
L53a896:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5482646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5482649u);
if(!zf)goto L53a8a4;
L53a89f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482660u,5482655u);r4=p;pc=t;goto out;}
L53a8a4:steps+=4;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r6),5482662u);
ST(u32,4,(64u+r4),r1,5482664u);
if(!zf)goto L53a8b3;
L53a8ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482675u,5482670u);r4=p;pc=t;goto out;}
L53a8b3:steps+=3;
r2=LD(u32,4,(56u+r4),5482675u);
{u32 x=r2,y=(LD(u32,4,(4u+r5),5482679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a8c1;
L53a8bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5482689u,5482684u);r4=p;pc=t;goto out;}
L53a8c1:steps+=5;
r0=LD(u32,4,(56u+r4),5482689u);
r5=LD(u32,4,(8u+r0),5482693u);
r0=16u;
{u32 x=LD(u32,4,(88u+r5),5482701u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a8d7;
L53a8d2:steps+=2;
r1=LD(u32,4,(68u+r5),5482706u);
goto L53a8da;
L53a8d7:steps+=1;
r1=(68u+r5);
L53a8da:steps+=2;
{u32 x=LD(u32,4,(32u+r5),5482714u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53a8e4;
L53a8df:steps+=2;
r0=LD(u32,4,(12u+r5),5482719u);
goto L53a8e7;
L53a8e4:steps+=1;
r0=(12u+r5);
L53a8e7:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482728u);r4=p;}
{u32 x=7381128u,p=r4-4;ST(u32,4,p,x,5482729u);r4=p;}
r6=(100u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5482743u,5482738u);r4=p;pc=t;goto out;}
L53a8f7:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482748u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482751u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),1u,5482754u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5482770u,5482765u);r4=p;pc=t;goto out;}
L53a912:steps+=2;
{u32 x=LD(u8,1,(104u+r5),5482770u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a944;
L53a917:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5482775u);r4=p;}
{u32 x=7381140u,p=r4-4;ST(u32,4,p,x,5482777u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5482786u);
ST(u32,4,(48u+r4),r3,5482794u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5482798u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5482807u,5482802u);r4=p;pc=t;goto out;}
L53a937:steps+=2;
ST(u8,1,(132u+r4),2u,5482807u);
goto L53aa1e;
L53a944:steps+=3;
r5=LD(u32,4,(4u+r5),5482820u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a99f;
L53a94b:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5482827u);r4=p;}
{u32 x=7381168u,p=r4-4;ST(u32,4,p,x,5482829u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5482838u);
ST(u32,4,(48u+r4),r3,5482846u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5482850u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5482859u,5482854u);r4=p;pc=t;goto out;}
L53a96b:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482861u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482866u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),3u,5482869u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5482882u,5482877u);r4=p;pc=t;goto out;}
L53a982:steps+=3;
ST(u8,1,(132u+r4),1u,5482882u);
{u32 x=LD(u32,4,(44u+r4),5482890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53aa49;
L53a995:steps+=3;
r2=LD(u32,4,(24u+r4),5482901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482905u);r4=p;}
goto L53aa41;
L53a99f:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a9f1;
L53a9a4:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5482916u);r4=p;}
{u32 x=7381192u,p=r4-4;ST(u32,4,p,x,5482918u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5482927u);
ST(u32,4,(48u+r4),r3,5482935u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5482939u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5482948u,5482943u);r4=p;pc=t;goto out;}
L53a9c4:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482950u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482955u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),4u,5482958u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5482971u,5482966u);r4=p;pc=t;goto out;}
L53a9db:steps+=3;
ST(u8,1,(132u+r4),1u,5482971u);
{u32 x=LD(u32,4,(44u+r4),5482979u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53aa49;
L53a9ea:steps+=3;
r1=LD(u32,4,(24u+r4),5482986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482990u);r4=p;}
goto L53aa41;
L53a9f1:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53aa49;
L53a9f6:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5482998u);r4=p;}
{u32 x=7381216u,p=r4-4;ST(u32,4,p,x,5483000u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5483009u);
ST(u32,4,(48u+r4),r3,5483017u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5483021u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5483030u,5483025u);r4=p;pc=t;goto out;}
L53aa16:steps+=1;
ST(u8,1,(132u+r4),5u,5483030u);
L53aa1e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483040u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5483045u);r4=p;}
r1=r7;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5483053u,5483048u);r4=p;pc=t;goto out;}
L53aa2d:steps+=3;
ST(u8,1,(132u+r4),1u,5483053u);
{u32 x=LD(u32,4,(44u+r4),5483061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53aa49;
L53aa3c:steps+=2;
r0=LD(u32,4,(24u+r4),5483068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483072u);r4=p;}
L53aa41:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5483078u,5483073u);r4=p;pc=t;goto out;}
L53aa46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53aa49:steps+=4;
r6=LD(u32,4,(68u+r4),5483081u);
r1=LD(u32,4,(48u+r4),5483085u);
{u32 x=r1,y=(LD(u32,4,(196u+r6),5483089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aa5e;
L53aa59:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483102u,5483097u);r4=p;pc=t;goto out;}
L53aa5e:steps+=3;
r2=LD(u32,4,(64u+r4),5483102u);
{u32 x=r2,y=(LD(u32,4,(200u+r6),5483106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53aab5;
L53aa6a:steps+=7;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5483114u);r4=p;}
{u32 x=7381240u,p=r4-4;ST(u32,4,p,x,5483116u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5483125u);
ST(u32,4,(48u+r4),r3,5483133u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5483137u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5483146u,5483141u);r4=p;pc=t;goto out;}
L53aa8a:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483148u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483153u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),6u,5483156u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5483169u,5483164u);r4=p;pc=t;goto out;}
L53aaa1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5483169u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53aab5;
L53aaa8:steps+=3;
r1=LD(u32,4,(24u+r4),5483176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483180u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5483186u,5483181u);r4=p;pc=t;goto out;}
L53aab2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53aab5:steps+=3;
ST(u32,4,(132u+r4),4294967295u,5483189u);
{u32 x=LD(u32,4,(112u+r4),5483200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5482628u;goto out_flags;}goto L53a884;}
L53aacb:steps+=3;
r2=LD(u32,4,(92u+r4),5483211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5483215u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5483221u,5483216u);r4=p;pc=t;goto out;}
L53aad5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5482628u;goto out_flags;}goto L53a884;}
L53aadd:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5483229u);r4=p;}
{u32 x=7381280u,p=r4-4;ST(u32,4,p,x,5483231u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5483240u);
ST(u32,4,(48u+r4),r3,5483248u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5483252u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5483261u,5483256u);r4=p;pc=t;goto out;}
L53aafd:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483263u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483268u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),7u,5483271u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5483287u,5483282u);r4=p;pc=t;goto out;}
L53ab17:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5483287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ab2b;
L53ab1e:steps+=3;
r1=LD(u32,4,(24u+r4),5483294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5483304u,5483299u);r4=p;pc=t;goto out;}
L53ab28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ab2b:steps+=9;
r1=LD(u32,4,(124u+r4),5483307u);
ST(u32,4,(0u+X->fs),r1,5483311u);
{u32 x=LD(u32,4,r4,5483318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5483319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483320u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5483321u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),5483322u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5483333u,5483328u);r4=p;pc=t;goto out;}
L53ab45:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483344u:goto L53ab50;
case 5483366u:goto L53ab66;
case 5483384u:goto L53ab78;
case 5483393u:goto L53ab81;
case 5483397u:goto L53ab85;
case 5483404u:goto L53ab8c;
case 5483408u:goto L53ab90;
case 5483423u:goto L53ab9f;
case 5483434u:goto L53abaa;
default:goto out_flags;}
L53ab50:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483348u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5483351u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5483353u);r4=p;}
r1=(56u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5483366u,5483361u);r4=p;pc=t;goto out;}
L53ab66:steps+=7;
r0=LD(u32,4,(0u+r6),5483366u);
r7=LD(u32,4,(24u+r4),5483368u);
r2=LD(u32,4,(56u+r0),5483372u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483375u);r4=p;}
r1=r6;
ST(u8,1,(84u+r6),0u,5483378u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5483384u,5483382u);r4=p;pc=t;goto out;}
L53ab78:steps+=4;
r0=LD(u32,4,(0u+r6),5483384u);
r2=LD(u32,4,(48u+r0),5483386u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5483393u,5483391u);r4=p;pc=t;goto out;}
L53ab81:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5483384u;goto out_flags;}goto L53ab78;}
L53ab85:steps+=2;
r0=r6;
{u32 t=5466656u,p=r4-4;ST(u32,4,p,5483404u,5483399u);r4=p;pc=t;goto out;}
L53ab8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53abaa;
L53ab90:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483409u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483413u);r4=p;}
r3=(20u+r4);
{u32 t=5501616u,p=r4-4;ST(u32,4,p,5483423u,5483418u);r4=p;pc=t;goto out;}
L53ab9f:steps+=6;
{u32 x=LD(u32,4,r4,5483423u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5483424u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5483427u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483431u);r4+=8;goto out;}
L53abaa:steps+=5;
{u32 x=LD(u32,4,r4,5483434u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5483437u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483441u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53abc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483456u:goto L53abc0;
case 5483477u:goto L53abd5;
case 5483490u:goto L53abe2;
case 5483520u:goto L53ac00;
case 5483527u:goto L53ac07;
case 5483531u:goto L53ac0b;
case 5483536u:goto L53ac10;
case 5483540u:goto L53ac14;
case 5483544u:goto L53ac18;
case 5483549u:goto L53ac1d;
case 5483554u:goto L53ac22;
case 5483559u:goto L53ac27;
case 5483574u:goto L53ac36;
case 5483579u:goto L53ac3b;
case 5483582u:goto L53ac3e;
case 5483595u:goto L53ac4b;
case 5483599u:goto L53ac4f;
case 5483604u:goto L53ac54;
case 5483609u:goto L53ac59;
case 5483618u:goto L53ac62;
case 5483632u:goto L53ac70;
default:goto out_flags;}
L53abc0:steps+=9;
r0=LD(u32,4,(8u+r4),5483456u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483463u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483464u);r4=p;}
r5=LD(u32,4,(24u+r4),5483465u);
{u32 x=LD(u32,4,(20u+r5),5483469u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483474u);r4=p;}
if(!zf)goto L53abe2;
L53abd5:steps+=7;
r0=LD(u32,4,(8u+r0),5483477u);
{u32 x=LD(u32,4,r4,5483480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5483483u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483487u);r4+=12;goto out;}
L53abe2:steps+=7;
r1=LD(u32,4,(4u+r0),5483490u);
r7=LD(u32,4,(0u+r1),5483493u);
r6=r0;
ST(u32,4,(32u+r4),0u,5483497u);
ST(u32,4,(20u+r4),r7,5483505u);
ST(u32,4,(16u+r4),r6,5483509u);
r4=(0u+r4);
L53ac00:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5483522u);
if(zf)goto L53ac0b;
L53ac07:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ac10;
L53ac0b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483536u,5483531u);r4=p;pc=t;goto out;}
L53ac10:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ac70;
L53ac14:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ac1d;
L53ac18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483549u,5483544u);r4=p;pc=t;goto out;}
L53ac1d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5483549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ac27;
L53ac22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483559u,5483554u);r4=p;pc=t;goto out;}
L53ac27:steps+=5;
{u32 x=LD(u32,4,(24u+r5),5483559u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(40u+r7),5483563u);
r2=LD(u32,4,(20u+r5),5483566u);
r1=(36u+r6);
if(cf)goto L53ac3b;
L53ac36:steps+=2;
r0=LD(u32,4,(4u+r5),5483574u);
goto L53ac3e;
L53ac3b:steps+=1;
r0=(4u+r5);
L53ac3e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5483582u);r4=p;}
r2=LD(u32,4,(20u+r1),5483583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5483587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5483588u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5483595u,5483590u);r4=p;pc=t;goto out;}
L53ac4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ac59;
L53ac4f:steps+=2;
{u32 x=LD(u8,1,(104u+r6),5483599u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ac59;
L53ac54:steps+=1;
{u32 x=LD(u32,4,(32u+r4),5483604u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5483604u);}
L53ac59:steps+=2;
r6=(16u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5483618u,5483613u);r4=p;pc=t;goto out;}
L53ac62:steps+=4;
r7=LD(u32,4,(20u+r4),5483618u);
r6=LD(u32,4,(16u+r4),5483622u);
r0=LD(u32,4,(36u+r4),5483626u);
{if(steps>=X->end){pc=5483520u;goto out_flags;}goto L53ac00;}
L53ac70:steps+=7;
r0=LD(u32,4,(32u+r4),5483632u);
{u32 x=LD(u32,4,r4,5483636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483638u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5483639u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483643u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483648u:goto L53ac80;
case 5483659u:goto L53ac8b;
default:goto out_flags;}
L53ac80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483648u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483653u);r4=p;}
{u32 t=5483456u,p=r4-4;ST(u32,4,p,5483659u,5483654u);r4=p;pc=t;goto out;}
L53ac8b:steps+=2;
{u32 x=LD(u32,4,r4,5483659u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5483660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483664u:goto L53ac90;
case 5483675u:goto L53ac9b;
default:goto out_flags;}
L53ac90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483664u);r4=p;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483669u);r4=p;}
{u32 t=5483456u,p=r4-4;ST(u32,4,p,5483675u,5483670u);r4=p;pc=t;goto out;}
L53ac9b:steps+=2;
{u32 x=LD(u32,4,r4,5483675u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5483676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53aca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483680u:goto L53aca0;
case 5483691u:goto L53acab;
default:goto out_flags;}
L53aca0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483680u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483684u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5483685u);r4=p;}
{u32 t=5483456u,p=r4-4;ST(u32,4,p,5483691u,5483686u);r4=p;pc=t;goto out;}
L53acab:steps+=2;
{u32 x=LD(u32,4,r4,5483691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5483692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483696u:goto L53acb0;
case 5483706u:goto L53acba;
case 5483717u:goto L53acc5;
case 5483728u:goto L53acd0;
default:goto out_flags;}
L53acb0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483696u);r4=p;}
r1=r6;
r0=r7;
{u32 t=5483648u,p=r4-4;ST(u32,4,p,5483706u,5483701u);r4=p;pc=t;goto out;}
L53acba:steps+=4;
r3=r0;
r1=r6;
r0=r7;
{u32 t=5483664u,p=r4-4;ST(u32,4,p,5483717u,5483712u);r4=p;pc=t;goto out;}
L53acc5:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
r0=r7;
{u32 t=5483680u,p=r4-4;ST(u32,4,p,5483728u,5483723u);r4=p;pc=t;goto out;}
L53acd0:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5483730u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5483731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483744u:goto L53ace0;
case 5483781u:goto L53ad05;
case 5483792u:goto L53ad10;
case 5483796u:goto L53ad14;
case 5483801u:goto L53ad19;
case 5483809u:goto L53ad21;
case 5483813u:goto L53ad25;
case 5483818u:goto L53ad2a;
case 5483823u:goto L53ad2f;
case 5483828u:goto L53ad34;
case 5483842u:goto L53ad42;
case 5483851u:goto L53ad4b;
case 5483859u:goto L53ad53;
default:goto out_flags;}
L53ace0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483755u);r4=p;}
r7=r0;
r0=(16u+r4);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483765u);r4=p;}
r3=r1;
ST(u32,4,(20u+r4),0u,5483768u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5483781u,5483776u);r4=p;pc=t;goto out;}
L53ad05:steps+=4;
r3=LD(u32,4,(16u+r4),5483781u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5483787u);
if(zf)goto L53ad14;
L53ad10:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ad19;
L53ad14:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483801u,5483796u);r4=p;pc=t;goto out;}
L53ad19:steps+=3;
r7=LD(u32,4,(20u+r4),5483801u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ad4b;
L53ad21:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ad2a;
L53ad25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483818u,5483813u);r4=p;pc=t;goto out;}
L53ad2a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5483818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ad34;
L53ad2f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483828u,5483823u);r4=p;pc=t;goto out;}
L53ad34:steps+=4;
r2=LD(u32,4,(40u+r7),5483828u);
r0=LD(u32,4,(8u+r5),5483831u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5483842u,5483837u);r4=p;pc=t;goto out;}
L53ad42:steps+=6;
{u32 x=LD(u32,4,r4,5483842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483844u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5483847u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483848u);r4+=8;goto out;}
L53ad4b:steps+=2;
r0=LD(u32,4,(8u+r5),5483851u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5483859u,5483854u);r4=p;pc=t;goto out;}
L53ad53:steps+=6;
{u32 x=LD(u32,4,r4,5483859u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483861u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5483864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483865u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483872u:goto L53ad60;
case 5483901u:goto L53ad7d;
case 5483912u:goto L53ad88;
case 5483916u:goto L53ad8c;
case 5483921u:goto L53ad91;
case 5483929u:goto L53ad99;
case 5483933u:goto L53ad9d;
case 5483938u:goto L53ada2;
case 5483943u:goto L53ada7;
case 5483948u:goto L53adac;
case 5483961u:goto L53adb9;
default:goto out_flags;}
L53ad60:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483883u);r4=p;}
r7=r0;
r0=(16u+r4);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483893u);r4=p;}
r3=r1;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5483901u,5483896u);r4=p;pc=t;goto out;}
L53ad7d:steps+=4;
r6=LD(u32,4,(16u+r4),5483901u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5483907u);
if(zf)goto L53ad8c;
L53ad88:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ad91;
L53ad8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483921u,5483916u);r4=p;pc=t;goto out;}
L53ad91:steps+=3;
r7=LD(u32,4,(20u+r4),5483921u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53adb9;
L53ad99:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ada2;
L53ad9d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483938u,5483933u);r4=p;pc=t;goto out;}
L53ada2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5483938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53adac;
L53ada7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5483948u,5483943u);r4=p;pc=t;goto out;}
L53adac:steps+=8;
r1=LD(u32,4,(40u+r7),5483948u);
r0=LD(u32,4,(108u+r1),5483951u);
{u32 x=LD(u32,4,r4,5483954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483956u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5483959u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483960u);r4+=4;goto out;}
L53adb9:steps+=7;
{u32 x=LD(u32,4,r4,5483961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483962u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5483965u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5483968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483984u:goto L53add0;
case 5484061u:goto L53ae1d;
case 5484076u:goto L53ae2c;
case 5484080u:goto L53ae30;
case 5484085u:goto L53ae35;
case 5484095u:goto L53ae3f;
case 5484099u:goto L53ae43;
case 5484104u:goto L53ae48;
case 5484109u:goto L53ae4d;
case 5484114u:goto L53ae52;
case 5484125u:goto L53ae5d;
case 5484129u:goto L53ae61;
case 5484139u:goto L53ae6b;
case 5484163u:goto L53ae83;
case 5484172u:goto L53ae8c;
case 5484178u:goto L53ae92;
case 5484186u:goto L53ae9a;
case 5484210u:goto L53aeb2;
case 5484223u:goto L53aebf;
case 5484228u:goto L53aec4;
case 5484231u:goto L53aec7;
case 5484246u:goto L53aed6;
case 5484272u:goto L53aef0;
case 5484289u:goto L53af01;
case 5484299u:goto L53af0b;
case 5484302u:goto L53af0e;
case 5484313u:goto L53af19;
case 5484335u:goto L53af2f;
case 5484350u:goto L53af3e;
default:goto out_flags;}
L53add0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483990u);r4=p;}
{u32 x=7124224u,p=r4-4;ST(u32,4,p,x,5483992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5483997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484003u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484009u);r4=p;}
r0=LD(u32,4,(7721152u),5484010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484017u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5484025u);
r6=r1;
ST(u32,4,(16u+r4),r6,5484033u);
r3=LD(u32,4,(12u+r5),5484037u);
r0=(20u+r4);
r7=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484047u);r4=p;}
ST(u32,4,(24u+r4),0u,5484048u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5484061u,5484056u);r4=p;pc=t;goto out;}
L53ae1d:steps+=5;
r3=LD(u32,4,(20u+r4),5484061u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5484067u);
ST(u32,4,(32u+r4),r1,5484070u);
if(zf)goto L53ae30;
L53ae2c:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ae35;
L53ae30:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484085u,5484080u);r4=p;pc=t;goto out;}
L53ae35:steps+=3;
r7=LD(u32,4,(24u+r4),5484085u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5484089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aeb2;
L53ae3f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ae48;
L53ae43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484104u,5484099u);r4=p;pc=t;goto out;}
L53ae48:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5484104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ae52;
L53ae4d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484114u,5484109u);r4=p;pc=t;goto out;}
L53ae52:steps+=3;
r2=LD(u32,4,(40u+r7),5484114u);
r1=(108u+r2);
{u32 t=5223376u,p=r4-4;ST(u32,4,p,5484125u,5484120u);r4=p;pc=t;goto out;}
L53ae5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ae83;
L53ae61:steps+=3;
r0=LD(u32,4,(8u+r5),5484129u);
r2=r1;
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5484139u,5484134u);r4=p;pc=t;goto out;}
L53ae6b:steps+=9;
r1=LD(u32,4,(136u+r4),5484139u);
ST(u32,4,(0u+X->fs),r1,5484146u);
{u32 x=LD(u32,4,r4,5484153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484156u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484159u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484160u);r4+=12;goto out;}
L53ae83:steps+=2;
{u32 x=LD(u8,1,(176u+r6),5484163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aeb2;
L53ae8c:steps+=2;
{u32 x=LD(u8,1,(104u+r2),5484172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aeb2;
L53ae92:steps+=2;
r0=LD(u32,4,(8u+r5),5484178u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5484186u,5484181u);r4=p;pc=t;goto out;}
L53ae9a:steps+=9;
r1=LD(u32,4,(136u+r4),5484186u);
ST(u32,4,(0u+X->fs),r1,5484193u);
{u32 x=LD(u32,4,r4,5484200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484203u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484207u);r4+=12;goto out;}
L53aeb2:steps+=4;
r0=LD(u32,4,(12u+r5),5484210u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5484218u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53aec4;
L53aebf:steps+=2;
r0=LD(u32,4,(4u+r0),5484223u);
goto L53aec7;
L53aec4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53aec7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484231u);r4=p;}
{u32 x=7381308u,p=r4-4;ST(u32,4,p,x,5484232u);r4=p;}
r6=(44u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5484246u,5484241u);r4=p;pc=t;goto out;}
L53aed6:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(16u+r4),5484249u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484253u);r4=p;}
r1=r0;
ST(u32,4,(148u+r4),0u,5484256u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5484272u,5484267u);r4=p;pc=t;goto out;}
L53aef0:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5484272u);
{u32 x=LD(u32,4,(60u+r4),5484283u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53af0e;
L53af01:steps+=3;
r2=LD(u32,4,(40u+r4),5484289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5484293u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5484299u,5484294u);r4=p;pc=t;goto out;}
L53af0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53af0e:steps+=3;
r6=(64u+r4);
r0=r7;
{u32 t=5466608u,p=r4-4;ST(u32,4,p,5484313u,5484308u);r4=p;pc=t;goto out;}
L53af19:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484313u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484318u);r4=p;}
ST(u32,4,(152u+r4),1u,5484319u);
{u32 t=5464784u,p=r4-4;ST(u32,4,p,5484335u,5484330u);r4=p;pc=t;goto out;}
L53af2f:steps+=4;
{u32 x=7556692u,p=r4-4;ST(u32,4,p,x,5484335u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484344u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5484350u,5484345u);r4=p;pc=t;goto out;}
L53af3e:steps+=1;
X->fpc=5484350u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53af40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484352u:goto L53af40;
case 5484403u:goto L53af73;
case 5484443u:goto L53af9b;
default:goto out_flags;}
L53af40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484352u);r4=p;}
{u32 x=7067160u,p=r4-4;ST(u32,4,p,x,5484354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5484359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484368u);r4=p;}
r0=LD(u32,4,(7721152u),5484369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484376u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5484381u);
r6=r1;
ST(u32,4,(12u+r4),r6,5484389u);
r7=LD(u32,4,(32u+r4),5484393u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484397u);r4=p;}
{u32 t=6897008u,p=r4-4;ST(u32,4,p,5484403u,5484398u);r4=p;pc=t;goto out;}
L53af73:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,5484405u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484409u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7381976u,5484414u);
r0=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5484423u);r4=p;}
ST(u32,4,(24u+r1),15u,5484424u);
ST(u32,4,(20u+r1),r2,5484431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484434u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),5484435u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5484443u,5484438u);r4=p;pc=t;goto out;}
L53af9b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5484445u);
ST(u32,4,(0u+X->fs),r1,5484449u);
{u32 x=LD(u32,4,r4,5484456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484457u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484458u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5484462u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53afc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484480u:goto L53afc0;
case 5484547u:goto L53b003;
case 5484558u:goto L53b00e;
case 5484562u:goto L53b012;
case 5484567u:goto L53b017;
case 5484575u:goto L53b01f;
case 5484579u:goto L53b023;
case 5484584u:goto L53b028;
case 5484589u:goto L53b02d;
case 5484594u:goto L53b032;
case 5484605u:goto L53b03d;
case 5484618u:goto L53b04a;
case 5484624u:goto L53b050;
case 5484626u:goto L53b052;
case 5484650u:goto L53b06a;
case 5484663u:goto L53b077;
case 5484668u:goto L53b07c;
case 5484671u:goto L53b07f;
case 5484686u:goto L53b08e;
case 5484712u:goto L53b0a8;
case 5484729u:goto L53b0b9;
case 5484739u:goto L53b0c3;
case 5484742u:goto L53b0c6;
case 5484753u:goto L53b0d1;
case 5484775u:goto L53b0e7;
case 5484790u:goto L53b0f6;
default:goto out_flags;}
L53afc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5484480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484486u);r4=p;}
{u32 x=7124176u,p=r4-4;ST(u32,4,p,x,5484488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5484493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484499u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484505u);r4=p;}
r0=LD(u32,4,(7721152u),5484506u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484513u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5484521u);
ST(u32,4,(16u+r4),r1,5484527u);
r3=LD(u32,4,(8u+r5),5484531u);
r0=(20u+r4);
r7=(28u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484541u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5484547u,5484542u);r4=p;pc=t;goto out;}
L53b003:steps+=4;
r3=LD(u32,4,(20u+r4),5484547u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5484553u);
if(zf)goto L53b012;
L53b00e:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b017;
L53b012:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484567u,5484562u);r4=p;pc=t;goto out;}
L53b017:steps+=3;
r7=LD(u32,4,(24u+r4),5484567u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b06a;
L53b01f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b028;
L53b023:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484584u,5484579u);r4=p;pc=t;goto out;}
L53b028:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5484584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b032;
L53b02d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484594u,5484589u);r4=p;pc=t;goto out;}
L53b032:steps+=4;
r1=LD(u32,4,(40u+r7),5484594u);
r0=LD(u32,4,(108u+r1),5484597u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b052;
L53b03d:steps+=3;
r2=LD(u32,4,(16u+r4),5484605u);
{u32 x=LD(u8,1,(176u+r2),5484609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b06a;
L53b04a:steps+=2;
{u32 x=LD(u8,1,(104u+r1),5484618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b06a;
L53b050:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53b052:steps+=9;
r1=LD(u32,4,(128u+r4),5484626u);
ST(u32,4,(0u+X->fs),r1,5484633u);
{u32 x=LD(u32,4,r4,5484640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484643u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484646u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484647u);r4+=8;goto out;}
L53b06a:steps+=4;
r0=LD(u32,4,(8u+r5),5484650u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5484658u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b07c;
L53b077:steps+=2;
r0=LD(u32,4,(4u+r0),5484663u);
goto L53b07f;
L53b07c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53b07f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484671u);r4=p;}
{u32 x=7381340u,p=r4-4;ST(u32,4,p,x,5484672u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5484686u,5484681u);r4=p;pc=t;goto out;}
L53b08e:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(16u+r4),5484689u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484693u);r4=p;}
r1=r0;
ST(u32,4,(140u+r4),0u,5484696u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5484712u,5484707u);r4=p;pc=t;goto out;}
L53b0a8:steps+=3;
ST(u32,4,(136u+r4),4294967295u,5484712u);
{u32 x=LD(u32,4,(52u+r4),5484723u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b0c6;
L53b0b9:steps+=3;
r0=LD(u32,4,(32u+r4),5484729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5484739u,5484734u);r4=p;pc=t;goto out;}
L53b0c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b0c6:steps+=3;
r6=(56u+r4);
r0=r7;
{u32 t=5466608u,p=r4-4;ST(u32,4,p,5484753u,5484748u);r4=p;pc=t;goto out;}
L53b0d1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484753u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484758u);r4=p;}
ST(u32,4,(144u+r4),1u,5484759u);
{u32 t=5464784u,p=r4-4;ST(u32,4,p,5484775u,5484770u);r4=p;pc=t;goto out;}
L53b0e7:steps+=4;
{u32 x=7556692u,p=r4-4;ST(u32,4,p,x,5484775u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5484784u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5484790u,5484785u);r4=p;pc=t;goto out;}
L53b0f6:steps+=1;
X->fpc=5484790u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484800u:goto L53b100;
case 5484869u:goto L53b145;
case 5484884u:goto L53b154;
case 5484888u:goto L53b158;
case 5484893u:goto L53b15d;
case 5484903u:goto L53b167;
case 5484907u:goto L53b16b;
case 5484912u:goto L53b170;
case 5484917u:goto L53b175;
case 5484922u:goto L53b17a;
case 5484932u:goto L53b184;
case 5484940u:goto L53b18c;
case 5484945u:goto L53b191;
case 5484969u:goto L53b1a9;
case 5484982u:goto L53b1b6;
case 5484987u:goto L53b1bb;
case 5484990u:goto L53b1be;
case 5485005u:goto L53b1cd;
case 5485031u:goto L53b1e7;
case 5485048u:goto L53b1f8;
case 5485058u:goto L53b202;
case 5485061u:goto L53b205;
case 5485072u:goto L53b210;
case 5485094u:goto L53b226;
case 5485109u:goto L53b235;
default:goto out_flags;}
L53b100:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5484800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484806u);r4=p;}
{u32 x=7124112u,p=r4-4;ST(u32,4,p,x,5484808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5484813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484819u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484825u);r4=p;}
r0=LD(u32,4,(7721152u),5484826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484833u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5484841u);
r6=r1;
ST(u32,4,(16u+r4),r6,5484849u);
r3=LD(u32,4,(8u+r5),5484853u);
r0=(20u+r4);
r7=(40u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484863u);r4=p;}
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5484869u,5484864u);r4=p;pc=t;goto out;}
L53b145:steps+=5;
r3=LD(u32,4,(20u+r4),5484869u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5484875u);
ST(u32,4,(32u+r4),r1,5484878u);
if(zf)goto L53b158;
L53b154:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b15d;
L53b158:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484893u,5484888u);r4=p;pc=t;goto out;}
L53b15d:steps+=3;
r7=LD(u32,4,(24u+r4),5484893u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5484897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b1a9;
L53b167:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b170;
L53b16b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484912u,5484907u);r4=p;pc=t;goto out;}
L53b170:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5484912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b17a;
L53b175:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5484922u,5484917u);r4=p;pc=t;goto out;}
L53b17a:steps+=4;
r1=LD(u32,4,(40u+r7),5484922u);
r0=LD(u32,4,(108u+r1),5484925u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b191;
L53b184:steps+=2;
{u32 x=LD(u8,1,(176u+r6),5484932u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b1a9;
L53b18c:steps+=2;
{u32 x=LD(u8,1,(104u+r1),5484940u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b1a9;
L53b191:steps+=9;
r1=LD(u32,4,(136u+r4),5484945u);
ST(u32,4,(0u+X->fs),r1,5484952u);
{u32 x=LD(u32,4,r4,5484959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484966u);r4+=8;goto out;}
L53b1a9:steps+=4;
r0=LD(u32,4,(8u+r5),5484969u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5484977u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b1bb;
L53b1b6:steps+=2;
r0=LD(u32,4,(4u+r0),5484982u);
goto L53b1be;
L53b1bb:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53b1be:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484990u);r4=p;}
{u32 x=7381372u,p=r4-4;ST(u32,4,p,x,5484991u);r4=p;}
r6=(44u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5485005u,5485000u);r4=p;pc=t;goto out;}
L53b1cd:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(16u+r4),5485008u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485012u);r4=p;}
r1=r0;
ST(u32,4,(148u+r4),0u,5485015u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5485031u,5485026u);r4=p;pc=t;goto out;}
L53b1e7:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5485031u);
{u32 x=LD(u32,4,(60u+r4),5485042u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b205;
L53b1f8:steps+=3;
r2=LD(u32,4,(40u+r4),5485048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5485052u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5485058u,5485053u);r4=p;pc=t;goto out;}
L53b202:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b205:steps+=3;
r6=(64u+r4);
r0=r7;
{u32 t=5466608u,p=r4-4;ST(u32,4,p,5485072u,5485067u);r4=p;pc=t;goto out;}
L53b210:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485072u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485077u);r4=p;}
ST(u32,4,(152u+r4),1u,5485078u);
{u32 t=5464784u,p=r4-4;ST(u32,4,p,5485094u,5485089u);r4=p;pc=t;goto out;}
L53b226:steps+=4;
{u32 x=7556692u,p=r4-4;ST(u32,4,p,x,5485094u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5485103u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5485109u,5485104u);r4=p;pc=t;goto out;}
L53b235:steps+=1;
X->fpc=5485109u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485120u:goto L53b240;
default:goto out_flags;}
L53b240:steps+=3;
ST(u32,4,(0u+r0),7381988u,5485120u);
ST(u8,1,(4u+r0),0u,5485126u);
{pc=LD(u32,4,r4,5485130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485136u:goto L53b250;
case 5485144u:goto L53b258;
case 5485151u:goto L53b25f;
case 5485157u:goto L53b265;
case 5485160u:goto L53b268;
default:goto out_flags;}
L53b250:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485136u);r4=p;}
r6=r1;
{u32 t=5485168u,p=r4-4;ST(u32,4,p,5485144u,5485139u);r4=p;pc=t;goto out;}
L53b258:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5485144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b268;
L53b25f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485151u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5485157u,5485152u);r4=p;pc=t;goto out;}
L53b265:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b268:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5485162u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485163u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485168u:goto L53b270;
default:goto out_flags;}
L53b270:steps+=2;
ST(u32,4,(0u+r1),7381988u,5485168u);
{pc=LD(u32,4,r4,5485174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485184u:goto L53b280;
case 5485189u:goto L53b285;
default:goto out_flags;}
L53b280:steps+=1;
{u32 t=5485120u,p=r4-4;ST(u32,4,p,5485189u,5485184u);r4=p;pc=t;goto out;}
L53b285:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7382000u,5485191u);
ST(u32,4,(32u+r0),15u,5485197u);
ST(u32,4,(28u+r0),r1,5485204u);
ST(u8,1,(12u+r0),((r1>>0)&255u),5485207u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5485210u);
ST(u32,4,(36u+r0),r1,5485213u);
{pc=LD(u32,4,r4,5485216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485232u:goto L53b2b0;
case 5485240u:goto L53b2b8;
case 5485247u:goto L53b2bf;
case 5485253u:goto L53b2c5;
case 5485256u:goto L53b2c8;
default:goto out_flags;}
L53b2b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485232u);r4=p;}
r6=r1;
{u32 t=5485392u,p=r4-4;ST(u32,4,p,5485240u,5485235u);r4=p;pc=t;goto out;}
L53b2b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5485240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b2c8;
L53b2bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485247u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5485253u,5485248u);r4=p;pc=t;goto out;}
L53b2c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b2c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5485258u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485259u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485264u:goto L53b2d0;
case 5485309u:goto L53b2fd;
case 5485350u:goto L53b326;
default:goto out_flags;}
L53b2d0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485264u);r4=p;}
{u32 x=7067112u,p=r4-4;ST(u32,4,p,x,5485266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5485278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485279u);r4=p;}
r0=LD(u32,4,(7721152u),5485280u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485287u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5485292u);
r6=LD(u32,4,(28u+r4),5485298u);
r0=r6;
{u32 t=5485120u,p=r4-4;ST(u32,4,p,5485309u,5485304u);r4=p;pc=t;goto out;}
L53b2fd:steps+=12;
r0=LD(u32,4,(32u+r4),5485309u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5485315u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485319u);r4=p;}
r1=(8u+r6);
ST(u32,4,(0u+r6),7382000u,5485324u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5485330u);r4=p;}
ST(u32,4,(24u+r1),15u,5485331u);
ST(u32,4,(20u+r1),r3,5485338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485341u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5485342u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5485350u,5485345u);r4=p;pc=t;goto out;}
L53b326:steps+=10;
ST(u8,1,(4u+r6),((r3>>0)&255u),5485350u);
ST(u32,4,(36u+r6),r3,5485353u);
r0=r6;
r1=LD(u32,4,(12u+r4),5485358u);
ST(u32,4,(0u+X->fs),r1,5485362u);
{u32 x=LD(u32,4,r4,5485369u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5485370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5485371u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485375u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485392u:goto L53b350;
case 5485453u:goto L53b38d;
case 5485461u:goto L53b395;
case 5485467u:goto L53b39b;
case 5485476u:goto L53b3a4;
case 5485479u:goto L53b3a7;
case 5485504u:goto L53b3c0;
default:goto out_flags;}
L53b350:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485392u);r4=p;}
{u32 x=7063843u,p=r4-4;ST(u32,4,p,x,5485394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485405u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5485406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485407u);r4=p;}
r0=LD(u32,4,(7721152u),5485408u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485415u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5485420u);
r6=r1;
ST(u32,4,(8u+r4),r6,5485428u);
ST(u32,4,(0u+r6),7382000u,5485432u);
ST(u32,4,(20u+r4),1u,5485438u);
r1=LD(u32,4,(36u+r6),5485446u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b395;
L53b38d:steps+=4;
r0=LD(u32,4,(0u+r1),5485453u);
r2=LD(u32,4,(0u+r0),5485455u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5485457u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5485461u,5485459u);r4=p;pc=t;goto out;}
L53b395:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5485461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b3a7;
L53b39b:steps+=3;
r0=LD(u32,4,(12u+r6),5485467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485470u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5485476u,5485471u);r4=p;pc=t;goto out;}
L53b3a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b3a7:steps+=5;
ST(u32,4,(32u+r6),15u,5485479u);
ST(u32,4,(28u+r6),0u,5485486u);
r1=r6;
ST(u8,1,(12u+r6),0u,5485495u);
{u32 t=5485168u,p=r4-4;ST(u32,4,p,5485504u,5485499u);r4=p;pc=t;goto out;}
L53b3c0:steps+=6;
r1=LD(u32,4,(12u+r4),5485504u);
ST(u32,4,(0u+X->fs),r1,5485508u);
{u32 x=LD(u32,4,r4,5485515u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5485516u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485536u:goto L53b3e0;
case 5485580u:goto L53b40c;
case 5485599u:goto L53b41f;
case 5485605u:goto L53b425;
case 5485609u:goto L53b429;
case 5485611u:goto L53b42b;
case 5485625u:goto L53b439;
case 5485635u:goto L53b443;
case 5485638u:goto L53b446;
default:goto out_flags;}
L53b3e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485536u);r4=p;}
{u32 x=7067067u,p=r4-4;ST(u32,4,p,x,5485538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5485550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485552u);r4=p;}
r0=LD(u32,4,(7721152u),5485553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485560u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5485565u);
r7=r1;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5485573u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5485580u,5485575u);r4=p;pc=t;goto out;}
L53b40c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5485583u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5485589u);
if(zf)goto L53b429;
L53b41f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485599u);r4=p;}
{u32 t=5485664u,p=r4-4;ST(u32,4,p,5485605u,5485600u);r4=p;pc=t;goto out;}
L53b425:steps+=2;
r6=r0;
goto L53b42b;
L53b429:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53b42b:steps+=3;
ST(u32,4,(24u+r4),4294967295u,5485611u);
{u32 x=LD(u32,4,(36u+r7),5485619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b446;
L53b439:steps+=4;
r1=LD(u32,4,(36u+r7),5485625u);
r0=LD(u32,4,(0u+r1),5485628u);
r2=LD(u32,4,(4u+r0),5485630u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5485635u,5485633u);r4=p;pc=t;goto out;}
L53b443:steps+=1;
ST(u32,4,(36u+r6),r0,5485635u);
L53b446:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5485640u);
ST(u32,4,(0u+X->fs),r1,5485644u);
{u32 x=LD(u32,4,r4,5485651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5485652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5485653u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485664u:goto L53b460;
case 5485753u:goto L53b4b9;
default:goto out_flags;}
L53b460:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485664u);r4=p;}
{u32 x=7067016u,p=r4-4;ST(u32,4,p,x,5485666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485678u);r4=p;}
r0=LD(u32,4,(7721152u),5485679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485686u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5485691u);
r6=LD(u32,4,(24u+r4),5485697u);
ST(u32,4,(0u+r6),7381988u,5485701u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),5485707u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5485710u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5485715u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485719u);r4=p;}
r1=(8u+r6);
ST(u32,4,(0u+r6),7382000u,5485724u);
r0=(8u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5485733u);r4=p;}
ST(u32,4,(24u+r1),15u,5485734u);
ST(u32,4,(20u+r1),r2,5485741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485744u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),5485745u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5485753u,5485748u);r4=p;pc=t;goto out;}
L53b4b9:steps+=9;
r1=LD(u32,4,(36u+r7),5485753u);
ST(u32,4,(36u+r6),r1,5485756u);
r0=r6;
r1=LD(u32,4,(8u+r4),5485761u);
ST(u32,4,(0u+X->fs),r1,5485765u);
{u32 x=LD(u32,4,r4,5485772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5485773u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485777u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485792u:goto L53b4e0;
case 5485833u:goto L53b509;
default:goto out_flags;}
L53b4e0:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485792u);r4=p;}
{u32 x=7112008u,p=r4-4;ST(u32,4,p,x,5485794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485805u);r4=p;}
r0=LD(u32,4,(7721152u),5485806u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485813u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5485818u);
r0=LD(u32,4,(20u+r4),5485824u);
{u32 t=5485120u,p=r4-4;ST(u32,4,p,5485833u,5485828u);r4=p;pc=t;goto out;}
L53b509:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7382012u,5485835u);
ST(u32,4,(12u+r0),r1,5485841u);
ST(u32,4,(16u+r0),r1,5485844u);
ST(u32,4,(20u+r0),r1,5485847u);
ST(u8,1,(4u+r0),1u,5485850u);
r1=LD(u32,4,(4u+r4),5485854u);
ST(u32,4,(0u+X->fs),r1,5485858u);
{u32 x=LD(u32,4,r4,5485865u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485872u:goto L53b530;
case 5485880u:goto L53b538;
case 5485887u:goto L53b53f;
case 5485893u:goto L53b545;
case 5485896u:goto L53b548;
default:goto out_flags;}
L53b530:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485872u);r4=p;}
r6=r1;
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5485880u,5485875u);r4=p;pc=t;goto out;}
L53b538:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5485880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b548;
L53b53f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5485893u,5485888u);r4=p;pc=t;goto out;}
L53b545:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b548:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5485898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485904u:goto L53b550;
case 5485968u:goto L53b590;
case 5485975u:goto L53b597;
case 5485987u:goto L53b5a3;
case 5485991u:goto L53b5a7;
case 5486003u:goto L53b5b3;
case 5486008u:goto L53b5b8;
case 5486018u:goto L53b5c2;
case 5486026u:goto L53b5ca;
case 5486031u:goto L53b5cf;
case 5486037u:goto L53b5d5;
case 5486043u:goto L53b5db;
case 5486046u:goto L53b5de;
case 5486074u:goto L53b5fa;
default:goto out_flags;}
L53b550:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485904u);r4=p;}
{u32 x=7062723u,p=r4-4;ST(u32,4,p,x,5485906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5485918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485920u);r4=p;}
r0=LD(u32,4,(7721152u),5485921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485928u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5485933u);
r6=r1;
ST(u32,4,(12u+r4),r6,5485941u);
ST(u32,4,(0u+r6),7382012u,5485945u);
ST(u32,4,(24u+r4),1u,5485951u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L53b590:steps+=3;
r1=LD(u32,4,(12u+r6),5485968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b5cf;
L53b597:steps+=5;
r0=LD(u32,4,(16u+r6),5485975u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53b5cf;
L53b5a3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b5b3;
L53b5a7:steps+=5;
r0=LD(u32,4,(16u+r6),5485991u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b5b8;
L53b5b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486008u,5486003u);r4=p;pc=t;goto out;}
L53b5b8:steps+=4;
r0=LD(u32,4,(12u+r6),5486008u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5486011u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b5ca;
L53b5c2:steps+=4;
r2=LD(u32,4,(0u+r1),5486018u);
r0=LD(u32,4,(0u+r2),5486020u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5486022u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5486026u,5486024u);r4=p;pc=t;goto out;}
L53b5ca:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5485968u;goto out_flags;}goto L53b590;}
L53b5cf:steps+=3;
r0=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b5de;
L53b5d5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486037u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5486043u,5486038u);r4=p;pc=t;goto out;}
L53b5db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b5de:steps+=5;
r1=r6;
ST(u32,4,(12u+r6),0u,5486048u);
ST(u32,4,(16u+r6),0u,5486055u);
ST(u32,4,(20u+r6),0u,5486062u);
{u32 t=5485168u,p=r4-4;ST(u32,4,p,5486074u,5486069u);r4=p;pc=t;goto out;}
L53b5fa:steps+=7;
r1=LD(u32,4,(16u+r4),5486074u);
ST(u32,4,(0u+X->fs),r1,5486078u);
{u32 x=LD(u32,4,r4,5486085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5486086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5486087u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5486091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486096u:goto L53b610;
case 5486143u:goto L53b63f;
case 5486178u:goto L53b662;
case 5486185u:goto L53b669;
case 5486197u:goto L53b675;
case 5486201u:goto L53b679;
case 5486213u:goto L53b685;
case 5486218u:goto L53b68a;
case 5486231u:goto L53b697;
case 5486244u:goto L53b6a4;
case 5486255u:goto L53b6af;
default:goto out_flags;}
L53b610:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486096u);r4=p;}
{u32 x=7111971u,p=r4-4;ST(u32,4,p,x,5486098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5486103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486111u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5486112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486113u);r4=p;}
r0=LD(u32,4,(7721152u),5486114u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486121u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5486126u);
r2=LD(u32,4,(36u+r4),5486132u);
r0=r2;
{u32 t=5485120u,p=r4-4;ST(u32,4,p,5486143u,5486138u);r4=p;pc=t;goto out;}
L53b63f:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5486145u);
r6=(8u+r2);
ST(u32,4,(0u+r2),7382012u,5486152u);
ST(u32,4,(4u+r6),r3,5486158u);
ST(u32,4,(8u+r6),r3,5486161u);
ST(u32,4,(12u+r6),r3,5486164u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(28u+r4),((r0>>0)&255u),5486169u);
ST(u8,1,(4u+r2),((r0>>0)&255u),5486173u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L53b662:steps+=3;
r1=LD(u32,4,(12u+r7),5486178u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b6af;
L53b669:steps+=5;
r0=LD(u32,4,(16u+r7),5486185u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53b6af;
L53b675:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b685;
L53b679:steps+=5;
r0=LD(u32,4,(16u+r7),5486201u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b68a;
L53b685:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486218u,5486213u);r4=p;pc=t;goto out;}
L53b68a:steps+=5;
r0=LD(u32,4,(12u+r7),5486218u);
r1=LD(u32,4,(0u+r0+(r5<<2)),5486221u);
r2=LD(u32,4,(0u+r1),5486224u);
r0=LD(u32,4,(4u+r2),5486226u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5486231u,5486229u);r4=p;pc=t;goto out;}
L53b697:steps+=3;
r3=(16u+r4);
ST(u32,4,(16u+r4),r0,5486235u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5486244u,5486239u);r4=p;pc=t;goto out;}
L53b6a4:steps+=4;
r2=LD(u32,4,(36u+r4),5486244u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5486178u;goto out_flags;}goto L53b662;}
L53b6af:steps+=9;
r0=r2;
r1=LD(u32,4,(20u+r4),5486257u);
ST(u32,4,(0u+X->fs),r1,5486261u);
{u32 x=LD(u32,4,r4,5486268u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5486269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5486270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5486271u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5486275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486288u:goto L53b6d0;
case 5486308u:goto L53b6e4;
case 5486315u:goto L53b6eb;
case 5486327u:goto L53b6f7;
case 5486331u:goto L53b6fb;
case 5486343u:goto L53b707;
case 5486348u:goto L53b70c;
case 5486358u:goto L53b716;
case 5486366u:goto L53b71e;
case 5486371u:goto L53b723;
case 5486378u:goto L53b72a;
case 5486383u:goto L53b72f;
case 5486391u:goto L53b737;
case 5486396u:goto L53b73c;
case 5486400u:goto L53b740;
case 5486426u:goto L53b75a;
case 5486435u:goto L53b763;
case 5486438u:goto L53b766;
case 5486445u:goto L53b76d;
case 5486448u:goto L53b770;
case 5486462u:goto L53b77e;
case 5486478u:goto L53b78e;
case 5486482u:goto L53b792;
case 5486494u:goto L53b79e;
case 5486499u:goto L53b7a3;
case 5486512u:goto L53b7b0;
case 5486523u:goto L53b7bb;
case 5486527u:goto L53b7bf;
case 5486535u:goto L53b7c7;
case 5486539u:goto L53b7cb;
case 5486551u:goto L53b7d7;
case 5486567u:goto L53b7e7;
case 5486574u:goto L53b7ee;
case 5486579u:goto L53b7f3;
case 5486598u:goto L53b806;
case 5486606u:goto L53b80e;
default:goto out_flags;}
L53b6d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5486288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486298u);r4=p;}
r6=LD(u32,4,(8u+r5),5486299u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5486302u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53b6e4:steps+=3;
r1=LD(u32,4,(4u+r6),5486308u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b723;
L53b6eb:steps+=5;
r0=LD(u32,4,(8u+r6),5486315u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53b723;
L53b6f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b707;
L53b6fb:steps+=5;
r0=LD(u32,4,(8u+r6),5486331u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b70c;
L53b707:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486348u,5486343u);r4=p;pc=t;goto out;}
L53b70c:steps+=4;
r0=LD(u32,4,(4u+r6),5486348u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5486351u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b71e;
L53b716:steps+=4;
r2=LD(u32,4,(0u+r1),5486358u);
r0=LD(u32,4,(0u+r2),5486360u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5486362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5486366u,5486364u);r4=p;pc=t;goto out;}
L53b71e:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5486308u;goto out_flags;}goto L53b6e4;}
L53b723:steps+=3;
r3=LD(u32,4,(8u+r6),5486371u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53b72f;
L53b72a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486383u,5486378u);r4=p;pc=t;goto out;}
L53b72f:steps+=3;
r7=LD(u32,4,(4u+r6),5486383u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5486386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53b73c;
L53b737:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486396u,5486391u);r4=p;pc=t;goto out;}
L53b73c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b76d;
L53b740:steps+=8;
r0=LD(u32,4,(8u+r6),5486400u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(12u+r4),r2,5486420u);
if(((sf^of)|zf))goto L53b766;
L53b75a:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486428u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5486429u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5486435u,5486430u);r4=p;pc=t;goto out;}
L53b763:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b766:steps+=2;
r0=LD(u32,4,(12u+r4),5486438u);
ST(u32,4,(8u+r6),r0,5486442u);
L53b76d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L53b770:steps+=4;
r7=LD(u32,4,(12u+r5),5486448u);
r1=LD(u32,4,(12u+r7),5486451u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b80e;
L53b77e:steps+=5;
r0=LD(u32,4,(16u+r7),5486462u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53b80e;
L53b78e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b79e;
L53b792:steps+=5;
r0=LD(u32,4,(16u+r7),5486482u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b7a3;
L53b79e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486499u,5486494u);r4=p;pc=t;goto out;}
L53b7a3:steps+=5;
r1=LD(u32,4,(12u+r7),5486499u);
r1=LD(u32,4,(0u+r1+(r3<<2)),5486502u);
r2=LD(u32,4,(0u+r1),5486505u);
r0=LD(u32,4,(4u+r2),5486507u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5486512u,5486510u);r4=p;pc=t;goto out;}
L53b7b0:steps+=4;
r1=LD(u32,4,(4u+r6),5486512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5486517u);
if(!zf)goto L53b7bf;
L53b7bb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L53b7c7;
L53b7bf:steps+=3;
r7=LD(u32,4,(8u+r6),5486527u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L53b7c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b7e7;
L53b7cb:steps+=5;
r2=LD(u32,4,(12u+r6),5486539u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53b7e7;
L53b7d7:steps+=6;
r1=LD(u32,4,(8u+r6),5486551u);
ST(u32,4,(0u+r1),r0,5486554u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,5486559u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5486448u;goto out_flags;}goto L53b770;}
L53b7e7:steps+=3;
r7=LD(u32,4,(8u+r6),5486567u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53b7f3;
L53b7ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5486579u,5486574u);r4=p;pc=t;goto out;}
L53b7f3:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5486579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486580u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486585u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5486590u);r4=p;}
r0=r6;
{u32 t=5231232u,p=r4-4;ST(u32,4,p,5486598u,5486593u);r4=p;pc=t;goto out;}
L53b806:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5486448u;goto out_flags;}goto L53b770;}
L53b80e:steps+=7;
r0=LD(u32,4,(8u+r5),5486606u);
{u32 x=LD(u32,4,r4,5486609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5486610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5486611u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5486614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5486615u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486624u:goto L53b820;
case 5486667u:goto L53b84b;
case 5486686u:goto L53b85e;
case 5486692u:goto L53b864;
case 5486709u:goto L53b875;
default:goto out_flags;}
L53b820:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486624u);r4=p;}
{u32 x=7124059u,p=r4-4;ST(u32,4,p,x,5486626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5486631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486638u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5486639u);r4=p;}
r0=LD(u32,4,(7721152u),5486640u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486647u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5486652u);
r7=r1;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5486660u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5486667u,5486662u);r4=p;pc=t;goto out;}
L53b84b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5486670u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5486676u);
if(zf)goto L53b875;
L53b85e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486686u);r4=p;}
{u32 t=5486096u,p=r4-4;ST(u32,4,p,5486692u,5486687u);r4=p;pc=t;goto out;}
L53b864:steps+=6;
r1=LD(u32,4,(12u+r4),5486692u);
ST(u32,4,(0u+X->fs),r1,5486696u);
{u32 x=LD(u32,4,r4,5486703u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5486704u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5486708u);r4+=4;goto out;}
L53b875:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5486711u);
ST(u32,4,(0u+X->fs),r1,5486715u);
{u32 x=LD(u32,4,r4,5486722u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5486723u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5486727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486736u:goto L53b890;
case 5486781u:goto L53b8bd;
case 5486830u:goto L53b8ee;
default:goto out_flags;}
L53b890:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486736u);r4=p;}
{u32 x=7111918u,p=r4-4;ST(u32,4,p,x,5486738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5486743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486749u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486751u);r4=p;}
r0=LD(u32,4,(7721152u),5486752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486759u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5486764u);
r6=LD(u32,4,(28u+r4),5486770u);
r0=r6;
{u32 t=5496256u,p=r4-4;ST(u32,4,p,5486781u,5486776u);r4=p;pc=t;goto out;}
L53b8bd:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5486783u);
ST(u32,4,(0u+r6),7382024u,5486787u);
ST(u32,4,(60u+r6),15u,5486793u);
ST(u32,4,(56u+r6),r3,5486800u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5486803u);
ST(u32,4,(92u+r6),7u,5486806u);
ST(u32,4,(88u+r6),r3,5486813u);
ST(u16,2,(72u+r6),((r3>>0)&65535u),5486816u);
ST(u8,1,(20u+r4),2u,5486820u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5486830u,5486825u);r4=p;pc=t;goto out;}
L53b8ee:steps+=19;
ST(u32,4,(100u+r6),r0,5486830u);
r1=1u;
ST(u8,1,(45u+r0),((r1>>0)&255u),5486838u);
r0=LD(u32,4,(100u+r6),5486841u);
ST(u32,4,(4u+r0),r0,5486844u);
r0=LD(u32,4,(100u+r6),5486847u);
ST(u32,4,(0u+r0),r0,5486850u);
r0=LD(u32,4,(100u+r6),5486852u);
ST(u32,4,(8u+r0),r0,5486855u);
ST(u32,4,(104u+r6),r3,5486858u);
ST(u32,4,(32u+r6),r1,5486861u);
r0=r6;
r1=LD(u32,4,(12u+r4),5486866u);
ST(u32,4,(0u+X->fs),r1,5486870u);
{u32 x=LD(u32,4,r4,5486877u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5486878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5486879u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5486883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486896u:goto L53b930;
case 5486904u:goto L53b938;
case 5486911u:goto L53b93f;
case 5486917u:goto L53b945;
case 5486920u:goto L53b948;
default:goto out_flags;}
L53b930:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486896u);r4=p;}
r6=r1;
{u32 t=5486928u,p=r4-4;ST(u32,4,p,5486904u,5486899u);r4=p;pc=t;goto out;}
L53b938:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5486904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b948;
L53b93f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5486917u,5486912u);r4=p;pc=t;goto out;}
L53b945:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b948:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5486922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5486923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5486928u:goto L53b950;
case 5486991u:goto L53b98f;
case 5486997u:goto L53b995;
case 5487006u:goto L53b99e;
case 5487009u:goto L53b9a1;
case 5487031u:goto L53b9b7;
case 5487040u:goto L53b9c0;
case 5487043u:goto L53b9c3;
case 5487071u:goto L53b9df;
default:goto out_flags;}
L53b950:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486928u);r4=p;}
{u32 x=7124014u,p=r4-4;ST(u32,4,p,x,5486930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5486935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5486944u);r4=p;}
r0=LD(u32,4,(7721152u),5486945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486952u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5486957u);
r6=r1;
ST(u32,4,(12u+r4),r6,5486965u);
ST(u32,4,(0u+r6),7382024u,5486969u);
r0=(96u+r6);
ST(u32,4,(24u+r4),2u,5486978u);
{u32 t=5512400u,p=r4-4;ST(u32,4,p,5486991u,5486986u);r4=p;pc=t;goto out;}
L53b98f:steps+=2;
{u32 x=LD(u32,4,(92u+r6),5486991u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b9a1;
L53b995:steps+=3;
r0=LD(u32,4,(72u+r6),5486997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5487006u,5487001u);r4=p;pc=t;goto out;}
L53b99e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b9a1:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r6),7u,5487011u);
ST(u32,4,(88u+r6),r3,5487018u);
ST(u16,2,(72u+r6),((r3>>0)&65535u),5487021u);
{u32 x=LD(u32,4,(60u+r6),5487025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b9c3;
L53b9b7:steps+=3;
r0=LD(u32,4,(40u+r6),5487031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5487040u,5487035u);r4=p;pc=t;goto out;}
L53b9c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b9c3:steps+=6;
ST(u32,4,(60u+r6),15u,5487043u);
ST(u32,4,(56u+r6),r3,5487050u);
r1=r6;
ST(u8,1,(40u+r6),((r3>>0)&255u),5487055u);
ST(u32,4,(24u+r4),4294967295u,5487058u);
{u32 t=5496336u,p=r4-4;ST(u32,4,p,5487071u,5487066u);r4=p;pc=t;goto out;}
L53b9df:steps+=7;
r1=LD(u32,4,(16u+r4),5487071u);
ST(u32,4,(0u+X->fs),r1,5487075u);
{u32 x=LD(u32,4,r4,5487082u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5487083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5487084u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5487088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5487104u:goto L53ba00;
case 5487110u:goto L53ba06;
case 5487127u:goto L53ba17;
default:goto out_flags;}
L53ba00:steps+=2;
{u32 x=LD(u32,4,(56u+r1),5487104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ba17;
L53ba06:steps+=6;
r0=LD(u32,4,(4u+r4),5487110u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5487116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487118u);r4=p;}
{u32 x=r1,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5487127u,5487122u);r4=p;pc=t;goto out;}
L53ba17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5487129u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ba20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5487136u:goto L53ba20;
case 5487205u:goto L53ba65;
case 5487230u:goto L53ba7e;
case 5487241u:goto L53ba89;
case 5487245u:goto L53ba8d;
case 5487250u:goto L53ba92;
case 5487258u:goto L53ba9a;
case 5487262u:goto L53ba9e;
case 5487267u:goto L53baa3;
case 5487272u:goto L53baa8;
case 5487277u:goto L53baad;
case 5487287u:goto L53bab7;
case 5487297u:goto L53bac1;
case 5487300u:goto L53bac4;
case 5487304u:goto L53bac8;
case 5487311u:goto L53bacf;
case 5487321u:goto L53bad9;
case 5487324u:goto L53badc;
case 5487326u:goto L53bade;
case 5487352u:goto L53baf8;
default:goto out_flags;}
L53ba20:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5487136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487142u);r4=p;}
{u32 x=7092392u,p=r4-4;ST(u32,4,p,x,5487144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5487149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487155u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5487159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5487166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5487170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5487171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5487172u);r4=p;}
r0=LD(u32,4,(7721152u),5487173u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487180u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5487185u);
r3=LD(u32,4,(8u+r5),5487191u);
r7=(28u+r4);
r6=r1;
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5487205u,5487200u);r4=p;pc=t;goto out;}
L53ba65:steps+=6;
r0=(20u+r4);
r7=(96u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487212u);r4=p;}
r3=(32u+r4);
ST(u32,4,(76u+r4),0u,5487217u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5487230u,5487225u);r4=p;pc=t;goto out;}
L53ba7e:steps+=4;
r6=LD(u32,4,(20u+r4),5487230u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5487236u);
if(zf)goto L53ba8d;
L53ba89:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ba92;
L53ba8d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487250u,5487245u);r4=p;pc=t;goto out;}
L53ba92:steps+=3;
r7=LD(u32,4,(24u+r4),5487250u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bac8;
L53ba9a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53baa3;
L53ba9e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487267u,5487262u);r4=p;pc=t;goto out;}
L53baa3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5487267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53baad;
L53baa8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487277u,5487272u);r4=p;pc=t;goto out;}
L53baad:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5487277u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r7),5487282u);
if(cf)goto L53bac4;
L53bab7:steps+=3;
r1=LD(u32,4,(32u+r4),5487287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5487291u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5487297u,5487292u);r4=p;pc=t;goto out;}
L53bac1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bac4:steps+=2;
r0=r7;
goto L53bade;
L53bac8:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5487304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53badc;
L53bacf:steps+=3;
r2=LD(u32,4,(32u+r4),5487311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487315u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5487321u,5487316u);r4=p;pc=t;goto out;}
L53bad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53badc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53bade:steps+=9;
r1=LD(u32,4,(64u+r4),5487326u);
ST(u32,4,(0u+X->fs),r1,5487330u);
{u32 x=LD(u32,4,r4,5487337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5487338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5487339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5487340u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5487341u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5487352u,5487347u);r4=p;pc=t;goto out;}
L53baf8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5487354u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5487355u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53bb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5487360u:goto L53bb00;
case 5487371u:goto L53bb0b;
case 5487375u:goto L53bb0f;
case 5487377u:goto L53bb11;
case 5487382u:goto L53bb16;
case 5487387u:goto L53bb1b;
case 5487391u:goto L53bb1f;
case 5487393u:goto L53bb21;
case 5487398u:goto L53bb26;
case 5487403u:goto L53bb2b;
case 5487407u:goto L53bb2f;
case 5487409u:goto L53bb31;
case 5487414u:goto L53bb36;
case 5487419u:goto L53bb3b;
case 5487423u:goto L53bb3f;
case 5487425u:goto L53bb41;
case 5487430u:goto L53bb46;
case 5487435u:goto L53bb4b;
case 5487439u:goto L53bb4f;
case 5487441u:goto L53bb51;
case 5487446u:goto L53bb56;
case 5487451u:goto L53bb5b;
case 5487453u:goto L53bb5d;
case 5487458u:goto L53bb62;
case 5487461u:goto L53bb65;
default:goto out_flags;}
L53bb00:steps+=4;
r2=LD(u32,4,(24u+r0),5487360u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb0f;
L53bb0b:steps+=2;
r1=LD(u32,4,(0u+r0),5487371u);
goto L53bb11;
L53bb0f:steps+=1;
r1=r0;
L53bb11:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487377u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53bb26;
L53bb16:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb1f;
L53bb1b:steps+=2;
r1=LD(u32,4,(0u+r0),5487387u);
goto L53bb21;
L53bb1f:steps+=1;
r1=r0;
L53bb21:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487393u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53bb65;
L53bb26:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb2f;
L53bb2b:steps+=2;
r1=LD(u32,4,(0u+r0),5487403u);
goto L53bb31;
L53bb2f:steps+=1;
r1=r0;
L53bb31:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487409u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bb65;
L53bb36:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb3f;
L53bb3b:steps+=2;
r1=LD(u32,4,(0u+r0),5487419u);
goto L53bb41;
L53bb3f:steps+=1;
r1=r0;
L53bb41:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487425u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bb65;
L53bb46:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb4f;
L53bb4b:steps+=2;
r1=LD(u32,4,(0u+r0),5487435u);
goto L53bb51;
L53bb4f:steps+=1;
r1=r0;
L53bb51:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487441u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bb65;
L53bb56:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bb5d;
L53bb5b:steps+=1;
r0=LD(u32,4,(0u+r0),5487451u);
L53bb5d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5487453u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bb65;
L53bb62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5487460u);r4+=4;goto out;}
L53bb65:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5487466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53bb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5487472u:goto L53bb70;
case 5487542u:goto L53bbb6;
case 5487547u:goto L53bbbb;
case 5487549u:goto L53bbbd;
case 5487554u:goto L53bbc2;
case 5487559u:goto L53bbc7;
case 5487564u:goto L53bbcc;
case 5487566u:goto L53bbce;
case 5487571u:goto L53bbd3;
case 5487596u:goto L53bbec;
case 5487601u:goto L53bbf1;
case 5487606u:goto L53bbf6;
case 5487611u:goto L53bbfb;
case 5487613u:goto L53bbfd;
case 5487666u:goto L53bc32;
case 5487673u:goto L53bc39;
case 5487677u:goto L53bc3d;
case 5487682u:goto L53bc42;
case 5487688u:goto L53bc48;
case 5487693u:goto L53bc4d;
case 5487695u:goto L53bc4f;
case 5487711u:goto L53bc5f;
case 5487721u:goto L53bc69;
case 5487725u:goto L53bc6d;
case 5487730u:goto L53bc72;
case 5487736u:goto L53bc78;
case 5487741u:goto L53bc7d;
case 5487743u:goto L53bc7f;
case 5487752u:goto L53bc88;
case 5487756u:goto L53bc8c;
case 5487772u:goto L53bc9c;
case 5487776u:goto L53bca0;
case 5487781u:goto L53bca5;
case 5487786u:goto L53bcaa;
case 5487792u:goto L53bcb0;
case 5487797u:goto L53bcb5;
case 5487799u:goto L53bcb7;
case 5487805u:goto L53bcbd;
case 5487812u:goto L53bcc4;
case 5487817u:goto L53bcc9;
case 5487822u:goto L53bcce;
case 5487828u:goto L53bcd4;
case 5487833u:goto L53bcd9;
case 5487835u:goto L53bcdb;
case 5487851u:goto L53bceb;
case 5487853u:goto L53bced;
case 5487870u:goto L53bcfe;
case 5487874u:goto L53bd02;
case 5487908u:goto L53bd24;
case 5487915u:goto L53bd2b;
case 5487925u:goto L53bd35;
case 5487928u:goto L53bd38;
case 5487958u:goto L53bd56;
default:goto out_flags;}
L53bb70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487472u);r4=p;}
{u32 x=7072904u,p=r4-4;ST(u32,4,p,x,5487474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5487479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487485u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5487489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5487496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5487500u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5487501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5487502u);r4=p;}
r0=LD(u32,4,(7721152u),5487503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487510u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5487515u);
r0=LD(u32,4,(24u+r7),5487521u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5487529u);
ST(u32,4,(24u+r4),r6,5487533u);
r5=(4u+r7);
if(cf)goto L53bbbb;
L53bbb6:steps+=2;
r1=LD(u32,4,(0u+r5),5487542u);
goto L53bbbd;
L53bbbb:steps+=1;
r1=r5;
L53bbbd:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487549u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bbf1;
L53bbc2:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bbcc;
L53bbc7:steps+=2;
r1=LD(u32,4,(0u+r5),5487559u);
goto L53bbce;
L53bbcc:steps+=1;
r1=r5;
L53bbce:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5487566u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bbf1;
L53bbd3:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5487573u);r4=p;}
ST(u32,4,(24u+r2),15u,5487574u);
ST(u32,4,(20u+r2),r6,5487581u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5487584u);r4=p;}
r1=r2;
ST(u8,1,(4u+r2),0u,5487587u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5487596u,5487591u);r4=p;pc=t;goto out;}
L53bbec:steps+=1;
goto L53bd38;
L53bbf1:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bbfb;
L53bbf6:steps+=2;
r0=LD(u32,4,(0u+r5),5487606u);
goto L53bbfd;
L53bbfb:steps+=1;
r0=r5;
L53bbfd:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5487613u)))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5487615u);
ST(u32,4,(52u+r4),15u,5487619u);
ST(u32,4,(48u+r4),r6,5487627u);
ST(u8,1,(32u+r4),0u,5487631u);
ST(u32,4,(68u+r4),r6,5487636u);
r0=LD(u32,4,(20u+r7),5487640u);
r6=1u;
r1=(4294967295u+r0);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(19u+r4),0u,5487655u);
if((cf|zf))goto L53bd02;
L53bc32:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5487666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bc69;
L53bc39:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53bc42;
L53bc3d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487682u,5487677u);r4=p;pc=t;goto out;}
L53bc42:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5487682u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bc4d;
L53bc48:steps+=2;
r0=LD(u32,4,(0u+r5),5487688u);
goto L53bc4f;
L53bc4d:steps+=1;
r0=r5;
L53bc4f:steps+=5;
r2=LD(u8,1,(0u+r0+(r6<<0)),5487695u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487699u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5487700u);r4=p;}
r1=(36u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5487711u,5487706u);r4=p;pc=t;goto out;}
L53bc5f:steps+=2;
ST(u8,1,(19u+r4),0u,5487711u);
goto L53bced;
L53bc69:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53bc72;
L53bc6d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487730u,5487725u);r4=p;pc=t;goto out;}
L53bc72:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5487730u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bc7d;
L53bc78:steps+=2;
r0=LD(u32,4,(0u+r5),5487736u);
goto L53bc7f;
L53bc7d:steps+=1;
r0=r5;
L53bc7f:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5487743u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5487747u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53bca0;
L53bc88:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bc9c;
L53bc8c:steps+=5;
r2=LD(u32,4,(24u+r4),5487756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487760u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5487761u);r4=p;}
r1=(36u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5487772u,5487767u);r4=p;pc=t;goto out;}
L53bc9c:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L53bced;
L53bca0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5487776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53bcaa;
L53bca5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487786u,5487781u);r4=p;pc=t;goto out;}
L53bcaa:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5487786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bcb5;
L53bcb0:steps+=2;
r0=LD(u32,4,(0u+r5),5487792u);
goto L53bcb7;
L53bcb5:steps+=1;
r0=r5;
L53bcb7:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5487799u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53bcc4;
L53bcbd:steps+=2;
ST(u8,1,(19u+r4),1u,5487805u);
goto L53bceb;
L53bcc4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5487812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53bcce;
L53bcc9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5487822u,5487817u);r4=p;pc=t;goto out;}
L53bcce:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5487822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bcd9;
L53bcd4:steps+=2;
r0=LD(u32,4,(0u+r5),5487828u);
goto L53bcdb;
L53bcd9:steps+=1;
r0=r5;
L53bcdb:steps+=5;
r0=LD(u8,1,(0u+r0+(r6<<0)),5487835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487839u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5487840u);r4=p;}
r1=(36u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5487851u,5487846u);r4=p;pc=t;goto out;}
L53bceb:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L53bced:steps+=5;
r0=LD(u32,4,(20u+r7),5487853u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967295u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5487666u;goto out_flags;}goto L53bc32;}
L53bcfe:steps+=1;
r2=LD(u32,4,(20u+r4),5487870u);
L53bd02:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5487876u);r4=p;}
r0=(36u+r4);
ST(u32,4,(24u+r2),15u,5487882u);
ST(u32,4,(20u+r2),0u,5487889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487896u);r4=p;}
r1=r2;
ST(u8,1,(4u+r2),0u,5487899u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5487908u,5487903u);r4=p;pc=t;goto out;}
L53bd24:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5487908u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bd38;
L53bd2b:steps+=3;
r1=LD(u32,4,(32u+r4),5487915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5487919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5487925u,5487920u);r4=p;pc=t;goto out;}
L53bd35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bd38:steps+=10;
r0=LD(u32,4,(20u+r4),5487928u);
r1=LD(u32,4,(60u+r4),5487932u);
ST(u32,4,(0u+X->fs),r1,5487936u);
{u32 x=LD(u32,4,r4,5487943u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5487944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5487945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5487946u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5487947u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5487958u,5487953u);r4=p;pc=t;goto out;}
L53bd56:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5487961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53bd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5487968u:goto L53bd60;
case 5488068u:goto L53bdc4;
case 5488073u:goto L53bdc9;
case 5488081u:goto L53bdd1;
case 5488086u:goto L53bdd6;
case 5488102u:goto L53bde6;
case 5488112u:goto L53bdf0;
case 5488123u:goto L53bdfb;
case 5488139u:goto L53be0b;
case 5488143u:goto L53be0f;
case 5488155u:goto L53be1b;
case 5488160u:goto L53be20;
case 5488179u:goto L53be33;
case 5488186u:goto L53be3a;
case 5488204u:goto L53be4c;
case 5488210u:goto L53be52;
case 5488214u:goto L53be56;
case 5488216u:goto L53be58;
case 5488240u:goto L53be70;
case 5488247u:goto L53be77;
case 5488261u:goto L53be85;
case 5488266u:goto L53be8a;
case 5488292u:goto L53bea4;
case 5488300u:goto L53beac;
case 5488320u:goto L53bec0;
case 5488324u:goto L53bec4;
case 5488338u:goto L53bed2;
case 5488343u:goto L53bed7;
case 5488388u:goto L53bf04;
case 5488412u:goto L53bf1c;
case 5488430u:goto L53bf2e;
case 5488434u:goto L53bf32;
case 5488443u:goto L53bf3b;
case 5488448u:goto L53bf40;
case 5488452u:goto L53bf44;
case 5488461u:goto L53bf4d;
case 5488470u:goto L53bf56;
case 5488474u:goto L53bf5a;
case 5488481u:goto L53bf61;
case 5488500u:goto L53bf74;
case 5488511u:goto L53bf7f;
case 5488513u:goto L53bf81;
case 5488515u:goto L53bf83;
case 5488536u:goto L53bf98;
case 5488545u:goto L53bfa1;
case 5488561u:goto L53bfb1;
case 5488593u:goto L53bfd1;
case 5488604u:goto L53bfdc;
case 5488608u:goto L53bfe0;
case 5488613u:goto L53bfe5;
case 5488623u:goto L53bfef;
case 5488632u:goto L53bff8;
case 5488644u:goto L53c004;
case 5488661u:goto L53c015;
case 5488673u:goto L53c021;
case 5488675u:goto L53c023;
case 5488682u:goto L53c02a;
case 5488703u:goto L53c03f;
case 5488716u:goto L53c04c;
case 5488736u:goto L53c060;
case 5488740u:goto L53c064;
case 5488742u:goto L53c066;
case 5488760u:goto L53c078;
case 5488772u:goto L53c084;
case 5488782u:goto L53c08e;
case 5488785u:goto L53c091;
case 5488802u:goto L53c0a2;
case 5488804u:goto L53c0a4;
case 5488825u:goto L53c0b9;
case 5488835u:goto L53c0c3;
case 5488838u:goto L53c0c6;
case 5488874u:goto L53c0ea;
case 5488893u:goto L53c0fd;
case 5488919u:goto L53c117;
case 5488942u:goto L53c12e;
case 5488949u:goto L53c135;
case 5488958u:goto L53c13e;
case 5488970u:goto L53c14a;
case 5488979u:goto L53c153;
case 5488983u:goto L53c157;
case 5488985u:goto L53c159;
case 5489018u:goto L53c17a;
default:goto out_flags;}
L53bd60:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5487968u);r4=p;}
{u32 x=7123929u,p=r4-4;ST(u32,4,p,x,5487970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5487975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487981u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5487988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5487995u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5488002u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5488005u);r4=p;}
r0=LD(u32,4,(7721152u),5488006u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488013u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5488021u);
r0=LD(u32,4,(188u+r4),5488027u);
r5=LD(u32,4,(184u+r4),5488034u);
r6=(8u+r0);
ST(u32,4,(36u+r4),0u,5488044u);
r7=LD(u32,4,(8u+r6),5488052u);
{u32 x=LD(u32,4,(4u+r6),5488055u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5488058u);
ST(u32,4,(28u+r4),r6,5488062u);
if((cf|zf))goto L53bdc9;
L53bdc4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488073u,5488068u);r4=p;pc=t;goto out;}
L53bdc9:steps+=3;
r3=LD(u32,4,(4u+r6),5488073u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5488076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53bdd6;
L53bdd1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488086u,5488081u);r4=p;pc=t;goto out;}
L53bdd6:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5488086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5488088u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488089u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488094u);r4=p;}
r3=r6;
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5488102u,5488097u);r4=p;pc=t;goto out;}
L53bde6:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r7,5488106u);
r7=r7;
L53bdf0:steps+=3;
r1=LD(u32,4,(12u+r5),5488112u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c157;
L53bdfb:steps+=5;
r0=LD(u32,4,(16u+r5),5488123u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53c157;
L53be0b:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53be1b;
L53be0f:steps+=5;
r0=LD(u32,4,(16u+r5),5488143u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53be20;
L53be1b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488160u,5488155u);r4=p;pc=t;goto out;}
L53be20:steps+=6;
r1=LD(u32,4,(12u+r5),5488160u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(0u+r1+(r7<<0)),5488167u);
{u32 x=LD(u8,1,(4u+r2),5488170u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bec0;
L53be33:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5488179u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5488186u,5488181u);r4=p;pc=t;goto out;}
L53be3a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5488189u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r3,5488195u);
if(zf)goto L53be56;
L53be4c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488204u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5488210u,5488205u);r4=p;pc=t;goto out;}
L53be52:steps+=2;
r7=r0;
goto L53be58;
L53be56:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L53be58:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5488216u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r7,5488231u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5488240u,5488235u);r4=p;pc=t;goto out;}
L53be70:steps+=3;
r1=LD(u32,4,(12u+r5),5488240u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53be85;
L53be77:steps+=5;
r0=LD(u32,4,(16u+r5),5488247u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(32u+r4),5488255u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53be8a;
L53be85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488266u,5488261u);r4=p;pc=t;goto out;}
L53be8a:steps+=10;
r1=LD(u32,4,(32u+r4),5488266u);
r0=LD(u32,4,(12u+r5),5488270u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5488279u);
r1=LD(u32,4,(40u+r4),5488281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5488285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488286u);r4=p;}
{u32 t=5487968u,p=r4-4;ST(u32,4,p,5488292u,5488287u);r4=p;pc=t;goto out;}
L53bea4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c153;
L53beac:steps+=5;
r6=LD(u32,4,(28u+r4),5488300u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),5488306u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5488306u);}
r7=LD(u32,4,(32u+r4),5488311u);
{if(steps>=X->end){pc=5488112u;goto out_flags;}goto L53bdf0;}
L53bec0:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bed2;
L53bec4:steps+=5;
r0=LD(u32,4,(16u+r5),5488324u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(32u+r4),5488332u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bed7;
L53bed2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488343u,5488338u);r4=p;pc=t;goto out;}
L53bed7:steps+=12;
r0=LD(u32,4,(12u+r5),5488343u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5488348u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5488350u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5488355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488356u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,5488361u);
ST(u32,4,(140u+r4),r3,5488372u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5488379u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5488388u,5488383u);r4=p;pc=t;goto out;}
L53bf04:steps+=3;
ST(u32,4,(176u+r4),1u,5488388u);
{u32 x=LD(u32,4,(128u+r4),5488399u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53c0a4;
L53bf1c:steps+=5;
r2=LD(u32,4,(132u+r4),5488412u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),5488422u);
r1=r0;
if(!cf)goto L53bf32;
L53bf2e:steps+=1;
r1=(112u+r4);
L53bf32:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5488434u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c023;
L53bf3b:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53bf44;
L53bf40:steps+=1;
r0=(112u+r4);
L53bf44:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5488452u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c023;
L53bf4d:steps+=2;
r0=(108u+r4);
{u32 t=5487360u,p=r4-4;ST(u32,4,p,5488470u,5488465u);r4=p;pc=t;goto out;}
L53bf56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bfa1;
L53bf5a:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5488474u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5488481u,5488476u);r4=p;pc=t;goto out;}
L53bf61:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5488484u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),5u,5488490u);
if(zf)goto L53bf81;
L53bf74:steps+=4;
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488505u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5488511u,5488506u);r4=p;pc=t;goto out;}
L53bf7f:steps+=1;
goto L53bf83;
L53bf81:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53bf83:steps+=4;
ST(u8,1,(176u+r4),1u,5488515u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r0,5488527u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5488536u,5488531u);r4=p;pc=t;goto out;}
L53bf98:steps+=2;
r6=LD(u32,4,(28u+r4),5488536u);
goto L53c0a2;
L53bfa1:steps+=3;
r3=(108u+r4);
r7=(136u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5488561u,5488556u);r4=p;pc=t;goto out;}
L53bfb1:steps+=7;
r7=LD(u32,4,(40u+r4),5488561u);
r2=(44u+r4);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5488572u);r4=p;}
r3=(140u+r4);
ST(u8,1,(180u+r4),6u,5488580u);
{u32 t=4933184u,p=r4-4;ST(u32,4,p,5488593u,5488588u);r4=p;pc=t;goto out;}
L53bfd1:steps+=4;
r0=LD(u32,4,(44u+r4),5488593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5488599u);
if(zf)goto L53bfe0;
L53bfdc:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53bfe5;
L53bfe0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5488613u,5488608u);r4=p;pc=t;goto out;}
L53bfe5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5488613u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c0ea;
L53bfef:steps+=2;
r6=(44u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5488632u,5488627u);r4=p;pc=t;goto out;}
L53bff8:steps+=5;
r0=LD(u32,4,(28u+r0),5488632u);
r2=LD(u32,4,(0u+r0),5488635u);
r1=r0;
r0=LD(u32,4,(4u+r2),5488639u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5488644u,5488642u);r4=p;pc=t;goto out;}
L53c004:steps+=4;
r6=LD(u32,4,(28u+r4),5488644u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r0,5488652u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5488661u,5488656u);r4=p;pc=t;goto out;}
L53c015:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5488673u,5488668u);r4=p;pc=t;goto out;}
L53c021:steps+=1;
goto L53c0a2;
L53c023:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5488675u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5488682u,5488677u);r4=p;pc=t;goto out;}
L53c02a:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,5488687u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),2u,5488693u);
if(zf)goto L53c064;
L53c03f:steps+=3;
r7=(108u+r4);
r2=(52u+r4);
{u32 t=5487472u,p=r4-4;ST(u32,4,p,5488716u,5488711u);r4=p;pc=t;goto out;}
L53c04c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488716u);r4=p;}
ST(u8,1,(180u+r4),3u,5488717u);
{u32 x=LD(u32,4,(40u+r4),5488725u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5488725u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488730u);r4=p;}
{u32 t=5485264u,p=r4-4;ST(u32,4,p,5488736u,5488731u);r4=p;pc=t;goto out;}
L53c060:steps+=2;
r6=r0;
goto L53c066;
L53c064:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53c066:steps+=3;
ST(u32,4,(176u+r4),1u,5488742u);
{u32 x=LD(u8,1,(36u+r4),5488753u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c091;
L53c078:steps+=3;
{u32 x=LD(u32,4,(36u+r4),5488760u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5488760u);}
{u32 x=LD(u32,4,(76u+r4),5488765u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c091;
L53c084:steps+=3;
r1=LD(u32,4,(56u+r4),5488772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5488782u,5488777u);r4=p;pc=t;goto out;}
L53c08e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c091:steps+=4;
ST(u32,4,(24u+r4),r6,5488785u);
r6=LD(u32,4,(28u+r4),5488789u);
r3=(24u+r4);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5488802u,5488797u);r4=p;pc=t;goto out;}
L53c0a2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53c0a4:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5488804u);
{u32 x=LD(u32,4,(132u+r4),5488815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c0c6;
L53c0b9:steps+=3;
r2=LD(u32,4,(112u+r4),5488825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5488829u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5488835u,5488830u);r4=p;pc=t;goto out;}
L53c0c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c0c6:steps+=6;
{u32 x=LD(u32,4,(32u+r4),5488838u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5488838u);}
r7=LD(u32,4,(32u+r4),5488843u);
ST(u32,4,(132u+r4),15u,5488847u);
ST(u32,4,(128u+r4),r3,5488858u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5488865u);
{if(steps>=X->end){pc=5488112u;goto out_flags;}goto L53bdf0;}
L53c0ea:steps+=5;
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488878u);r4=p;}
r7=7381412u;
r6=(84u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5488893u,5488888u);r4=p;pc=t;goto out;}
L53c0fd:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488896u);r4=p;}
r7=7381408u;
r6=(56u+r4);
ST(u8,1,(180u+r4),7u,5488906u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5488919u,5488914u);r4=p;pc=t;goto out;}
L53c117:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(40u+r4),5488922u);
ST(u8,1,(176u+r4),8u,5488926u);
r2=LD(u32,4,(0u+r1),5488934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488936u);r4=p;}
r0=LD(u32,4,(36u+r2),5488937u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5488942u,5488940u);r4=p;pc=t;goto out;}
L53c12e:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5488949u,5488944u);r4=p;pc=t;goto out;}
L53c135:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5488958u,5488953u);r4=p;pc=t;goto out;}
L53c13e:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5488970u,5488965u);r4=p;pc=t;goto out;}
L53c14a:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5488979u,5488974u);r4=p;pc=t;goto out;}
L53c153:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c159;
L53c157:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53c159:steps+=10;
r1=LD(u32,4,(168u+r4),5488985u);
ST(u32,4,(0u+X->fs),r1,5488992u);
{u32 x=LD(u32,4,r4,5488999u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5489000u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5489001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5489002u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5489003u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5489004u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5489018u,5489013u);r4=p;pc=t;goto out;}
L53c17a:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5489024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5489040u:goto L53c190;
case 5489122u:goto L53c1e2;
case 5489152u:goto L53c200;
case 5489161u:goto L53c209;
case 5489178u:goto L53c21a;
case 5489184u:goto L53c220;
case 5489195u:goto L53c22b;
case 5489211u:goto L53c23b;
case 5489215u:goto L53c23f;
case 5489223u:goto L53c247;
case 5489232u:goto L53c250;
case 5489249u:goto L53c261;
case 5489256u:goto L53c268;
case 5489268u:goto L53c274;
case 5489273u:goto L53c279;
case 5489297u:goto L53c291;
case 5489319u:goto L53c2a7;
case 5489331u:goto L53c2b3;
case 5489341u:goto L53c2bd;
case 5489344u:goto L53c2c0;
case 5489352u:goto L53c2c8;
case 5489360u:goto L53c2d0;
case 5489369u:goto L53c2d9;
case 5489386u:goto L53c2ea;
case 5489420u:goto L53c30c;
case 5489431u:goto L53c317;
case 5489441u:goto L53c321;
case 5489449u:goto L53c329;
case 5489456u:goto L53c330;
case 5489469u:goto L53c33d;
case 5489497u:goto L53c359;
case 5489514u:goto L53c36a;
case 5489528u:goto L53c378;
case 5489538u:goto L53c382;
case 5489541u:goto L53c385;
case 5489568u:goto L53c3a0;
case 5489578u:goto L53c3aa;
case 5489583u:goto L53c3af;
case 5489611u:goto L53c3cb;
case 5489640u:goto L53c3e8;
default:goto out_flags;}
L53c190:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489040u);r4=p;}
{u32 x=7111840u,p=r4-4;ST(u32,4,p,x,5489042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5489047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489053u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5489057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5489064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5489068u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5489069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5489071u);r4=p;}
r0=LD(u32,4,(7721152u),5489072u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489079u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5489084u);
r6=LD(u32,4,(132u+r4),5489090u);
r3=LD(u32,4,(128u+r4),5489097u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(4u+r6),5489106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r1;
ST(u32,4,(48u+r4),r7,5489112u);
if(zf)goto L53c329;
L53c1e2:steps+=6;
r0=7325180u;
ST(u32,4,(104u+r4),15u,5489127u);
ST(u32,4,(100u+r4),r7,5489135u);
ST(u8,1,(84u+r4),0u,5489139u);
r2=(1u+r0);
goto L53c200;
L53c200:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5489152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5489152u;goto out_flags;}goto L53c200;}
L53c209:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489163u);r4=p;}
{u32 x=7325180u,p=r4-4;ST(u32,4,p,x,5489164u);r4=p;}
r1=(88u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5489178u,5489173u);r4=p;pc=t;goto out;}
L53c21a:steps+=2;
ST(u32,4,(120u+r4),r7,5489178u);
r7=r7;
L53c220:steps+=3;
r1=LD(u32,4,(12u+r6),5489184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c2c8;
L53c22b:steps+=5;
r0=LD(u32,4,(16u+r6),5489195u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53c2c8;
L53c23b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c261;
L53c23f:steps+=2;
r0=7381436u;
r2=(1u+r0);
L53c247:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5489223u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5489223u;goto out_flags;}goto L53c247;}
L53c250:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489234u);r4=p;}
{u32 x=7381436u,p=r4-4;ST(u32,4,p,x,5489235u);r4=p;}
r1=(88u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5489249u,5489244u);r4=p;pc=t;goto out;}
L53c261:steps+=3;
r1=LD(u32,4,(12u+r6),5489249u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c274;
L53c268:steps+=5;
r0=LD(u32,4,(16u+r6),5489256u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c279;
L53c274:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5489273u,5489268u);r4=p;pc=t;goto out;}
L53c279:steps+=9;
r0=LD(u32,4,(12u+r6),5489273u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5489276u);
r0=(0u+r0+(r7<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5489282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489284u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489289u);r4=p;}
r1=r5;
{u32 t=5489040u,p=r4-4;ST(u32,4,p,5489297u,5489292u);r4=p;pc=t;goto out;}
L53c291:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489297u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489301u);r4=p;}
r1=(92u+r4);
ST(u8,1,(132u+r4),1u,5489306u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5489319u,5489314u);r4=p;pc=t;goto out;}
L53c2a7:steps+=3;
ST(u8,1,(120u+r4),0u,5489319u);
{u32 x=LD(u32,4,(44u+r4),5489324u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c2c0;
L53c2b3:steps+=3;
r0=LD(u32,4,(24u+r4),5489331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489335u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489341u,5489336u);r4=p;pc=t;goto out;}
L53c2bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c2c0:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5489184u;goto out_flags;}goto L53c220;}
L53c2c8:steps+=2;
r0=7325176u;
r2=(1u+r0);
L53c2d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5489360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5489360u;goto out_flags;}goto L53c2d0;}
L53c2d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489371u);r4=p;}
{u32 x=7325176u,p=r4-4;ST(u32,4,p,x,5489372u);r4=p;}
r1=(88u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5489386u,5489381u);r4=p;pc=t;goto out;}
L53c2ea:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489386u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489388u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489394u);r4=p;}
ST(u32,4,(24u+r3),15u,5489395u);
ST(u32,4,(20u+r3),0u,5489402u);
r1=r3;
ST(u8,1,(4u+r3),0u,5489411u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5489420u,5489415u);r4=p;pc=t;goto out;}
L53c30c:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5489420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c3cb;
L53c317:steps+=3;
r2=LD(u32,4,(84u+r4),5489431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489441u,5489436u);r4=p;pc=t;goto out;}
L53c321:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L53c3cb;
L53c329:steps+=3;
r0=LD(u32,4,(36u+r6),5489449u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c3af;
L53c330:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5489456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489458u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489463u);r4=p;}
{u32 t=5489040u,p=r4-4;ST(u32,4,p,5489469u,5489464u);r4=p;pc=t;goto out;}
L53c33d:steps+=7;
r5=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489474u);r4=p;}
r7=7381440u;
r6=(24u+r4);
ST(u32,4,(124u+r4),2u,5489484u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5489497u,5489492u);r4=p;pc=t;goto out;}
L53c359:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5489497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489498u);r4=p;}
r6=r3;
ST(u8,1,(132u+r4),3u,5489501u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5489514u,5489509u);r4=p;pc=t;goto out;}
L53c36a:steps+=4;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5489522u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c385;
L53c378:steps+=3;
r1=LD(u32,4,(24u+r4),5489528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489538u,5489533u);r4=p;pc=t;goto out;}
L53c382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c385:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5489541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5489545u);
ST(u32,4,(40u+r4),0u,5489553u);
ST(u8,1,(24u+r4),0u,5489561u);
if(cf)goto L53c3cb;
L53c3a0:steps+=3;
r2=LD(u32,4,(56u+r4),5489568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489572u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489578u,5489573u);r4=p;pc=t;goto out;}
L53c3aa:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L53c3cb;
L53c3af:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489583u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5489588u);r4=p;}
ST(u32,4,(24u+r3),15u,5489589u);
ST(u32,4,(20u+r3),r7,5489596u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489599u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,5489602u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5489611u,5489606u);r4=p;pc=t;goto out;}
L53c3cb:steps+=11;
r0=r3;
r1=LD(u32,4,(112u+r4),5489613u);
ST(u32,4,(0u+X->fs),r1,5489617u);
{u32 x=LD(u32,4,r4,5489624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5489625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5489626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5489627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5489628u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),5489629u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5489640u,5489635u);r4=p;pc=t;goto out;}
L53c3e8:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5489643u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5489648u:goto L53c3f0;
case 5489719u:goto L53c437;
case 5489725u:goto L53c43d;
case 5489731u:goto L53c443;
case 5489769u:goto L53c469;
case 5489791u:goto L53c47f;
case 5489800u:goto L53c488;
case 5489806u:goto L53c48e;
case 5489815u:goto L53c497;
case 5489819u:goto L53c49b;
case 5489831u:goto L53c4a7;
case 5489848u:goto L53c4b8;
case 5489857u:goto L53c4c1;
case 5489859u:goto L53c4c3;
case 5489872u:goto L53c4d0;
case 5489889u:goto L53c4e1;
case 5489895u:goto L53c4e7;
case 5489905u:goto L53c4f1;
case 5489908u:goto L53c4f4;
case 5489914u:goto L53c4fa;
case 5489924u:goto L53c504;
case 5489927u:goto L53c507;
case 5489929u:goto L53c509;
case 5489955u:goto L53c523;
default:goto out_flags;}
L53c3f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489648u);r4=p;}
{u32 x=7092344u,p=r4-4;ST(u32,4,p,x,5489650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5489655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489661u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5489665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5489672u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5489676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5489678u);r4=p;}
r0=LD(u32,4,(7721152u),5489679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489686u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5489691u);
r5=LD(u32,4,(92u+r4),5489697u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489701u);r4=p;}
r7=r1;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5489705u);r4=p;}
r1=r5;
r6=r2;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5489719u,5489714u);r4=p;pc=t;goto out;}
L53c437:steps+=2;
{u32 x=LD(u8,1,(4u+r6),5489719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c497;
L53c43d:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5489725u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c497;
L53c443:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489731u);r4=p;}
r0=(8u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489738u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5489743u);
ST(u32,4,(76u+r4),0u,5489751u);
ST(u8,1,(60u+r4),0u,5489759u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5489769u,5489764u);r4=p;pc=t;goto out;}
L53c469:steps+=7;
ST(u32,4,(84u+r4),0u,5489769u);
r0=LD(u32,4,(0u+r7),5489777u);
r2=LD(u32,4,(40u+r0),5489779u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489786u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5489791u,5489789u);r4=p;pc=t;goto out;}
L53c47f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(zf)goto L53c4c3;
L53c488:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5489800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c49b;
L53c48e:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5489815u,5489810u);r4=p;pc=t;goto out;}
L53c497:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c509;
L53c49b:steps+=3;
r7=(8u+r0);
r2=(16u+r4);
{u32 t=5487472u,p=r4-4;ST(u32,4,p,5489831u,5489826u);r4=p;pc=t;goto out;}
L53c4a7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489831u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489835u);r4=p;}
r1=r5;
ST(u8,1,(96u+r4),1u,5489838u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5489848u,5489843u);r4=p;pc=t;goto out;}
L53c4b8:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5489857u,5489852u);r4=p;pc=t;goto out;}
L53c4c1:steps+=1;
goto L53c4f4;
L53c4c3:steps+=3;
r7=(44u+r4);
r2=(16u+r4);
{u32 t=5487472u,p=r4-4;ST(u32,4,p,5489872u,5489867u);r4=p;pc=t;goto out;}
L53c4d0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5489874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489876u);r4=p;}
r1=r5;
ST(u8,1,(96u+r4),2u,5489879u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5489889u,5489884u);r4=p;pc=t;goto out;}
L53c4e1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5489889u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c4f4;
L53c4e7:steps+=3;
r0=LD(u32,4,(20u+r4),5489895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489905u,5489900u);r4=p;pc=t;goto out;}
L53c4f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c4f4:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5489908u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c507;
L53c4fa:steps+=3;
r1=LD(u32,4,(48u+r4),5489914u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5489924u,5489919u);r4=p;pc=t;goto out;}
L53c504:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c507:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53c509:steps+=9;
r1=LD(u32,4,(76u+r4),5489929u);
ST(u32,4,(0u+X->fs),r1,5489933u);
{u32 x=LD(u32,4,r4,5489940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5489941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5489942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5489943u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),5489944u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5489955u,5489950u);r4=p;pc=t;goto out;}
L53c523:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5489958u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53c530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5489968u:goto L53c530;
case 5490054u:goto L53c586;
case 5490058u:goto L53c58a;
case 5490065u:goto L53c591;
case 5490075u:goto L53c59b;
case 5490078u:goto L53c59e;
case 5490082u:goto L53c5a2;
case 5490117u:goto L53c5c5;
case 5490122u:goto L53c5ca;
case 5490129u:goto L53c5d1;
case 5490136u:goto L53c5d8;
case 5490146u:goto L53c5e2;
case 5490153u:goto L53c5e9;
case 5490160u:goto L53c5f0;
case 5490170u:goto L53c5fa;
case 5490173u:goto L53c5fd;
case 5490175u:goto L53c5ff;
case 5490200u:goto L53c618;
default:goto out_flags;}
L53c530:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5489968u);r4=p;}
{u32 x=7111768u,p=r4-4;ST(u32,4,p,x,5489970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5489975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489981u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5489985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5489992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5489996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489997u);r4=p;}
r0=LD(u32,4,(7721152u),5489998u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490005u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5490010u);
r6=LD(u32,4,(64u+r4),5490016u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5490022u);
ST(u32,4,(40u+r4),15u,5490024u);
ST(u32,4,(36u+r4),r3,5490032u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5490036u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490044u);r4=p;}
ST(u32,4,(60u+r4),r3,5490045u);
{u32 t=5489648u,p=r4-4;ST(u32,4,p,5490054u,5490049u);r4=p;pc=t;goto out;}
L53c586:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5a2;
L53c58a:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5490058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c59e;
L53c591:steps+=3;
r1=LD(u32,4,(20u+r4),5490065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490069u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490075u,5490070u);r4=p;pc=t;goto out;}
L53c59b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c59e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c5ff;
L53c5a2:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,5490087u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5490091u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490093u);r4=p;}
r2=(52u+r4);
ST(u32,4,(24u+r1),15u,5490098u);
ST(u32,4,(20u+r1),r3,5490105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490108u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5490109u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5490117u,5490112u);r4=p;pc=t;goto out;}
L53c5c5:steps+=1;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5490122u,5490117u);r4=p;pc=t;goto out;}
L53c5ca:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5e9;
L53c5d1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5490129u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5490078u;goto out_flags;}goto L53c59e;}
L53c5d8:steps+=3;
r0=LD(u32,4,(20u+r4),5490136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490140u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490146u,5490141u);r4=p;pc=t;goto out;}
L53c5e2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c5ff;
L53c5e9:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5490153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c5fd;
L53c5f0:steps+=3;
r1=LD(u32,4,(20u+r4),5490160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490170u,5490165u);r4=p;pc=t;goto out;}
L53c5fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c5fd:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53c5ff:steps+=8;
r1=LD(u32,4,(48u+r4),5490175u);
ST(u32,4,(0u+X->fs),r1,5490179u);
{u32 x=LD(u32,4,r4,5490186u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5490187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5490188u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5490189u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5490200u,5490195u);r4=p;pc=t;goto out;}
L53c618:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5490203u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53c620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5490208u:goto L53c620;
case 5490288u:goto L53c670;
case 5490293u:goto L53c675;
case 5490305u:goto L53c681;
case 5490310u:goto L53c686;
case 5490314u:goto L53c68a;
case 5490330u:goto L53c69a;
case 5490340u:goto L53c6a4;
case 5490354u:goto L53c6b2;
case 5490367u:goto L53c6bf;
case 5490375u:goto L53c6c7;
case 5490384u:goto L53c6d0;
case 5490422u:goto L53c6f6;
case 5490446u:goto L53c70e;
case 5490454u:goto L53c716;
case 5490473u:goto L53c729;
case 5490499u:goto L53c743;
case 5490522u:goto L53c75a;
case 5490533u:goto L53c765;
case 5490543u:goto L53c76f;
case 5490546u:goto L53c772;
case 5490570u:goto L53c78a;
case 5490580u:goto L53c794;
case 5490583u:goto L53c797;
case 5490592u:goto L53c7a0;
case 5490602u:goto L53c7aa;
case 5490605u:goto L53c7ad;
case 5490624u:goto L53c7c0;
case 5490644u:goto L53c7d4;
case 5490651u:goto L53c7db;
case 5490657u:goto L53c7e1;
case 5490667u:goto L53c7eb;
case 5490677u:goto L53c7f5;
case 5490680u:goto L53c7f8;
case 5490723u:goto L53c823;
case 5490730u:goto L53c82a;
case 5490750u:goto L53c83e;
case 5490760u:goto L53c848;
case 5490763u:goto L53c84b;
case 5490786u:goto L53c862;
case 5490797u:goto L53c86d;
case 5490809u:goto L53c879;
case 5490813u:goto L53c87d;
case 5490825u:goto L53c889;
case 5490830u:goto L53c88e;
case 5490842u:goto L53c89a;
case 5490848u:goto L53c8a0;
case 5490860u:goto L53c8ac;
case 5490865u:goto L53c8b1;
case 5490880u:goto L53c8c0;
case 5490885u:goto L53c8c5;
case 5490893u:goto L53c8cd;
case 5490898u:goto L53c8d2;
case 5490906u:goto L53c8da;
case 5490911u:goto L53c8df;
case 5490927u:goto L53c8ef;
case 5490932u:goto L53c8f4;
case 5490952u:goto L53c908;
case 5490954u:goto L53c90a;
case 5490983u:goto L53c927;
default:goto out_flags;}
L53c620:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5490208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5490214u);r4=p;}
{u32 x=7132192u,p=r4-4;ST(u32,4,p,x,5490216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5490221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490227u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5490234u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5490241u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5490247u);r4=p;}
r0=LD(u32,4,(7721152u),5490248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490255u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,5490263u);
r0=LD(u32,4,(8u+r5),5490269u);
r6=r2;
r3=LD(u32,4,(8u+r6),5490274u);
{u32 x=LD(u32,4,(4u+r6),5490277u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5490280u);
r7=r1;
if((cf|zf))goto L53c675;
L53c670:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490293u,5490288u);r4=p;pc=t;goto out;}
L53c675:steps+=4;
r0=LD(u32,4,(4u+r6),5490293u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5490296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5490299u);
if((cf|zf))goto L53c68a;
L53c681:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490310u,5490305u);r4=p;pc=t;goto out;}
L53c686:steps+=1;
r0=LD(u32,4,(20u+r4),5490310u);
L53c68a:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490317u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490322u);r4=p;}
r3=r6;
{u32 t=4213840u,p=r4-4;ST(u32,4,p,5490330u,5490325u);r4=p;pc=t;goto out;}
L53c69a:steps+=3;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490334u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5490340u,5490335u);r4=p;pc=t;goto out;}
L53c6a4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(152u+r4),r3,5490342u);
{u32 x=LD(u8,1,(4u+r7),5490349u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c6d0;
L53c6b2:steps+=5;
r1=LD(u32,4,(16u+r4),5490354u);
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5490361u);r4=p;}
{u32 t=5487968u,p=r4-4;ST(u32,4,p,5490367u,5490362u);r4=p;pc=t;goto out;}
L53c6bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c7c0;
L53c6c7:steps+=2;
r7=(28u+r4);
goto L53c862;
L53c6d0:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5490384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490386u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5490390u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,5490395u);
ST(u32,4,(140u+r4),r3,5490406u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5490413u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5490422u,5490417u);r4=p;pc=t;goto out;}
L53c6f6:steps+=7;
r1=LD(u32,4,(16u+r4),5490422u);
ST(u8,1,(152u+r4),1u,5490426u);
r2=LD(u32,4,(0u+r1),5490434u);
r2=LD(u32,4,(40u+r2),5490436u);
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490443u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490446u,5490444u);r4=p;pc=t;goto out;}
L53c70e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c7db;
L53c716:steps+=5;
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490458u);r4=p;}
r7=7381412u;
r6=(84u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5490473u,5490468u);r4=p;pc=t;goto out;}
L53c729:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490476u);r4=p;}
r7=7381408u;
r6=(56u+r4);
ST(u8,1,(156u+r4),2u,5490486u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5490499u,5490494u);r4=p;pc=t;goto out;}
L53c743:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),5490502u);
ST(u8,1,(152u+r4),3u,5490506u);
r2=LD(u32,4,(0u+r1),5490514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490516u);r4=p;}
r0=LD(u32,4,(36u+r2),5490517u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5490522u,5490520u);r4=p;pc=t;goto out;}
L53c75a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5490527u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c772;
L53c765:steps+=3;
r1=LD(u32,4,(56u+r4),5490533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490543u,5490538u);r4=p;pc=t;goto out;}
L53c76f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c772:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5490546u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5490555u);
ST(u32,4,(72u+r4),r3,5490559u);
ST(u8,1,(56u+r4),0u,5490563u);
if(cf)goto L53c797;
L53c78a:steps+=3;
r2=LD(u32,4,(84u+r4),5490570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490580u,5490575u);r4=p;pc=t;goto out;}
L53c794:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c797:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5490583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c7ad;
L53c7a0:steps+=3;
r0=LD(u32,4,(112u+r4),5490592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490602u,5490597u);r4=p;pc=t;goto out;}
L53c7aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c7ad:steps+=3;
ST(u32,4,(132u+r4),r7,5490605u);
ST(u32,4,(128u+r4),r3,5490612u);
ST(u8,1,(112u+r4),0u,5490619u);
L53c7c0:steps+=3;
r1=(28u+r4);
ST(u32,4,(152u+r4),4294967295u,5490628u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5490644u,5490639u);r4=p;pc=t;goto out;}
L53c7d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c90a;
L53c7db:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5490651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c82a;
L53c7e1:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5490657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c7f8;
L53c7eb:steps+=3;
r1=LD(u32,4,(112u+r4),5490667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490677u,5490672u);r4=p;pc=t;goto out;}
L53c7f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c7f8:steps+=6;
r1=(28u+r4);
ST(u32,4,(132u+r4),15u,5490684u);
ST(u32,4,(128u+r4),r3,5490695u);
ST(u8,1,(112u+r4),0u,5490702u);
ST(u32,4,(152u+r4),4294967295u,5490707u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5490723u,5490718u);r4=p;pc=t;goto out;}
L53c823:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53c90a;
L53c82a:steps+=4;
ST(u8,1,(152u+r4),0u,5490730u);
{u32 x=LD(u32,4,(132u+r4),5490738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L53c84b;
L53c83e:steps+=3;
r2=LD(u32,4,(112u+r4),5490750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5490760u,5490755u);r4=p;pc=t;goto out;}
L53c848:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c84b:steps+=3;
ST(u32,4,(132u+r4),15u,5490763u);
ST(u32,4,(128u+r4),r3,5490774u);
ST(u8,1,(112u+r4),0u,5490781u);
L53c862:steps+=3;
r1=LD(u32,4,(12u+r7),5490786u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c8f4;
L53c86d:steps+=5;
r0=LD(u32,4,(16u+r7),5490797u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53c8f4;
L53c879:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c889;
L53c87d:steps+=5;
r0=LD(u32,4,(16u+r7),5490813u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c88e;
L53c889:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490830u,5490825u);r4=p;pc=t;goto out;}
L53c88e:steps+=4;
r0=LD(u32,4,(12u+r7),5490830u);
r1=LD(u32,4,(0u+r0+(r3<<2)),5490833u);
{u32 x=LD(u8,1,(4u+r1),5490836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c8c5;
L53c89a:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c8ac;
L53c8a0:steps+=5;
r0=LD(u32,4,(16u+r7),5490848u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c8b1;
L53c8ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490865u,5490860u);r4=p;pc=t;goto out;}
L53c8b1:steps+=5;
r2=LD(u32,4,(12u+r7),5490865u);
r0=LD(u32,4,(0u+r2+(r3<<2)),5490868u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490874u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5490880u,5490875u);r4=p;pc=t;goto out;}
L53c8c0:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5490786u;goto out_flags;}goto L53c862;}
L53c8c5:steps+=3;
r3=LD(u32,4,(8u+r6),5490885u);
{u32 x=LD(u32,4,(4u+r6),5490888u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53c8d2;
L53c8cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490898u,5490893u);r4=p;pc=t;goto out;}
L53c8d2:steps+=3;
r7=LD(u32,4,(4u+r6),5490898u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5490901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53c8df;
L53c8da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5490911u,5490906u);r4=p;pc=t;goto out;}
L53c8df:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5490913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490914u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490919u);r4=p;}
r3=r6;
{u32 t=4213840u,p=r4-4;ST(u32,4,p,5490927u,5490922u);r4=p;pc=t;goto out;}
L53c8ef:steps+=1;
{if(steps>=X->end){pc=5490624u;goto out_flags;}goto L53c7c0;}
L53c8f4:steps+=3;
r1=(28u+r4);
ST(u32,4,(152u+r4),4294967295u,5490936u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5490952u,5490947u);r4=p;pc=t;goto out;}
L53c908:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53c90a:steps+=9;
r1=LD(u32,4,(144u+r4),5490954u);
ST(u32,4,(0u+X->fs),r1,5490961u);
{u32 x=LD(u32,4,r4,5490968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5490969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5490970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5490971u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),5490972u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5490983u,5490978u);r4=p;pc=t;goto out;}
L53c927:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5490985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5490986u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
