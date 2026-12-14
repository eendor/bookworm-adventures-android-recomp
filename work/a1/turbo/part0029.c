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
u32 a1_f481690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4724368u:goto L481690;
case 4724376u:goto L481698;
case 4724383u:goto L48169f;
case 4724389u:goto L4816a5;
case 4724392u:goto L4816a8;
default:goto out_flags;}
L481690:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724368u);r4=p;}
r6=r1;
{u32 t=4724400u,p=r4-4;ST(u32,4,p,4724376u,4724371u);r4=p;pc=t;goto out;}
L481698:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4724376u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4816a8;
L48169f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724389u,4724384u);r4=p;pc=t;goto out;}
L4816a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4816a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4724394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4724395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4816b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4724400u:goto L4816b0;
case 4724485u:goto L481705;
case 4724495u:goto L48170f;
case 4724526u:goto L48172e;
case 4724536u:goto L481738;
case 4724567u:goto L481757;
case 4724572u:goto L48175c;
case 4724600u:goto L481778;
case 4724608u:goto L481780;
case 4724641u:goto L4817a1;
case 4724670u:goto L4817be;
case 4724686u:goto L4817ce;
case 4724696u:goto L4817d8;
case 4724699u:goto L4817db;
case 4724710u:goto L4817e6;
case 4724720u:goto L4817f0;
case 4724729u:goto L4817f9;
case 4724739u:goto L481803;
case 4724747u:goto L48180b;
case 4724757u:goto L481815;
case 4724765u:goto L48181d;
case 4724773u:goto L481825;
case 4724785u:goto L481831;
case 4724788u:goto L481834;
case 4724816u:goto L481850;
case 4724832u:goto L481860;
case 4724844u:goto L48186c;
case 4724847u:goto L48186f;
case 4724875u:goto L48188b;
case 4724892u:goto L48189c;
case 4724904u:goto L4818a8;
case 4724907u:goto L4818ab;
case 4724935u:goto L4818c7;
case 4724941u:goto L4818cd;
case 4724944u:goto L4818d0;
case 4724969u:goto L4818e9;
default:goto out_flags;}
L4816b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4724400u);r4=p;}
{u32 x=7810008u,p=r4-4;ST(u32,4,p,x,4724402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4724407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724413u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4724417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4724418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4724420u);r4=p;}
r0=LD(u32,4,(8474856u),4724421u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724428u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4724433u);
r6=r1;
ST(u32,4,(20u+r4),r6,4724441u);
ST(u32,4,(0u+r6),8062156u,4724445u);
ST(u32,4,(136u+r6),8062440u,4724451u);
ST(u32,4,(140u+r6),8062472u,4724461u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),4u,4724475u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L481705:steps+=3;
r0=LD(u32,4,(188u+r6),4724485u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481780;
L48170f:steps+=11;
r1=LD(u32,4,(192u+r6),4724495u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724508u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L481780;
L48172e:steps+=3;
r0=LD(u32,4,(188u+r6),4724526u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481757;
L481738:steps+=11;
r1=LD(u32,4,(192u+r6),4724536u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724549u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48175c;
L481757:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4724572u,4724567u);r4=p;pc=t;goto out;}
L48175c:steps+=8;
r0=LD(u32,4,(148u+r6),4724572u);
r1=LD(u32,4,(1588u+r0),4724578u);
r0=LD(u32,4,(188u+r6),4724584u);
r2=LD(u32,4,(0u+r1),4724590u);
r2=LD(u32,4,(24u+r2),4724592u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724597u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4724600u,4724598u);r4=p;pc=t;goto out;}
L481778:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4724485u;goto out_flags;}goto L481705;}
L481780:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4724608u);r4=p;}
r5=15u;
{u32 x=8061924u,p=r4-4;ST(u32,4,p,x,4724615u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4724624u);
ST(u32,4,(52u+r4),r3,4724628u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4724632u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4724641u,4724636u);r4=p;pc=t;goto out;}
L4817a1:steps+=8;
ST(u8,1,(60u+r4),5u,4724641u);
r0=LD(u32,4,(148u+r6),4724646u);
r1=LD(u32,4,(1588u+r0),4724652u);
r2=LD(u32,4,(0u+r1),4724658u);
r2=LD(u32,4,(24u+r2),4724660u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724667u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4724670u,4724668u);r4=p;pc=t;goto out;}
L4817be:steps+=4;
r7=16u;
ST(u8,1,(60u+r4),4u,4724675u);
{u32 x=LD(u32,4,(48u+r4),4724680u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4817db;
L4817ce:steps+=3;
r0=LD(u32,4,(28u+r4),4724686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724690u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724696u,4724691u);r4=p;pc=t;goto out;}
L4817d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4817db:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4724699u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4724701u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4724710u,4724705u);r4=p;pc=t;goto out;}
L4817e6:steps+=3;
r1=LD(u32,4,(144u+r6),4724710u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4817f9;
L4817f0:steps+=4;
r2=LD(u32,4,(0u+r1),4724720u);
r0=LD(u32,4,(8u+r2),4724722u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4724725u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4724729u,4724727u);r4=p;pc=t;goto out;}
L4817f9:steps+=3;
r1=LD(u32,4,(200u+r6),4724729u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48180b;
L481803:steps+=4;
r2=LD(u32,4,(0u+r1),4724739u);
r0=LD(u32,4,(0u+r2),4724741u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4724743u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4724747u,4724745u);r4=p;pc=t;goto out;}
L48180b:steps+=3;
r1=LD(u32,4,(204u+r6),4724747u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48181d;
L481815:steps+=4;
r2=LD(u32,4,(0u+r1),4724757u);
r0=LD(u32,4,(0u+r2),4724759u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4724761u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4724765u,4724763u);r4=p;pc=t;goto out;}
L48181d:steps+=2;
{u32 x=LD(u32,4,(236u+r6),4724765u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481834;
L481825:steps+=3;
r1=LD(u32,4,(216u+r6),4724773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4724779u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724785u,4724780u);r4=p;pc=t;goto out;}
L481831:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481834:steps+=6;
ST(u32,4,(236u+r6),r5,4724788u);
ST(u32,4,(232u+r6),r3,4724794u);
ST(u8,1,(216u+r6),((r3>>0)&255u),4724800u);
r0=LD(u32,4,(188u+r6),4724806u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48186f;
L481850:steps+=4;
r2=LD(u32,4,(20u+r4),4724816u);
r7=LD(u32,4,(192u+r6),4724820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4724826u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4724832u,4724827u);r4=p;pc=t;goto out;}
L481860:steps+=3;
r0=LD(u32,4,(188u+r6),4724832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724838u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724844u,4724839u);r4=p;pc=t;goto out;}
L48186c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48186f:steps+=6;
ST(u32,4,(188u+r6),r3,4724847u);
ST(u32,4,(192u+r6),r3,4724853u);
ST(u32,4,(196u+r6),r3,4724859u);
r0=LD(u32,4,(172u+r6),4724865u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4818ab;
L48188b:steps+=5;
r1=LD(u32,4,(20u+r4),4724875u);
r2=LD(u32,4,(176u+r6),4724879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4724885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4724886u);r4=p;}
{u32 t=4564608u,p=r4-4;ST(u32,4,p,4724892u,4724887u);r4=p;pc=t;goto out;}
L48189c:steps+=3;
r0=LD(u32,4,(172u+r6),4724892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724898u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724904u,4724899u);r4=p;pc=t;goto out;}
L4818a8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4818ab:steps+=6;
ST(u32,4,(172u+r6),r3,4724907u);
ST(u32,4,(176u+r6),r3,4724913u);
ST(u32,4,(180u+r6),r3,4724919u);
r0=LD(u32,4,(156u+r6),4724925u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4818d0;
L4818c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724935u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724941u,4724936u);r4=p;pc=t;goto out;}
L4818cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4818d0:steps+=5;
r1=r6;
ST(u32,4,(156u+r6),r3,4724946u);
ST(u32,4,(160u+r6),r3,4724952u);
ST(u32,4,(164u+r6),r3,4724958u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4724969u,4724964u);r4=p;pc=t;goto out;}
L4818e9:steps+=9;
r1=LD(u32,4,(52u+r4),4724969u);
ST(u32,4,(0u+X->fs),r1,4724973u);
{u32 x=LD(u32,4,r4,4724980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4724981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4724982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4724983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4724984u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4724988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4724992u:goto L481900;
case 4725000u:goto L481908;
case 4725013u:goto L481915;
case 4725032u:goto L481928;
case 4725051u:goto L48193b;
default:goto out_flags;}
L481900:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724992u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4725000u,4724995u);r4=p;pc=t;goto out;}
L481908:steps+=4;
r1=LD(u32,4,(144u+r6),4725000u);
r0=LD(u32,4,(0u+r1),4725006u);
r2=LD(u32,4,(24u+r0),4725008u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4725013u,4725011u);r4=p;pc=t;goto out;}
L481915:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4725013u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725013u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(200u+r6),4725015u);
r0=LD(u32,4,(0u+r1),4725021u);
r2=LD(u32,4,(96u+r0),4725023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725026u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4725027u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725027u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4725032u,4725030u);r4=p;pc=t;goto out;}
L481928:steps+=7;
r1=LD(u32,4,(204u+r6),4725032u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4725038u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725038u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4725040u);
r2=LD(u32,4,(96u+r0),4725042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725045u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4725046u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725046u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4725051u,4725049u);r4=p;pc=t;goto out;}
L48193b:steps+=2;
{u32 x=LD(u32,4,r4,4725051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4725052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725056u:goto L481940;
case 4725078u:goto L481956;
case 4725099u:goto L48196b;
case 4725113u:goto L481979;
case 4725138u:goto L481992;
case 4725159u:goto L4819a7;
case 4725173u:goto L4819b5;
case 4725198u:goto L4819ce;
default:goto out_flags;}
L481940:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725056u);r4=p;}
r6=r1;
r1=LD(u32,4,(144u+r6),4725059u);
r0=LD(u32,4,(0u+r1),4725065u);
r2=LD(u32,4,(20u+r0),4725067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725070u);r4=p;}
r7=LD(u32,4,(12u+r4),4725071u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725075u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725078u,4725076u);r4=p;pc=t;goto out;}
L481956:steps+=7;
r0=LD(u32,4,(200u+r6),4725078u);
r1=LD(u32,4,(52u+r0),4725084u);
r2=LD(u32,4,(48u+r0),4725087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725091u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4725099u,4725094u);r4=p;pc=t;goto out;}
L48196b:steps+=5;
r1=LD(u32,4,(200u+r6),4725099u);
r0=LD(u32,4,(0u+r1),4725105u);
r2=LD(u32,4,(104u+r0),4725107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725110u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725113u,4725111u);r4=p;pc=t;goto out;}
L481979:steps+=9;
r0=LD(u32,4,(200u+r6),4725113u);
r1=LD(u32,4,(52u+r0),4725119u);
r2=LD(u32,4,(48u+r0),4725122u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725127u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725130u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4725138u,4725133u);r4=p;pc=t;goto out;}
L481992:steps+=7;
r0=LD(u32,4,(204u+r6),4725138u);
r1=LD(u32,4,(52u+r0),4725144u);
r2=LD(u32,4,(48u+r0),4725147u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725151u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4725159u,4725154u);r4=p;pc=t;goto out;}
L4819a7:steps+=5;
r1=LD(u32,4,(204u+r6),4725159u);
r0=LD(u32,4,(0u+r1),4725165u);
r2=LD(u32,4,(104u+r0),4725167u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725170u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725173u,4725171u);r4=p;pc=t;goto out;}
L4819b5:steps+=9;
r6=LD(u32,4,(204u+r6),4725173u);
r0=LD(u32,4,(52u+r6),4725179u);
r1=LD(u32,4,(48u+r6),4725182u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725187u);r4=p;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725190u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4725198u,4725193u);r4=p;pc=t;goto out;}
L4819ce:steps+=3;
{u32 x=LD(u32,4,r4,4725198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725199u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4725200u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4819e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725216u:goto L4819e0;
case 4725275u:goto L481a1b;
case 4725284u:goto L481a24;
case 4725293u:goto L481a2d;
case 4725300u:goto L481a34;
case 4725302u:goto L481a36;
case 4725315u:goto L481a43;
case 4725337u:goto L481a59;
case 4725347u:goto L481a63;
case 4725349u:goto L481a65;
case 4725356u:goto L481a6c;
case 4725368u:goto L481a78;
case 4725372u:goto L481a7c;
case 4725384u:goto L481a88;
case 4725389u:goto L481a8d;
case 4725407u:goto L481a9f;
case 4725412u:goto L481aa4;
case 4725474u:goto L481ae2;
case 4725495u:goto L481af7;
case 4725506u:goto L481b02;
case 4725515u:goto L481b0b;
case 4725525u:goto L481b15;
case 4725527u:goto L481b17;
case 4725534u:goto L481b1e;
case 4725546u:goto L481b2a;
case 4725550u:goto L481b2e;
case 4725562u:goto L481b3a;
case 4725567u:goto L481b3f;
case 4725585u:goto L481b51;
case 4725590u:goto L481b56;
case 4725632u:goto L481b80;
case 4725660u:goto L481b9c;
case 4725665u:goto L481ba1;
case 4725693u:goto L481bbd;
case 4725730u:goto L481be2;
case 4725751u:goto L481bf7;
case 4725758u:goto L481bfe;
case 4725762u:goto L481c02;
case 4725768u:goto L481c08;
case 4725771u:goto L481c0b;
default:goto out_flags;}
L4819e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4725216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725222u);r4=p;}
{u32 x=7906768u,p=r4-4;ST(u32,4,p,x,4725224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4725229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725235u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4725239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725241u);r4=p;}
r0=LD(u32,4,(8474856u),4725242u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725249u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4725254u);
r6=r1;
r0=LD(u32,4,(12u+r6),4725262u);
r0=LD(u32,4,(2088u+r0),4725265u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481a43;
L481a1b:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4725275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481a34;
L481a24:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4725284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481a34;
L481a2d:steps+=2;
r0=1u;
goto L481a36;
L481a34:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L481a36:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481c0b;
L481a43:steps+=6;
r0=LD(u32,4,(72u+r6),4725315u);
r3=LD(u32,4,(8u+r5),4725318u);
{u32 x=r3,y=(LD(u32,4,(136u+r0),4725321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4725329u);r4=p;}
if(!zf)goto L481b0b;
L481a59:steps+=3;
r2=LD(u32,4,(0u+r1),4725337u);
r0=LD(u32,4,(148u+r2),4725339u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4725347u,4725345u);r4=p;pc=t;goto out;}
L481a63:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L481a65:steps+=3;
r1=LD(u32,4,(20u+r6),4725349u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481aa4;
L481a6c:steps+=5;
r0=LD(u32,4,(24u+r6),4725356u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L481aa4;
L481a78:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481a88;
L481a7c:steps+=5;
r0=LD(u32,4,(24u+r6),4725372u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481a8d;
L481a88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4725389u,4725384u);r4=p;pc=t;goto out;}
L481a8d:steps+=6;
r1=LD(u32,4,(20u+r6),4725389u);
r1=LD(u32,4,(0u+r1+(r7<<2)),4725392u);
r2=LD(u32,4,(0u+r1),4725395u);
r0=LD(u32,4,(148u+r2),4725397u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4725403u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4725407u,4725405u);r4=p;pc=t;goto out;}
L481a9f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4725349u;goto out_flags;}goto L481a65;}
L481aa4:steps+=11;
r0=LD(u32,4,(12u+r6),4725412u);
r1=(4294967160u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725421u);r4=p;}
ST(u32,4,(2196u+r0),r1,4725423u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4725429u);r4=p;}
r1=(28u+r4);
ST(u32,4,(2200u+r0),4726336u,4725438u);
ST(u32,4,(52u+r4),15u,4725448u);
ST(u32,4,(48u+r4),0u,4725456u);
ST(u8,1,(32u+r4),0u,4725464u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4725474u,4725469u);r4=p;pc=t;goto out;}
L481ae2:steps+=5;
r1=(20u+r4);
ST(u32,4,(88u+r4),0u,4725478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725486u);r4=p;}
r1=LD(u32,4,(12u+r6),4725487u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4725495u,4725490u);r4=p;pc=t;goto out;}
L481af7:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4725495u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481c0b;
L481b02:steps+=2;
r2=LD(u32,4,(24u+r4),4725506u);
goto L481c02;
L481b0b:steps+=3;
r0=LD(u32,4,(0u+r1),4725515u);
r2=LD(u32,4,(148u+r0),4725517u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4725525u,4725523u);r4=p;pc=t;goto out;}
L481b15:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L481b17:steps+=3;
r1=LD(u32,4,(20u+r6),4725527u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481b56;
L481b1e:steps+=5;
r0=LD(u32,4,(24u+r6),4725534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L481b56;
L481b2a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481b3a;
L481b2e:steps+=5;
r0=LD(u32,4,(24u+r6),4725550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481b3f;
L481b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4725567u,4725562u);r4=p;pc=t;goto out;}
L481b3f:steps+=6;
r0=LD(u32,4,(20u+r6),4725567u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4725570u);
r2=LD(u32,4,(0u+r1),4725573u);
r0=LD(u32,4,(148u+r2),4725575u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4725581u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4725585u,4725583u);r4=p;pc=t;goto out;}
L481b51:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4725527u;goto out_flags;}goto L481b17;}
L481b56:steps+=9;
r1=LD(u32,4,(12u+r6),4725590u);
ST(u8,1,(2415u+r1),1u,4725593u);
r0=LD(u32,4,(12u+r6),4725600u);
r1=(4294967160u+r6);
ST(u32,4,(2200u+r0),4726032u,4725609u);
ST(u32,4,(2196u+r0),r1,4725619u);
r0=LD(u32,4,(36u+r6),4725625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481b9c;
L481b80:steps+=11;
r1=LD(u32,4,(40u+r6),4725632u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4725642u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725642u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481ba1;
L481b9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4725665u,4725660u);r4=p;pc=t;goto out;}
L481ba1:steps+=9;
r0=LD(u32,4,(36u+r6),4725665u);
r2=(0u+(r3<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725675u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r0+(r2<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725684u);r4=p;}
r1=(76u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4725693u,4725688u);r4=p;pc=t;goto out;}
L481bbd:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725693u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4725695u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4725704u);
ST(u32,4,(76u+r4),0u,4725712u);
ST(u8,1,(60u+r4),0u,4725720u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4725730u,4725725u);r4=p;pc=t;goto out;}
L481be2:steps+=5;
r1=(48u+r4);
ST(u32,4,(88u+r4),1u,4725734u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725742u);r4=p;}
r1=LD(u32,4,(12u+r6),4725743u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4725751u,4725746u);r4=p;pc=t;goto out;}
L481bf7:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4725751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481c0b;
L481bfe:steps+=1;
r2=LD(u32,4,(52u+r4),4725758u);
L481c02:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725762u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4725768u,4725763u);r4=p;pc=t;goto out;}
L481c08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481c0b:steps+=9;
r1=LD(u32,4,(80u+r4),4725771u);
ST(u32,4,(0u+X->fs),r1,4725775u);
{u32 x=LD(u32,4,r4,4725782u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4725783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4725785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4725788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4725789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725792u:goto L481c20;
default:goto out_flags;}
L481c20:steps+=6;
r1=LD(u32,4,(8546708u),4725792u);
r0=LD(u32,4,(0u+r1),4725798u);
r2=LD(u32,4,(8539132u),4725800u);
r0=LD(u32,4,(216u+r0),4725806u);
ST(u32,4,(4u+r4),r2,4725812u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725824u:goto L481c40;
case 4725878u:goto L481c76;
case 4725912u:goto L481c98;
case 4725928u:goto L481ca8;
case 4725935u:goto L481caf;
case 4725941u:goto L481cb5;
case 4725952u:goto L481cc0;
case 4725966u:goto L481cce;
case 4725986u:goto L481ce2;
case 4725993u:goto L481ce9;
case 4725997u:goto L481ced;
case 4726003u:goto L481cf3;
case 4726006u:goto L481cf6;
default:goto out_flags;}
L481c40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725824u);r4=p;}
{u32 x=7833760u,p=r4-4;ST(u32,4,p,x,4725826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4725831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725837u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4725841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725842u);r4=p;}
r0=LD(u32,4,(8474856u),4725843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725850u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4725855u);
r6=r1;
r1=LD(u32,4,(60u+r6),4725863u);
r0=LD(u32,4,(84u+r4),4725866u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4725870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481cb5;
L481c76:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4725878u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4725882u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4725891u);
ST(u32,4,(40u+r4),r3,4725899u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4725903u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4725912u,4725907u);r4=p;pc=t;goto out;}
L481c98:steps+=4;
ST(u32,4,(76u+r4),r3,4725912u);
r6=LD(u32,4,(60u+r6),4725916u);
r3=(12u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4725928u,4725923u);r4=p;pc=t;goto out;}
L481ca8:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4725928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481cf6;
L481caf:steps+=2;
r2=LD(u32,4,(16u+r4),4725935u);
goto L481ced;
L481cb5:steps+=3;
r1=LD(u32,4,(64u+r6),4725941u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4725944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481cf6;
L481cc0:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4725952u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4725966u,4725961u);r4=p;pc=t;goto out;}
L481cce:steps+=4;
ST(u32,4,(76u+r4),1u,4725966u);
r6=LD(u32,4,(64u+r6),4725974u);
r3=(40u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4725986u,4725981u);r4=p;pc=t;goto out;}
L481ce2:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4725986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481cf6;
L481ce9:steps+=1;
r2=LD(u32,4,(44u+r4),4725993u);
L481ced:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725997u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4726003u,4725998u);r4=p;pc=t;goto out;}
L481cf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481cf6:steps+=7;
r1=LD(u32,4,(68u+r4),4726006u);
ST(u32,4,(0u+X->fs),r1,4726010u);
{u32 x=LD(u32,4,r4,4726017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4726018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4726019u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4726023u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726032u:goto L481d10;
case 4726102u:goto L481d56;
case 4726116u:goto L481d64;
case 4726135u:goto L481d77;
case 4726141u:goto L481d7d;
case 4726167u:goto L481d97;
case 4726186u:goto L481daa;
case 4726225u:goto L481dd1;
case 4726265u:goto L481df9;
case 4726278u:goto L481e06;
case 4726288u:goto L481e10;
case 4726298u:goto L481e1a;
case 4726301u:goto L481e1d;
default:goto out_flags;}
L481d10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4726032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726038u);r4=p;}
{u32 x=7892203u,p=r4-4;ST(u32,4,p,x,4726040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4726045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726051u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4726058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726060u);r4=p;}
r0=LD(u32,4,(8474856u),4726061u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726068u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4726076u);
r7=r1;
r6=LD(u32,4,(148u+r7),4726084u);
r0=LD(u32,4,(1988u+r6),4726090u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481d7d;
L481d56:steps+=5;
r1=LD(u32,4,(800u+r6),4726102u);
r2=LD(u32,4,(0u+r1),4726108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726110u);r4=p;}
r0=LD(u32,4,(16u+r2),4726111u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4726116u,4726114u);r4=p;pc=t;goto out;}
L481d64:steps+=6;
r2=LD(u32,4,(0u+r6),4726116u);
r0=LD(u32,4,(1988u+r6),4726118u);
r2=LD(u32,4,(136u+r2),4726124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726130u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4726135u,4726133u);r4=p;pc=t;goto out;}
L481d77:steps+=1;
ST(u32,4,(1988u+r6),r3,4726135u);
L481d7d:steps+=7;
r6=LD(u32,4,(148u+r7),4726141u);
r1=LD(u32,4,(800u+r6),4726147u);
r0=LD(u32,4,(0u+r1),4726153u);
r2=LD(u32,4,(2100u+r6),4726155u);
r0=LD(u32,4,(16u+r0),4726161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4726164u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4726167u,4726165u);r4=p;pc=t;goto out;}
L481d97:steps+=6;
r2=LD(u32,4,(0u+r6),4726167u);
r0=LD(u32,4,(2100u+r6),4726169u);
r2=LD(u32,4,(136u+r2),4726175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726181u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4726186u,4726184u);r4=p;pc=t;goto out;}
L481daa:steps+=9;
ST(u32,4,(2100u+r6),r3,4726186u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4726192u);r4=p;}
r6=15u;
{u32 x=8062116u,p=r4-4;ST(u32,4,p,x,4726199u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4726208u);
ST(u32,4,(48u+r4),r3,4726212u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4726216u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4726225u,4726220u);r4=p;pc=t;goto out;}
L481dd1:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4726230u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726234u);r4=p;}
ST(u32,4,(232u+r4),r3,4726236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4726243u);r4=p;}
{u32 x=r7,y=(212u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),r6,4726250u);
ST(u32,4,(20u+r1),r3,4726253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726256u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4726257u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4726265u,4726260u);r4=p;pc=t;goto out;}
L481df9:steps+=3;
r7=(48u+r4);
r6=(80u+r4);
{u32 t=4726448u,p=r4-4;ST(u32,4,p,4726278u,4726273u);r4=p;pc=t;goto out;}
L481e06:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4726281u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481e1d;
L481e10:steps+=3;
r0=LD(u32,4,(24u+r4),4726288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4726298u,4726293u);r4=p;pc=t;goto out;}
L481e1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481e1d:steps+=9;
r1=LD(u32,4,(192u+r4),4726301u);
ST(u32,4,(0u+X->fs),r1,4726308u);
{u32 x=LD(u32,4,r4,4726315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4726316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4726317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4726318u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4726321u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4726322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726336u:goto L481e40;
case 4726380u:goto L481e6c;
case 4726399u:goto L481e7f;
case 4726424u:goto L481e98;
default:goto out_flags;}
L481e40:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726338u);r4=p;}
r7=r1;
r0=LD(u32,4,(148u+r7),4726341u);
ST(u8,1,(2415u+r0),0u,4726347u);
r6=LD(u32,4,(148u+r7),4726354u);
r1=LD(u32,4,(800u+r6),4726360u);
r2=LD(u32,4,(0u+r1),4726366u);
r0=LD(u32,4,(2100u+r6),4726368u);
r2=LD(u32,4,(16u+r2),4726374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726377u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4726380u,4726378u);r4=p;pc=t;goto out;}
L481e6c:steps+=6;
r1=LD(u32,4,(2100u+r6),4726380u);
r0=LD(u32,4,(0u+r6),4726386u);
r2=LD(u32,4,(136u+r0),4726388u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726394u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4726399u,4726397u);r4=p;pc=t;goto out;}
L481e7f:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726399u);r4=p;}
ST(u32,4,(2100u+r6),0u,4726401u);
r1=LD(u32,4,(148u+r7),4726411u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726417u);r4=p;}
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4726424u,4726419u);r4=p;pc=t;goto out;}
L481e98:steps+=4;
{u32 x=LD(u32,4,r4,4726424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4726425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4726426u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4726427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726432u:goto L481ea0;
default:goto out_flags;}
L481ea0:steps+=6;
r1=LD(u32,4,(4u+r4),4726432u);
ST(u32,4,(4u+r0),r1,4726436u);
r1=LD(u32,4,(8u+r4),4726439u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4726445u);
{pc=LD(u32,4,r4,4726447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726448u:goto L481eb0;
case 4726499u:goto L481ee3;
case 4726503u:goto L481ee7;
case 4726517u:goto L481ef5;
case 4726538u:goto L481f0a;
case 4726546u:goto L481f12;
case 4726553u:goto L481f19;
case 4726563u:goto L481f23;
case 4726566u:goto L481f26;
default:goto out_flags;}
L481eb0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726448u);r4=p;}
{u32 x=7892152u,p=r4-4;ST(u32,4,p,x,4726450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4726455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726461u);r4=p;}
r0=LD(u32,4,(8474856u),4726462u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726469u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4726474u);
ST(u32,4,(12u+r4),0u,4726480u);
{u32 x=LD(u32,4,(44u+r4),4726488u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4726493u);
if(!cf)goto L481ee7;
L481ee3:steps+=1;
r0=(24u+r4);
L481ee7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726503u);r4=p;}
r0=LD(u32,4,(8547524u),4726504u);
r0=LD(u32,4,(120u+r0),4726509u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4726517u,4726512u);r4=p;pc=t;goto out;}
L481ef5:steps+=8;
r1=LD(u32,4,(8547524u),4726517u);
r2=LD(u32,4,(0u+r1),4726523u);
r0=LD(u32,4,(32u+r2),4726525u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4726531u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4726533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726535u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4726538u,4726536u);r4=p;pc=t;goto out;}
L481f0a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726538u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4726546u,4726541u);r4=p;pc=t;goto out;}
L481f12:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4726546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481f26;
L481f19:steps+=3;
r1=LD(u32,4,(24u+r4),4726553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4726563u,4726558u);r4=p;pc=t;goto out;}
L481f23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481f26:steps+=6;
r0=r6;
r1=LD(u32,4,(4u+r4),4726568u);
ST(u32,4,(0u+X->fs),r1,4726572u);
{u32 x=LD(u32,4,r4,4726579u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4726583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726592u:goto L481f40;
default:goto out_flags;}
L481f40:steps+=6;
r1=LD(u32,4,(4u+r4),4726592u);
ST(u32,4,(4u+r0),r1,4726596u);
r1=LD(u32,4,(8u+r4),4726599u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4726605u);
{pc=LD(u32,4,r4,4726607u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726640u:goto L481f70;
default:goto out_flags;}
L481f70:steps+=6;
r1=LD(u32,4,(4u+r4),4726640u);
ST(u32,4,(4u+r0),r1,4726644u);
r1=LD(u32,4,(8u+r4),4726647u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4726653u);
{pc=LD(u32,4,r4,4726655u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726672u:goto L481f90;
default:goto out_flags;}
L481f90:steps+=5;
r0=LD(u32,4,(4u+r4),4726672u);
ST(u32,4,(0u+r1),r0,4726676u);
r0=LD(u32,4,(8u+r4),4726678u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4726684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f481fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726688u:goto L481fa0;
case 4726731u:goto L481fcb;
default:goto out_flags;}
L481fa0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726688u);r4=p;}
{u32 x=7851976u,p=r4-4;ST(u32,4,p,x,4726690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4726695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726702u);r4=p;}
r0=LD(u32,4,(8474856u),4726703u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726710u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4726715u);
r6=LD(u32,4,(24u+r4),4726721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726725u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4726731u,4726726u);r4=p;pc=t;goto out;}
L481fcb:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),8062484u,4726733u);
ST(u32,4,(140u+r6),r0,4726739u);
ST(u32,4,(144u+r6),r0,4726745u);
ST(u32,4,(148u+r6),r0,4726751u);
r0=LD(u32,4,(28u+r4),4726757u);
{u32 x=LD(u32,4,(72u+r6),4726761u),y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4726761u);}
ST(u32,4,(152u+r6),r0,4726765u);
ST(u32,4,(80u+r6),100u,4726771u);
r0=r6;
r1=LD(u32,4,(8u+r4),4726780u);
ST(u32,4,(0u+X->fs),r1,4726784u);
{u32 x=LD(u32,4,r4,4726791u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4726792u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4726796u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726800u:goto L482010;
case 4726819u:goto L482023;
case 4726825u:goto L482029;
case 4726828u:goto L48202c;
case 4726865u:goto L482051;
case 4726872u:goto L482058;
case 4726878u:goto L48205e;
case 4726881u:goto L482061;
case 4726924u:goto L48208c;
default:goto out_flags;}
L482010:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726800u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8062484u,4726803u);
r0=LD(u32,4,(140u+r6),4726809u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48202c;
L482023:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726819u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4726825u,4726820u);r4=p;pc=t;goto out;}
L482029:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48202c:steps+=5;
r1=r6;
ST(u32,4,(140u+r6),0u,4726830u);
ST(u32,4,(144u+r6),0u,4726840u);
ST(u32,4,(148u+r6),0u,4726850u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4726865u,4726860u);r4=p;pc=t;goto out;}
L482051:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4726865u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482061;
L482058:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4726878u,4726873u);r4=p;pc=t;goto out;}
L48205e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482061:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4726883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4726884u);r4+=8;goto out;}
L48208c:steps+=6;
ST(u32,4,(140u+r6),0u,4726924u);
ST(u32,4,(144u+r6),0u,4726934u);
ST(u32,4,(148u+r6),0u,4726944u);
r1=r6;
{u32 x=LD(u32,4,r4,4726956u);r4+=4;r6=x;}
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4820c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726976u:goto L4820c0;
case 4726995u:goto L4820d3;
case 4727002u:goto L4820da;
case 4727014u:goto L4820e6;
case 4727018u:goto L4820ea;
case 4727030u:goto L4820f6;
case 4727035u:goto L4820fb;
case 4727047u:goto L482107;
case 4727055u:goto L48210f;
case 4727063u:goto L482117;
case 4727071u:goto L48211f;
case 4727079u:goto L482127;
case 4727087u:goto L48212f;
case 4727092u:goto L482134;
default:goto out_flags;}
L4820c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4726977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4726978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726979u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726982u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4820d3:steps+=3;
r1=LD(u32,4,(4u+r6),4726995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48212f;
L4820da:steps+=5;
r0=LD(u32,4,(8u+r6),4727002u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48212f;
L4820e6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4820f6;
L4820ea:steps+=5;
r0=LD(u32,4,(8u+r6),4727018u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4820fb;
L4820f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727035u,4727030u);r4=p;pc=t;goto out;}
L4820fb:steps+=5;
r0=LD(u32,4,(4u+r6),4727035u);
r1=LD(u32,4,(0u+r0+(r5<<0)),4727038u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r3),4727043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48211f;
L482107:steps+=3;
r2=LD(u32,4,(4u+r0),4727047u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4727050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48211f;
L48210f:steps+=3;
r1=LD(u32,4,(8u+r0),4727055u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4727058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48211f;
L482117:steps+=3;
r2=LD(u32,4,(12u+r0),4727063u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),4727066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482127;
L48211f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4726995u;goto out_flags;}goto L4820d3;}
L482127:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4727081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727083u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4727084u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4727085u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727086u);r4+=4;goto out;}
L48212f:steps+=1;
{u32 t=4215456u,p=r4-4;ST(u32,4,p,4727092u,4727087u);r4=p;pc=t;goto out;}
L482134:steps+=7;
{u32 x=LD(u32,4,r4,4727092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727094u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4727097u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4727098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727104u:goto L482140;
case 4727136u:goto L482160;
case 4727150u:goto L48216e;
case 4727169u:goto L482181;
case 4727173u:goto L482185;
case 4727188u:goto L482194;
case 4727193u:goto L482199;
case 4727209u:goto L4821a9;
case 4727217u:goto L4821b1;
case 4727225u:goto L4821b9;
case 4727233u:goto L4821c1;
case 4727243u:goto L4821cb;
case 4727257u:goto L4821d9;
case 4727262u:goto L4821de;
case 4727275u:goto L4821eb;
case 4727283u:goto L4821f3;
case 4727288u:goto L4821f8;
case 4727301u:goto L482205;
case 4727304u:goto L482208;
case 4727336u:goto L482228;
case 4727343u:goto L48222f;
default:goto out_flags;}
L482140:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727114u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
ST(u32,4,(12u+r4),r7,4727119u);
goto L482160;
L482160:steps+=3;
r1=LD(u32,4,(140u+r6),4727136u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48222f;
L48216e:steps+=5;
r0=LD(u32,4,(144u+r6),4727150u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48222f;
L482181:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482194;
L482185:steps+=5;
r0=LD(u32,4,(144u+r6),4727173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482199;
L482194:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727193u,4727188u);r4=p;pc=t;goto out;}
L482199:steps+=5;
r0=LD(u32,4,(140u+r6),4727193u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),4727199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),4727203u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),4727205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4821c1;
L4821a9:steps+=3;
r2=LD(u32,4,(4u+r0),4727209u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4727212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4821c1;
L4821b1:steps+=3;
r1=LD(u32,4,(8u+r0),4727217u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4727220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4821c1;
L4821b9:steps+=3;
r2=LD(u32,4,(12u+r0),4727225u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),4727228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4821cb;
L4821c1:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4727236u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4727236u);}
{if(steps>=X->end){pc=4727136u;goto out_flags;}goto L482160;}
L4821cb:steps+=3;
r3=LD(u32,4,(140u+r6),4727243u);
{u32 x=r3,y=(LD(u32,4,(144u+r6),4727249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4821de;
L4821d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727262u,4727257u);r4=p;pc=t;goto out;}
L4821de:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(144u+r6),4727267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4821f3;
L4821eb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(140u+r6),4727275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4821f8;
L4821f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727288u,4727283u);r4=p;pc=t;goto out;}
L4821f8:steps+=4;
r2=LD(u32,4,(144u+r6),4727288u);
r0=(16u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482228;
L482205:steps+=1;
r1=(4294967280u+r0);
L482208:steps+=12;
r7=LD(u32,4,(0u+r0),4727304u);
ST(u32,4,(0u+r1),r7,4727306u);
r7=LD(u32,4,(4u+r0),4727308u);
ST(u32,4,(4u+r1),r7,4727311u);
r7=LD(u32,4,(8u+r0),4727314u);
ST(u32,4,(8u+r1),r7,4727317u);
r7=LD(u32,4,(12u+r0),4727320u);
ST(u32,4,(12u+r1),r7,4727323u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4727304u;goto out_flags;}goto L482208;}
L482228:steps+=1;
{u32 x=LD(u32,4,(144u+r6),4727336u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4727336u);}
L48222f:steps+=5;
{u32 x=LD(u32,4,r4,4727343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727344u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4727347u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4727348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727360u:goto L482240;
case 4727386u:goto L48225a;
case 4727401u:goto L482269;
case 4727410u:goto L482272;
case 4727420u:goto L48227c;
case 4727433u:goto L482289;
case 4727447u:goto L482297;
default:goto out_flags;}
L482240:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727360u);r4=p;}
r3=LD(u32,4,(12u+r4),4727361u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727365u);r4=p;}
r5=LD(u32,4,(12u+r4),4727366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727371u);r4=p;}
r7=LD(u32,4,(28u+r4),4727372u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727378u);r4=p;}
r6=r1;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,4727386u,4727381u);r4=p;pc=t;goto out;}
L48225a:steps+=4;
r0=LD(u32,4,(8546708u),4727386u);
r0=LD(u32,4,(2376u+r0),4727391u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482272;
L482269:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4727401u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L482297;
L482272:steps+=3;
r0=LD(u32,4,(140u+r6),4727410u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482297;
L48227c:steps+=4;
r1=LD(u32,4,(144u+r6),4727420u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L482297;
L482289:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727433u);r4=p;}
r7=LD(u32,4,(152u+r6),4727434u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727441u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4727447u,4727442u);r4=p;pc=t;goto out;}
L482297:steps+=5;
{u32 x=LD(u32,4,r4,4727447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727448u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727449u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4727450u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4727451u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4822a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727456u:goto L4822a0;
case 4727472u:goto L4822b0;
case 4727481u:goto L4822b9;
case 4727491u:goto L4822c3;
case 4727504u:goto L4822d0;
case 4727523u:goto L4822e3;
default:goto out_flags;}
L4822a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4727456u);r4=p;}
r0=LD(u32,4,(8546708u),4727457u);
r0=LD(u32,4,(2376u+r0),4727462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4822b9;
L4822b0:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4727472u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4822e3;
L4822b9:steps+=3;
r0=LD(u32,4,(140u+r1),4727481u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4822e3;
L4822c3:steps+=4;
r2=LD(u32,4,(144u+r1),4727491u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4822e3;
L4822d0:steps+=5;
r1=LD(u32,4,(152u+r1),4727504u);
r0=LD(u32,4,(0u+r1),4727510u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(208u+r0),4727515u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4822e3:steps+=2;
{u32 x=LD(u32,4,r4,4727523u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727524u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4822f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727536u:goto L4822f0;
case 4727554u:goto L482302;
case 4727571u:goto L482313;
case 4727589u:goto L482325;
case 4727599u:goto L48232f;
case 4727612u:goto L48233c;
case 4727632u:goto L482350;
case 4727642u:goto L48235a;
case 4727657u:goto L482369;
case 4727661u:goto L48236d;
case 4727676u:goto L48237c;
case 4727681u:goto L482381;
case 4727696u:goto L482390;
case 4727705u:goto L482399;
case 4727716u:goto L4823a4;
case 4727725u:goto L4823ad;
case 4727733u:goto L4823b5;
case 4727746u:goto L4823c2;
case 4727756u:goto L4823cc;
case 4727766u:goto L4823d6;
default:goto out_flags;}
L4822f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4727536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727537u);r4=p;}
r6=r1;
r0=LD(u32,4,(140u+r6),4727540u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4823d6;
L482302:steps+=4;
r1=LD(u32,4,(144u+r6),4727554u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4823d6;
L482313:steps+=3;
r0=LD(u32,4,(8546708u),4727571u);
{u32 x=LD(u32,4,(812u+r0),4727576u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4823d6;
L482325:steps+=3;
r0=LD(u32,4,(2376u+r0),4727589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48233c;
L48232f:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4727599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4823d6;
L48233c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727612u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727613u);r4=p;}
r5=LD(u32,4,(20u+r4),4727614u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727618u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L482350;
L482350:steps+=3;
r1=LD(u32,4,(140u+r6),4727632u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4823cc;
L48235a:steps+=5;
r0=LD(u32,4,(144u+r6),4727642u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4823cc;
L482369:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48237c;
L48236d:steps+=5;
r0=LD(u32,4,(144u+r6),4727661u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482381;
L48237c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727681u,4727676u);r4=p;pc=t;goto out;}
L482381:steps+=5;
r0=LD(u32,4,(140u+r6),4727681u);
r1=LD(u32,4,(0u+r0+(r3<<0)),4727687u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4823ad;
L482390:steps+=4;
r2=LD(u32,4,(8u+r0),4727696u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4823ad;
L482399:steps+=4;
r1=LD(u32,4,(4u+r0),4727705u);
r2=LD(u32,4,(28u+r4),4727708u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4823ad;
L4823a4:steps+=4;
r0=LD(u32,4,(12u+r0),4727716u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4823b5;
L4823ad:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4727632u;goto out_flags;}goto L482350;}
L4823b5:steps+=3;
r1=LD(u32,4,(8546708u),4727733u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4727739u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4727746u,4727741u);r4=p;pc=t;goto out;}
L4823c2:steps+=7;
{u32 x=LD(u32,4,r4,4727746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4727748u);r4+=4;r3=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4727751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727752u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727753u);r4+=12;goto out;}
L4823cc:steps+=7;
{u32 x=LD(u32,4,r4,4727756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4727758u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4727761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727762u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727763u);r4+=12;goto out;}
L4823d6:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4727768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727769u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4727770u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4823e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727776u:goto L4823e0;
case 4727792u:goto L4823f0;
case 4727806u:goto L4823fe;
case 4727821u:goto L48240d;
case 4727825u:goto L482411;
case 4727840u:goto L482420;
case 4727845u:goto L482425;
case 4727868u:goto L48243c;
case 4727883u:goto L48244b;
case 4727892u:goto L482454;
case 4727901u:goto L48245d;
case 4727909u:goto L482465;
case 4727919u:goto L48246f;
case 4727930u:goto L48247a;
default:goto out_flags;}
L4823e0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727779u);r4=p;}
r3=LD(u32,4,(16u+r4),4727780u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727785u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),r7,4727788u);
L4823f0:steps+=4;
r1=LD(u32,4,(140u+r6),4727792u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4727800u);
if(zf)goto L48247a;
L4823fe:steps+=5;
r0=LD(u32,4,(144u+r6),4727806u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48247a;
L48240d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482420;
L482411:steps+=5;
r0=LD(u32,4,(144u+r6),4727825u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482425;
L482420:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4727845u,4727840u);r4=p;pc=t;goto out;}
L482425:steps+=8;
r0=LD(u32,4,(140u+r6),4727845u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),4727851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),4727855u);
r5=LD(u32,4,(8u+r3),4727857u);
r2=LD(u32,4,(0u+r0),4727860u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L482465;
L48243c:steps+=6;
r7=LD(u32,4,(4u+r3),4727868u);
r3=LD(u32,4,(12u+r3),4727871u);
r5=LD(u32,4,(4u+r0),4727874u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48245d;
L48244b:steps+=4;
r3=LD(u32,4,(8u+r0),4727883u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48245d;
L482454:steps+=4;
r0=LD(u32,4,(12u+r0),4727892u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48246f;
L48245d:steps+=2;
r7=LD(u32,4,(16u+r4),4727901u);
r3=LD(u32,4,(24u+r4),4727905u);
L482465:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4727912u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4727912u);}
{if(steps>=X->end){pc=4727792u;goto out_flags;}goto L4823f0;}
L48246f:steps+=6;
{u32 x=LD(u32,4,r4,4727919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727920u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4727923u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4727927u);r4+=8;goto out;}
L48247a:steps+=6;
{u32 x=LD(u32,4,r4,4727930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727931u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4727934u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4727938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727952u:goto L482490;
case 4727968u:goto L4824a0;
case 4727983u:goto L4824af;
case 4727992u:goto L4824b8;
case 4728001u:goto L4824c1;
case 4728010u:goto L4824ca;
default:goto out_flags;}
L482490:steps+=9;
r2=LD(u32,4,(8u+r0),4727952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727955u);r4=p;}
r3=LD(u32,4,(0u+r1),4727956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727959u);r4=p;}
r7=LD(u32,4,(0u+r0),4727960u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4824ca;
L4824a0:steps+=6;
r2=LD(u32,4,(4u+r0),4727968u);
r0=LD(u32,4,(12u+r0),4727971u);
r6=LD(u32,4,(4u+r1),4727974u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4824ca;
L4824af:steps+=4;
r0=LD(u32,4,(8u+r1),4727983u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4824ca;
L4824b8:steps+=4;
r1=LD(u32,4,(12u+r1),4727992u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4824ca;
L4824c1:steps+=5;
{u32 x=LD(u32,4,r4,4728001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4728002u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4728008u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4728009u);r4+=4;goto out;}
L4824ca:steps+=5;
{u32 x=LD(u32,4,r4,4728010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4728011u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4728014u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4728015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728080u:goto L482510;
case 4728095u:goto L48251f;
case 4728102u:goto L482526;
case 4728108u:goto L48252c;
case 4728111u:goto L48252f;
default:goto out_flags;}
L482510:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728080u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728083u);r4=p;}
ST(u32,4,(0u+r6),8062772u,4728084u);
{u32 t=5406352u,p=r4-4;ST(u32,4,p,4728095u,4728090u);r4=p;pc=t;goto out;}
L48251f:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4728095u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48252f;
L482526:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728108u,4728103u);r4=p;pc=t;goto out;}
L48252c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48252f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4728113u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4728114u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728160u:goto L482560;
case 4728174u:goto L48256e;
case 4728179u:goto L482573;
default:goto out_flags;}
L482560:steps+=3;
r0=LD(u32,4,(8546708u),4728160u);
{u32 x=LD(u32,4,(812u+r0),4728165u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L482573;
L48256e:steps+=1;
{pc=5409312u;goto out_flags;}
L482573:steps+=1;
{pc=LD(u32,4,r4,4728179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728192u:goto L482580;
case 4728223u:goto L48259f;
case 4728232u:goto L4825a8;
case 4728256u:goto L4825c0;
default:goto out_flags;}
L482580:steps+=14;
r0=LD(u32,4,(4u+r4),4728192u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728196u);r4=p;}
r3=LD(u32,4,(16u+r4),4728197u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728201u);r4=p;}
r5=LD(u32,4,(16u+r4),4728202u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728207u);r4=p;}
r7=LD(u32,4,(32u+r4),4728208u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728213u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728215u);r4=p;}
r6=r1;
{u32 t=5410400u,p=r4-4;ST(u32,4,p,4728223u,4728218u);r4=p;pc=t;goto out;}
L48259f:steps+=2;
{u32 x=LD(u32,4,(256u+r6),4728223u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4825c0;
L4825a8:steps+=9;
r1=LD(u32,4,(256u+r6),4728232u);
r2=LD(u32,4,(0u+r1),4728238u);
r0=LD(u32,4,(20u+r4),4728240u);
r2=LD(u32,4,(220u+r2),4728244u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728251u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728253u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4728256u,4728254u);r4=p;pc=t;goto out;}
L4825c0:steps+=5;
{u32 x=LD(u32,4,r4,4728256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4728257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4728258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4728259u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4728260u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4825d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728272u:goto L4825d0;
case 4728360u:goto L482628;
case 4728395u:goto L48264b;
case 4728430u:goto L48266e;
case 4728462u:goto L48268e;
case 4728469u:goto L482695;
case 4728479u:goto L48269f;
case 4728482u:goto L4826a2;
case 4728501u:goto L4826b5;
case 4728511u:goto L4826bf;
case 4728514u:goto L4826c2;
case 4728541u:goto L4826dd;
case 4728551u:goto L4826e7;
case 4728554u:goto L4826ea;
case 4728629u:goto L482735;
case 4728634u:goto L48273a;
case 4728658u:goto L482752;
case 4728675u:goto L482763;
case 4728709u:goto L482785;
case 4728719u:goto L48278f;
case 4728738u:goto L4827a2;
case 4728747u:goto L4827ab;
case 4728749u:goto L4827ad;
case 4728751u:goto L4827af;
case 4728785u:goto L4827d1;
case 4728816u:goto L4827f0;
case 4728842u:goto L48280a;
case 4728873u:goto L482829;
case 4728886u:goto L482836;
case 4728889u:goto L482839;
default:goto out_flags;}
L4825d0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728272u);r4=p;}
{u32 x=7944547u,p=r4-4;ST(u32,4,p,x,4728274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4728279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728285u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728291u);r4=p;}
r0=LD(u32,4,(8474856u),4728292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728299u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4728307u);
r6=r1;
ST(u32,4,(104u+r4),r7,4728315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(140u+r4),r3,4728321u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728328u);r4=p;}
r5=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4728334u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4728343u);
ST(u32,4,(48u+r4),r3,4728347u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4728351u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4728360u,4728355u);r4=p;pc=t;goto out;}
L482628:steps+=8;
ST(u8,1,(140u+r4),1u,4728360u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728368u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4728369u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,4728378u);
ST(u32,4,(76u+r4),r3,4728382u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4728386u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4728395u,4728390u);r4=p;pc=t;goto out;}
L48264b:steps+=8;
ST(u8,1,(140u+r4),2u,4728395u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728403u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4728404u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,4728413u);
ST(u32,4,(104u+r4),r3,4728417u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4728421u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4728430u,4728425u);r4=p;pc=t;goto out;}
L48266e:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728430u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728435u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728440u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4728445u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4728446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728448u);r4=p;}
ST(u8,1,(164u+r4),3u,4728449u);
{u32 t=4975984u,p=r4-4;ST(u32,4,p,4728462u,4728457u);r4=p;pc=t;goto out;}
L48268e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4728462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4826a2;
L482695:steps+=3;
r0=LD(u32,4,(80u+r4),4728469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728479u,4728474u);r4=p;pc=t;goto out;}
L48269f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4826a2:steps+=5;
ST(u32,4,(100u+r4),r5,4728482u);
ST(u32,4,(96u+r4),r3,4728486u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4728490u);
{u32 x=LD(u32,4,(72u+r4),4728494u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4826c2;
L4826b5:steps+=3;
r1=LD(u32,4,(52u+r4),4728501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728511u,4728506u);r4=p;pc=t;goto out;}
L4826bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4826c2:steps+=6;
ST(u32,4,(72u+r4),r5,4728514u);
ST(u32,4,(68u+r4),r3,4728518u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4728522u);
ST(u8,1,(140u+r4),7u,4728526u);
{u32 x=LD(u32,4,(44u+r4),4728534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4826ea;
L4826dd:steps+=3;
r2=LD(u32,4,(24u+r4),4728541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4728545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728551u,4728546u);r4=p;pc=t;goto out;}
L4826e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4826ea:steps+=13;
ST(u32,4,(44u+r4),r5,4728554u);
ST(u32,4,(360u+r7),8040108u,4728558u);
r1=LD(u32,4,(344u+r7),4728568u);
r5=(360u+r7);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4728580u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,4728588u);r4=p;}
ST(u32,4,(48u+r4),r3,4728593u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4728597u);
ST(u32,4,(0u+r7),8063236u,4728601u);
ST(u32,4,(136u+r7),8063576u,4728607u);
ST(u32,4,(0u+r5),8063608u,4728617u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4728629u,4728624u);r4=p;pc=t;goto out;}
L482735:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482785;
L48273a:steps+=5;
r1=LD(u32,4,(348u+r7),4728634u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4728640u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8063056u,p=r4-4;ST(u32,4,p,x,4728648u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4728658u,4728653u);r4=p;pc=t;goto out;}
L482752:steps+=4;
r1=LD(u32,4,(8540156u),4728658u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4728664u);r4=p;}
r6=(116u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4728675u,4728670u);r4=p;pc=t;goto out;}
L482763:steps+=10;
r1=LD(u32,4,(348u+r7),4728675u);
r2=LD(u32,4,(0u+r0),4728681u);
{u32 x=r1,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4728689u);
r2=LD(u32,4,(4u+r0),4728691u);
ST(u32,4,(4u+r1),r2,4728694u);
r2=LD(u32,4,(8u+r0),4728697u);
ST(u32,4,(8u+r1),r2,4728700u);
r0=LD(u32,4,(12u+r0),4728703u);
ST(u32,4,(12u+r1),r0,4728706u);
L482785:steps+=2;
{u32 x=292u,p=r4-4;ST(u32,4,p,x,4728709u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4728719u,4728714u);r4=p;pc=t;goto out;}
L48278f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4728722u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(140u+r4),8u,4728728u);
if(zf)goto L4827ad;
L4827a2:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728738u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4728739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728741u);r4=p;}
{u32 t=5383008u,p=r4-4;ST(u32,4,p,4728747u,4728742u);r4=p;pc=t;goto out;}
L4827ab:steps+=1;
goto L4827af;
L4827ad:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4827af:steps+=9;
ST(u8,1,(140u+r4),7u,4728751u);
ST(u32,4,(364u+r7),r0,4728759u);
r1=LD(u32,4,(8539984u),4728765u);
r2=LD(u32,4,(0u+r0),4728771u);
r2=LD(u32,4,(288u+r2),4728773u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728780u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4728785u,4728783u);r4=p;pc=t;goto out;}
L4827d1:steps+=5;
r0=LD(u32,4,(364u+r7),4728785u);
ST(u32,4,(244u+r0),189u,4728791u);
{u32 x=LD(u32,4,(168u+r4),4728801u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r7),r3,4728808u);
if((cf|zf))goto L48280a;
L4827f0:steps+=7;
r1=LD(u32,4,(364u+r7),4728816u);
r2=LD(u32,4,(0u+r1),4728822u);
r2=LD(u32,4,(292u+r2),4728824u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4728830u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728839u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4728842u,4728840u);r4=p;pc=t;goto out;}
L48280a:steps+=5;
{u32 x=LD(u32,4,(172u+r4),4728842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8539172u),4728850u);
ST(u32,4,(340u+r7),r0,4728855u);
ST(u32,4,(352u+r7),17u,4728861u);
if(cf)goto L482839;
L482829:steps+=3;
r1=LD(u32,4,(152u+r4),4728873u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728886u,4728881u);r4=p;pc=t;goto out;}
L482836:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482839:steps+=9;
r0=r7;
r1=LD(u32,4,(132u+r4),4728891u);
ST(u32,4,(0u+X->fs),r1,4728898u);
{u32 x=LD(u32,4,r4,4728905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4728906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4728907u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4728908u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4728915u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728928u:goto L482860;
case 4728937u:goto L482869;
case 4728944u:goto L482870;
case 4728950u:goto L482876;
case 4728953u:goto L482879;
default:goto out_flags;}
L482860:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728928u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728931u);r4=p;}
{u32 t=4728960u,p=r4-4;ST(u32,4,p,4728937u,4728932u);r4=p;pc=t;goto out;}
L482869:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4728937u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482879;
L482870:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4728950u,4728945u);r4=p;pc=t;goto out;}
L482876:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482879:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4728955u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4728956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728960u:goto L482880;
case 4729041u:goto L4828d1;
case 4729049u:goto L4828d9;
case 4729064u:goto L4828e8;
default:goto out_flags;}
L482880:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728960u);r4=p;}
{u32 x=7791352u,p=r4-4;ST(u32,4,p,x,4728962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4728967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728974u);r4=p;}
r0=LD(u32,4,(8474856u),4728975u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728982u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4728987u);
r6=LD(u32,4,(24u+r4),4728993u);
ST(u32,4,(0u+r6),8063236u,4728997u);
ST(u32,4,(136u+r6),8063576u,4729003u);
ST(u32,4,(360u+r6),8063608u,4729013u);
ST(u32,4,(16u+r4),0u,4729023u);
r1=LD(u32,4,(364u+r6),4729031u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4828d9;
L4828d1:steps+=4;
r0=LD(u32,4,(0u+r1),4729041u);
r2=LD(u32,4,(0u+r0),4729043u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4729045u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4729049u,4729047u);r4=p;pc=t;goto out;}
L4828d9:steps+=3;
r1=r6;
ST(u32,4,(16u+r4),4294967295u,4729051u);
{u32 t=4976992u,p=r4-4;ST(u32,4,p,4729064u,4729059u);r4=p;pc=t;goto out;}
L4828e8:steps+=6;
r1=LD(u32,4,(8u+r4),4729064u);
ST(u32,4,(0u+X->fs),r1,4729068u);
{u32 x=LD(u32,4,r4,4729075u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4729076u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729088u:goto L482900;
default:goto out_flags;}
L482900:steps+=2;
r0=310u;
{pc=LD(u32,4,r4,4729093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729104u:goto L482910;
case 4729118u:goto L48291e;
case 4729128u:goto L482928;
case 4729138u:goto L482932;
case 4729148u:goto L48293c;
case 4729158u:goto L482946;
case 4729174u:goto L482956;
case 4729202u:goto L482972;
default:goto out_flags;}
L482910:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729104u);r4=p;}
r6=LD(u32,4,(8u+r4),4729105u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729110u);r4=p;}
r7=r1;
{u32 t=5399504u,p=r4-4;ST(u32,4,p,4729118u,4729113u);r4=p;pc=t;goto out;}
L48291e:steps+=3;
r0=LD(u32,4,(344u+r7),4729118u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482932;
L482928:steps+=5;
r2=LD(u32,4,(0u+r6),4729128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729130u);r4=p;}
r0=LD(u32,4,(12u+r2),4729131u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4729138u,4729136u);r4=p;pc=t;goto out;}
L482932:steps+=3;
r0=LD(u32,4,(348u+r7),4729138u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482946;
L48293c:steps+=5;
r2=LD(u32,4,(0u+r6),4729148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729150u);r4=p;}
r0=LD(u32,4,(12u+r2),4729151u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4729158u,4729156u);r4=p;pc=t;goto out;}
L482946:steps+=6;
r2=LD(u32,4,(0u+r6),4729158u);
r0=LD(u32,4,(364u+r7),4729160u);
r2=LD(u32,4,(12u+r2),4729166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729169u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4729174u,4729172u);r4=p;pc=t;goto out;}
L482956:steps+=8;
r0=LD(u32,4,(136u+r6),4729174u);
ST(u32,4,(368u+r7),r0,4729180u);
r2=LD(u32,4,(0u+r6),4729186u);
r0=LD(u32,4,(364u+r7),4729188u);
r2=LD(u32,4,(32u+r2),4729194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729197u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4729202u,4729200u);r4=p;pc=t;goto out;}
L482972:steps+=3;
{u32 x=LD(u32,4,r4,4729202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4729204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729216u:goto L482980;
case 4729230u:goto L48298e;
case 4729240u:goto L482998;
case 4729250u:goto L4829a2;
case 4729260u:goto L4829ac;
case 4729270u:goto L4829b6;
case 4729286u:goto L4829c6;
case 4729296u:goto L4829d0;
case 4729306u:goto L4829da;
default:goto out_flags;}
L482980:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729216u);r4=p;}
r6=LD(u32,4,(8u+r4),4729217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729222u);r4=p;}
r7=r1;
{u32 t=5399568u,p=r4-4;ST(u32,4,p,4729230u,4729225u);r4=p;pc=t;goto out;}
L48298e:steps+=3;
r0=LD(u32,4,(344u+r7),4729230u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4829a2;
L482998:steps+=5;
r2=LD(u32,4,(0u+r6),4729240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729242u);r4=p;}
r0=LD(u32,4,(16u+r2),4729243u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4729250u,4729248u);r4=p;pc=t;goto out;}
L4829a2:steps+=3;
r0=LD(u32,4,(348u+r7),4729250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4829b6;
L4829ac:steps+=5;
r2=LD(u32,4,(0u+r6),4729260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729262u);r4=p;}
r0=LD(u32,4,(16u+r2),4729263u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4729270u,4729268u);r4=p;pc=t;goto out;}
L4829b6:steps+=6;
r2=LD(u32,4,(0u+r6),4729270u);
r0=LD(u32,4,(364u+r7),4729272u);
r2=LD(u32,4,(16u+r2),4729278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729281u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4729286u,4729284u);r4=p;pc=t;goto out;}
L4829c6:steps+=3;
r7=LD(u32,4,(368u+r7),4729286u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4829da;
L4829d0:steps+=5;
r0=LD(u32,4,(0u+r6),4729296u);
r2=LD(u32,4,(32u+r0),4729298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729301u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4729306u,4729304u);r4=p;pc=t;goto out;}
L4829da:steps+=3;
{u32 x=LD(u32,4,r4,4729306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4729308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4829e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729312u:goto L4829e0;
case 4729345u:goto L482a01;
case 4729378u:goto L482a22;
case 4729429u:goto L482a55;
case 4729439u:goto L482a5f;
case 4729464u:goto L482a78;
case 4729503u:goto L482a9f;
case 4729510u:goto L482aa6;
case 4729525u:goto L482ab5;
case 4729546u:goto L482aca;
default:goto out_flags;}
L4829e0:steps+=15;
r0=LD(u32,4,(16u+r4),4729312u);
r2=LD(u32,4,(4u+r4),4729316u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729320u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729321u);r4=p;}
r5=LD(u32,4,(20u+r4),4729322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729328u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),4729331u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729337u);r4=p;}
r1=r6;
{u32 t=4977552u,p=r4-4;ST(u32,4,p,4729345u,4729340u);r4=p;pc=t;goto out;}
L482a01:steps+=9;
r0=LD(u32,4,(364u+r6),4729345u);
r1=LD(u32,4,(0u+r0),4729351u);
ST(u32,4,(32u+r4),r1,4729353u);
r1=LD(u32,4,(8539984u),4729357u);
r2=LD(u32,4,(0u+r1),4729363u);
r7=r0;
r0=LD(u32,4,(16u+r2),4729367u);
r3=LD(u32,4,(244u+r7),4729370u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4729378u,4729376u);r4=p;pc=t;goto out;}
L482a22:steps+=22;
r1=LD(u32,4,(52u+r6),4729378u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729384u);r4=p;}
{u32 x=r1,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729397u);r4=p;}
r1=r0;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),4729405u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),4729415u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729420u);r4=p;}
r0=LD(u32,4,(160u+r2),4729421u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4729429u,4729427u);r4=p;pc=t;goto out;}
L482a55:steps+=2;
r0=LD(u32,4,(8540156u),4729429u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4729439u,4729434u);r4=p;pc=t;goto out;}
L482a5f:steps+=8;
r1=LD(u32,4,(344u+r6),4729439u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(52u+r1),4729452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(348u+r6),4729455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482aa6;
L482a78:steps+=19;
r0=LD(u32,4,(56u+r6),4729464u);
r5=LD(u32,4,(0u+r1),4729467u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r1),4729472u);
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729479u);r4=p;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729485u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(48u+r6),4729490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(160u+r5),4729493u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729500u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4729503u,4729501u);r4=p;pc=t;goto out;}
L482a9f:steps+=5;
{u32 x=LD(u32,4,r4,4729503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4729506u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4729507u);r4+=20;goto out;}
L482aa6:steps+=6;
r2=LD(u32,4,(0u+r1),4729510u);
r0=LD(u32,4,(48u+r1),4729512u);
r2=LD(u32,4,(164u+r2),4729515u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729522u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4729525u,4729523u);r4=p;pc=t;goto out;}
L482ab5:steps+=7;
r1=LD(u32,4,(348u+r6),4729525u);
r0=LD(u32,4,(0u+r1),4729531u);
r2=LD(u32,4,(48u+r1),4729533u);
r0=LD(u32,4,(164u+r0),4729536u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729543u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4729546u,4729544u);r4=p;pc=t;goto out;}
L482aca:steps+=5;
{u32 x=LD(u32,4,r4,4729546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4729549u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4729550u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729568u:goto L482ae0;
case 4729623u:goto L482b17;
case 4729636u:goto L482b24;
case 4729657u:goto L482b39;
case 4729664u:goto L482b40;
case 4729698u:goto L482b62;
case 4729771u:goto L482bab;
case 4729786u:goto L482bba;
case 4729796u:goto L482bc4;
case 4729799u:goto L482bc7;
case 4729833u:goto L482be9;
case 4729899u:goto L482c2b;
default:goto out_flags;}
L482ae0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4729574u);r4=p;}
{u32 x=7862728u,p=r4-4;ST(u32,4,p,x,4729576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4729581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729587u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729593u);r4=p;}
r0=LD(u32,4,(8474856u),4729594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729601u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4729606u);
r6=r1;
r7=LD(u32,4,(8u+r5),4729614u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729617u);r4=p;}
{u32 t=4977936u,p=r4-4;ST(u32,4,p,4729623u,4729618u);r4=p;pc=t;goto out;}
L482b17:steps+=3;
r1=LD(u32,4,(8539984u),4729623u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4729636u,4729631u);r4=p;pc=t;goto out;}
L482b24:steps+=5;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4729636u);r4=p;}
r2=101u;
r1=128u;
r0=(36u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4729657u,4729652u);r4=p;pc=t;goto out;}
L482b39:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4729664u,4729659u);r4=p;pc=t;goto out;}
L482b40:steps+=8;
{u32 x=91u,p=r4-4;ST(u32,4,p,x,4729664u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8063064u,p=r4-4;ST(u32,4,p,x,4729668u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4729677u);
ST(u32,4,(76u+r4),r3,4729685u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4729689u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4729698u,4729693u);r4=p;pc=t;goto out;}
L482b62:steps+=23;
ST(u32,4,(88u+r4),r3,4729698u);
r1=LD(u32,4,(56u+r6),4729702u);
r0=LD(u32,4,(364u+r6),4729705u);
r2=LD(u32,4,(60u+r6),4729711u);
r0=LD(u32,4,(52u+r0),4729714u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),4729717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4729720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729722u);r4=p;}
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729726u);r4=p;}
ST(u32,4,(52u+r4),r1,4729727u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4729731u);r4=p;}
ST(u32,4,(60u+r4),r2,4729733u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729741u);r4=p;}
r2=(52u+r4);
{u32 x=r0,y=(85u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729749u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(56u+r4),50u,4729754u);
ST(u32,4,(60u+r4),r0,4729762u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4729771u,4729766u);r4=p;pc=t;goto out;}
L482bab:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4729771u);
{u32 x=LD(u32,4,(72u+r4),4729779u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482bc7;
L482bba:steps+=3;
r0=LD(u32,4,(52u+r4),4729786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4729796u,4729791u);r4=p;pc=t;goto out;}
L482bc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482bc7:steps+=9;
r1=LD(u32,4,(364u+r6),4729799u);
r2=LD(u32,4,(0u+r1),4729805u);
r2=LD(u32,4,(4u+r2),4729807u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729814u);r4=p;}
ST(u32,4,(76u+r4),15u,4729815u);
ST(u32,4,(72u+r4),r3,4729823u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4729827u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4729833u,4729831u);r4=p;pc=t;goto out;}
L482be9:steps+=15;
r2=LD(u32,4,(364u+r6),4729833u);
r0=4294967285u;
{u32 x=r0,y=(LD(u32,4,(48u+r6),4729844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=4294967289u;
{u32 x=r1,y=(LD(u32,4,(52u+r6),4729852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),4729855u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4729855u);}
{u32 x=LD(u32,4,(20u+r4),4729859u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4729859u);}
r0=LD(u32,4,(244u+r2),4729863u);
{u32 x=r0,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4729872u);
r0=LD(u32,4,(8540344u),4729876u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729881u);r4=p;}
r3=(20u+r4);
ST(u32,4,(32u+r4),44u,4729886u);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,4729899u,4729894u);r4=p;pc=t;goto out;}
L482c2b:steps+=9;
r1=LD(u32,4,(80u+r4),4729899u);
ST(u32,4,(0u+X->fs),r1,4729903u);
{u32 x=LD(u32,4,r4,4729910u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4729911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729913u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4729916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4729917u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729920u:goto L482c40;
case 4729989u:goto L482c85;
case 4730011u:goto L482c9b;
case 4730025u:goto L482ca9;
case 4730046u:goto L482cbe;
case 4730068u:goto L482cd4;
case 4730103u:goto L482cf7;
case 4730114u:goto L482d02;
case 4730124u:goto L482d0c;
case 4730127u:goto L482d0f;
case 4730150u:goto L482d26;
case 4730160u:goto L482d30;
case 4730163u:goto L482d33;
case 4730185u:goto L482d49;
case 4730195u:goto L482d53;
case 4730203u:goto L482d5b;
case 4730209u:goto L482d61;
case 4730217u:goto L482d69;
case 4730222u:goto L482d6e;
case 4730231u:goto L482d77;
case 4730239u:goto L482d7f;
case 4730245u:goto L482d85;
case 4730255u:goto L482d8f;
case 4730272u:goto L482da0;
case 4730304u:goto L482dc0;
case 4730343u:goto L482de7;
case 4730379u:goto L482e0b;
case 4730414u:goto L482e2e;
case 4730425u:goto L482e39;
case 4730435u:goto L482e43;
case 4730438u:goto L482e46;
case 4730456u:goto L482e58;
case 4730466u:goto L482e62;
case 4730469u:goto L482e65;
case 4730491u:goto L482e7b;
case 4730501u:goto L482e85;
case 4730506u:goto L482e8a;
case 4730520u:goto L482e98;
case 4730534u:goto L482ea6;
case 4730568u:goto L482ec8;
case 4730589u:goto L482edd;
case 4730599u:goto L482ee7;
case 4730602u:goto L482eea;
case 4730623u:goto L482eff;
case 4730628u:goto L482f04;
default:goto out_flags;}
L482c40:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4729920u);r4=p;}
{u32 x=7950088u,p=r4-4;ST(u32,4,p,x,4729922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4729927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729933u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729940u);r4=p;}
r0=LD(u32,4,(8474856u),4729941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729948u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4729956u);
r5=r1;
r1=LD(u32,4,(208u+r5),4729964u);
r0=LD(u32,4,(148u+r4),4729970u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4729977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482e8a;
L482c85:steps+=5;
r6=LD(u32,4,(228u+r5),4729989u);
r0=LD(u32,4,(160u+r6),4729995u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482d5b;
L482c9b:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4730011u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4730025u,4730020u);r4=p;pc=t;goto out;}
L482ca9:steps+=4;
{u32 x=8063156u,p=r4-4;ST(u32,4,p,x,4730025u);r4=p;}
r1=(24u+r4);
ST(u32,4,(144u+r4),r3,4730034u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4730046u,4730041u);r4=p;pc=t;goto out;}
L482cbe:steps+=4;
{u32 x=8044624u,p=r4-4;ST(u32,4,p,x,4730046u);r4=p;}
r1=(52u+r4);
ST(u8,1,(144u+r4),1u,4730055u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4730068u,4730063u);r4=p;pc=t;goto out;}
L482cd4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730068u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730073u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730078u);r4=p;}
r1=(60u+r4);
ST(u8,1,(152u+r4),2u,4730083u);
r7=LD(u32,4,(8546708u),4730091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730097u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4730103u,4730098u);r4=p;pc=t;goto out;}
L482cf7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(72u+r4),4730108u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482d0f;
L482d02:steps+=3;
r2=LD(u32,4,(52u+r4),4730114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730124u,4730119u);r4=p;pc=t;goto out;}
L482d0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482d0f:steps+=6;
{u32 x=LD(u32,4,(44u+r4),4730127u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(72u+r4),r6,4730136u);
ST(u32,4,(68u+r4),r3,4730140u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4730144u);
if(cf)goto L482d33;
L482d26:steps+=3;
r0=LD(u32,4,(24u+r4),4730150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730160u,4730155u);r4=p;pc=t;goto out;}
L482d30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482d33:steps+=5;
{u32 x=LD(u32,4,(100u+r4),4730163u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4730167u);
ST(u32,4,(40u+r4),r3,4730171u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4730175u);
if(cf)goto L482f04;
L482d49:steps+=3;
r1=LD(u32,4,(80u+r4),4730185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730195u,4730190u);r4=p;pc=t;goto out;}
L482d53:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L482f04;
L482d5b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482da0;
L482d61:steps+=2;
{u32 x=r7,y=(LD(u32,4,(160u+r6),4730209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482d6e;
L482d69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4730222u,4730217u);r4=p;pc=t;goto out;}
L482d6e:steps+=2;
{u32 x=LD(u32,4,(164u+r6),4730222u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482d7f;
L482d77:steps+=2;
r6=LD(u32,4,(144u+r6),4730231u);
goto L482d85;
L482d7f:steps+=1;
{u32 x=r6,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L482d85:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r7<<0)),4730245u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482eff;
L482d8f:steps+=4;
r6=LD(u32,4,(228u+r5),4730255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(160u+r6),4730264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4730222u;goto out_flags;}goto L482d6e;}
L482da0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730272u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4730278u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r6,4730287u);
ST(u32,4,(104u+r4),r3,4730291u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4730295u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4730304u,4730299u);r4=p;pc=t;goto out;}
L482dc0:steps+=8;
ST(u32,4,(140u+r4),3u,4730304u);
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4730315u);r4=p;}
{u32 x=8063188u,p=r4-4;ST(u32,4,p,x,4730317u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4730326u);
ST(u32,4,(76u+r4),r3,4730330u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4730334u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4730343u,4730338u);r4=p;pc=t;goto out;}
L482de7:steps+=8;
ST(u8,1,(140u+r4),4u,4730343u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4730351u);r4=p;}
{u32 x=8044624u,p=r4-4;ST(u32,4,p,x,4730353u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4730362u);
ST(u32,4,(48u+r4),r3,4730366u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4730370u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4730379u,4730374u);r4=p;pc=t;goto out;}
L482e0b:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730379u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730384u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730389u);r4=p;}
r1=(32u+r4);
ST(u8,1,(152u+r4),5u,4730394u);
r7=LD(u32,4,(8546708u),4730402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730408u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4730414u,4730409u);r4=p;pc=t;goto out;}
L482e2e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4730419u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482e46;
L482e39:steps+=3;
r2=LD(u32,4,(24u+r4),4730425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730435u,4730430u);r4=p;pc=t;goto out;}
L482e43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482e46:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4730438u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4730442u);
ST(u32,4,(40u+r4),r3,4730446u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4730450u);
if(cf)goto L482e65;
L482e58:steps+=3;
r0=LD(u32,4,(52u+r4),4730456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730460u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730466u,4730461u);r4=p;pc=t;goto out;}
L482e62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482e65:steps+=5;
{u32 x=LD(u32,4,(100u+r4),4730469u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,4730473u);
ST(u32,4,(68u+r4),r3,4730477u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4730481u);
if(cf)goto L482f04;
L482e7b:steps+=3;
r1=LD(u32,4,(80u+r4),4730491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730495u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730501u,4730496u);r4=p;pc=t;goto out;}
L482e85:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L482f04;
L482e8a:steps+=3;
r2=LD(u32,4,(212u+r5),4730506u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4730512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482f04;
L482e98:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4730520u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4730534u,4730529u);r4=p;pc=t;goto out;}
L482ea6:steps+=8;
ST(u32,4,(140u+r4),6u,4730534u);
r1=LD(u32,4,(228u+r5),4730545u);
r0=LD(u32,4,(0u+r1),4730551u);
r0=LD(u32,4,(292u+r0),4730553u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4730559u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730565u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4730568u,4730566u);r4=p;pc=t;goto out;}
L482ec8:steps+=3;
ST(u32,4,(140u+r4),4294967295u,4730568u);
{u32 x=LD(u32,4,(128u+r4),4730579u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482eea;
L482edd:steps+=3;
r1=LD(u32,4,(108u+r4),4730589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4730599u,4730594u);r4=p;pc=t;goto out;}
L482ee7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482eea:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(128u+r4),15u,4730604u);
ST(u32,4,(124u+r4),r3,4730615u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4730619u);
L482eff:steps+=1;
{u32 t=4477072u,p=r4-4;ST(u32,4,p,4730628u,4730623u);r4=p;pc=t;goto out;}
L482f04:steps+=9;
r1=LD(u32,4,(132u+r4),4730628u);
ST(u32,4,(0u+X->fs),r1,4730635u);
{u32 x=LD(u32,4,r4,4730642u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4730643u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4730644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730645u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4730646u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730650u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730656u:goto L482f20;
case 4730685u:goto L482f3d;
default:goto out_flags;}
L482f20:steps+=8;
r0=r1;
r2=LD(u32,4,(4294967072u+r0),4730658u);
r2=LD(u32,4,(8u+r2),4730664u);
r1=(4294967072u+r0);
r0=LD(u32,4,(4294967280u+r0),4730673u);
r0=LD(u32,4,(136u+r0),4730676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730682u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4730685u,4730683u);r4=p;pc=t;goto out;}
L482f3d:steps+=1;
{pc=LD(u32,4,r4,4730685u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730688u:goto L482f40;
case 4730730u:goto L482f6a;
default:goto out_flags;}
L482f40:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730688u);r4=p;}
r0=LD(u32,4,(364u+r0),4730689u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730697u);r4=p;}
ST(u32,4,(20u+r6),r1,4730699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730702u);r4=p;}
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4730708u);
ST(u32,4,(8u+r4),r1,4730715u);
ST(u8,1,(4u+r6),((r1>>0)&255u),4730719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730722u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4730730u,4730725u);r4=p;pc=t;goto out;}
L482f6a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4730732u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4730733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f482f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730736u:goto L482f70;
case 4730800u:goto L482fb0;
case 4730808u:goto L482fb8;
case 4730837u:goto L482fd5;
case 4730845u:goto L482fdd;
case 4730853u:goto L482fe5;
case 4730863u:goto L482fef;
case 4730874u:goto L482ffa;
case 4730880u:goto L483000;
case 4730885u:goto L483005;
case 4730910u:goto L48301e;
case 4730914u:goto L483022;
case 4730931u:goto L483033;
case 4730945u:goto L483041;
case 4730956u:goto L48304c;
case 4730962u:goto L483052;
case 4730967u:goto L483057;
case 4730992u:goto L483070;
case 4730996u:goto L483074;
case 4731008u:goto L483080;
case 4731013u:goto L483085;
case 4731025u:goto L483091;
case 4731039u:goto L48309f;
case 4731050u:goto L4830aa;
case 4731056u:goto L4830b0;
case 4731061u:goto L4830b5;
case 4731082u:goto L4830ca;
case 4731086u:goto L4830ce;
case 4731094u:goto L4830d6;
case 4731107u:goto L4830e3;
case 4731121u:goto L4830f1;
case 4731133u:goto L4830fd;
case 4731139u:goto L483103;
case 4731144u:goto L483108;
case 4731169u:goto L483121;
case 4731173u:goto L483125;
case 4731186u:goto L483132;
case 4731200u:goto L483140;
case 4731212u:goto L48314c;
case 4731218u:goto L483152;
case 4731223u:goto L483157;
case 4731248u:goto L483170;
case 4731252u:goto L483174;
case 4731265u:goto L483181;
case 4731279u:goto L48318f;
case 4731291u:goto L48319b;
case 4731297u:goto L4831a1;
case 4731302u:goto L4831a6;
case 4731323u:goto L4831bb;
case 4731327u:goto L4831bf;
case 4731340u:goto L4831cc;
case 4731354u:goto L4831da;
case 4731366u:goto L4831e6;
case 4731372u:goto L4831ec;
case 4731377u:goto L4831f1;
case 4731402u:goto L48320a;
case 4731406u:goto L48320e;
case 4731419u:goto L48321b;
case 4731433u:goto L483229;
case 4731445u:goto L483235;
case 4731451u:goto L48323b;
case 4731456u:goto L483240;
case 4731481u:goto L483259;
case 4731485u:goto L48325d;
case 4731498u:goto L48326a;
case 4731512u:goto L483278;
case 4731524u:goto L483284;
case 4731530u:goto L48328a;
case 4731535u:goto L48328f;
case 4731556u:goto L4832a4;
case 4731560u:goto L4832a8;
case 4731573u:goto L4832b5;
case 4731587u:goto L4832c3;
case 4731599u:goto L4832cf;
case 4731605u:goto L4832d5;
case 4731610u:goto L4832da;
case 4731635u:goto L4832f3;
case 4731639u:goto L4832f7;
case 4731652u:goto L483304;
case 4731666u:goto L483312;
case 4731678u:goto L48331e;
case 4731684u:goto L483324;
case 4731689u:goto L483329;
case 4731714u:goto L483342;
case 4731718u:goto L483346;
case 4731731u:goto L483353;
case 4731745u:goto L483361;
case 4731757u:goto L48336d;
case 4731763u:goto L483373;
case 4731768u:goto L483378;
case 4731789u:goto L48338d;
case 4731795u:goto L483393;
case 4731799u:goto L483397;
case 4731809u:goto L4833a1;
case 4731817u:goto L4833a9;
case 4731822u:goto L4833ae;
case 4731826u:goto L4833b2;
case 4731832u:goto L4833b8;
case 4731835u:goto L4833bb;
case 4731858u:goto L4833d2;
case 4731862u:goto L4833d6;
case 4731868u:goto L4833dc;
case 4731871u:goto L4833df;
default:goto out_flags;}
L482f70:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730742u);r4=p;}
{u32 x=7833704u,p=r4-4;ST(u32,4,p,x,4730744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4730749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730755u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730761u);r4=p;}
r0=LD(u32,4,(8474856u),4730762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730769u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4730774u);
r0=LD(u32,4,(4u+r1),4730780u);
r1=LD(u32,4,(196u+r0),4730783u);
r2=LD(u32,4,(0u+r1),4730789u);
r0=LD(u32,4,(12u+r5),4730791u);
r2=LD(u32,4,(32u+r2),4730794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730797u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4730800u,4730798u);r4=p;pc=t;goto out;}
L482fb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4833df;
L482fb8:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r2,4730814u);
ST(u32,4,(44u+r4),r0,4730818u);
ST(u32,4,(48u+r4),r6,4730822u);
ST(u32,4,(64u+r4),r6,4730826u);
r3=97u;
goto L482fdd;
L482fd5:steps+=2;
r6=LD(u32,4,(48u+r4),4730837u);
r2=LD(u32,4,(40u+r4),4730841u);
L482fdd:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r3>>0)&255u),4730847u);
if(zf)goto L482ffa;
L482fe5:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L482ffa;
L482fef:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4730863u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4730868u);
goto L483022;
L482ffa:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L483005;
L483000:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4730885u,4730880u);r4=p;pc=t;goto out;}
L483005:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730885u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730890u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730895u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730900u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4730910u,4730905u);r4=p;pc=t;goto out;}
L48301e:steps+=1;
r0=LD(u32,4,(44u+r4),4730910u);
L483022:steps+=6;
r7=LD(u32,4,(40u+r4),4730914u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r1>>0)&255u),4730925u);
if(zf)goto L48304c;
L483033:steps+=6;
r6=LD(u32,4,(48u+r4),4730931u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48304c;
L483041:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4730945u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4730950u);
goto L483074;
L48304c:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L483057;
L483052:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4730967u,4730962u);r4=p;pc=t;goto out;}
L483057:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730967u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730972u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730977u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730982u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4730992u,4730987u);r4=p;pc=t;goto out;}
L483070:steps+=1;
r0=LD(u32,4,(44u+r4),4730992u);
L483074:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4730837u;goto out_flags;}goto L482fd5;}
L483080:steps+=1;
r3=48u;
L483085:steps+=4;
r6=LD(u32,4,(40u+r4),4731013u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r3>>0)&255u),4731019u);
if(zf)goto L4830aa;
L483091:steps+=6;
r2=LD(u32,4,(48u+r4),4731025u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4830aa;
L48309f:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4731039u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731044u);
goto L4830ce;
L4830aa:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4830b5;
L4830b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731061u,4731056u);r4=p;pc=t;goto out;}
L4830b5:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731061u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731066u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731071u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731076u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731082u,4731077u);r4=p;pc=t;goto out;}
L4830ca:steps+=1;
r0=LD(u32,4,(44u+r4),4731082u);
L4830ce:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4731013u;goto out_flags;}goto L483085;}
L4830d6:steps+=4;
r6=LD(u32,4,(40u+r4),4731094u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),32u,4731100u);
if(zf)goto L4830fd;
L4830e3:steps+=6;
r2=LD(u32,4,(48u+r4),4731107u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4830fd;
L4830f1:steps+=4;
ST(u8,1,(0u+r0),32u,4731121u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731127u);
goto L483125;
L4830fd:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483108;
L483103:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731144u,4731139u);r4=p;pc=t;goto out;}
L483108:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731144u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731149u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731154u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731159u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731169u,4731164u);r4=p;pc=t;goto out;}
L483121:steps+=1;
r0=LD(u32,4,(44u+r4),4731169u);
L483125:steps+=4;
r6=LD(u32,4,(40u+r4),4731173u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),33u,4731179u);
if(zf)goto L48314c;
L483132:steps+=6;
r2=LD(u32,4,(48u+r4),4731186u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48314c;
L483140:steps+=4;
ST(u8,1,(0u+r0),33u,4731200u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731206u);
goto L483174;
L48314c:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483157;
L483152:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731223u,4731218u);r4=p;pc=t;goto out;}
L483157:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731223u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731228u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731233u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731238u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731248u,4731243u);r4=p;pc=t;goto out;}
L483170:steps+=1;
r0=LD(u32,4,(44u+r4),4731248u);
L483174:steps+=4;
r6=LD(u32,4,(40u+r4),4731252u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),64u,4731258u);
if(zf)goto L48319b;
L483181:steps+=6;
r2=LD(u32,4,(48u+r4),4731265u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48319b;
L48318f:steps+=4;
ST(u8,1,(0u+r0),64u,4731279u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731285u);
goto L4831bf;
L48319b:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4831a6;
L4831a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731302u,4731297u);r4=p;pc=t;goto out;}
L4831a6:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731302u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731307u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731312u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731317u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731323u,4731318u);r4=p;pc=t;goto out;}
L4831bb:steps+=1;
r0=LD(u32,4,(44u+r4),4731323u);
L4831bf:steps+=4;
r6=LD(u32,4,(40u+r4),4731327u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),35u,4731333u);
if(zf)goto L4831e6;
L4831cc:steps+=6;
r2=LD(u32,4,(48u+r4),4731340u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4831e6;
L4831da:steps+=4;
ST(u8,1,(0u+r0),35u,4731354u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731360u);
goto L48320e;
L4831e6:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4831f1;
L4831ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731377u,4731372u);r4=p;pc=t;goto out;}
L4831f1:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731377u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731382u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731387u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731392u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731402u,4731397u);r4=p;pc=t;goto out;}
L48320a:steps+=1;
r0=LD(u32,4,(44u+r4),4731402u);
L48320e:steps+=4;
r6=LD(u32,4,(40u+r4),4731406u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),36u,4731412u);
if(zf)goto L483235;
L48321b:steps+=6;
r2=LD(u32,4,(48u+r4),4731419u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483235;
L483229:steps+=4;
ST(u8,1,(0u+r0),36u,4731433u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731439u);
goto L48325d;
L483235:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483240;
L48323b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731456u,4731451u);r4=p;pc=t;goto out;}
L483240:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731456u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731461u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731466u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731471u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731481u,4731476u);r4=p;pc=t;goto out;}
L483259:steps+=1;
r0=LD(u32,4,(44u+r4),4731481u);
L48325d:steps+=4;
r6=LD(u32,4,(40u+r4),4731485u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),37u,4731491u);
if(zf)goto L483284;
L48326a:steps+=6;
r2=LD(u32,4,(48u+r4),4731498u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483284;
L483278:steps+=4;
ST(u8,1,(0u+r0),37u,4731512u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731518u);
goto L4832a8;
L483284:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L48328f;
L48328a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731535u,4731530u);r4=p;pc=t;goto out;}
L48328f:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731535u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731540u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731545u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731550u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731556u,4731551u);r4=p;pc=t;goto out;}
L4832a4:steps+=1;
r0=LD(u32,4,(44u+r4),4731556u);
L4832a8:steps+=4;
r6=LD(u32,4,(40u+r4),4731560u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),38u,4731566u);
if(zf)goto L4832cf;
L4832b5:steps+=6;
r2=LD(u32,4,(48u+r4),4731573u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4832cf;
L4832c3:steps+=4;
ST(u8,1,(0u+r0),38u,4731587u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731593u);
goto L4832f7;
L4832cf:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4832da;
L4832d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731610u,4731605u);r4=p;pc=t;goto out;}
L4832da:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731610u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731615u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731620u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731625u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731635u,4731630u);r4=p;pc=t;goto out;}
L4832f3:steps+=1;
r0=LD(u32,4,(44u+r4),4731635u);
L4832f7:steps+=4;
r6=LD(u32,4,(40u+r4),4731639u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),40u,4731645u);
if(zf)goto L48331e;
L483304:steps+=6;
r2=LD(u32,4,(48u+r4),4731652u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48331e;
L483312:steps+=4;
ST(u8,1,(0u+r0),40u,4731666u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731672u);
goto L483346;
L48331e:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483329;
L483324:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731689u,4731684u);r4=p;pc=t;goto out;}
L483329:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731689u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731694u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731699u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731704u);r4=p;}
r0=(52u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731714u,4731709u);r4=p;pc=t;goto out;}
L483342:steps+=1;
r0=LD(u32,4,(44u+r4),4731714u);
L483346:steps+=4;
r6=LD(u32,4,(40u+r4),4731718u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),41u,4731724u);
if(zf)goto L48336d;
L483353:steps+=6;
r2=LD(u32,4,(48u+r4),4731731u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48336d;
L483361:steps+=4;
ST(u8,1,(0u+r0),41u,4731745u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4731751u);
goto L48338d;
L48336d:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483378;
L483373:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4731768u,4731763u);r4=p;pc=t;goto out;}
L483378:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731768u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731773u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731778u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731783u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4731789u,4731784u);r4=p;pc=t;goto out;}
L48338d:steps+=2;
r1=LD(u32,4,(40u+r4),4731789u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L483393:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4833df;
L483397:steps+=4;
r0=LD(u32,4,(44u+r4),4731799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4833d2;
L4833a1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),4731809u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),4731812u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4833ae;
L4833a9:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4731795u;goto out_flags;}goto L483393;}
L4833ae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4833bb;
L4833b2:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4731832u,4731827u);r4=p;pc=t;goto out;}
L4833b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4833bb:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),4731837u);
ST(u32,4,(0u+X->fs),r1,4731841u);
{u32 x=LD(u32,4,r4,4731848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4731849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4731850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4731851u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4731854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4731855u);r4+=12;goto out;}
L4833d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4833df;
L4833d6:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731862u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4731868u,4731863u);r4=p;pc=t;goto out;}
L4833dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4833df:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),4731873u);
ST(u32,4,(0u+X->fs),r1,4731877u);
{u32 x=LD(u32,4,r4,4731884u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4731885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4731886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4731887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4731890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4731891u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4731904u:goto L483400;
case 4731984u:goto L483450;
case 4731992u:goto L483458;
case 4732000u:goto L483460;
case 4732010u:goto L48346a;
case 4732021u:goto L483475;
case 4732027u:goto L48347b;
case 4732032u:goto L483480;
case 4732057u:goto L483499;
case 4732061u:goto L48349d;
case 4732078u:goto L4834ae;
case 4732092u:goto L4834bc;
case 4732103u:goto L4834c7;
case 4732109u:goto L4834cd;
case 4732114u:goto L4834d2;
case 4732139u:goto L4834eb;
case 4732143u:goto L4834ef;
case 4732155u:goto L4834fb;
case 4732160u:goto L483500;
case 4732172u:goto L48350c;
case 4732186u:goto L48351a;
case 4732197u:goto L483525;
case 4732203u:goto L48352b;
case 4732208u:goto L483530;
case 4732229u:goto L483545;
case 4732233u:goto L483549;
case 4732241u:goto L483551;
case 4732254u:goto L48355e;
case 4732268u:goto L48356c;
case 4732280u:goto L483578;
case 4732286u:goto L48357e;
case 4732291u:goto L483583;
case 4732316u:goto L48359c;
case 4732320u:goto L4835a0;
case 4732333u:goto L4835ad;
case 4732347u:goto L4835bb;
case 4732359u:goto L4835c7;
case 4732365u:goto L4835cd;
case 4732370u:goto L4835d2;
case 4732395u:goto L4835eb;
case 4732399u:goto L4835ef;
case 4732412u:goto L4835fc;
case 4732426u:goto L48360a;
case 4732438u:goto L483616;
case 4732444u:goto L48361c;
case 4732449u:goto L483621;
case 4732470u:goto L483636;
case 4732474u:goto L48363a;
case 4732487u:goto L483647;
case 4732501u:goto L483655;
case 4732513u:goto L483661;
case 4732519u:goto L483667;
case 4732524u:goto L48366c;
case 4732549u:goto L483685;
case 4732553u:goto L483689;
case 4732566u:goto L483696;
case 4732580u:goto L4836a4;
case 4732592u:goto L4836b0;
case 4732598u:goto L4836b6;
case 4732603u:goto L4836bb;
case 4732628u:goto L4836d4;
case 4732632u:goto L4836d8;
case 4732645u:goto L4836e5;
case 4732659u:goto L4836f3;
case 4732671u:goto L4836ff;
case 4732677u:goto L483705;
case 4732682u:goto L48370a;
case 4732703u:goto L48371f;
case 4732707u:goto L483723;
case 4732720u:goto L483730;
case 4732734u:goto L48373e;
case 4732746u:goto L48374a;
case 4732752u:goto L483750;
case 4732757u:goto L483755;
case 4732782u:goto L48376e;
case 4732786u:goto L483772;
case 4732799u:goto L48377f;
case 4732813u:goto L48378d;
case 4732825u:goto L483799;
case 4732831u:goto L48379f;
case 4732836u:goto L4837a4;
case 4732861u:goto L4837bd;
case 4732865u:goto L4837c1;
case 4732878u:goto L4837ce;
case 4732892u:goto L4837dc;
case 4732904u:goto L4837e8;
case 4732910u:goto L4837ee;
case 4732915u:goto L4837f3;
case 4732936u:goto L483808;
case 4732940u:goto L48380c;
case 4732953u:goto L483819;
case 4732967u:goto L483827;
case 4732979u:goto L483833;
case 4732985u:goto L483839;
case 4732990u:goto L48383e;
case 4733015u:goto L483857;
case 4733019u:goto L48385b;
case 4733036u:goto L48386c;
case 4733044u:goto L483874;
case 4733050u:goto L48387a;
case 4733053u:goto L48387d;
case 4733076u:goto L483894;
case 4733080u:goto L483898;
case 4733090u:goto L4838a2;
case 4733095u:goto L4838a7;
case 4733099u:goto L4838ab;
case 4733111u:goto L4838b7;
case 4733116u:goto L4838bc;
case 4733120u:goto L4838c0;
case 4733126u:goto L4838c6;
case 4733134u:goto L4838ce;
case 4733137u:goto L4838d1;
case 4733145u:goto L4838d9;
case 4733150u:goto L4838de;
case 4733154u:goto L4838e2;
case 4733162u:goto L4838ea;
case 4733167u:goto L4838ef;
case 4733173u:goto L4838f5;
case 4733184u:goto L483900;
case 4733188u:goto L483904;
case 4733195u:goto L48390b;
case 4733201u:goto L483911;
case 4733213u:goto L48391d;
case 4733218u:goto L483922;
case 4733221u:goto L483925;
case 4733227u:goto L48392b;
case 4733234u:goto L483932;
case 4733237u:goto L483935;
case 4733266u:goto L483952;
case 4733270u:goto L483956;
case 4733289u:goto L483969;
case 4733294u:goto L48396e;
case 4733302u:goto L483976;
case 4733308u:goto L48397c;
case 4733311u:goto L48397f;
default:goto out_flags;}
L483400:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4731904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4731910u);r4=p;}
{u32 x=7833656u,p=r4-4;ST(u32,4,p,x,4731912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4731917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731923u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4731927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4731928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731929u);r4=p;}
r0=LD(u32,4,(8474856u),4731930u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731937u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4731942u);
ST(u32,4,(40u+r4),r1,4731948u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,4731958u);
ST(u32,4,(52u+r4),r0,4731962u);
ST(u32,4,(56u+r4),r6,4731966u);
ST(u32,4,(72u+r4),r6,4731970u);
r3=97u;
goto L483458;
L483450:steps+=2;
r6=LD(u32,4,(56u+r4),4731984u);
r2=LD(u32,4,(48u+r4),4731988u);
L483458:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),4731994u);
if(zf)goto L483475;
L483460:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483475;
L48346a:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4732010u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732015u);
goto L48349d;
L483475:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L483480;
L48347b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732032u,4732027u);r4=p;pc=t;goto out;}
L483480:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732032u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732037u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732042u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732047u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732057u,4732052u);r4=p;pc=t;goto out;}
L483499:steps+=1;
r0=LD(u32,4,(52u+r4),4732057u);
L48349d:steps+=6;
r7=LD(u32,4,(48u+r4),4732061u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r1>>0)&255u),4732072u);
if(zf)goto L4834c7;
L4834ae:steps+=6;
r6=LD(u32,4,(56u+r4),4732078u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4834c7;
L4834bc:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4732092u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732097u);
goto L4834ef;
L4834c7:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L4834d2;
L4834cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732114u,4732109u);r4=p;pc=t;goto out;}
L4834d2:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732114u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732119u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732124u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732129u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732139u,4732134u);r4=p;pc=t;goto out;}
L4834eb:steps+=1;
r0=LD(u32,4,(52u+r4),4732139u);
L4834ef:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4731984u;goto out_flags;}goto L483450;}
L4834fb:steps+=1;
r3=48u;
L483500:steps+=4;
r6=LD(u32,4,(48u+r4),4732160u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),4732166u);
if(zf)goto L483525;
L48350c:steps+=6;
r2=LD(u32,4,(56u+r4),4732172u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483525;
L48351a:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4732186u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732191u);
goto L483549;
L483525:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483530;
L48352b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732208u,4732203u);r4=p;pc=t;goto out;}
L483530:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732208u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732213u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732218u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732223u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732229u,4732224u);r4=p;pc=t;goto out;}
L483545:steps+=1;
r0=LD(u32,4,(52u+r4),4732229u);
L483549:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4732160u;goto out_flags;}goto L483500;}
L483551:steps+=4;
r6=LD(u32,4,(48u+r4),4732241u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),32u,4732247u);
if(zf)goto L483578;
L48355e:steps+=6;
r2=LD(u32,4,(56u+r4),4732254u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483578;
L48356c:steps+=4;
ST(u8,1,(0u+r0),32u,4732268u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732274u);
goto L4835a0;
L483578:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483583;
L48357e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732291u,4732286u);r4=p;pc=t;goto out;}
L483583:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732291u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732296u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732301u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732306u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732316u,4732311u);r4=p;pc=t;goto out;}
L48359c:steps+=1;
r0=LD(u32,4,(52u+r4),4732316u);
L4835a0:steps+=4;
r6=LD(u32,4,(48u+r4),4732320u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),33u,4732326u);
if(zf)goto L4835c7;
L4835ad:steps+=6;
r2=LD(u32,4,(56u+r4),4732333u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4835c7;
L4835bb:steps+=4;
ST(u8,1,(0u+r0),33u,4732347u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732353u);
goto L4835ef;
L4835c7:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4835d2;
L4835cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732370u,4732365u);r4=p;pc=t;goto out;}
L4835d2:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732370u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732375u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732380u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732385u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732395u,4732390u);r4=p;pc=t;goto out;}
L4835eb:steps+=1;
r0=LD(u32,4,(52u+r4),4732395u);
L4835ef:steps+=4;
r6=LD(u32,4,(48u+r4),4732399u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),64u,4732405u);
if(zf)goto L483616;
L4835fc:steps+=6;
r2=LD(u32,4,(56u+r4),4732412u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483616;
L48360a:steps+=4;
ST(u8,1,(0u+r0),64u,4732426u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732432u);
goto L48363a;
L483616:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483621;
L48361c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732449u,4732444u);r4=p;pc=t;goto out;}
L483621:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732449u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732454u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732459u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732464u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732470u,4732465u);r4=p;pc=t;goto out;}
L483636:steps+=1;
r0=LD(u32,4,(52u+r4),4732470u);
L48363a:steps+=4;
r6=LD(u32,4,(48u+r4),4732474u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),35u,4732480u);
if(zf)goto L483661;
L483647:steps+=6;
r2=LD(u32,4,(56u+r4),4732487u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483661;
L483655:steps+=4;
ST(u8,1,(0u+r0),35u,4732501u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732507u);
goto L483689;
L483661:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L48366c;
L483667:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732524u,4732519u);r4=p;pc=t;goto out;}
L48366c:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732524u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732529u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732534u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732539u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732549u,4732544u);r4=p;pc=t;goto out;}
L483685:steps+=1;
r0=LD(u32,4,(52u+r4),4732549u);
L483689:steps+=4;
r6=LD(u32,4,(48u+r4),4732553u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),36u,4732559u);
if(zf)goto L4836b0;
L483696:steps+=6;
r2=LD(u32,4,(56u+r4),4732566u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4836b0;
L4836a4:steps+=4;
ST(u8,1,(0u+r0),36u,4732580u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732586u);
goto L4836d8;
L4836b0:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4836bb;
L4836b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732603u,4732598u);r4=p;pc=t;goto out;}
L4836bb:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732603u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732608u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732613u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732618u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732628u,4732623u);r4=p;pc=t;goto out;}
L4836d4:steps+=1;
r0=LD(u32,4,(52u+r4),4732628u);
L4836d8:steps+=4;
r6=LD(u32,4,(48u+r4),4732632u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),37u,4732638u);
if(zf)goto L4836ff;
L4836e5:steps+=6;
r2=LD(u32,4,(56u+r4),4732645u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4836ff;
L4836f3:steps+=4;
ST(u8,1,(0u+r0),37u,4732659u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732665u);
goto L483723;
L4836ff:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L48370a;
L483705:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732682u,4732677u);r4=p;pc=t;goto out;}
L48370a:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732682u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732687u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732692u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732697u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732703u,4732698u);r4=p;pc=t;goto out;}
L48371f:steps+=1;
r0=LD(u32,4,(52u+r4),4732703u);
L483723:steps+=4;
r6=LD(u32,4,(48u+r4),4732707u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),94u,4732713u);
if(zf)goto L48374a;
L483730:steps+=6;
r2=LD(u32,4,(56u+r4),4732720u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48374a;
L48373e:steps+=4;
ST(u8,1,(0u+r0),94u,4732734u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732740u);
goto L483772;
L48374a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L483755;
L483750:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732757u,4732752u);r4=p;pc=t;goto out;}
L483755:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732757u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732762u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732767u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732772u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732782u,4732777u);r4=p;pc=t;goto out;}
L48376e:steps+=1;
r0=LD(u32,4,(52u+r4),4732782u);
L483772:steps+=4;
r6=LD(u32,4,(48u+r4),4732786u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),38u,4732792u);
if(zf)goto L483799;
L48377f:steps+=6;
r2=LD(u32,4,(56u+r4),4732799u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483799;
L48378d:steps+=4;
ST(u8,1,(0u+r0),38u,4732813u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732819u);
goto L4837c1;
L483799:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4837a4;
L48379f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732836u,4732831u);r4=p;pc=t;goto out;}
L4837a4:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732836u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732841u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732846u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732851u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732861u,4732856u);r4=p;pc=t;goto out;}
L4837bd:steps+=1;
r0=LD(u32,4,(52u+r4),4732861u);
L4837c1:steps+=4;
r6=LD(u32,4,(48u+r4),4732865u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),40u,4732871u);
if(zf)goto L4837e8;
L4837ce:steps+=6;
r2=LD(u32,4,(56u+r4),4732878u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4837e8;
L4837dc:steps+=4;
ST(u8,1,(0u+r0),40u,4732892u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732898u);
goto L48380c;
L4837e8:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4837f3;
L4837ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732915u,4732910u);r4=p;pc=t;goto out;}
L4837f3:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732915u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732920u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732925u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732930u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4732936u,4732931u);r4=p;pc=t;goto out;}
L483808:steps+=1;
r0=LD(u32,4,(52u+r4),4732936u);
L48380c:steps+=4;
r6=LD(u32,4,(48u+r4),4732940u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),41u,4732946u);
if(zf)goto L483833;
L483819:steps+=6;
r2=LD(u32,4,(56u+r4),4732953u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483833;
L483827:steps+=4;
ST(u8,1,(0u+r0),41u,4732967u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4732973u);
goto L48385b;
L483833:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L48383e;
L483839:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4732990u,4732985u);r4=p;pc=t;goto out;}
L48383e:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732990u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732995u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733000u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733005u);r4=p;}
r0=(60u+r4);
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4733015u,4733010u);r4=p;pc=t;goto out;}
L483857:steps+=1;
r0=LD(u32,4,(52u+r4),4733015u);
L48385b:steps+=4;
r2=LD(u32,4,(12u+r5),4733019u);
{u32 x=LD(u32,4,(20u+r2),4733022u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4733026u);
if(!(cf|zf))goto L483898;
L48386c:steps+=3;
r0=LD(u32,4,(48u+r4),4733036u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48387d;
L483874:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733044u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4733050u,4733045u);r4=p;pc=t;goto out;}
L48387a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48387d:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(64u+r4),4733055u);
ST(u32,4,(0u+X->fs),r1,4733059u);
{u32 x=LD(u32,4,r4,4733066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4733067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4733068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4733072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733073u);r4+=12;goto out;}
L483894:steps+=1;
r0=LD(u32,4,(52u+r4),4733076u);
L483898:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4733080u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4733084u);
if((cf|zf))goto L4838ab;
L4838a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733095u,4733090u);r4=p;pc=t;goto out;}
L4838a7:steps+=1;
r0=LD(u32,4,(52u+r4),4733095u);
L4838ab:steps+=4;
r1=LD(u32,4,(24u+r4),4733099u);
r6=LD(u32,4,(12u+r5),4733103u);
{u32 x=r1,y=(LD(u32,4,(20u+r6),4733106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4838c0;
L4838b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733116u,4733111u);r4=p;pc=t;goto out;}
L4838bc:steps+=1;
r0=LD(u32,4,(52u+r4),4733116u);
L4838c0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4733120u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4838ce;
L4838c6:steps+=3;
r3=LD(u32,4,(4u+r6),4733126u);
r1=(4u+r6);
goto L4838d1;
L4838ce:steps+=1;
r3=(4u+r6);
L4838d1:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4733137u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4838e2;
L4838d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733150u,4733145u);r4=p;pc=t;goto out;}
L4838de:steps+=1;
r0=LD(u32,4,(52u+r4),4733150u);
L4838e2:steps+=3;
r6=LD(u32,4,(48u+r4),4733154u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4838ef;
L4838ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733167u,4733162u);r4=p;pc=t;goto out;}
L4838ef:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L48390b;
L4838f5:steps+=3;
r2=LD(u32,4,(24u+r4),4733173u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r2<<0)),4733177u)))<<0)&255u);
r4=(0u+r4);
L483900:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4733184u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48390b;
L483904:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733184u;goto out_flags;}goto L483900;}
L48390b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),4733195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48396e;
L483911:steps+=4;
r0=LD(u32,4,(12u+r5),4733201u);
r1=LD(u32,4,(24u+r4),4733204u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),4733208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L483925;
L48391d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733218u,4733213u);r4=p;pc=t;goto out;}
L483922:steps+=1;
r0=LD(u32,4,(12u+r5),4733218u);
L483925:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4733221u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483932;
L48392b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4733230u);
goto L483935;
L483932:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L483935:steps+=9;
r2=LD(u32,4,(40u+r4),4733237u);
r1=LD(u32,4,(4u+r2),4733241u);
r6=LD(u32,4,(24u+r4),4733244u);
r1=LD(u32,4,(196u+r1),4733248u);
r0=LD(u8,1,(0u+r0+(r6<<0)),4733254u);
r2=LD(u32,4,(0u+r1),4733258u);
r2=LD(u32,4,(32u+r2),4733260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733263u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4733266u,4733264u);r4=p;pc=t;goto out;}
L483952:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48396e;
L483956:steps+=5;
r0=LD(u32,4,(12u+r5),4733270u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r0),4733276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4733279u);
if(cf){if(steps>=X->end){pc=4733076u;goto out_flags;}goto L483894;}
L483969:steps+=1;
{if(steps>=X->end){pc=4733036u;goto out_flags;}goto L48386c;}
L48396e:steps+=3;
r0=LD(u32,4,(48u+r4),4733294u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48397f;
L483976:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733302u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4733308u,4733303u);r4=p;pc=t;goto out;}
L48397c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48397f:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(64u+r4),4733313u);
ST(u32,4,(0u+X->fs),r1,4733317u);
{u32 x=LD(u32,4,r4,4733324u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4733325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4733326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733327u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4733330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733331u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4839a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733344u:goto L4839a0;
case 4733352u:goto L4839a8;
case 4733357u:goto L4839ad;
case 4733363u:goto L4839b3;
case 4733371u:goto L4839bb;
default:goto out_flags;}
L4839a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733344u);r4=p;}
r6=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r6),4733347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4839ad;
L4839a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733357u,4733352u);r4=p;pc=t;goto out;}
L4839ad:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4733357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4839bb;
L4839b3:steps+=4;
r6=LD(u32,4,(4u+r6),4733363u);
r0=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4733369u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4733370u);r4+=4;goto out;}
L4839bb:steps+=3;
r0=(4u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4733375u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4733376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4839d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733392u:goto L4839d0;
default:goto out_flags;}
L4839d0:steps+=3;
{u32 x=LD(u32,4,(0u+r0),4733392u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4733392u);}
{u32 x=LD(u32,4,(4u+r0),4733394u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,4733394u);}
{pc=LD(u32,4,r4,4733397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4839e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733408u:goto L4839e0;
case 4733424u:goto L4839f0;
case 4733431u:goto L4839f7;
case 4733437u:goto L4839fd;
case 4733440u:goto L483a00;
default:goto out_flags;}
L4839e0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4733410u);
ST(u32,4,(8u+r0),r1,4733413u);
ST(u32,4,(12u+r0),r1,4733416u);
{pc=LD(u32,4,r4,4733419u);r4+=4;goto out;}
L4839f0:steps+=3;
r0=LD(u32,4,(4u+r6),4733424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483a00;
L4839f7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4733437u,4733432u);r4=p;pc=t;goto out;}
L4839fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483a00:steps+=4;
ST(u32,4,(4u+r6),0u,4733440u);
ST(u32,4,(8u+r6),0u,4733447u);
ST(u32,4,(12u+r6),0u,4733454u);
{pc=LD(u32,4,r4,4733461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733472u:goto L483a20;
case 4733487u:goto L483a2f;
case 4733492u:goto L483a34;
default:goto out_flags;}
L483a20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733472u);r4=p;}
r3=LD(u32,4,(4u+r7),4733473u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4733476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4733479u);
if((cf|zf))goto L483a34;
L483a2f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733492u,4733487u);r4=p;pc=t;goto out;}
L483a34:steps+=5;
ST(u32,4,(4u+r6),r3,4733492u);
ST(u32,4,(0u+r6),r7,4733495u);
r0=r6;
{u32 x=LD(u32,4,r4,4733499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4733500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733504u:goto L483a40;
case 4733519u:goto L483a4f;
case 4733524u:goto L483a54;
default:goto out_flags;}
L483a40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733504u);r4=p;}
r3=LD(u32,4,(8u+r7),4733505u);
{u32 x=LD(u32,4,(4u+r7),4733508u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4733511u);
if((cf|zf))goto L483a54;
L483a4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733524u,4733519u);r4=p;pc=t;goto out;}
L483a54:steps+=5;
ST(u32,4,(4u+r6),r3,4733524u);
ST(u32,4,(0u+r6),r7,4733527u);
r0=r6;
{u32 x=LD(u32,4,r4,4733531u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4733532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733536u:goto L483a60;
case 4733543u:goto L483a67;
case 4733546u:goto L483a6a;
default:goto out_flags;}
L483a60:steps+=3;
r1=LD(u32,4,(4u+r0),4733536u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483a6a;
L483a67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4733545u);r4+=4;goto out;}
L483a6a:steps+=3;
r0=LD(u32,4,(8u+r0),4733546u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4733551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733552u:goto L483a70;
case 4733559u:goto L483a77;
case 4733568u:goto L483a80;
case 4733573u:goto L483a85;
default:goto out_flags;}
L483a70:steps+=3;
r1=LD(u32,4,(4u+r6),4733552u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483a80;
L483a77:steps+=4;
r0=LD(u32,4,(8u+r6),4733559u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483a85;
L483a80:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733573u,4733568u);r4=p;pc=t;goto out;}
L483a85:steps+=3;
r0=LD(u32,4,(4u+r6),4733573u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4733578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733584u:goto L483a90;
case 4733595u:goto L483a9b;
case 4733599u:goto L483a9f;
case 4733604u:goto L483aa4;
case 4733608u:goto L483aa8;
case 4733617u:goto L483ab1;
case 4733635u:goto L483ac3;
case 4733642u:goto L483aca;
case 4733647u:goto L483acf;
case 4733662u:goto L483ade;
case 4733690u:goto L483afa;
case 4733695u:goto L483aff;
case 4733722u:goto L483b1a;
default:goto out_flags;}
L483a90:steps+=5;
r0=LD(u32,4,(4u+r6),4733584u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733592u);r4=p;}
if(!zf)goto L483a9f;
L483a9b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L483aa4;
L483a9f:steps+=2;
r2=LD(u32,4,(8u+r6),4733599u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L483aa4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483ac3;
L483aa8:steps+=4;
r1=LD(u32,4,(12u+r6),4733608u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483ac3;
L483ab1:steps+=8;
r0=LD(u32,4,(8u+r6),4733617u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),4733620u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),4733622u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4733627u);
{u32 x=LD(u32,4,r4,4733630u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4733634u);r4+=4;goto out;}
L483ac3:steps+=3;
r7=LD(u32,4,(8u+r6),4733635u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L483acf;
L483aca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733647u,4733642u);r4=p;pc=t;goto out;}
L483acf:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733649u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733654u);r4=p;}
r0=r6;
{u32 t=4733728u,p=r4-4;ST(u32,4,p,4733662u,4733657u);r4=p;pc=t;goto out;}
L483ade:steps+=3;
{u32 x=LD(u32,4,r4,4733662u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4733666u);r4+=4;goto out;}
L483afa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733695u,4733690u);r4=p;pc=t;goto out;}
L483aff:steps+=6;
r0=LD(u32,4,(4u+r7),4733695u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4733700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4733708u);r4+=4;goto out;}
L483b1a:steps+=3;
r0=LD(u32,4,(12u+r0),4733722u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4733727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733728u:goto L483b20;
case 4733746u:goto L483b32;
case 4733755u:goto L483b3b;
case 4733759u:goto L483b3f;
case 4733763u:goto L483b43;
case 4733768u:goto L483b48;
case 4733772u:goto L483b4c;
case 4733776u:goto L483b50;
case 4733781u:goto L483b55;
case 4733787u:goto L483b5b;
case 4733804u:goto L483b6c;
case 4733812u:goto L483b74;
case 4733817u:goto L483b79;
case 4733828u:goto L483b84;
case 4733833u:goto L483b89;
case 4733838u:goto L483b8e;
case 4733867u:goto L483bab;
case 4733875u:goto L483bb3;
case 4733920u:goto L483be0;
default:goto out_flags;}
L483b20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733730u);r4=p;}
r5=LD(u32,4,(24u+r4),4733731u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733735u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733738u);r4=p;}
r7=LD(u32,4,(4u+r6),4733739u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483b3b;
L483b32:steps+=4;
r0=LD(u32,4,(8u+r6),4733746u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L483b3f;
L483b3b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L483b5b;
L483b3f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L483b48;
L483b43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733768u,4733763u);r4=p;pc=t;goto out;}
L483b48:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483b50;
L483b4c:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483b55;
L483b50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733781u,4733776u);r4=p;pc=t;goto out;}
L483b55:steps+=2;
r3=LD(u32,4,(36u+r4),4733781u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L483b5b:steps+=6;
r2=LD(u32,4,(36u+r4),4733787u);
r0=LD(u32,4,(28u+r4),4733791u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733795u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733796u);r4=p;}
r1=r6;
{u32 t=4734096u,p=r4-4;ST(u32,4,p,4733804u,4733799u);r4=p;pc=t;goto out;}
L483b6c:steps+=3;
r7=LD(u32,4,(4u+r6),4733804u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4733807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L483b79;
L483b74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733817u,4733812u);r4=p;pc=t;goto out;}
L483b79:steps+=4;
ST(u32,4,(36u+r4),r7,4733817u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4733823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L483b89;
L483b84:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4733828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483b8e;
L483b89:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4733838u,4733833u);r4=p;pc=t;goto out;}
L483b8e:steps+=9;
r0=LD(u32,4,(24u+r4),4733838u);
ST(u32,4,(4u+r0),r7,4733842u);
{u32 x=LD(u32,4,r4,4733845u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4733846u);
{u32 x=LD(u32,4,r4,4733848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733849u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4733850u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4733851u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4733852u);r4+=20;goto out;}
L483bab:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4733867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733869u);r4=p;}
{u32 t=4203120u,p=r4-4;ST(u32,4,p,4733875u,4733870u);r4=p;pc=t;goto out;}
L483bb3:steps+=8;
ST(u32,4,(4u+r6),r0,4733875u);
ST(u32,4,(8u+r6),r0,4733878u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,4733886u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4733891u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4733892u);r4+=4;goto out;}
L483be0:steps+=4;
ST(u32,4,(4u+r6),0u,4733920u);
ST(u32,4,(8u+r6),0u,4733927u);
ST(u32,4,(12u+r6),0u,4733934u);
{pc=LD(u32,4,r4,4733941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733952u:goto L483c00;
case 4733965u:goto L483c0d;
case 4733968u:goto L483c10;
case 4733982u:goto L483c1e;
case 4734036u:goto L483c54;
case 4734041u:goto L483c59;
default:goto out_flags;}
L483c00:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733954u);r4=p;}
r5=LD(u32,4,(8u+r4),4733955u);
r0=r6;
r1=r5;
if((cf|zf))goto L483c1e;
L483c0d:steps+=1;
r1=(0u+r1);
L483c10:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),4733968u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4733970u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4733968u;goto out_flags;}goto L483c10;}
L483c1e:steps+=3;
r0=(0u+r6+(r5<<0));
{u32 x=LD(u32,4,r4,4733985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733986u);r4+=8;goto out;}
L483c54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734041u,4734036u);r4=p;pc=t;goto out;}
L483c59:steps+=4;
ST(u32,4,(0u+r7),r6,4734041u);
ST(u32,4,(4u+r7),r3,4734043u);
r0=r7;
{pc=LD(u32,4,r4,4734048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734064u:goto L483c70;
default:goto out_flags;}
L483c70:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4734067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734096u:goto L483c90;
case 4734118u:goto L483ca6;
case 4734122u:goto L483caa;
case 4734129u:goto L483cb1;
case 4734133u:goto L483cb5;
case 4734137u:goto L483cb9;
case 4734142u:goto L483cbe;
case 4734152u:goto L483cc8;
case 4734157u:goto L483ccd;
case 4734161u:goto L483cd1;
case 4734165u:goto L483cd5;
case 4734170u:goto L483cda;
case 4734181u:goto L483ce5;
case 4734194u:goto L483cf2;
case 4734208u:goto L483d00;
case 4734214u:goto L483d06;
case 4734218u:goto L483d0a;
case 4734222u:goto L483d0e;
case 4734227u:goto L483d13;
case 4734234u:goto L483d1a;
case 4734238u:goto L483d1e;
case 4734242u:goto L483d22;
case 4734247u:goto L483d27;
case 4734256u:goto L483d30;
case 4734264u:goto L483d38;
case 4734283u:goto L483d4b;
case 4734292u:goto L483d54;
case 4734295u:goto L483d57;
case 4734310u:goto L483d66;
case 4734321u:goto L483d71;
case 4734330u:goto L483d7a;
case 4734333u:goto L483d7d;
case 4734340u:goto L483d84;
case 4734344u:goto L483d88;
case 4734349u:goto L483d8d;
case 4734353u:goto L483d91;
case 4734359u:goto L483d97;
case 4734362u:goto L483d9a;
case 4734392u:goto L483db8;
case 4734408u:goto L483dc8;
case 4734412u:goto L483dcc;
case 4734424u:goto L483dd8;
case 4734427u:goto L483ddb;
case 4734447u:goto L483def;
case 4734461u:goto L483dfd;
case 4734475u:goto L483e0b;
case 4734488u:goto L483e18;
case 4734500u:goto L483e24;
case 4734509u:goto L483e2d;
case 4734512u:goto L483e30;
case 4734526u:goto L483e3e;
case 4734537u:goto L483e49;
case 4734540u:goto L483e4c;
case 4734547u:goto L483e53;
case 4734561u:goto L483e61;
case 4734564u:goto L483e64;
default:goto out_flags;}
L483c90:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4734099u);r4=p;}
r3=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734102u)))<<0)&255u);
r0=LD(u32,4,(4u+r3),4734104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4734111u);r4=p;}
ST(u8,1,(24u+r4),((r1>>0)&255u),4734112u);
if(!zf)goto L483caa;
L483ca6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L483cb1;
L483caa:steps+=3;
r1=LD(u32,4,(12u+r3),4734122u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
L483cb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483cb9;
L483cb5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L483cbe;
L483cb9:steps+=2;
r1=LD(u32,4,(8u+r3),4734137u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L483cbe:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483ccd;
L483cc8:steps+=1;
{u32 t=4734576u,p=r4-4;ST(u32,4,p,4734157u,4734152u);r4=p;pc=t;goto out;}
L483ccd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483cd5;
L483cd1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L483cda;
L483cd5:steps+=2;
r1=LD(u32,4,(8u+r3),4734165u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L483cda:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483db8;
L483ce5:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483d00;
L483cf2:steps+=3;
ST(u32,4,(20u+r4),0u,4734194u);
r2=LD(u32,4,(20u+r4),4734202u);
goto L483d06;
L483d00:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,4734210u);
L483d06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483d0e;
L483d0a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L483d13;
L483d0e:steps+=2;
r1=LD(u32,4,(8u+r3),4734222u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L483d13:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483d30;
L483d1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483d22;
L483d1e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L483d27;
L483d22:steps+=2;
r1=LD(u32,4,(8u+r3),4734242u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L483d27:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,4734250u);
r2=r1;
L483d30:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4734256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734258u);r4=p;}
{u32 t=4203120u,p=r4-4;ST(u32,4,p,4734264u,4734259u);r4=p;pc=t;goto out;}
L483d38:steps+=7;
r1=LD(u32,4,(4u+r3),4734264u);
r5=r0;
r0=LD(u32,4,(44u+r4),4734269u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r5<<0));
if(zf)goto L483d57;
L483d4b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734285u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734286u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4734292u,4734287u);r4=p;pc=t;goto out;}
L483d54:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483d57:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734295u);r4=p;}
r7=(28u+r4);
r6=1u;
{u32 t=4733952u,p=r4-4;ST(u32,4,p,4734310u,4734305u);r4=p;pc=t;goto out;}
L483d66:steps+=4;
r1=LD(u32,4,(8u+r3),4734310u);
r2=LD(u32,4,(36u+r4),4734313u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L483d7d;
L483d71:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734324u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4734330u,4734325u);r4=p;pc=t;goto out;}
L483d7a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483d7d:steps+=3;
r0=LD(u32,4,(4u+r3),4734333u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483d88;
L483d84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L483d8d;
L483d88:steps+=2;
r6=LD(u32,4,(8u+r3),4734344u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L483d8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483d9a;
L483d91:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4734359u,4734354u);r4=p;pc=t;goto out;}
L483d97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483d9a:steps+=12;
r2=LD(u32,4,(20u+r4),4734362u);
r0=(0u+r2+(r5<<0));
r1=(1u+r6+(r5<<0));
ST(u32,4,(12u+r3),r0,4734373u);
ST(u32,4,(8u+r3),r1,4734376u);
ST(u32,4,(4u+r3),r5,4734379u);
{u32 x=LD(u32,4,r4,4734382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4734383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4734384u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4734385u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4734389u);r4+=12;goto out;}
L483db8:steps+=6;
r6=LD(u32,4,(8u+r3),4734392u);
r5=LD(u32,4,(36u+r4),4734395u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483e18;
L483dc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L483ddb;
L483dcc:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734412u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734414u);r4=p;}
r2=(1u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734418u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4734424u,4734419u);r4=p;pc=t;goto out;}
L483dd8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483ddb:steps+=7;
r0=LD(u32,4,(8u+r3),4734427u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734437u);r4=p;}
r7=(28u+r4);
{u32 t=4733952u,p=r4-4;ST(u32,4,p,4734447u,4734442u);r4=p;pc=t;goto out;}
L483def:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4734447u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4734447u);}
r3=LD(u32,4,(8u+r3),4734451u);
r0=(4294967295u+r3);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483e64;
L483dfd:steps+=6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734463u);r4=p;}
r0=LD(u32,4,(28u+r4),4734464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734469u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4734475u,4734470u);r4=p;pc=t;goto out;}
L483e0b:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4734478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4734479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4734480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4734481u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4734485u);r4+=12;goto out;}
L483e18:steps+=5;
r1=(4294967295u+r6);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r0+(r6<<0));
if(zf)goto L483e30;
L483e24:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734503u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4734509u,4734504u);r4=p;pc=t;goto out;}
L483e2d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483e30:steps+=6;
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r7,4734521u);
if(((sf^of)|zf))goto L483e4c;
L483e3e:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734526u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734528u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734531u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4734537u,4734532u);r4=p;pc=t;goto out;}
L483e49:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483e4c:steps+=3;
r0=(1u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483e64;
L483e53:steps+=6;
r1=LD(u32,4,(24u+r4),4734547u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734554u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734555u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4734561u,4734556u);r4=p;pc=t;goto out;}
L483e61:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483e64:steps+=6;
{u32 x=LD(u32,4,r4,4734564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4734565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4734566u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4734567u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4734571u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734576u:goto L483e70;
case 4734648u:goto L483eb8;
case 4734670u:goto L483ece;
case 4734693u:goto L483ee5;
case 4734720u:goto L483f00;
case 4734731u:goto L483f0b;
case 4734736u:goto L483f10;
case 4734741u:goto L483f15;
case 4734778u:goto L483f3a;
case 4734783u:goto L483f3f;
case 4734820u:goto L483f64;
case 4734825u:goto L483f69;
default:goto out_flags;}
L483e70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4734576u);r4=p;}
{u32 x=7833608u,p=r4-4;ST(u32,4,p,x,4734578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4734583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734589u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4734593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734600u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4734605u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4734611u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4734613u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4734622u);
ST(u32,4,(32u+r4),0u,4734630u);
ST(u8,1,(16u+r4),0u,4734638u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4734648u,4734643u);r4=p;pc=t;goto out;}
L483eb8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734652u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4734657u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4734670u,4734665u);r4=p;pc=t;goto out;}
L483ece:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4734670u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734679u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4734680u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4734693u,4734688u);r4=p;pc=t;goto out;}
L483ee5:steps+=1;
X->fpc=4734693u;X->fault=2;goto fault;
L483f00:steps+=4;
r0=LD(u32,4,(12u+r4),4734720u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4734726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L483f10;
L483f0b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4734731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483f15;
L483f10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734741u,4734736u);r4=p;pc=t;goto out;}
L483f15:steps+=6;
ST(u32,4,(4u+r3),r7,4734741u);
{u32 x=LD(u32,4,r4,4734744u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4734745u);
r0=r3;
{u32 x=LD(u32,4,r4,4734749u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4734750u);r4+=8;goto out;}
L483f3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734783u,4734778u);r4=p;pc=t;goto out;}
L483f3f:steps+=3;
r0=LD(u32,4,(4u+r7),4734783u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4734786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4734789u);r4+=4;goto out;}
L483f64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734825u,4734820u);r4=p;pc=t;goto out;}
L483f69:steps+=4;
ST(u32,4,(0u+r7),r6,4734825u);
ST(u32,4,(4u+r7),r3,4734827u);
r0=r7;
{pc=LD(u32,4,r4,4734832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f483f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734848u:goto L483f80;
case 4734874u:goto L483f9a;
case 4734886u:goto L483fa6;
case 4734891u:goto L483fab;
case 4734896u:goto L483fb0;
case 4734922u:goto L483fca;
case 4734927u:goto L483fcf;
case 4734954u:goto L483fea;
case 4734966u:goto L483ff6;
case 4734971u:goto L483ffb;
case 4734976u:goto L484000;
case 4735008u:goto L484020;
case 4735012u:goto L484024;
case 4735019u:goto L48402b;
case 4735020u:goto L48402c;
case 4735044u:goto L484044;
case 4735058u:goto L484052;
case 4735108u:goto L484084;
case 4735144u:goto L4840a8;
case 4735175u:goto L4840c7;
default:goto out_flags;}
L483f80:steps+=2;
ST(u32,4,(0u+r0),0u,4734848u);
{pc=LD(u32,4,r4,4734854u);r4+=4;goto out;}
L483f9a:steps+=5;
r0=LD(u32,4,(4u+r6),4734874u);
r1=LD(u32,4,(0u+r6),4734877u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4734881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L483fab;
L483fa6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4734886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L483fb0;
L483fab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734896u,4734891u);r4=p;pc=t;goto out;}
L483fb0:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4734896u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4734896u);}
r0=r6;
{pc=LD(u32,4,r4,4734901u);r4+=4;goto out;}
L483fca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734927u,4734922u);r4=p;pc=t;goto out;}
L483fcf:steps+=3;
r0=LD(u32,4,(4u+r7),4734927u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4734930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4734933u);r4+=4;goto out;}
L483fea:steps+=5;
r0=LD(u32,4,(4u+r6),4734954u);
r1=LD(u32,4,(0u+r6),4734957u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4734961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L483ffb;
L483ff6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4734966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L484000;
L483ffb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4734976u,4734971u);r4=p;pc=t;goto out;}
L484000:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4734976u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4734976u);}
r0=r6;
{pc=LD(u32,4,r4,4734981u);r4+=4;goto out;}
L484020:steps+=2;
{u32 x=LD(u8,1,(0u+r1),4735008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48402b;
L484024:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735008u;goto out_flags;}goto L484020;}
L48402b:steps+=1;
{u32 x=LD(u32,4,r4,4735019u);r4+=4;r3=x;}
L48402c:steps+=4;
r2=LD(u32,4,(4u+r4),4735020u);
ST(u32,4,(0u+r0),r2,4735024u);
ST(u32,4,(4u+r0),r1,4735026u);
{pc=LD(u32,4,r4,4735029u);r4+=4;goto out;}
L484044:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4735044u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4735046u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4735044u;goto out_flags;}goto L484044;}
L484052:steps+=1;
{pc=LD(u32,4,r4,4735058u);r4+=4;goto out;}
L484084:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735110u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735111u);r4+=4;goto out;}
L4840a8:steps+=1;
{pc=LD(u32,4,r4,4735144u);r4+=4;goto out;}
L4840c7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735177u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4840d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735184u:goto L4840d0;
case 4735206u:goto L4840e6;
case 4735210u:goto L4840ea;
case 4735217u:goto L4840f1;
default:goto out_flags;}
L4840d0:steps+=2;
r0=LD(u32,4,(4u+r0),4735184u);
{pc=LD(u32,4,r4,4735187u);r4+=4;goto out;}
L4840e6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4735206u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4840f1;
L4840ea:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735206u;goto out_flags;}goto L4840e6;}
L4840f1:steps+=1;
{pc=LD(u32,4,r4,4735217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735232u:goto L484100;
default:goto out_flags;}
L484100:steps+=3;
r1=LD(u32,4,(0u+r0),4735232u);
ST(u32,4,(4u+r2),r1,4735234u);
{pc=LD(u32,4,r4,4735237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735248u:goto L484110;
case 4735268u:goto L484124;
case 4735282u:goto L484132;
case 4735332u:goto L484164;
default:goto out_flags;}
L484110:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735248u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4735249u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4735253u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4735254u);r4+=4;goto out;}
L484124:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4735268u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4735270u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4735268u;goto out_flags;}goto L484124;}
L484132:steps+=1;
{pc=LD(u32,4,r4,4735282u);r4+=4;goto out;}
L484164:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735334u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735344u:goto L484170;
case 4735384u:goto L484198;
default:goto out_flags;}
L484170:steps+=2;
r0=LD(u32,4,(0u+r0),4735344u);
{pc=LD(u32,4,r4,4735346u);r4+=4;goto out;}
L484198:steps+=1;
{pc=LD(u32,4,r4,4735384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4841b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735408u:goto L4841b0;
case 4735447u:goto L4841d7;
default:goto out_flags;}
L4841b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735408u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4735409u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4735413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4735414u);r4+=4;goto out;}
L4841d7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735449u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4841e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735456u:goto L4841e0;
default:goto out_flags;}
L4841e0:steps+=2;
ST(u32,4,(4u+r0),r1,4735456u);
{pc=LD(u32,4,r4,4735459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4841f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735472u:goto L4841f0;
case 4735492u:goto L484204;
case 4735506u:goto L484212;
case 4735540u:goto L484234;
default:goto out_flags;}
L4841f0:steps+=2;
r0=LD(u32,4,(4u+r0),4735472u);
{pc=LD(u32,4,r4,4735475u);r4+=4;goto out;}
L484204:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4735492u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4735494u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4735492u;goto out_flags;}goto L484204;}
L484212:steps+=1;
{pc=LD(u32,4,r4,4735506u);r4+=4;goto out;}
L484234:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735542u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735552u:goto L484240;
case 4735591u:goto L484267;
default:goto out_flags;}
L484240:steps+=2;
r0=LD(u32,4,(0u+r0),4735552u);
{pc=LD(u32,4,r4,4735554u);r4+=4;goto out;}
L484267:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735593u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735600u:goto L484270;
case 4735636u:goto L484294;
case 4735650u:goto L4842a2;
case 4735684u:goto L4842c4;
case 4735700u:goto L4842d4;
case 4735714u:goto L4842e2;
case 4735748u:goto L484304;
case 4735760u:goto L484310;
default:goto out_flags;}
L484270:steps+=2;
r0=LD(u32,4,(4u+r0),4735600u);
{pc=LD(u32,4,r4,4735603u);r4+=4;goto out;}
L484294:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4735636u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4735638u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4735636u;goto out_flags;}goto L484294;}
L4842a2:steps+=1;
{pc=LD(u32,4,r4,4735650u);r4+=4;goto out;}
L4842c4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735686u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735687u);r4+=4;goto out;}
L4842d4:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),4735700u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),4735702u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4735700u;goto out_flags;}goto L4842d4;}
L4842e2:steps+=1;
{pc=LD(u32,4,r4,4735714u);r4+=4;goto out;}
L484304:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4735750u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4735751u);r4+=4;goto out;}
L484310:steps+=1;
{pc=LD(u32,4,r4,4735760u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735776u:goto L484320;
case 4735832u:goto L484358;
case 4735837u:goto L48435d;
case 4735859u:goto L484373;
case 4735868u:goto L48437c;
case 4735881u:goto L484389;
case 4735912u:goto L4843a8;
case 4735944u:goto L4843c8;
case 4735977u:goto L4843e9;
case 4735988u:goto L4843f4;
case 4735998u:goto L4843fe;
case 4736001u:goto L484401;
case 4736019u:goto L484413;
case 4736029u:goto L48441d;
case 4736032u:goto L484420;
case 4736055u:goto L484437;
case 4736065u:goto L484441;
case 4736068u:goto L484444;
case 4736161u:goto L4844a1;
case 4736177u:goto L4844b1;
case 4736193u:goto L4844c1;
case 4736195u:goto L4844c3;
case 4736197u:goto L4844c5;
case 4736232u:goto L4844e8;
case 4736248u:goto L4844f8;
case 4736258u:goto L484502;
case 4736274u:goto L484512;
case 4736297u:goto L484529;
case 4736299u:goto L48452b;
case 4736301u:goto L48452d;
case 4736336u:goto L484550;
case 4736352u:goto L484560;
case 4736360u:goto L484568;
case 4736374u:goto L484576;
case 4736388u:goto L484584;
case 4736402u:goto L484592;
case 4736416u:goto L4845a0;
case 4736475u:goto L4845db;
case 4736497u:goto L4845f1;
case 4736536u:goto L484618;
case 4736543u:goto L48461f;
case 4736547u:goto L484623;
case 4736569u:goto L484639;
case 4736579u:goto L484643;
case 4736583u:goto L484647;
case 4736590u:goto L48464e;
case 4736592u:goto L484650;
case 4736608u:goto L484660;
case 4736647u:goto L484687;
case 4736654u:goto L48468e;
case 4736658u:goto L484692;
case 4736680u:goto L4846a8;
case 4736690u:goto L4846b2;
case 4736694u:goto L4846b6;
case 4736701u:goto L4846bd;
case 4736703u:goto L4846bf;
case 4736725u:goto L4846d5;
case 4736741u:goto L4846e5;
case 4736766u:goto L4846fe;
case 4736770u:goto L484702;
case 4736772u:goto L484704;
case 4736795u:goto L48471b;
case 4736834u:goto L484742;
default:goto out_flags;}
L484320:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4735776u);r4=p;}
{u32 x=7944465u,p=r4-4;ST(u32,4,p,x,4735778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4735783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735789u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4735795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4735796u);r4=p;}
r0=LD(u32,4,(8474856u),4735797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735804u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4735809u);
r7=LD(u32,4,(120u+r4),4735815u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(124u+r4),4735821u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=8063624u;
if(!zf)goto L48435d;
L484358:steps+=1;
r5=8061116u;
L48435d:steps+=6;
r6=15u;
r0=r5;
ST(u32,4,(100u+r4),r6,4735844u);
ST(u32,4,(96u+r4),r3,4735848u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4735852u);
r1=(1u+r0);
L484373:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4735859u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735859u;goto out_flags;}goto L484373;}
L48437c:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735870u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735871u);r4=p;}
r1=(84u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4735881u,4735876u);r4=p;pc=t;goto out;}
L484389:steps+=8;
ST(u32,4,(112u+r4),r3,4735881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735885u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4735886u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4735895u);
ST(u32,4,(76u+r4),r3,4735899u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4735903u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4735912u,4735907u);r4=p;pc=t;goto out;}
L4843a8:steps+=8;
ST(u8,1,(112u+r4),1u,4735912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735917u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4735918u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4735927u);
ST(u32,4,(48u+r4),r3,4735931u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4735935u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4735944u,4735939u);r4=p;pc=t;goto out;}
L4843c8:steps+=11;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4735944u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735950u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735955u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735960u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4735961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4735963u);r4=p;}
ST(u8,1,(136u+r4),2u,4735964u);
{u32 t=4975984u,p=r4-4;ST(u32,4,p,4735977u,4735972u);r4=p;pc=t;goto out;}
L4843e9:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4735982u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484401;
L4843f4:steps+=3;
r0=LD(u32,4,(24u+r4),4735988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4735998u,4735993u);r4=p;pc=t;goto out;}
L4843fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484401:steps+=5;
ST(u32,4,(44u+r4),r6,4736001u);
ST(u32,4,(40u+r4),r3,4736005u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4736009u);
{u32 x=LD(u32,4,(72u+r4),4736013u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484420;
L484413:steps+=3;
r1=LD(u32,4,(52u+r4),4736019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736023u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4736029u,4736024u);r4=p;pc=t;goto out;}
L48441d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484420:steps+=6;
ST(u32,4,(72u+r4),r6,4736032u);
ST(u32,4,(68u+r4),r3,4736036u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4736040u);
ST(u8,1,(112u+r4),6u,4736044u);
{u32 x=LD(u32,4,(100u+r4),4736049u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484444;
L484437:steps+=3;
r2=LD(u32,4,(80u+r4),4736055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736059u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4736065u,4736060u);r4=p;pc=t;goto out;}
L484441:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484444:steps+=15;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4736068u)))<<0)&255u);
ST(u32,4,(360u+r7),8064188u,4736072u);
ST(u32,4,(100u+r4),r6,4736082u);
ST(u32,4,(364u+r7),8040152u,4736086u);
r6=(360u+r7);
r5=(364u+r7);
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4736108u);r4=p;}
ST(u32,4,(100u+r4),r3,4736113u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4736117u);
ST(u32,4,(0u+r7),8064196u,4736121u);
ST(u32,4,(136u+r7),8064536u,4736127u);
ST(u32,4,(0u+r6),8064568u,4736137u);
ST(u32,4,(0u+r5),8064576u,4736143u);
ST(u8,1,(400u+r7),((r0>>0)&255u),4736150u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4736161u,4736156u);r4=p;pc=t;goto out;}
L4844a1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r0,4736164u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),7u,4736170u);
if(zf)goto L4844c3;
L4844b1:steps+=6;
r1=LD(u32,4,(8539808u),4736177u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4736184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736185u);r4=p;}
r6=r0;
{u32 t=5368704u,p=r4-4;ST(u32,4,p,4736193u,4736188u);r4=p;pc=t;goto out;}
L4844c1:steps+=1;
goto L4844c5;
L4844c3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4844c5:steps+=8;
ST(u8,1,(112u+r4),6u,4736197u);
r1=LD(u32,4,(8546708u),4736202u);
ST(u32,4,(368u+r7),r0,4736208u);
r6=LD(u32,4,(0u+r0),4736214u);
r2=LD(u32,4,(0u+r1),4736216u);
r0=LD(u32,4,(224u+r2),4736218u);
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4736232u,4736230u);r4=p;pc=t;goto out;}
L4844e8:steps+=5;
r1=LD(u32,4,(368u+r7),4736232u);
r2=LD(u32,4,(0u+r6),4736238u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4736243u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4736243u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4736248u,4736246u);r4=p;pc=t;goto out;}
L4844f8:steps+=2;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4736248u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4736258u,4736253u);r4=p;pc=t;goto out;}
L484502:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r0,4736261u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),8u,4736267u);
if(zf)goto L48452b;
L484512:steps+=7;
r1=(360u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736280u);r4=p;}
r1=LD(u32,4,(8539808u),4736281u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736289u);r4=p;}
r6=r0;
{u32 t=5368704u,p=r4-4;ST(u32,4,p,4736297u,4736292u);r4=p;pc=t;goto out;}
L484529:steps+=1;
goto L48452d;
L48452b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48452d:steps+=8;
ST(u8,1,(112u+r4),6u,4736301u);
r1=LD(u32,4,(8546708u),4736306u);
ST(u32,4,(372u+r7),r0,4736312u);
r6=LD(u32,4,(0u+r0),4736318u);
r2=LD(u32,4,(0u+r1),4736320u);
r0=LD(u32,4,(228u+r2),4736322u);
{u32 x=r6,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4736336u,4736334u);r4=p;pc=t;goto out;}
L484550:steps+=5;
r1=LD(u32,4,(372u+r7),4736336u);
r2=LD(u32,4,(0u+r6),4736342u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4736347u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4736347u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4736352u,4736350u);r4=p;pc=t;goto out;}
L484560:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736352u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4736353u);r4=p;}
{u32 t=4974704u,p=r4-4;ST(u32,4,p,4736360u,4736355u);r4=p;pc=t;goto out;}
L484568:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736360u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4736361u);r4=p;}
ST(u32,4,(376u+r7),r0,4736363u);
{u32 t=4974704u,p=r4-4;ST(u32,4,p,4736374u,4736369u);r4=p;pc=t;goto out;}
L484576:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736374u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4736375u);r4=p;}
ST(u32,4,(380u+r7),r0,4736377u);
{u32 t=4974704u,p=r4-4;ST(u32,4,p,4736388u,4736383u);r4=p;pc=t;goto out;}
L484584:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736388u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4736389u);r4=p;}
ST(u32,4,(384u+r7),r0,4736391u);
{u32 t=4974704u,p=r4-4;ST(u32,4,p,4736402u,4736397u);r4=p;pc=t;goto out;}
L484592:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736402u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4736403u);r4=p;}
ST(u32,4,(388u+r7),r0,4736405u);
{u32 t=4974704u,p=r4-4;ST(u32,4,p,4736416u,4736411u);r4=p;pc=t;goto out;}
L4845a0:steps+=11;
r1=LD(u32,4,(8546708u),4736416u);
r2=LD(u32,4,(376u+r7),4736422u);
ST(u32,4,(392u+r7),r0,4736428u);
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(835u+r1),4736437u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(144u+r2),((r0>>0)&255u),4736446u);
r0=LD(u32,4,(380u+r7),4736452u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1280u+r1),4736458u)))<<0)&255u);
ST(u8,1,(144u+r0),((r2>>0)&255u),4736464u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4736475u,4736470u);r4=p;pc=t;goto out;}
L4845db:steps+=5;
r2=LD(u32,4,(384u+r7),4736475u);
r6=(2384u+r1);
ST(u8,1,(144u+r2),((r0>>0)&255u),4736487u);
{u32 x=LD(u32,4,(0u+r6),4736493u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48464e;
L4845f1:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736497u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(156u+r4),r4,4736504u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4736511u);r4=p;}
ST(u32,4,(24u+r1),15u,4736513u);
ST(u32,4,(20u+r1),r3,4736520u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4736523u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4736528u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4736536u,4736531u);r4=p;pc=t;goto out;}
L484618:steps+=2;
r1=LD(u32,4,(0u+r6),4736536u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4736543u,4736538u);r4=p;pc=t;goto out;}
L48461f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48464e;
L484623:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(152u+r4),r4,4736552u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4736559u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4736569u,4736564u);r4=p;pc=t;goto out;}
L484639:steps+=4;
r0=LD(u32,4,(0u+r6),4736569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736571u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4736579u,4736574u);r4=p;pc=t;goto out;}
L484643:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48464e;
L484647:steps+=2;
r0=1u;
goto L484650;
L48464e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L484650:steps+=4;
r1=LD(u32,4,(388u+r7),4736592u);
ST(u8,1,(144u+r1),((r0>>0)&255u),4736598u);
{u32 x=LD(u32,4,(0u+r6),4736604u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4846bd;
L484660:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736608u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(156u+r4),r4,4736615u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4736622u);r4=p;}
ST(u32,4,(24u+r1),15u,4736624u);
ST(u32,4,(20u+r1),r3,4736631u);
{u32 x=8050228u,p=r4-4;ST(u32,4,p,x,4736634u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4736639u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4736647u,4736642u);r4=p;pc=t;goto out;}
L484687:steps+=2;
r1=LD(u32,4,(0u+r6),4736647u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4736654u,4736649u);r4=p;pc=t;goto out;}
L48468e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4846bd;
L484692:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(152u+r4),r4,4736663u);
{u32 x=8050228u,p=r4-4;ST(u32,4,p,x,4736670u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4736680u,4736675u);r4=p;pc=t;goto out;}
L4846a8:steps+=4;
r2=LD(u32,4,(0u+r6),4736680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736682u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4736690u,4736685u);r4=p;pc=t;goto out;}
L4846b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4846bd;
L4846b6:steps+=2;
r0=1u;
goto L4846bf;
L4846bd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4846bf:steps+=4;
r1=LD(u32,4,(392u+r7),4736703u);
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4736709u);r4=p;}
ST(u8,1,(144u+r1),((r0>>0)&255u),4736714u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4736725u,4736720u);r4=p;pc=t;goto out;}
L4846d5:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r0,4736728u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(112u+r4),9u,4736734u);
if(zf)goto L484702;
L4846e5:steps+=7;
r2=LD(u32,4,(8540156u),4736741u);
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736753u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736755u);r4=p;}
r1=6u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,4736766u,4736761u);r4=p;pc=t;goto out;}
L4846fe:steps+=2;
r6=r0;
goto L484704;
L484702:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L484704:steps+=5;
ST(u8,1,(112u+r4),6u,4736772u);
ST(u32,4,(396u+r7),r6,4736777u);
r0=LD(u32,4,(8539220u),4736783u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4736788u);r4=p;}
{u32 t=4974272u,p=r4-4;ST(u32,4,p,4736795u,4736790u);r4=p;pc=t;goto out;}
L48471b:steps+=8;
r0=LD(u32,4,(396u+r7),4736795u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(304u+r0),r3,4736804u);
r1=LD(u32,4,(396u+r7),4736810u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4736816u);r4=p;}
{u32 x=8048152u,p=r4-4;ST(u32,4,p,x,4736818u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4736834u,4736829u);r4=p;pc=t;goto out;}
L484742:steps+=16;
r2=LD(u32,4,(344u+r7),4736834u);
ST(u32,4,(404u+r7),200u,4736840u);
r1=LD(u32,4,(8539236u),4736850u);
ST(u32,4,(340u+r7),r1,4736856u);
ST(u32,4,(352u+r7),17u,4736862u);
ST(u32,4,(420u+r2),4294967294u,4736872u);
r0=r7;
r1=LD(u32,4,(104u+r4),4736884u);
ST(u32,4,(0u+X->fs),r1,4736888u);
{u32 x=LD(u32,4,r4,4736895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4736896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4736897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4736898u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4736899u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4736903u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736912u:goto L484790;
case 4736920u:goto L484798;
case 4736927u:goto L48479f;
case 4736933u:goto L4847a5;
case 4736936u:goto L4847a8;
default:goto out_flags;}
L484790:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736912u);r4=p;}
r6=r1;
{u32 t=4736960u,p=r4-4;ST(u32,4,p,4736920u,4736915u);r4=p;pc=t;goto out;}
L484798:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4736920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4847a8;
L48479f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4736933u,4736928u);r4=p;pc=t;goto out;}
L4847a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4847a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4736938u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4736939u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4847b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736944u:goto L4847b0;
default:goto out_flags;}
L4847b0:steps+=2;
ST(u32,4,(0u+r0),8064188u,4736944u);
{pc=LD(u32,4,r4,4736950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4847c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736960u:goto L4847c0;
case 4737054u:goto L48481e;
case 4737062u:goto L484826;
case 4737072u:goto L484830;
case 4737080u:goto L484838;
case 4737090u:goto L484842;
case 4737098u:goto L48484a;
case 4737108u:goto L484854;
case 4737114u:goto L48485a;
case 4737116u:goto L48485c;
case 4737126u:goto L484866;
case 4737134u:goto L48486e;
case 4737144u:goto L484878;
case 4737152u:goto L484880;
case 4737162u:goto L48488a;
case 4737170u:goto L484892;
case 4737180u:goto L48489c;
case 4737188u:goto L4848a4;
case 4737203u:goto L4848b3;
default:goto out_flags;}
L4847c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4736960u);r4=p;}
{u32 x=7791304u,p=r4-4;ST(u32,4,p,x,4736962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4736967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736975u);r4=p;}
r0=LD(u32,4,(8474856u),4736976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736983u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4736988u);
r6=r1;
ST(u32,4,(8u+r4),r6,4736996u);
ST(u32,4,(0u+r6),8064196u,4737000u);
ST(u32,4,(136u+r6),8064536u,4737006u);
ST(u32,4,(360u+r6),8064568u,4737016u);
ST(u32,4,(364u+r6),8064576u,4737026u);
ST(u32,4,(20u+r4),0u,4737036u);
r1=LD(u32,4,(368u+r6),4737044u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484826;
L48481e:steps+=4;
r0=LD(u32,4,(0u+r1),4737054u);
r2=LD(u32,4,(0u+r0),4737056u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737058u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737062u,4737060u);r4=p;pc=t;goto out;}
L484826:steps+=3;
r1=LD(u32,4,(372u+r6),4737062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484838;
L484830:steps+=4;
r0=LD(u32,4,(0u+r1),4737072u);
r2=LD(u32,4,(0u+r0),4737074u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737076u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737080u,4737078u);r4=p;pc=t;goto out;}
L484838:steps+=3;
r1=LD(u32,4,(376u+r6),4737080u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48484a;
L484842:steps+=4;
r0=LD(u32,4,(0u+r1),4737090u);
r2=LD(u32,4,(0u+r0),4737092u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737094u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737098u,4737096u);r4=p;pc=t;goto out;}
L48484a:steps+=3;
r1=LD(u32,4,(380u+r6),4737098u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48485c;
L484854:steps+=3;
r0=LD(u32,4,(0u+r1),4737108u);
r2=LD(u32,4,(0u+r0),4737110u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737112u);r4=p;}
L48485a:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,4737116u,4737114u);r4=p;pc=t;goto out;}
L48485c:steps+=3;
r1=LD(u32,4,(384u+r6),4737116u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48486e;
L484866:steps+=4;
r0=LD(u32,4,(0u+r1),4737126u);
r2=LD(u32,4,(0u+r0),4737128u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737134u,4737132u);r4=p;pc=t;goto out;}
L48486e:steps+=3;
r1=LD(u32,4,(388u+r6),4737134u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484880;
L484878:steps+=4;
r0=LD(u32,4,(0u+r1),4737144u);
r2=LD(u32,4,(0u+r0),4737146u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737148u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737152u,4737150u);r4=p;pc=t;goto out;}
L484880:steps+=3;
r1=LD(u32,4,(392u+r6),4737152u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484892;
L48488a:steps+=4;
r0=LD(u32,4,(0u+r1),4737162u);
r2=LD(u32,4,(0u+r0),4737164u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737166u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737170u,4737168u);r4=p;pc=t;goto out;}
L484892:steps+=3;
r1=LD(u32,4,(396u+r6),4737170u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4848a4;
L48489c:steps+=4;
r0=LD(u32,4,(0u+r1),4737180u);
r2=LD(u32,4,(0u+r0),4737182u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4737184u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737188u,4737186u);r4=p;pc=t;goto out;}
L4848a4:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4737190u);
{u32 t=4976992u,p=r4-4;ST(u32,4,p,4737203u,4737198u);r4=p;pc=t;goto out;}
L4848b3:steps+=6;
r1=LD(u32,4,(12u+r4),4737203u);
ST(u32,4,(0u+X->fs),r1,4737207u);
{u32 x=LD(u32,4,r4,4737214u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4737215u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4737219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4848d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737232u:goto L4848d0;
case 4737265u:goto L4848f1;
case 4737277u:goto L4848fd;
case 4737291u:goto L48490b;
case 4737305u:goto L484919;
case 4737325u:goto L48492d;
case 4737352u:goto L484948;
case 4737381u:goto L484965;
case 4737412u:goto L484984;
case 4737444u:goto L4849a4;
case 4737473u:goto L4849c1;
case 4737505u:goto L4849e1;
case 4737534u:goto L4849fe;
case 4737554u:goto L484a12;
case 4737566u:goto L484a1e;
case 4737615u:goto L484a4f;
case 4737641u:goto L484a69;
case 4737654u:goto L484a76;
case 4737659u:goto L484a7b;
default:goto out_flags;}
L4848d0:steps+=15;
r0=LD(u32,4,(16u+r4),4737232u);
r2=LD(u32,4,(8u+r4),4737236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4737240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4737241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4737242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4737243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737244u);r4=p;}
r0=LD(u32,4,(24u+r4),4737245u);
r6=r1;
r1=LD(u32,4,(32u+r4),4737251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737255u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4737256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737257u);r4=p;}
r1=r6;
{u32 t=4977552u,p=r4-4;ST(u32,4,p,4737265u,4737260u);r4=p;pc=t;goto out;}
L4848f1:steps+=4;
r2=LD(u32,4,(0u+r6),4737265u);
r0=LD(u32,4,(312u+r2),4737267u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4737277u,4737275u);r4=p;pc=t;goto out;}
L4848fd:steps+=5;
r2=LD(u32,4,(0u+r6),4737277u);
r3=r0;
r0=LD(u32,4,(320u+r2),4737281u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4737291u,4737289u);r4=p;pc=t;goto out;}
L48490b:steps+=5;
r2=LD(u32,4,(0u+r6),4737291u);
r5=r0;
r0=LD(u32,4,(316u+r2),4737295u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4737305u,4737303u);r4=p;pc=t;goto out;}
L484919:steps+=5;
r1=LD(u32,4,(368u+r6),4737305u);
r2=LD(u32,4,(0u+r1),4737311u);
r7=r0;
r0=LD(u32,4,(8539808u),4737315u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4737325u,4737320u);r4=p;pc=t;goto out;}
L48492d:steps+=9;
r2=LD(u32,4,(160u+r2),4737325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737331u);r4=p;}
r0=(4294967136u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737338u);r4=p;}
{u32 x=r5,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4737342u);r4=p;}
r0=(150u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737349u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737352u,4737350u);r4=p;pc=t;goto out;}
L484948:steps+=8;
r0=LD(u32,4,(372u+r6),4737352u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737362u);r4=p;}
{u32 x=4611u,p=r4-4;ST(u32,4,p,x,4737364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737369u);r4=p;}
r0=LD(u32,4,(368u+r6),4737370u);
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737381u,4737376u);r4=p;pc=t;goto out;}
L484965:steps+=9;
r1=LD(u32,4,(376u+r6),4737381u);
r0=LD(u32,4,(372u+r6),4737387u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737393u);r4=p;}
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4737395u);r4=p;}
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4737400u);r4=p;}
{u32 x=528u,p=r4-4;ST(u32,4,p,x,4737401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737406u);r4=p;}
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737412u,4737407u);r4=p;pc=t;goto out;}
L484984:steps+=8;
r2=LD(u32,4,(380u+r6),4737412u);
r0=LD(u32,4,(376u+r6),4737418u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737424u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737426u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,4737428u);r4=p;}
{u32 x=17408u,p=r4-4;ST(u32,4,p,x,4737433u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4737438u);r4=p;}
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737444u,4737439u);r4=p;pc=t;goto out;}
L4849a4:steps+=8;
r0=LD(u32,4,(384u+r6),4737444u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737450u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4737452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737454u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4737456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737461u);r4=p;}
r0=LD(u32,4,(376u+r6),4737462u);
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737473u,4737468u);r4=p;pc=t;goto out;}
L4849c1:steps+=8;
r1=LD(u32,4,(388u+r6),4737473u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737481u);r4=p;}
{u32 x=160u,p=r4-4;ST(u32,4,p,x,4737483u);r4=p;}
{u32 x=17408u,p=r4-4;ST(u32,4,p,x,4737488u);r4=p;}
r0=LD(u32,4,(384u+r6),4737493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737499u);r4=p;}
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737505u,4737500u);r4=p;pc=t;goto out;}
L4849e1:steps+=8;
r2=LD(u32,4,(392u+r6),4737505u);
r0=LD(u32,4,(384u+r6),4737511u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737517u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4737519u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737521u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4737523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4737528u);r4=p;}
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737534u,4737529u);r4=p;pc=t;goto out;}
L4849fe:steps+=7;
r0=LD(u32,4,(396u+r6),4737534u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4737542u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4737543u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737545u);r4=p;}
{u32 x=4608u,p=r4-4;ST(u32,4,p,x,4737547u);r4=p;}
if(zf)goto L484a69;
L484a12:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737554u);r4=p;}
r0=LD(u32,4,(392u+r6),4737555u);
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737566u,4737561u);r4=p;pc=t;goto out;}
L484a1e:steps+=18;
r7=LD(u32,4,(344u+r6),4737566u);
r0=LD(u32,4,(60u+r7),4737572u);
r1=LD(u32,4,(396u+r6),4737575u);
r3=LD(u32,4,(0u+r1),4737581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737583u);r4=p;}
r0=LD(u32,4,(56u+r7),4737584u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r7),4737590u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737598u);r4=p;}
r0=LD(u32,4,(48u+r7),4737599u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4737602u);r4=p;}
r2=LD(u32,4,(160u+r3),4737603u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737612u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4737615u,4737613u);r4=p;pc=t;goto out;}
L484a4f:steps+=8;
r0=LD(u32,4,(344u+r6),4737615u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4737621u);r4=p;}
{u32 x=4294967276u,p=r4-4;ST(u32,4,p,x,4737623u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4737625u);r4=p;}
{u32 x=17409u,p=r4-4;ST(u32,4,p,x,4737627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737632u);r4=p;}
r0=LD(u32,4,(396u+r6),4737633u);
goto L484a76;
L484a69:steps+=3;
r1=LD(u32,4,(344u+r6),4737641u);
r0=LD(u32,4,(392u+r6),4737647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737653u);r4=p;}
L484a76:steps+=1;
{u32 t=5358800u,p=r4-4;ST(u32,4,p,4737659u,4737654u);r4=p;pc=t;goto out;}
L484a7b:steps+=18;
r1=LD(u32,4,(344u+r6),4737659u);
r2=LD(u32,4,(0u+r1),4737665u);
r0=LD(u32,4,(60u+r1),4737667u);
{u32 x=LD(u32,4,r4,4737670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4737671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4737672u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4737673u);r4+=4;r3=x;}
ST(u32,4,(16u+r4),r0,4737674u);
r0=LD(u32,4,(56u+r1),4737678u);
ST(u32,4,(12u+r4),r0,4737681u);
r0=LD(u32,4,(52u+r1),4737685u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,4737691u);
r0=LD(u32,4,(48u+r1),4737695u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,4737701u);
r2=LD(u32,4,(160u+r2),4737705u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737728u:goto L484ac0;
case 4737741u:goto L484acd;
case 4737763u:goto L484ae3;
case 4737774u:goto L484aee;
case 4737786u:goto L484afa;
case 4737795u:goto L484b03;
case 4737807u:goto L484b0f;
case 4737819u:goto L484b1b;
case 4737831u:goto L484b27;
case 4737843u:goto L484b33;
case 4737855u:goto L484b3f;
case 4737867u:goto L484b4b;
case 4737879u:goto L484b57;
default:goto out_flags;}
L484ac0:steps+=4;
r0=LD(u32,4,(8540156u),4737728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4737733u);r4=p;}
r6=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4737741u,4737736u);r4=p;pc=t;goto out;}
L484acd:steps+=5;
r1=LD(u32,4,(368u+r6),4737741u);
r0=(40u+r0+(r0<<0));
ST(u32,4,(404u+r6),r0,4737751u);
{u32 x=LD(u8,1,(84u+r1),4737757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484aee;
L484ae3:steps+=3;
r1=LD(u32,4,(60u+r1),4737763u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(404u+r6),r1,4737768u);
L484aee:steps+=3;
r0=LD(u32,4,(372u+r6),4737774u);
{u32 x=LD(u8,1,(84u+r0),4737780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b03;
L484afa:steps+=2;
r2=LD(u32,4,(60u+r0),4737786u);
{u32 x=LD(u32,4,(404u+r6),4737789u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4737789u);}
L484b03:steps+=3;
r0=LD(u32,4,(376u+r6),4737795u);
{u32 x=LD(u8,1,(84u+r0),4737801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b1b;
L484b0f:steps+=3;
r0=LD(u32,4,(60u+r0),4737807u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(404u+r6),4737813u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4737813u);}
L484b1b:steps+=3;
r0=LD(u32,4,(384u+r6),4737819u);
{u32 x=LD(u8,1,(84u+r0),4737825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b33;
L484b27:steps+=3;
r1=LD(u32,4,(60u+r0),4737831u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(404u+r6),4737837u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4737837u);}
L484b33:steps+=3;
r0=LD(u32,4,(392u+r6),4737843u);
{u32 x=LD(u8,1,(84u+r0),4737849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b4b;
L484b3f:steps+=3;
r2=LD(u32,4,(60u+r0),4737855u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(404u+r6),4737861u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(404u+r6),z,4737861u);}
L484b4b:steps+=4;
r0=LD(u32,4,(8u+r4),4737867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737871u);r4=p;}
r1=r6;
{u32 t=5398320u,p=r4-4;ST(u32,4,p,4737879u,4737874u);r4=p;pc=t;goto out;}
L484b57:steps+=3;
{u32 x=r0,y=(LD(u32,4,(404u+r6),4737879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4737885u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4737886u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737904u:goto L484b70;
case 4737918u:goto L484b7e;
case 4737928u:goto L484b88;
case 4737938u:goto L484b92;
case 4737948u:goto L484b9c;
case 4737958u:goto L484ba6;
case 4737974u:goto L484bb6;
case 4737990u:goto L484bc6;
case 4738006u:goto L484bd6;
case 4738022u:goto L484be6;
case 4738038u:goto L484bf6;
case 4738054u:goto L484c06;
case 4738070u:goto L484c16;
case 4738080u:goto L484c20;
case 4738090u:goto L484c2a;
default:goto out_flags;}
L484b70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4737904u);r4=p;}
r6=LD(u32,4,(8u+r4),4737905u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4737909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4737910u);r4=p;}
r7=r1;
{u32 t=5399504u,p=r4-4;ST(u32,4,p,4737918u,4737913u);r4=p;pc=t;goto out;}
L484b7e:steps+=3;
r0=LD(u32,4,(344u+r7),4737918u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b92;
L484b88:steps+=5;
r2=LD(u32,4,(0u+r6),4737928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737930u);r4=p;}
r0=LD(u32,4,(12u+r2),4737931u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4737938u,4737936u);r4=p;pc=t;goto out;}
L484b92:steps+=3;
r0=LD(u32,4,(348u+r7),4737938u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484ba6;
L484b9c:steps+=5;
r2=LD(u32,4,(0u+r6),4737948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737950u);r4=p;}
r0=LD(u32,4,(12u+r2),4737951u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4737958u,4737956u);r4=p;pc=t;goto out;}
L484ba6:steps+=6;
r2=LD(u32,4,(0u+r6),4737958u);
r0=LD(u32,4,(368u+r7),4737960u);
r2=LD(u32,4,(12u+r2),4737966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737969u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4737974u,4737972u);r4=p;pc=t;goto out;}
L484bb6:steps+=6;
r1=LD(u32,4,(372u+r7),4737974u);
r0=LD(u32,4,(0u+r6),4737980u);
r2=LD(u32,4,(12u+r0),4737982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737985u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4737990u,4737988u);r4=p;pc=t;goto out;}
L484bc6:steps+=6;
r1=LD(u32,4,(376u+r7),4737990u);
r0=LD(u32,4,(0u+r6),4737996u);
r2=LD(u32,4,(12u+r0),4737998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738001u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738006u,4738004u);r4=p;pc=t;goto out;}
L484bd6:steps+=6;
r1=LD(u32,4,(380u+r7),4738006u);
r0=LD(u32,4,(0u+r6),4738012u);
r2=LD(u32,4,(12u+r0),4738014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738017u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738022u,4738020u);r4=p;pc=t;goto out;}
L484be6:steps+=6;
r1=LD(u32,4,(384u+r7),4738022u);
r0=LD(u32,4,(0u+r6),4738028u);
r2=LD(u32,4,(12u+r0),4738030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738033u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738038u,4738036u);r4=p;pc=t;goto out;}
L484bf6:steps+=6;
r1=LD(u32,4,(388u+r7),4738038u);
r0=LD(u32,4,(0u+r6),4738044u);
r2=LD(u32,4,(12u+r0),4738046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738049u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738054u,4738052u);r4=p;pc=t;goto out;}
L484c06:steps+=6;
r1=LD(u32,4,(392u+r7),4738054u);
r0=LD(u32,4,(0u+r6),4738060u);
r2=LD(u32,4,(12u+r0),4738062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738065u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738070u,4738068u);r4=p;pc=t;goto out;}
L484c16:steps+=3;
r7=LD(u32,4,(396u+r7),4738070u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484c2a;
L484c20:steps+=5;
r0=LD(u32,4,(0u+r6),4738080u);
r2=LD(u32,4,(12u+r0),4738082u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738085u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738090u,4738088u);r4=p;pc=t;goto out;}
L484c2a:steps+=3;
{u32 x=LD(u32,4,r4,4738090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4738091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4738092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738096u:goto L484c30;
case 4738110u:goto L484c3e;
case 4738120u:goto L484c48;
case 4738130u:goto L484c52;
case 4738140u:goto L484c5c;
case 4738150u:goto L484c66;
case 4738166u:goto L484c76;
case 4738182u:goto L484c86;
case 4738198u:goto L484c96;
case 4738214u:goto L484ca6;
case 4738230u:goto L484cb6;
case 4738246u:goto L484cc6;
case 4738262u:goto L484cd6;
case 4738272u:goto L484ce0;
case 4738282u:goto L484cea;
default:goto out_flags;}
L484c30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738096u);r4=p;}
r6=LD(u32,4,(8u+r4),4738097u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738102u);r4=p;}
r7=r1;
{u32 t=5399568u,p=r4-4;ST(u32,4,p,4738110u,4738105u);r4=p;pc=t;goto out;}
L484c3e:steps+=3;
r0=LD(u32,4,(344u+r7),4738110u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484c52;
L484c48:steps+=5;
r2=LD(u32,4,(0u+r6),4738120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738122u);r4=p;}
r0=LD(u32,4,(16u+r2),4738123u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4738130u,4738128u);r4=p;pc=t;goto out;}
L484c52:steps+=3;
r0=LD(u32,4,(348u+r7),4738130u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484c66;
L484c5c:steps+=5;
r2=LD(u32,4,(0u+r6),4738140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738142u);r4=p;}
r0=LD(u32,4,(16u+r2),4738143u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4738150u,4738148u);r4=p;pc=t;goto out;}
L484c66:steps+=6;
r2=LD(u32,4,(0u+r6),4738150u);
r0=LD(u32,4,(368u+r7),4738152u);
r2=LD(u32,4,(16u+r2),4738158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738161u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738166u,4738164u);r4=p;pc=t;goto out;}
L484c76:steps+=6;
r1=LD(u32,4,(372u+r7),4738166u);
r0=LD(u32,4,(0u+r6),4738172u);
r2=LD(u32,4,(16u+r0),4738174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738177u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738182u,4738180u);r4=p;pc=t;goto out;}
L484c86:steps+=6;
r1=LD(u32,4,(376u+r7),4738182u);
r0=LD(u32,4,(0u+r6),4738188u);
r2=LD(u32,4,(16u+r0),4738190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738193u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738198u,4738196u);r4=p;pc=t;goto out;}
L484c96:steps+=6;
r1=LD(u32,4,(380u+r7),4738198u);
r0=LD(u32,4,(0u+r6),4738204u);
r2=LD(u32,4,(16u+r0),4738206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738209u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738214u,4738212u);r4=p;pc=t;goto out;}
L484ca6:steps+=6;
r1=LD(u32,4,(384u+r7),4738214u);
r0=LD(u32,4,(0u+r6),4738220u);
r2=LD(u32,4,(16u+r0),4738222u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738225u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738230u,4738228u);r4=p;pc=t;goto out;}
L484cb6:steps+=6;
r1=LD(u32,4,(388u+r7),4738230u);
r0=LD(u32,4,(0u+r6),4738236u);
r2=LD(u32,4,(16u+r0),4738238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738241u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738246u,4738244u);r4=p;pc=t;goto out;}
L484cc6:steps+=6;
r1=LD(u32,4,(392u+r7),4738246u);
r0=LD(u32,4,(0u+r6),4738252u);
r2=LD(u32,4,(16u+r0),4738254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738257u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738262u,4738260u);r4=p;pc=t;goto out;}
L484cd6:steps+=3;
r7=LD(u32,4,(396u+r7),4738262u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484cea;
L484ce0:steps+=5;
r0=LD(u32,4,(0u+r6),4738272u);
r2=LD(u32,4,(16u+r0),4738274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738277u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4738282u,4738280u);r4=p;pc=t;goto out;}
L484cea:steps+=3;
{u32 x=LD(u32,4,r4,4738282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4738283u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4738284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f484cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738288u:goto L484cf0;
case 4738343u:goto L484d27;
case 4738360u:goto L484d38;
case 4738367u:goto L484d3f;
case 4738380u:goto L484d4c;
case 4738385u:goto L484d51;
case 4738398u:goto L484d5e;
case 4738450u:goto L484d92;
case 4738469u:goto L484da5;
case 4738499u:goto L484dc3;
case 4738514u:goto L484dd2;
case 4738524u:goto L484ddc;
case 4738527u:goto L484ddf;
case 4738564u:goto L484e04;
case 4738583u:goto L484e17;
case 4738613u:goto L484e35;
case 4738628u:goto L484e44;
case 4738638u:goto L484e4e;
case 4738641u:goto L484e51;
case 4738661u:goto L484e65;
case 4738695u:goto L484e87;
case 4738728u:goto L484ea8;
case 4738746u:goto L484eba;
case 4738756u:goto L484ec4;
case 4738759u:goto L484ec7;
case 4738791u:goto L484ee7;
case 4738827u:goto L484f0b;
case 4738845u:goto L484f1d;
case 4738855u:goto L484f27;
case 4738858u:goto L484f2a;
case 4738890u:goto L484f4a;
case 4738926u:goto L484f6e;
case 4738944u:goto L484f80;
case 4738954u:goto L484f8a;
case 4738957u:goto L484f8d;
case 4738989u:goto L484fad;
case 4739025u:goto L484fd1;
case 4739043u:goto L484fe3;
case 4739053u:goto L484fed;
case 4739056u:goto L484ff0;
case 4739088u:goto L485010;
case 4739124u:goto L485034;
case 4739142u:goto L485046;
case 4739152u:goto L485050;
case 4739155u:goto L485053;
case 4739192u:goto L485078;
default:goto out_flags;}
L484cf0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4738288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4738294u);r4=p;}
{u32 x=7833560u,p=r4-4;ST(u32,4,p,x,4738296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4738301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738307u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4738311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738313u);r4=p;}
r0=LD(u32,4,(8474856u),4738314u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738321u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4738326u);
r7=r1;
r6=LD(u32,4,(8u+r5),4738334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738337u);r4=p;}
{u32 t=4977936u,p=r4-4;ST(u32,4,p,4738343u,4738338u);r4=p;pc=t;goto out;}
L484d27:steps+=4;
r1=LD(u32,4,(8539984u),4738343u);
r0=r6;
ST(u32,4,(16u+r4),r1,4738351u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4738360u,4738355u);r4=p;pc=t;goto out;}
L484d38:steps+=3;
r1=LD(u32,4,(96u+r7),4738360u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484d4c;
L484d3f:steps+=5;
r0=LD(u32,4,(100u+r7),4738367u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L484d51;
L484d4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4738385u,4738380u);r4=p;pc=t;goto out;}
L484d51:steps+=4;
r0=LD(u32,4,(96u+r7),4738385u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4738398u,4738393u);r4=p;pc=t;goto out;}
L484d5e:steps+=11;
r0=LD(u32,4,(376u+r7),4738398u);
r3=LD(u32,4,(48u+r0),4738404u);
{u32 x=r3,y=(LD(u32,4,(48u+r7),4738407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4738410u);r4=p;}
{u32 x=8063640u,p=r4-4;ST(u32,4,p,x,4738412u);r4=p;}
r1=(56u+r4);
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),15u,4738424u);
ST(u32,4,(76u+r4),0u,4738432u);
ST(u8,1,(60u+r4),0u,4738440u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738450u,4738445u);r4=p;pc=t;goto out;}
L484d92:steps+=5;
r1=LD(u32,4,(16u+r4),4738450u);
ST(u32,4,(88u+r4),0u,4738454u);
r2=LD(u32,4,(0u+r1),4738462u);
r0=LD(u32,4,(4u+r2),4738464u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4738469u,4738467u);r4=p;pc=t;goto out;}
L484da5:steps+=10;
r1=LD(u32,4,(368u+r7),4738469u);
r2=LD(u32,4,(52u+r1),4738475u);
{u32 x=r2,y=(LD(u32,4,(52u+r7),4738478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(48u+r4);
r0=(5u+r0+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4738490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738491u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4738499u,4738494u);r4=p;pc=t;goto out;}
L484dc3:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4738499u);
{u32 x=LD(u32,4,(72u+r4),4738507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484ddf;
L484dd2:steps+=3;
r2=LD(u32,4,(52u+r4),4738514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4738524u,4738519u);r4=p;pc=t;goto out;}
L484ddc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484ddf:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4738527u);r4=p;}
{u32 x=8063656u,p=r4-4;ST(u32,4,p,x,4738529u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4738538u);
ST(u32,4,(76u+r4),0u,4738546u);
ST(u8,1,(60u+r4),0u,4738554u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738564u,4738559u);r4=p;pc=t;goto out;}
L484e04:steps+=5;
r1=LD(u32,4,(16u+r4),4738564u);
ST(u32,4,(88u+r4),1u,4738568u);
r0=LD(u32,4,(0u+r1),4738576u);
r2=LD(u32,4,(4u+r0),4738578u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4738583u,4738581u);r4=p;pc=t;goto out;}
L484e17:steps+=10;
r1=LD(u32,4,(372u+r7),4738583u);
r2=LD(u32,4,(52u+r1),4738589u);
{u32 x=r2,y=(LD(u32,4,(52u+r7),4738592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(48u+r4);
r0=(5u+r0+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4738604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738605u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4738613u,4738608u);r4=p;pc=t;goto out;}
L484e35:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4738613u);
{u32 x=LD(u32,4,(72u+r4),4738621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484e51;
L484e44:steps+=3;
r2=LD(u32,4,(52u+r4),4738628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4738638u,4738633u);r4=p;pc=t;goto out;}
L484e4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484e51:steps+=5;
r3=LD(u32,4,(8540200u),4738641u);
{u32 x=173u,p=r4-4;ST(u32,4,p,x,4738647u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4738652u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4738661u,4738656u);r4=p;pc=t;goto out;}
L484e65:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4738661u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8063672u,p=r4-4;ST(u32,4,p,x,4738665u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4738674u);
ST(u32,4,(76u+r4),r3,4738682u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4738686u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738695u,4738690u);r4=p;pc=t;goto out;}
L484e87:steps+=10;
ST(u32,4,(88u+r4),2u,4738695u);
r0=LD(u32,4,(52u+r7),4738703u);
r1=LD(u32,4,(48u+r7),4738706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738710u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738716u);r4=p;}
r6=LD(u32,4,(376u+r7),4738717u);
{u32 t=4974928u,p=r4-4;ST(u32,4,p,4738728u,4738723u);r4=p;pc=t;goto out;}
L484ea8:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4738731u);
{u32 x=LD(u32,4,(72u+r4),4738739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484ec7;
L484eba:steps+=3;
r0=LD(u32,4,(52u+r4),4738746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4738756u,4738751u);r4=p;pc=t;goto out;}
L484ec4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484ec7:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4738759u);r4=p;}
{u32 x=8063684u,p=r4-4;ST(u32,4,p,x,4738761u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4738770u);
ST(u32,4,(76u+r4),r3,4738778u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4738782u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738791u,4738786u);r4=p;pc=t;goto out;}
L484ee7:steps+=11;
ST(u32,4,(88u+r4),3u,4738791u);
r1=LD(u32,4,(52u+r7),4738799u);
r2=LD(u32,4,(48u+r7),4738802u);
r6=LD(u32,4,(380u+r7),4738805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738811u);r4=p;}
r1=LD(u32,4,(8u+r5),4738812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738815u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738820u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738821u);r4=p;}
{u32 t=4974928u,p=r4-4;ST(u32,4,p,4738827u,4738822u);r4=p;pc=t;goto out;}
L484f0b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4738830u);
{u32 x=LD(u32,4,(72u+r4),4738838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484f2a;
L484f1d:steps+=3;
r2=LD(u32,4,(52u+r4),4738845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4738855u,4738850u);r4=p;pc=t;goto out;}
L484f27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484f2a:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4738858u);r4=p;}
{u32 x=8063700u,p=r4-4;ST(u32,4,p,x,4738860u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4738869u);
ST(u32,4,(76u+r4),r3,4738877u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4738881u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738890u,4738885u);r4=p;pc=t;goto out;}
L484f4a:steps+=11;
ST(u32,4,(88u+r4),4u,4738890u);
r0=LD(u32,4,(52u+r7),4738898u);
r1=LD(u32,4,(48u+r7),4738901u);
r6=LD(u32,4,(384u+r7),4738904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738910u);r4=p;}
r0=LD(u32,4,(8u+r5),4738911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738914u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738920u);r4=p;}
{u32 t=4974928u,p=r4-4;ST(u32,4,p,4738926u,4738921u);r4=p;pc=t;goto out;}
L484f6e:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4738929u);
{u32 x=LD(u32,4,(72u+r4),4738937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484f8d;
L484f80:steps+=3;
r1=LD(u32,4,(52u+r4),4738944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4738954u,4738949u);r4=p;pc=t;goto out;}
L484f8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484f8d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4738957u);r4=p;}
{u32 x=8063720u,p=r4-4;ST(u32,4,p,x,4738959u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4738968u);
ST(u32,4,(76u+r4),r3,4738976u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4738980u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4738989u,4738984u);r4=p;pc=t;goto out;}
L484fad:steps+=11;
ST(u32,4,(88u+r4),5u,4738989u);
r2=LD(u32,4,(52u+r7),4738997u);
r0=LD(u32,4,(48u+r7),4739000u);
r6=LD(u32,4,(388u+r7),4739003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739009u);r4=p;}
r2=LD(u32,4,(8u+r5),4739010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739013u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739019u);r4=p;}
{u32 t=4974928u,p=r4-4;ST(u32,4,p,4739025u,4739020u);r4=p;pc=t;goto out;}
L484fd1:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4739028u);
{u32 x=LD(u32,4,(72u+r4),4739036u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484ff0;
L484fe3:steps+=3;
r0=LD(u32,4,(52u+r4),4739043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739047u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4739053u,4739048u);r4=p;pc=t;goto out;}
L484fed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484ff0:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4739056u);r4=p;}
{u32 x=8063740u,p=r4-4;ST(u32,4,p,x,4739058u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4739067u);
ST(u32,4,(48u+r4),r3,4739075u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4739079u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4739088u,4739083u);r4=p;pc=t;goto out;}
L485010:steps+=11;
ST(u32,4,(88u+r4),6u,4739088u);
r1=LD(u32,4,(52u+r7),4739096u);
r2=LD(u32,4,(48u+r7),4739099u);
r6=LD(u32,4,(392u+r7),4739102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739108u);r4=p;}
r1=LD(u32,4,(8u+r5),4739109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739112u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739118u);r4=p;}
{u32 t=4974928u,p=r4-4;ST(u32,4,p,4739124u,4739119u);r4=p;pc=t;goto out;}
L485034:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,4739127u);
{u32 x=LD(u32,4,(44u+r4),4739135u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485053;
L485046:steps+=3;
r2=LD(u32,4,(24u+r4),4739142u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4739152u,4739147u);r4=p;pc=t;goto out;}
L485050:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485053:steps+=8;
r0=LD(u32,4,(8u+r5),4739155u);
{u32 x=325u,p=r4-4;ST(u32,4,p,x,4739158u);r4=p;}
ST(u32,4,(44u+r4),r3,4739163u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4739167u);
r3=LD(u32,4,(8539652u),4739171u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4739177u);r4=p;}
ST(u32,4,(52u+r4),15u,4739179u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4739192u,4739187u);r4=p;pc=t;goto out;}
L485078:steps+=9;
r1=LD(u32,4,(80u+r4),4739192u);
ST(u32,4,(0u+X->fs),r1,4739196u);
{u32 x=LD(u32,4,r4,4739203u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4739204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4739205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4739206u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739216u:goto L485090;
case 4739228u:goto L48509c;
case 4739233u:goto L4850a1;
case 4739259u:goto L4850bb;
case 4739271u:goto L4850c7;
case 4739293u:goto L4850dd;
case 4739297u:goto L4850e1;
case 4739323u:goto L4850fb;
default:goto out_flags;}
L485090:steps+=5;
r0=LD(u32,4,(4u+r4),4739216u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739223u);r4=p;}
r6=r1;
if(zf)goto L4850e1;
L48509c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4850fb;
L4850a1:steps+=7;
r1=LD(u32,4,(8546708u),4739233u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4739239u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739239u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4739243u);
r2=LD(u32,4,(244u+r0),4739245u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4739254u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739254u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4739259u,4739257u);r4=p;pc=t;goto out;}
L4850bb:steps+=3;
r0=LD(u32,4,(12u+r6),4739259u);
{u32 x=LD(u8,1,(164u+r0),4739262u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4850fb;
L4850c7:steps+=6;
r1=LD(u32,4,(8546708u),4739271u);
r2=LD(u32,4,(0u+r1),4739277u);
r0=LD(u32,4,(8539132u),4739279u);
r2=LD(u32,4,(216u+r2),4739284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739290u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4739293u,4739291u);r4=p;pc=t;goto out;}
L4850dd:steps+=2;
{u32 x=LD(u32,4,r4,4739293u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4739294u);r4+=16;goto out;}
L4850e1:steps+=7;
r1=LD(u32,4,(8546708u),4739297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4739303u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739303u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4739307u);
r2=LD(u32,4,(240u+r0),4739309u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4739318u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739318u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4739323u,4739321u);r4=p;pc=t;goto out;}
L4850fb:steps+=2;
{u32 x=LD(u32,4,r4,4739323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4739324u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739328u:goto L485100;
case 4739390u:goto L48513e;
case 4739395u:goto L485143;
case 4739404u:goto L48514c;
case 4739422u:goto L48515e;
case 4739427u:goto L485163;
case 4739441u:goto L485171;
case 4739454u:goto L48517e;
case 4739462u:goto L485186;
case 4739479u:goto L485197;
case 4739493u:goto L4851a5;
case 4739521u:goto L4851c1;
case 4739543u:goto L4851d7;
case 4739582u:goto L4851fe;
case 4739591u:goto L485207;
case 4739603u:goto L485213;
case 4739612u:goto L48521c;
case 4739617u:goto L485221;
case 4739624u:goto L485228;
case 4739632u:goto L485230;
case 4739646u:goto L48523e;
case 4739671u:goto L485257;
case 4739696u:goto L485270;
case 4739735u:goto L485297;
case 4739747u:goto L4852a3;
case 4739756u:goto L4852ac;
case 4739765u:goto L4852b5;
case 4739770u:goto L4852ba;
case 4739789u:goto L4852cd;
case 4739803u:goto L4852db;
case 4739820u:goto L4852ec;
case 4739848u:goto L485308;
case 4739873u:goto L485321;
case 4739905u:goto L485341;
case 4739909u:goto L485345;
case 4739927u:goto L485357;
case 4739939u:goto L485363;
case 4739951u:goto L48536f;
case 4739974u:goto L485386;
case 4739992u:goto L485398;
case 4740013u:goto L4853ad;
case 4740047u:goto L4853cf;
default:goto out_flags;}
L485100:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4739328u);r4=p;}
{u32 x=7862679u,p=r4-4;ST(u32,4,p,x,4739330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4739335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739341u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4739348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4739350u);r4=p;}
r0=LD(u32,4,(8474856u),4739351u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739358u);r4=p;}
r0=(268u+r4);
ST(u32,4,(0u+X->fs),r0,4739366u);
r7=r1;
r0=LD(u32,4,(284u+r4),4739374u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4852ba;
L48513e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L485163;
L485143:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4853cf;
L48514c:steps+=4;
r0=LD(u32,4,(8546708u),4739404u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(288u+r4),4739409u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739416u);r4=p;}
{u32 t=4519968u,p=r4-4;ST(u32,4,p,4739422u,4739417u);r4=p;pc=t;goto out;}
L48515e:steps+=1;
goto L4853cf;
L485163:steps+=2;
{u32 x=LD(u8,1,(288u+r4),4739427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4853cf;
L485171:steps+=3;
r6=LD(u32,4,(8546708u),4739441u);
r0=r6;
{u32 t=5563392u,p=r4-4;ST(u32,4,p,4739454u,4739449u);r4=p;pc=t;goto out;}
L48517e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485221;
L485186:steps+=6;
r1=LD(u32,4,(20u+r7),4739462u);
r2=LD(u32,4,(0u+r1),4739465u);
r0=LD(u32,4,(280u+r2),4739467u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4739475u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739479u,4739477u);r4=p;pc=t;goto out;}
L485197:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4739479u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739493u,4739488u);r4=p;pc=t;goto out;}
L4851a5:steps+=4;
{u32 x=8063904u,p=r4-4;ST(u32,4,p,x,4739493u);r4=p;}
r1=(160u+r4);
ST(u32,4,(280u+r4),3u,4739505u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739521u,4739516u);r4=p;pc=t;goto out;}
L4851c1:steps+=4;
{u32 x=8064032u,p=r4-4;ST(u32,4,p,x,4739521u);r4=p;}
r1=(48u+r4);
ST(u8,1,(280u+r4),4u,4739530u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739543u,4739538u);r4=p;pc=t;goto out;}
L4851d7:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4739543u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739549u);r4=p;}
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739557u);r4=p;}
r0=(56u+r4);
ST(u8,1,(288u+r4),5u,4739562u);
r7=LD(u32,4,(8546708u),4739570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739576u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4739582u,4739577u);r4=p;pc=t;goto out;}
L4851fe:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739591u,4739586u);r4=p;pc=t;goto out;}
L485207:steps+=2;
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739603u,4739598u);r4=p;pc=t;goto out;}
L485213:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739612u,4739607u);r4=p;pc=t;goto out;}
L48521c:steps+=1;
goto L4853cf;
L485221:steps+=2;
r0=r6;
{u32 t=5563424u,p=r4-4;ST(u32,4,p,4739624u,4739619u);r4=p;pc=t;goto out;}
L485228:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4853cf;
L485230:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4739632u);r4=p;}
r1=(76u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739646u,4739641u);r4=p;pc=t;goto out;}
L48523e:steps+=4;
{u32 x=8064048u,p=r4-4;ST(u32,4,p,x,4739646u);r4=p;}
r1=(20u+r4);
ST(u32,4,(280u+r4),6u,4739655u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739671u,4739666u);r4=p;pc=t;goto out;}
L485257:steps+=4;
{u32 x=8064176u,p=r4-4;ST(u32,4,p,x,4739671u);r4=p;}
r1=(216u+r4);
ST(u8,1,(280u+r4),7u,4739683u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739696u,4739691u);r4=p;pc=t;goto out;}
L485270:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4739696u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739702u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739707u);r4=p;}
r0=(224u+r4);
ST(u8,1,(288u+r4),8u,4739715u);
r7=LD(u32,4,(8546708u),4739723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739729u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4739735u,4739730u);r4=p;pc=t;goto out;}
L485297:steps+=2;
r1=(212u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739747u,4739742u);r4=p;pc=t;goto out;}
L4852a3:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739756u,4739751u);r4=p;pc=t;goto out;}
L4852ac:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739765u,4739760u);r4=p;pc=t;goto out;}
L4852b5:steps+=1;
goto L4853cf;
L4852ba:steps+=3;
r1=LD(u32,4,(8546708u),4739770u);
{u32 x=LD(u8,1,(838u+r1),4739776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4853cf;
L4852cd:steps+=2;
{u32 x=LD(u8,1,(288u+r4),4739789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4853cf;
L4852db:steps+=3;
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,4739803u);r4=p;}
r1=(244u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739820u,4739815u);r4=p;pc=t;goto out;}
L4852ec:steps+=4;
{u32 x=8063760u,p=r4-4;ST(u32,4,p,x,4739820u);r4=p;}
r1=(188u+r4);
ST(u32,4,(280u+r4),0u,4739832u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739848u,4739843u);r4=p;pc=t;goto out;}
L485308:steps+=4;
{u32 x=8063880u,p=r4-4;ST(u32,4,p,x,4739848u);r4=p;}
r1=(132u+r4);
ST(u8,1,(280u+r4),1u,4739860u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4739873u,4739868u);r4=p;pc=t;goto out;}
L485321:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4739873u);r4=p;}
r0=(244u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739882u);r4=p;}
r0=(192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739890u);r4=p;}
ST(u8,1,(288u+r4),2u,4739891u);
r1=LD(u32,4,(8546708u),4739899u);
L485341:steps+=7;
r2=LD(u32,4,(0u+r1),4739905u);
r2=LD(u32,4,(288u+r2),4739907u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739920u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739921u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4739923u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4739927u,4739925u);r4=p;pc=t;goto out;}
L485345:steps+=7;
{u32 x=LD(u8,1,(0u+r1),4739909u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4739909u);}
{u32 x=LD(u8,1,(0u+r0),4739911u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4739911u);}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739920u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739921u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4739923u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4739927u,4739925u);r4=p;pc=t;goto out;}
L485357:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739939u,4739934u);r4=p;pc=t;goto out;}
L485363:steps+=2;
r1=(184u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739951u,4739946u);r4=p;pc=t;goto out;}
L48536f:steps+=3;
r1=(240u+r4);
ST(u32,4,(276u+r4),4294967295u,4739958u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4739974u,4739969u);r4=p;pc=t;goto out;}
L485386:steps+=5;
r1=LD(u32,4,(8546708u),4739974u);
r0=LD(u32,4,(0u+r1),4739980u);
r2=LD(u32,4,(292u+r0),4739982u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4739988u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4739992u,4739990u);r4=p;pc=t;goto out;}
L485398:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4739994u);
r2=LD(u32,4,(136u+r0),4739996u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,4740002u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4740007u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740013u,4740011u);r4=p;pc=t;goto out;}
L4853ad:steps+=8;
{u32 x=LD(u32,4,(288u+r6),4740013u),y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r6),z,4740013u);}
ST(u32,4,(300u+r6),25u,4740020u);
r1=LD(u32,4,(12u+r7),4740030u);
r0=LD(u32,4,(0u+r1),4740033u);
r2=LD(u32,4,(280u+r0),4740035u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4740041u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4740043u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4740047u,4740045u);r4=p;pc=t;goto out;}
L4853cf:steps+=8;
r1=LD(u32,4,(268u+r4),4740047u);
ST(u32,4,(0u+X->fs),r1,4740054u);
{u32 x=LD(u32,4,r4,4740061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4740062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4740064u);r4+=4;r3=x;}
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740071u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4853f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740080u:goto L4853f0;
default:goto out_flags;}
L4853f0:steps+=6;
r1=LD(u32,4,(8546708u),4740080u);
r0=LD(u32,4,(0u+r1),4740086u);
r2=LD(u32,4,(8540016u),4740088u);
r0=LD(u32,4,(216u+r0),4740094u);
ST(u32,4,(4u+r4),r2,4740100u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740112u:goto L485410;
case 4740133u:goto L485425;
case 4740143u:goto L48542f;
case 4740151u:goto L485437;
case 4740165u:goto L485445;
case 4740172u:goto L48544c;
default:goto out_flags;}
L485410:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740112u);r4=p;}
r3=LD(u32,4,(8u+r4),4740113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740118u);r4=p;}
r7=LD(u32,4,(8546708u),4740119u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740125u);r4=p;}
r6=r1;
{u32 t=5400592u,p=r4-4;ST(u32,4,p,4740133u,4740128u);r4=p;pc=t;goto out;}
L485425:steps+=3;
r0=LD(u32,4,(260u+r6),4740133u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48544c;
L48542f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(136u+r0),4740143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48544c;
L485437:steps+=5;
r1=r0;
r0=LD(u32,4,(0u+r1),4740153u);
r2=LD(u32,4,(148u+r0),4740155u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4740161u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4740165u,4740163u);r4=p;pc=t;goto out;}
L485445:steps+=2;
r1=r7;
{u32 t=4526112u,p=r4-4;ST(u32,4,p,4740172u,4740167u);r4=p;pc=t;goto out;}
L48544c:steps+=4;
{u32 x=LD(u32,4,r4,4740172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4740174u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4740175u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740192u:goto L485460;
default:goto out_flags;}
L485460:steps+=8;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4740196u);
ST(u32,4,(4u+r0),r1,4740198u);
ST(u32,4,(8u+r0),r1,4740201u);
ST(u32,4,(12u+r0),r1,4740204u);
ST(u32,4,(16u+r0),256u,4740207u);
{pc=LD(u32,4,r4,4740214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740224u:goto L485480;
case 4740234u:goto L48548a;
case 4740240u:goto L485490;
case 4740252u:goto L48549c;
case 4740264u:goto L4854a8;
case 4740274u:goto L4854b2;
case 4740283u:goto L4854bb;
case 4740292u:goto L4854c4;
default:goto out_flags;}
L485480:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740225u);r4=p;}
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),4740230u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4854b2;
L48548a:steps+=1;
r3=(0u+r3);
L485490:steps+=4;
r0=LD(u32,4,(8u+r7),4740240u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4740243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4740252u,4740247u);r4=p;pc=t;goto out;}
L48549c:steps+=4;
r2=LD(u32,4,(12u+r7),4740252u);
r0=LD(u32,4,(0u+r2+(r6<<2)),4740255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4740264u,4740259u);r4=p;pc=t;goto out;}
L4854a8:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r7),4740270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4740240u;goto out_flags;}goto L485490;}
L4854b2:steps+=3;
r1=LD(u32,4,(8u+r7),4740274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4740283u,4740278u);r4=p;pc=t;goto out;}
L4854bb:steps+=3;
r2=LD(u32,4,(12u+r7),4740283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4740286u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4740292u,4740287u);r4=p;pc=t;goto out;}
L4854c4:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4740295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4740297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4854d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740304u:goto L4854d0;
case 4740341u:goto L4854f5;
case 4740354u:goto L485502;
case 4740376u:goto L485518;
case 4740403u:goto L485533;
case 4740431u:goto L48554f;
case 4740432u:goto L485550;
case 4740444u:goto L48555c;
default:goto out_flags;}
L4854d0:steps+=16;
r0=1048576u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740310u;if(X->exec(X->cpu,31,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740310u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r6),4740313u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740317u);r4=p;}
r7=LD(u32,4,(0u+r6),4740318u);
r5=r0;
{u32 x=LD(u32,4,(4u+r6),4740322u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4740322u);}
r0=(1u+r7);
ST(u32,4,(0u+r6),r0,4740328u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740335u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,4740341u,4740336u);r4=p;pc=t;goto out;}
L4854f5:steps+=3;
{u32 x=1048576u,p=r4-4;ST(u32,4,p,x,4740341u);r4=p;}
ST(u32,4,(8u+r6),r0,4740346u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,4740354u,4740349u);r4=p;pc=t;goto out;}
L485502:steps+=9;
r2=LD(u32,4,(8u+r6),4740354u);
ST(u32,4,(0u+r2+(r7<<2)),r0,4740357u);
r0=LD(u32,4,(0u+r6),4740360u);
r1=LD(u32,4,(12u+r6),4740362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740370u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,4740376u,4740371u);r4=p;pc=t;goto out;}
L485518:steps+=10;
ST(u32,4,(12u+r6),r0,4740376u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740388u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740388u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740397u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,4740403u,4740398u);r4=p;pc=t;goto out;}
L485533:steps+=12;
r1=LD(u32,4,(12u+r6),4740403u);
ST(u32,4,(0u+r1+(r7<<2)),r0,4740406u);
r2=LD(u32,4,(12u+r6),4740409u);
r0=LD(u32,4,(0u+r2),4740412u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(0u+r0+(r5<<2));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4740427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740428u);r4+=4;r5=x;}
if(zf)goto L48555c;
L48554f:steps+=1;

L485550:steps+=5;
ST(u32,4,(0u+r0),r1,4740432u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4740432u;goto out_flags;}goto L485550;}
L48555c:steps+=1;
{pc=LD(u32,4,r4,4740444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740448u:goto L485560;
case 4740459u:goto L48556b;
case 4740464u:goto L485570;
default:goto out_flags;}
L485560:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740449u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(4u+r6),4740452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740456u);r4=p;}
if(!zf)goto L485570;
L48556b:steps+=1;
{u32 t=4740304u,p=r4-4;ST(u32,4,p,4740464u,4740459u);r4=p;pc=t;goto out;}
L485570:steps+=23;
r1=LD(u32,4,(16u+r6),4740464u);
r0=1048576u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740473u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740473u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r6),4740475u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4740475u);}
r3=LD(u32,4,(12u+r6),4740479u);
r7=r0;
r0=LD(u32,4,(4u+r6),4740484u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740488u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740488u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r6),4740490u);
r0=LD(u32,4,(0u+r3+(r0<<2)),4740493u);
r0=LD(u32,4,(0u+r0+(r2<<2)),4740496u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740500u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740500u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6+(r7<<2)),4740509u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4740512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4740514u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4740515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4855b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740528u:goto L4855b0;
case 4740558u:goto L4855ce;
case 4740565u:goto L4855d5;
case 4740571u:goto L4855db;
case 4740579u:goto L4855e3;
case 4740589u:goto L4855ed;
case 4740595u:goto L4855f3;
case 4740632u:goto L485618;
default:goto out_flags;}
L4855b0:steps+=12;
r1=LD(u32,4,(16u+r6),4740528u);
r0=1048576u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740537u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740537u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),4740539u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740545u);r4=p;}
r5=LD(u32,4,(12u+r4),4740546u);
r3=r0;
ST(u32,4,(12u+r4),r3,4740552u);
if(sf)goto L485618;
L4855ce:steps+=3;
r0=LD(u32,4,(8u+r6),4740558u);
r0=(0u+r0+(r1<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740564u);r4=p;}
L4855d5:steps+=3;
r7=r5;
{u32 x=r7,y=(LD(u32,4,(0u+r0),4740567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L4855e3;
L4855db:steps+=2;
{u32 x=r7,y=(1048576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4855f3;
L4855e3:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4740565u;goto out_flags;}goto L4855d5;}
L4855ed:steps+=4;
{u32 x=LD(u32,4,r4,4740589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4740591u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4740592u);r4+=8;goto out;}
L4855f3:steps+=15;
r0=LD(u32,4,(4u+r6),4740595u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),4740598u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740604u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740604u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740613u;if(X->exec(X->cpu,31,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4740616u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),4740619u);
r2=LD(u32,4,(0u+r1+(r5<<2)),4740622u);
ST(u32,4,(0u+r2+(r3<<2)),r0,4740625u);
{u32 x=LD(u32,4,(4u+r6),4740628u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4740628u);}
L485618:steps+=3;
{u32 x=LD(u32,4,r4,4740632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4740633u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4740634u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740640u:goto L485620;
default:goto out_flags;}
L485620:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4740643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740688u:goto L485650;
case 4740702u:goto L48565e;
case 4740717u:goto L48566d;
case 4740733u:goto L48567d;
default:goto out_flags;}
L485650:steps+=3;
{u32 x=LD(u8,1,(8546542u),4740688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L48566d;
L48565e:steps+=2;
ST(u32,4,(8547896u),9228u,4740702u);
ST(u8,1,(8546542u),((r0>>0)&255u),4740712u);
L48566d:steps+=3;
{u32 x=LD(u32,4,(8546616u),4740717u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546616u),z,4740717u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4740723u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,4740733u,4740728u);r4=p;pc=t;goto out;}
L48567d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4856a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740768u:goto L4856a0;
case 4740847u:goto L4856ef;
case 4740854u:goto L4856f6;
case 4740864u:goto L485700;
case 4740867u:goto L485703;
default:goto out_flags;}
L4856a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4740768u);r4=p;}
{u32 x=7796595u,p=r4-4;ST(u32,4,p,x,4740770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4740775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740782u);r4=p;}
r0=LD(u32,4,(8474856u),4740783u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740790u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4740795u);
ST(u32,4,(4u+r4),r6,4740801u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4u+r6);
ST(u32,4,(16u+r4),r0,4740810u);
ST(u32,4,(24u+r1),15u,4740814u);
ST(u32,4,(20u+r1),r0,4740821u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4740824u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4740827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740829u);r4=p;}
r0=(32u+r4);
ST(u8,1,(24u+r4),1u,4740834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740839u);r4=p;}
ST(u32,4,(0u+r6),r2,4740840u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4740847u,4740842u);r4=p;pc=t;goto out;}
L4856ef:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4740847u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485703;
L4856f6:steps+=3;
r1=LD(u32,4,(28u+r4),4740854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4740864u,4740859u);r4=p;pc=t;goto out;}
L485700:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485703:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4740869u);
ST(u32,4,(0u+X->fs),r1,4740873u);
{u32 x=LD(u32,4,r4,4740880u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740884u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740896u:goto L485720;
case 4740968u:goto L485768;
default:goto out_flags;}
L485720:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4740896u);r4=p;}
{u32 x=7833467u,p=r4-4;ST(u32,4,p,x,4740898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4740903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740910u);r4=p;}
r0=LD(u32,4,(8474856u),4740911u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740918u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4740923u);
r6=LD(u32,4,(24u+r4),4740929u);
r1=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),15u,4740938u);
ST(u32,4,(20u+r1),r0,4740945u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4740948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740951u);r4=p;}
ST(u32,4,(20u+r4),r0,4740952u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4740956u);r4=p;}
ST(u32,4,(0u+r6),r0,4740961u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4740968u,4740963u);r4=p;pc=t;goto out;}
L485768:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),4740970u);
ST(u32,4,(0u+X->fs),r1,4740974u);
{u32 x=LD(u32,4,r4,4740981u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4740982u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740986u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740992u:goto L485780;
case 4741072u:goto L4857d0;
case 4741079u:goto L4857d7;
case 4741083u:goto L4857db;
case 4741088u:goto L4857e0;
case 4741092u:goto L4857e4;
case 4741096u:goto L4857e8;
case 4741100u:goto L4857ec;
case 4741105u:goto L4857f1;
case 4741110u:goto L4857f6;
case 4741115u:goto L4857fb;
case 4741122u:goto L485802;
case 4741130u:goto L48580a;
case 4741139u:goto L485813;
case 4741153u:goto L485821;
case 4741160u:goto L485828;
case 4741166u:goto L48582e;
case 4741173u:goto L485835;
case 4741199u:goto L48584f;
default:goto out_flags;}
L485780:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4740992u);r4=p;}
{u32 x=7851926u,p=r4-4;ST(u32,4,p,x,4740994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4740999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741005u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4741010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741012u);r4=p;}
r0=LD(u32,4,(8474856u),4741013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741020u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4741025u);
ST(u32,4,(20u+r4),r1,4741031u);
ST(u32,4,(0u+r1),8055880u,4741035u);
ST(u32,4,(40u+r4),1u,4741041u);
r0=LD(u32,4,(8u+r1),4741049u);
r3=LD(u32,4,(0u+r0),4741052u);
r7=(4u+r1);
r6=r7;
ST(u32,4,(28u+r4),r3,4741059u);
ST(u32,4,(24u+r4),r6,4741063u);
goto L4857d0;
L4857d0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4741074u);
if(zf)goto L4857db;
L4857d7:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4857e4;
L4857db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741088u,4741083u);r4=p;pc=t;goto out;}
L4857e0:steps+=1;
r1=LD(u32,4,(20u+r4),4741088u);
L4857e4:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485821;
L4857e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4857f1;
L4857ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741105u,4741100u);r4=p;pc=t;goto out;}
L4857f1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4741105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4857fb;
L4857f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741115u,4741110u);r4=p;pc=t;goto out;}
L4857fb:steps+=3;
r1=LD(u32,4,(16u+r3),4741115u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48580a;
L485802:steps+=4;
r0=LD(u32,4,(0u+r1),4741122u);
r2=LD(u32,4,(0u+r0),4741124u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4741126u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4741130u,4741128u);r4=p;pc=t;goto out;}
L48580a:steps+=2;
r6=(24u+r4);
{u32 t=4546992u,p=r4-4;ST(u32,4,p,4741139u,4741134u);r4=p;pc=t;goto out;}
L485813:steps+=4;
r3=LD(u32,4,(28u+r4),4741139u);
r6=LD(u32,4,(24u+r4),4741143u);
r1=LD(u32,4,(20u+r4),4741147u);
{if(steps>=X->end){pc=4741072u;goto out_flags;}goto L4857d0;}
L485821:steps+=3;
r0=LD(u32,4,(20u+r1),4741153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485835;
L485828:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4741166u,4741161u);r4=p;pc=t;goto out;}
L48582e:steps+=2;
r1=LD(u32,4,(24u+r4),4741166u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485835:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r1),r0,4741175u);
ST(u32,4,(24u+r1),r0,4741178u);
ST(u32,4,(28u+r1),r0,4741181u);
r0=r7;
ST(u32,4,(40u+r4),4294967295u,4741186u);
{u32 t=4537424u,p=r4-4;ST(u32,4,p,4741199u,4741194u);r4=p;pc=t;goto out;}
L48584f:steps+=9;
r1=LD(u32,4,(32u+r4),4741199u);
ST(u32,4,(0u+X->fs),r1,4741203u);
{u32 x=LD(u32,4,r4,4741210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4741211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4741212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4741213u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4741214u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4741218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741232u:goto L485870;
case 4741318u:goto L4858c6;
case 4741329u:goto L4858d1;
case 4741351u:goto L4858e7;
case 4741370u:goto L4858fa;
case 4741381u:goto L485905;
case 4741391u:goto L48590f;
case 4741394u:goto L485912;
case 4741400u:goto L485918;
case 4741410u:goto L485922;
case 4741417u:goto L485929;
case 4741427u:goto L485933;
case 4741430u:goto L485936;
default:goto out_flags;}
L485870:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741232u);r4=p;}
{u32 x=7851872u,p=r4-4;ST(u32,4,p,x,4741234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4741239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741245u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4741250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741252u);r4=p;}
r0=LD(u32,4,(8474856u),4741253u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741260u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4741265u);
r5=LD(u32,4,(76u+r4),4741271u);
r7=r1;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4741282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741288u);r4=p;}
ST(u32,4,(100u+r4),r3,4741290u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741294u);r4=p;}
r0=(116u+r4);
ST(u32,4,(24u+r1),15u,4741299u);
ST(u32,4,(20u+r1),r3,4741306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741309u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4741310u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4741318u,4741313u);r4=p;pc=t;goto out;}
L4858c6:steps+=3;
r2=r7;
r6=(52u+r4);
{u32 t=4740768u,p=r4-4;ST(u32,4,p,4741329u,4741324u);r4=p;pc=t;goto out;}
L4858d1:steps+=6;
r6=r0;
{u32 x=r7,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741337u);r4=p;}
r1=(4u+r5);
ST(u8,1,(72u+r4),1u,4741341u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4741351u,4741346u);r4=p;pc=t;goto out;}
L4858e7:steps+=8;
r1=LD(u32,4,(0u+r6),4741351u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741355u);r4=p;}
ST(u32,4,(0u+r0),r1,4741356u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741361u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4741370u,4741365u);r4=p;pc=t;goto out;}
L4858fa:steps+=3;
ST(u8,1,(68u+r4),((r3>>0)&255u),4741370u);
{u32 x=LD(u32,4,(52u+r4),4741374u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485912;
L485905:steps+=3;
r2=LD(u32,4,(32u+r4),4741381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4741385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4741391u,4741386u);r4=p;pc=t;goto out;}
L48590f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485912:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4741394u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485922;
L485918:steps+=3;
r6=(16u+r5);
r3=r7;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4741410u,4741405u);r4=p;pc=t;goto out;}
L485922:steps+=2;
{u32 x=LD(u32,4,(104u+r4),4741410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485936;
L485929:steps+=3;
r0=LD(u32,4,(84u+r4),4741417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741421u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4741427u,4741422u);r4=p;pc=t;goto out;}
L485933:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485936:steps+=9;
r1=LD(u32,4,(60u+r4),4741430u);
ST(u32,4,(0u+X->fs),r1,4741434u);
{u32 x=LD(u32,4,r4,4741441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4741442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4741443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4741444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4741445u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4741449u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741488u:goto L485970;
case 4741566u:goto L4859be;
case 4741579u:goto L4859cb;
case 4741583u:goto L4859cf;
case 4741588u:goto L4859d4;
case 4741600u:goto L4859e0;
case 4741619u:goto L4859f3;
case 4741660u:goto L485a1c;
case 4741689u:goto L485a39;
case 4741705u:goto L485a49;
case 4741715u:goto L485a53;
case 4741718u:goto L485a56;
case 4741743u:goto L485a6f;
case 4741753u:goto L485a79;
case 4741757u:goto L485a7d;
case 4741766u:goto L485a86;
case 4741783u:goto L485a97;
case 4741787u:goto L485a9b;
case 4741792u:goto L485aa0;
case 4741797u:goto L485aa5;
case 4741802u:goto L485aaa;
case 4741818u:goto L485aba;
case 4741828u:goto L485ac4;
case 4741838u:goto L485ace;
case 4741841u:goto L485ad1;
case 4741868u:goto L485aec;
default:goto out_flags;}
L485970:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741488u);r4=p;}
{u32 x=7882648u,p=r4-4;ST(u32,4,p,x,4741490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4741495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741501u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4741505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4741512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741516u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4741517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741519u);r4=p;}
r0=LD(u32,4,(8474856u),4741520u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741527u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4741532u);
r0=LD(u32,4,(108u+r4),4741538u);
r6=(4u+r0);
r3=(112u+r4);
r0=(20u+r4);
ST(u32,4,(100u+r4),0u,4741553u);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4741566u,4741561u);r4=p;pc=t;goto out;}
L4859be:steps+=5;
r7=LD(u32,4,(20u+r4),4741566u);
r5=LD(u32,4,(4u+r6),4741570u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4859cf;
L4859cb:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4859d4;
L4859cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741588u,4741583u);r4=p;pc=t;goto out;}
L4859d4:steps+=3;
r6=LD(u32,4,(24u+r4),4741588u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485a97;
L4859e0:steps+=5;
r0=LD(u32,4,(112u+r4),4741600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741604u);r4=p;}
{u32 x=8064580u,p=r4-4;ST(u32,4,p,x,4741605u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4741619u,4741614u);r4=p;pc=t;goto out;}
L4859f3:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(100u+r4),1u,4741622u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4741627u);r4=p;}
r6=15u;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4741634u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4741643u);
ST(u32,4,(56u+r4),r3,4741647u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4741651u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4741660u,4741655u);r4=p;pc=t;goto out;}
L485a1c:steps+=10;
ST(u8,1,(100u+r4),2u,4741660u);
r1=LD(u32,4,(8546708u),4741665u);
r2=LD(u32,4,(0u+r1),4741671u);
r2=LD(u32,4,(120u+r2),4741673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741676u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741681u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741686u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4741689u,4741687u);r4=p;pc=t;goto out;}
L485a39:steps+=4;
r7=16u;
ST(u8,1,(100u+r4),1u,4741694u);
{u32 x=LD(u32,4,(52u+r4),4741699u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485a56;
L485a49:steps+=3;
r0=LD(u32,4,(32u+r4),4741705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4741715u,4741710u);r4=p;pc=t;goto out;}
L485a53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485a56:steps+=6;
r1=LD(u32,4,(8546584u),4741718u);
ST(u32,4,(52u+r4),r6,4741724u);
ST(u32,4,(48u+r4),r3,4741728u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4741732u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4741743u,4741738u);r4=p;pc=t;goto out;}
L485a6f:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4741743u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4741747u);
if(!cf)goto L485a7d;
L485a79:steps+=1;
r0=(60u+r4);
L485a7d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741757u);r4=p;}
r0=LD(u32,4,(120u+r6),4741758u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4741766u,4741761u);r4=p;pc=t;goto out;}
L485a86:steps+=4;
r1=LD(u32,4,(8546584u),4741766u);
r0=LD(u32,4,(120u+r1),4741772u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7283504u,p=r4-4;ST(u32,4,p,4741783u,4741778u);r4=p;pc=t;goto out;}
L485a97:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485aa0;
L485a9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741792u,4741787u);r4=p;pc=t;goto out;}
L485aa0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4741792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485aaa;
L485aa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741802u,4741797u);r4=p;pc=t;goto out;}
L485aaa:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741804u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4741809u);r4=p;}
r1=(20u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4741818u,4741813u);r4=p;pc=t;goto out;}
L485aba:steps+=2;
{u32 x=LD(u32,4,(140u+r4),4741818u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485ad1;
L485ac4:steps+=3;
r0=LD(u32,4,(120u+r4),4741828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4741838u,4741833u);r4=p;pc=t;goto out;}
L485ace:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485ad1:steps+=10;
r1=LD(u32,4,(92u+r4),4741841u);
ST(u32,4,(0u+X->fs),r1,4741845u);
{u32 x=LD(u32,4,r4,4741852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4741853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4741854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4741855u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4741856u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4741857u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4741868u,4741863u);r4=p;pc=t;goto out;}
L485aec:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4741871u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
