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
u32 a2_f42fd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4390272u:goto L42fd80;
case 4390333u:goto L42fdbd;
case 4390352u:goto L42fdd0;
case 4390367u:goto L42fddf;
case 4390387u:goto L42fdf3;
case 4390400u:goto L42fe00;
case 4390417u:goto L42fe11;
case 4390424u:goto L42fe18;
case 4390456u:goto L42fe38;
case 4390513u:goto L42fe71;
case 4390528u:goto L42fe80;
case 4390538u:goto L42fe8a;
case 4390541u:goto L42fe8d;
case 4390548u:goto L42fe94;
case 4390555u:goto L42fe9b;
case 4390595u:goto L42fec3;
case 4390602u:goto L42feca;
case 4390621u:goto L42fedd;
case 4390629u:goto L42fee5;
case 4390638u:goto L42feee;
case 4390663u:goto L42ff07;
case 4390670u:goto L42ff0e;
case 4390682u:goto L42ff1a;
case 4390696u:goto L42ff28;
case 4390719u:goto L42ff3f;
case 4390734u:goto L42ff4e;
case 4390750u:goto L42ff5e;
case 4390770u:goto L42ff72;
case 4390794u:goto L42ff8a;
case 4390806u:goto L42ff96;
case 4390822u:goto L42ffa6;
case 4390839u:goto L42ffb7;
case 4390863u:goto L42ffcf;
case 4390865u:goto L42ffd1;
case 4390884u:goto L42ffe4;
case 4390891u:goto L42ffeb;
case 4390901u:goto L42fff5;
case 4390916u:goto L430004;
case 4390925u:goto L43000d;
case 4390935u:goto L430017;
case 4390942u:goto L43001e;
case 4390944u:goto L430020;
case 4390947u:goto L430023;
case 4390957u:goto L43002d;
case 4390964u:goto L430034;
case 4390969u:goto L430039;
case 4390978u:goto L430042;
case 4390987u:goto L43004b;
case 4391000u:goto L430058;
case 4391028u:goto L430074;
case 4391035u:goto L43007b;
case 4391047u:goto L430087;
case 4391054u:goto L43008e;
case 4391072u:goto L4300a0;
case 4391086u:goto L4300ae;
case 4391119u:goto L4300cf;
case 4391137u:goto L4300e1;
case 4391169u:goto L430101;
case 4391198u:goto L43011e;
case 4391203u:goto L430123;
case 4391227u:goto L43013b;
case 4391256u:goto L430158;
case 4391261u:goto L43015d;
case 4391265u:goto L430161;
case 4391273u:goto L430169;
case 4391292u:goto L43017c;
case 4391310u:goto L43018e;
case 4391320u:goto L430198;
case 4391349u:goto L4301b5;
case 4391354u:goto L4301ba;
case 4391378u:goto L4301d2;
case 4391407u:goto L4301ef;
case 4391412u:goto L4301f4;
case 4391436u:goto L43020c;
case 4391465u:goto L430229;
case 4391470u:goto L43022e;
case 4391491u:goto L430243;
case 4391510u:goto L430256;
case 4391522u:goto L430262;
case 4391545u:goto L430279;
case 4391558u:goto L430286;
case 4391570u:goto L430292;
case 4391579u:goto L43029b;
case 4391600u:goto L4302b0;
case 4391614u:goto L4302be;
case 4391639u:goto L4302d7;
case 4391659u:goto L4302eb;
case 4391666u:goto L4302f2;
case 4391686u:goto L430306;
case 4391706u:goto L43031a;
case 4391715u:goto L430323;
case 4391724u:goto L43032c;
case 4391733u:goto L430335;
case 4391752u:goto L430348;
case 4391767u:goto L430357;
case 4391774u:goto L43035e;
case 4391797u:goto L430375;
case 4391820u:goto L43038c;
case 4391825u:goto L430391;
case 4391832u:goto L430398;
case 4391855u:goto L4303af;
case 4391862u:goto L4303b6;
default:goto out_flags;}
L42fd80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4390272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4390278u);r4=p;}
{u32 x=7130008u,p=r4-4;ST(u32,4,p,x,4390280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4390285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390291u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4390297u);r4=p;}
r0=LD(u32,4,(7721152u),4390298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390305u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4390310u);
r7=r1;
r6=LD(u32,4,(8u+r5),4390318u);
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4390333u,4390328u);r4=p;pc=t;goto out;}
L42fdbd:steps+=8;
r0=LD(u32,4,(60u+r7),4390333u);
r1=LD(u32,4,(56u+r7),4390336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390340u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390343u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4390352u,4390347u);r4=p;pc=t;goto out;}
L42fdd0:steps+=4;
r3=LD(u32,4,(7786516u),4390352u);
{u32 x=112u,p=r4-4;ST(u32,4,p,x,4390358u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4390367u,4390362u);r4=p;pc=t;goto out;}
L42fddf:steps+=9;
r2=LD(u32,4,(56u+r7),4390367u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390379u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4390387u,4390382u);r4=p;pc=t;goto out;}
L42fdf3:steps+=3;
r1=LD(u32,4,(7787308u),4390387u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4390400u,4390395u);r4=p;pc=t;goto out;}
L42fe00:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390402u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(89u+r3);
r0=(36u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4390417u,4390412u);r4=p;pc=t;goto out;}
L42fe11:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4390424u,4390419u);r4=p;pc=t;goto out;}
L42fe18:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4390424u);r4=p;}
{u32 x=7315288u,p=r4-4;ST(u32,4,p,x,4390426u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4390435u);
ST(u32,4,(92u+r4),r3,4390443u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4390447u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4390456u,4390451u);r4=p;pc=t;goto out;}
L42fe38:steps+=18;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390456u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4390457u);r4=p;}
ST(u32,4,(112u+r4),r3,4390459u);
r0=LD(u32,4,(56u+r7),4390463u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390466u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390467u);r4=p;}
ST(u32,4,(56u+r4),r0,4390468u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4390472u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390478u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390483u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(60u+r4),r3,4390488u);
ST(u32,4,(64u+r4),429u,4390492u);
ST(u32,4,(72u+r4),200u,4390500u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4390513u,4390508u);r4=p;pc=t;goto out;}
L42fe71:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4390513u);
{u32 x=LD(u32,4,(88u+r4),4390521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fe8d;
L42fe80:steps+=3;
r2=LD(u32,4,(68u+r4),4390528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4390538u,4390533u);r4=p;pc=t;goto out;}
L42fe8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fe8d:steps+=2;
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4390548u,4390543u);r4=p;pc=t;goto out;}
L42fe94:steps+=2;
r1=r6;
{u32 t=5144496u,p=r4-4;ST(u32,4,p,4390555u,4390550u);r4=p;pc=t;goto out;}
L42fe9b:steps+=9;
r0=LD(u32,4,(212u+r7),4390555u);
r1=LD(u32,4,(56u+r7),4390561u);
r2=LD(u32,4,(216u+r7),4390564u);
ST(u32,4,(36u+r4),r0,4390570u);
r0=(32u+r4);
ST(u32,4,(32u+r4),r3,4390578u);
ST(u32,4,(40u+r4),r1,4390582u);
ST(u32,4,(44u+r4),r2,4390586u);
{u32 t=5144688u,p=r4-4;ST(u32,4,p,4390595u,4390590u);r4=p;pc=t;goto out;}
L42fec3:steps+=2;
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4390602u,4390597u);r4=p;pc=t;goto out;}
L42feca:steps+=4;
r0=LD(u32,4,(188u+r7),4390602u);
r2=255u;
{u32 x=LD(u32,4,(208u+r0),4390613u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ff0e;
L42fedd:steps+=2;
{u32 x=LD(u32,4,(196u+r0),4390621u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ff0e;
L42fee5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4390629u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4390638u,4390633u);r4=p;pc=t;goto out;}
L42feee:steps+=7;
r0=LD(u32,4,(188u+r7),4390638u);
r1=LD(u32,4,(208u+r0),4390644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390651u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4390663u,4390658u);r4=p;pc=t;goto out;}
L42ff07:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4390670u,4390665u);r4=p;pc=t;goto out;}
L42ff0e:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4390670u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ffd1;
L42ff1a:steps+=3;
r2=LD(u32,4,(188u+r7),4390682u);
{u32 x=LD(u32,4,(196u+r2),4390688u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ff3f;
L42ff28:steps+=7;
r0=r2;
r1=LD(u32,4,(220u+r0),4390698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390705u);r4=p;}
r3=LD(u32,4,(196u+r0),4390706u);
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4390719u,4390714u);r4=p;pc=t;goto out;}
L42ff3f:steps+=3;
r0=LD(u32,4,(188u+r7),4390719u);
{u32 x=LD(u32,4,(136u+r0),4390725u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ff8a;
L42ff4e:steps+=5;
r2=LD(u32,4,(220u+r0),4390734u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390740u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390741u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4390750u,4390745u);r4=p;pc=t;goto out;}
L42ff5e:steps+=6;
r0=LD(u32,4,(188u+r7),4390750u);
r1=LD(u32,4,(136u+r0),4390756u);
r2=LD(u32,4,(0u+r1),4390762u);
r0=LD(u32,4,(104u+r2),4390764u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390767u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4390770u,4390768u);r4=p;pc=t;goto out;}
L42ff72:steps+=7;
r1=LD(u32,4,(188u+r7),4390770u);
r2=LD(u32,4,(220u+r1),4390776u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390785u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4390794u,4390789u);r4=p;pc=t;goto out;}
L42ff8a:steps+=3;
r0=LD(u32,4,(188u+r7),4390794u);
{u32 x=LD(u32,4,(76u+r0),4390800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ffe4;
L42ff96:steps+=5;
r0=LD(u32,4,(220u+r0),4390806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390812u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390813u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4390822u,4390817u);r4=p;pc=t;goto out;}
L42ffa6:steps+=6;
r1=LD(u32,4,(188u+r7),4390822u);
r1=LD(u32,4,(76u+r1),4390828u);
r2=LD(u32,4,(0u+r1),4390831u);
r0=LD(u32,4,(104u+r2),4390833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390836u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4390839u,4390837u);r4=p;pc=t;goto out;}
L42ffb7:steps+=7;
r1=LD(u32,4,(188u+r7),4390839u);
r2=LD(u32,4,(220u+r1),4390845u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4390853u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390854u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4390863u,4390858u);r4=p;pc=t;goto out;}
L42ffcf:steps+=1;
goto L42ffe4;
L42ffd1:steps+=5;
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4390865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390870u);r4=p;}
r3=LD(u32,4,(7786344u),4390871u);
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4390884u,4390879u);r4=p;pc=t;goto out;}
L42ffe4:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4390891u,4390886u);r4=p;pc=t;goto out;}
L42ffeb:steps+=3;
r0=LD(u32,4,(220u+r7),4390891u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430039;
L42fff5:steps+=3;
r0=LD(u32,4,(188u+r7),4390901u);
{u32 x=LD(u32,4,(224u+r0),4390907u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430023;
L430004:steps+=2;
{u32 x=LD(u8,1,(245u+r0),4390916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430023;
L43000d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390925u);r4=p;}
r3=(4294967200u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390929u);r4=p;}
{u32 t=4391888u,p=r4-4;ST(u32,4,p,4390935u,4390930u);r4=p;pc=t;goto out;}
L430017:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390935u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390936u);r4=p;}
{u32 t=4392112u,p=r4-4;ST(u32,4,p,4390942u,4390937u);r4=p;pc=t;goto out;}
L43001e:steps+=1;
goto L4302d7;
L430020:steps+=5;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),4390944u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967181u+r6),4390946u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967181u+r6),z,4390946u);}
{u32 x=LD(u32,4,r4,4390949u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(75753555u),4390950u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0),4390955u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4390955u);}
goto L43002d;
L430023:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390947u);r4=p;}
r3=(4294967200u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390951u);r4=p;}
{u32 t=4392112u,p=r4-4;ST(u32,4,p,4390957u,4390952u);r4=p;pc=t;goto out;}
L43002d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390958u);r4=p;}
{u32 t=4391888u,p=r4-4;ST(u32,4,p,4390964u,4390959u);r4=p;pc=t;goto out;}
L430034:steps+=1;
goto L4302d7;
L430039:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4302d7;
L430042:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43029b;
L43004b:steps+=3;
r1=LD(u32,4,(7785704u),4390987u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4391000u,4390995u);r4=p;pc=t;goto out;}
L430058:steps+=7;
r0=LD(u32,4,(232u+r7),4391000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391006u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4391012u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4391028u,4391023u);r4=p;pc=t;goto out;}
L430074:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4391035u,4391030u);r4=p;pc=t;goto out;}
L43007b:steps+=2;
{u32 x=LD(u32,4,(232u+r7),4391035u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43008e;
L430087:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4391047u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4391054u,4391049u);r4=p;pc=t;goto out;}
L43008e:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4391056u);
goto L4300a0;
L4300a0:steps+=3;
r0=LD(u32,4,(160u+r7),4391072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430286;
L4300ae:steps+=10;
r1=LD(u32,4,(164u+r7),4391086u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391099u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391099u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L430286;
L4300cf:steps+=4;
r1=LD(u32,4,(7786812u),4391119u);
r2=LD(u32,4,(40u+r1),4391125u);
ST(u32,4,(24u+r4),r2,4391128u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4391137u,4391132u);r4=p;pc=t;goto out;}
L4300e1:steps+=9;
ST(u32,4,(40u+r4),r0,4391137u);
r0=LD(u32,4,(24u+r4),4391141u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,4391147u);
r0=LD(u32,4,(160u+r7),4391151u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,4391159u);
ST(u32,4,(36u+r4),r1,4391163u);
if(zf)goto L43011e;
L430101:steps+=10;
r1=LD(u32,4,(164u+r7),4391169u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391182u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391182u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430123;
L43011e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391203u,4391198u);r4=p;pc=t;goto out;}
L430123:steps+=6;
r1=LD(u32,4,(160u+r7),4391203u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4391209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(160u+r7),4391213u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4391221u);
if(zf)goto L430158;
L43013b:steps+=10;
r2=LD(u32,4,(164u+r7),4391227u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391240u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391240u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430161;
L430158:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391261u,4391256u);r4=p;pc=t;goto out;}
L43015d:steps+=1;
r1=LD(u32,4,(24u+r4),4391261u);
L430161:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391265u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391265u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4391273u,4391268u);r4=p;pc=t;goto out;}
L430169:steps+=5;
r1=LD(u32,4,(160u+r7),4391273u);
r2=LD(u32,4,(20u+r4),4391279u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391283u;if(X->exec(X->cpu,3,9148280340480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391286u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4391292u,4391287u);r4=p;pc=t;goto out;}
L43017c:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391292u);r4=p;}
r0=LD(u32,4,(7786812u),4391293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391298u);r4=p;}
r0=(44u+r4);
r1=r6;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,4391310u,4391305u);r4=p;pc=t;goto out;}
L43018e:steps+=3;
r0=LD(u32,4,(160u+r7),4391310u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4301b5;
L430198:steps+=10;
r1=LD(u32,4,(164u+r7),4391320u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391333u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391333u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4301ba;
L4301b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391354u,4391349u);r4=p;pc=t;goto out;}
L4301ba:steps+=6;
r0=LD(u32,4,(160u+r7),4391354u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4391360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4391364u);
r0=LD(u32,4,(160u+r7),4391368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4301ef;
L4301d2:steps+=10;
r1=LD(u32,4,(164u+r7),4391378u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391391u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391391u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4301f4;
L4301ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391412u,4391407u);r4=p;pc=t;goto out;}
L4301f4:steps+=6;
r0=LD(u32,4,(160u+r7),4391412u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4391418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4391422u);
r0=LD(u32,4,(160u+r7),4391426u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430229;
L43020c:steps+=10;
r1=LD(u32,4,(164u+r7),4391436u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391449u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391449u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43022e;
L430229:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391470u,4391465u);r4=p;pc=t;goto out;}
L43022e:steps+=7;
r1=LD(u32,4,(7786812u),4391470u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4391476u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4391478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391480u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4391482u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391484u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4391491u,4391486u);r4=p;pc=t;goto out;}
L430243:steps+=5;
r1=LD(u32,4,(44u+r4),4391491u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391495u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391498u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4391499u;if(X->exec(X->cpu,8,70239902588360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391499u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4391510u,4391505u);r4=p;pc=t;goto out;}
L430256:steps+=4;
r2=LD(u32,4,(52u+r4),4391510u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391514u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391516u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4391522u,4391517u);r4=p;pc=t;goto out;}
L430262:steps+=7;
r1=LD(u32,4,(48u+r4),4391522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391526u);r4=p;}
r0=LD(u32,4,(160u+r7),4391527u);
r2=(20u+r0+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391537u);r4=p;}
r1=r6;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4391545u,4391540u);r4=p;pc=t;goto out;}
L430279:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4391548u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4391548u);}
{if(steps>=X->end){pc=4391072u;goto out_flags;}goto L4300a0;}
L430286:steps+=2;
{u32 x=LD(u32,4,(232u+r7),4391558u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43029b;
L430292:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391570u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4391579u,4391574u);r4=p;pc=t;goto out;}
L43029b:steps+=6;
r0=LD(u32,4,(228u+r7),4391579u);
r1=LD(u32,4,(224u+r7),4391585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391592u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4391600u,4391595u);r4=p;pc=t;goto out;}
L4302b0:steps+=5;
r1=LD(u32,4,(192u+r7),4391600u);
r2=LD(u32,4,(0u+r1),4391606u);
r0=LD(u32,4,(104u+r2),4391608u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4391611u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4391614u,4391612u);r4=p;pc=t;goto out;}
L4302be:steps+=8;
r1=LD(u32,4,(228u+r7),4391614u);
r2=LD(u32,4,(224u+r7),4391620u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391628u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391631u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4391639u,4391634u);r4=p;pc=t;goto out;}
L4302d7:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4391639u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391644u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4391659u,4391654u);r4=p;pc=t;goto out;}
L4302eb:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4391666u,4391661u);r4=p;pc=t;goto out;}
L4302f2:steps+=7;
r0=LD(u32,4,(56u+r7),4391666u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4391669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391671u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4391672u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391677u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4391686u,4391681u);r4=p;pc=t;goto out;}
L430306:steps+=7;
r1=LD(u32,4,(56u+r7),4391686u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4391689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391691u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4391692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391697u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4391706u,4391701u);r4=p;pc=t;goto out;}
L43031a:steps+=2;
{u32 x=LD(u8,1,(244u+r7),4391706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430348;
L430323:steps+=2;
{u32 x=LD(u32,4,(220u+r7),4391715u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430348;
L43032c:steps+=2;
{u32 x=LD(u8,1,(245u+r7),4391724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4303af;
L430335:steps+=7;
r2=LD(u32,4,(204u+r7),4391733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391739u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391742u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(56u+r4);
goto L43038c;
L430348:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391752u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(36u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4391767u,4391762u);r4=p;pc=t;goto out;}
L430357:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4391774u,4391769u);r4=p;pc=t;goto out;}
L43035e:steps+=7;
r1=LD(u32,4,(56u+r7),4391774u);
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4391777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391782u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4391783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391788u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4391797u,4391792u);r4=p;pc=t;goto out;}
L430375:steps+=6;
r2=LD(u32,4,(240u+r7),4391797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391803u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4391809u);r4=p;}
r1=r2;
r0=(40u+r4);
L43038c:steps+=1;
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4391825u,4391820u);r4=p;pc=t;goto out;}
L430391:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4391832u,4391827u);r4=p;pc=t;goto out;}
L430398:steps+=7;
r0=LD(u32,4,(56u+r7),4391832u);
{u32 x=215u,p=r4-4;ST(u32,4,p,x,4391835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391840u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4391841u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4391846u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4391855u,4391850u);r4=p;pc=t;goto out;}
L4303af:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4391862u,4391857u);r4=p;pc=t;goto out;}
L4303b6:steps+=9;
r1=LD(u32,4,(96u+r4),4391862u);
ST(u32,4,(0u+X->fs),r1,4391866u);
{u32 x=LD(u32,4,r4,4391873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4391874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4391875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4391876u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4391879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4391880u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4303d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4391888u:goto L4303d0;
case 4391904u:goto L4303e0;
case 4391921u:goto L4303f1;
case 4391937u:goto L430401;
case 4391941u:goto L430405;
case 4391953u:goto L430411;
case 4391958u:goto L430416;
case 4391980u:goto L43042c;
case 4392008u:goto L430448;
case 4392013u:goto L43044d;
case 4392031u:goto L43045f;
case 4392037u:goto L430465;
case 4392048u:goto L430470;
case 4392063u:goto L43047f;
case 4392074u:goto L43048a;
case 4392081u:goto L430491;
case 4392089u:goto L430499;
default:goto out_flags;}
L4303d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391888u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4391889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4391890u);r4=p;}
r5=LD(u32,4,(16u+r4),4391891u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4391895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4391896u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4303e0;
L4303e0:steps+=4;
r6=LD(u32,4,(284u+r5),4391904u);
r1=LD(u32,4,(64u+r6),4391910u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430499;
L4303f1:steps+=5;
r0=LD(u32,4,(68u+r6),4391921u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L430499;
L430401:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430411;
L430405:steps+=5;
r0=LD(u32,4,(68u+r6),4391941u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430416;
L430411:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4391958u,4391953u);r4=p;pc=t;goto out;}
L430416:steps+=7;
r0=LD(u32,4,(64u+r6),4391958u);
r6=LD(u32,4,(284u+r5),4391961u);
r7=LD(u32,4,(0u+r0+(r3<<2)),4391967u);
r0=LD(u32,4,(20u+r6),4391970u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430448;
L43042c:steps+=11;
r1=LD(u32,4,(8u+r6),4391980u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391990u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391990u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43044d;
L430448:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4392013u,4392008u);r4=p;pc=t;goto out;}
L43044d:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),4392019u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(134u+r7),4392022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430491;
L43045f:steps+=2;
{u32 x=LD(u32,4,(84u+r7),4392031u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430491;
L430465:steps+=3;
r6=LD(u32,4,(28u+r4),4392037u);
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4392048u,4392043u);r4=p;pc=t;goto out;}
L430470:steps+=6;
r1=LD(u32,4,(104u+r7),4392048u);
r2=LD(u32,4,(100u+r7),4392051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392055u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4392063u,4392058u);r4=p;pc=t;goto out;}
L43047f:steps+=5;
r1=LD(u32,4,(84u+r7),4392063u);
r0=LD(u32,4,(0u+r1),4392066u);
r2=LD(u32,4,(104u+r0),4392068u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392071u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4392074u,4392072u);r4=p;pc=t;goto out;}
L43048a:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4392081u,4392076u);r4=p;pc=t;goto out;}
L430491:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4391904u;goto out_flags;}goto L4303e0;}
L430499:steps+=6;
{u32 x=LD(u32,4,r4,4392089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4392090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4392091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4392092u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4392093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4392094u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4304b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4392112u:goto L4304b0;
case 4392136u:goto L4304c8;
case 4392173u:goto L4304ed;
case 4392180u:goto L4304f4;
case 4392197u:goto L430505;
case 4392221u:goto L43051d;
case 4392274u:goto L430552;
case 4392276u:goto L430554;
case 4392291u:goto L430563;
case 4392377u:goto L4305b9;
case 4392384u:goto L4305c0;
case 4392386u:goto L4305c2;
case 4392406u:goto L4305d6;
case 4392438u:goto L4305f6;
case 4392445u:goto L4305fd;
case 4392456u:goto L430608;
case 4392481u:goto L430621;
case 4392488u:goto L430628;
case 4392501u:goto L430635;
case 4392569u:goto L430679;
case 4392577u:goto L430681;
case 4392590u:goto L43068e;
case 4392624u:goto L4306b0;
case 4392631u:goto L4306b7;
case 4392653u:goto L4306cd;
case 4392678u:goto L4306e6;
case 4392708u:goto L430704;
case 4392719u:goto L43070f;
case 4392745u:goto L430729;
case 4392750u:goto L43072e;
case 4392766u:goto L43073e;
case 4392770u:goto L430742;
case 4392772u:goto L430744;
case 4392779u:goto L43074b;
case 4392807u:goto L430767;
case 4392812u:goto L43076c;
case 4392847u:goto L43078f;
case 4392860u:goto L43079c;
case 4392877u:goto L4307ad;
case 4392881u:goto L4307b1;
case 4392885u:goto L4307b5;
case 4392913u:goto L4307d1;
default:goto out_flags;}
L4304b0:steps+=9;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(7787264u),4392115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4392121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4392122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4392124u);r4=p;}
r7=LD(u32,4,(76u+r4),4392125u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4392136u,4392131u);r4=p;pc=t;goto out;}
L4304c8:steps+=10;
r3=LD(u32,4,(72u+r4),4392136u);
r0=LD(u32,4,(284u+r3),4392140u);
r1=LD(u32,4,(208u+r0),4392146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392152u);r4=p;}
r2=232u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392160u);r4=p;}
r1=(22u+r2);
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4392173u,4392168u);r4=p;pc=t;goto out;}
L4304ed:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4392180u,4392175u);r4=p;pc=t;goto out;}
L4304f4:steps+=5;
r1=LD(u32,4,(284u+r3),4392180u);
r0=LD(u32,4,(4u+r1),4392186u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4392191u);
if(zf)goto L43051d;
L430505:steps+=9;
r2=LD(u32,4,(8u+r1),4392197u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392207u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392207u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L430554;
L43051d:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392221u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392225u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392229u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392231u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392236u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(60u+r4),r6,4392241u);
ST(u32,4,(64u+r4),245u,4392245u);
ST(u32,4,(68u+r4),375u,4392253u);
ST(u32,4,(72u+r4),300u,4392261u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4392274u,4392269u);r4=p;pc=t;goto out;}
L430552:steps+=1;
goto L4305c0;
L430554:steps+=5;
r5=r1;
r1=LD(u32,4,(7787264u),4392278u);
r2=LD(u32,4,(0u+r1),4392284u);
r0=LD(u32,4,(4u+r2),4392286u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4392291u,4392289u);r4=p;pc=t;goto out;}
L430563:steps+=26;
r1=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392293u);r4=p;}
r0=235u;
{u32 x=r0,y=(LD(u32,4,(236u+r5),4392300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392306u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r3),4392311u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392317u);r4=p;}
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392321u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392325u);r4=p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4392332u);r4=p;}
r0=(56u+r4);
ST(u32,4,(64u+r4),r2,4392337u);
{u32 x=r6,y=(195u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392347u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(60u+r4),0u,4392352u);
ST(u32,4,(64u+r4),r6,4392360u);
ST(u32,4,(72u+r4),300u,4392364u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4392377u,4392372u);r4=p;pc=t;goto out;}
L4305b9:steps+=2;
{u32 x=r6,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4392380u);
L4305c0:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4305c2:steps+=5;
r1=LD(u32,4,(284u+r3),4392386u);
r0=LD(u32,4,(20u+r1),4392392u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430681;
L4305d6:steps+=11;
r6=LD(u32,4,(8u+r1),4392406u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392416u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L430681;
L4305f6:steps+=2;
r0=r5;
{u32 t=4397392u,p=r4-4;ST(u32,4,p,4392445u,4392440u);r4=p;pc=t;goto out;}
L4305fd:steps+=3;
r6=r0;
{u32 x=LD(u8,1,(134u+r6),4392447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430679;
L430608:steps+=7;
r1=LD(u32,4,(96u+r6),4392456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392459u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4392465u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4392481u,4392476u);r4=p;pc=t;goto out;}
L430621:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4392488u,4392483u);r4=p;pc=t;goto out;}
L430628:steps+=4;
r1=LD(u32,4,(7787264u),4392488u);
r2=LD(u32,4,(0u+r1),4392494u);
r0=LD(u32,4,(4u+r2),4392496u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4392501u,4392499u);r4=p;pc=t;goto out;}
L430635:steps+=20;
r1=LD(u32,4,(124u+r6),4392501u);
r2=LD(u32,4,(120u+r6),4392504u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392513u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392519u);r4=p;}
r0=(290u+r0+(r1<<0));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392528u);r4=p;}
ST(u32,4,(56u+r4),r0,4392530u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392534u);r4=p;}
r0=(56u+r4);
ST(u32,4,(56u+r4),r2,4392539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392543u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(68u+r4),375u,4392548u);
ST(u32,4,(72u+r4),300u,4392556u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4392569u,4392564u);r4=p;pc=t;goto out;}
L430679:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4392386u;goto out_flags;}goto L4305c2;}
L430681:steps+=3;
r1=LD(u32,4,(7786972u),4392577u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4392590u,4392585u);r4=p;pc=t;goto out;}
L43068e:steps+=8;
r1=LD(u32,4,(284u+r3),4392590u);
r2=LD(u32,4,(208u+r1),4392596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392602u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4392608u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4392624u,4392619u);r4=p;pc=t;goto out;}
L4306b0:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4392631u,4392626u);r4=p;pc=t;goto out;}
L4306b7:steps+=5;
r0=LD(u32,4,(284u+r3),4392631u);
r1=LD(u32,4,(200u+r0),4392637u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r1,4392645u);
ST(u32,4,(20u+r4),r3,4392649u);
L4306cd:steps+=6;
r2=LD(u32,4,(72u+r4),4392653u);
r6=LD(u32,4,(284u+r2),4392657u);
r0=LD(u32,4,(4u+r6),4392663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4392668u);
if(zf)goto L4307d1;
L4306e6:steps+=10;
r1=LD(u32,4,(8u+r6),4392678u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392688u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392688u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4307d1;
L430704:steps+=4;
r0=LD(u32,4,(4u+r6),4392708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(24u+r4),4392713u);
if(zf)goto L430729;
L43070f:steps+=10;
r1=LD(u32,4,(8u+r6),4392719u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392729u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392729u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43072e;
L430729:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4392750u,4392745u);r4=p;pc=t;goto out;}
L43072e:steps+=5;
r6=LD(u32,4,(4u+r6),4392750u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4392753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4392766u,4392761u);r4=p;pc=t;goto out;}
L43073e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4307b5;
L430742:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L430744:steps+=3;
r0=LD(u32,4,(4u+r6),4392772u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430767;
L43074b:steps+=11;
r1=LD(u32,4,(8u+r6),4392779u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392789u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43076c;
L430767:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4392812u,4392807u);r4=p;pc=t;goto out;}
L43076c:steps+=15;
r0=LD(u32,4,(16u+r6),4392812u);
r1=LD(u32,4,(16u+r4),4392815u);
r2=LD(u32,4,(4u+r6),4392819u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392822u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392826u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4392828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392832u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4392833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392834u);r4=p;}
r1=LD(u32,4,(108u+r4),4392835u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392841u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4392847u,4392842u);r4=p;pc=t;goto out;}
L43078f:steps+=4;
r1=LD(u32,4,(7786972u),4392847u);
r0=LD(u32,4,(0u+r1),4392853u);
r2=LD(u32,4,(4u+r0),4392855u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4392860u,4392858u);r4=p;pc=t;goto out;}
L43079c:steps+=5;
r1=r6;
r5=(5u+r0+(r5<<0));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4392877u,4392872u);r4=p;pc=t;goto out;}
L4307ad:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4392772u;goto out_flags;}goto L430744;}
L4307b1:steps+=1;
r3=LD(u32,4,(28u+r4),4392881u);
L4307b5:steps+=7;
r1=LD(u32,4,(16u+r4),4392885u);
r0=LD(u32,4,(16u+r6),4392889u);
r2=(20u+r1+(r0<<0));
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4392899u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4392899u);}
ST(u32,4,(16u+r4),r2,4392904u);
{if(steps>=X->end){pc=4392653u;goto out_flags;}goto L4306cd;}
L4307d1:steps+=6;
{u32 x=LD(u32,4,r4,4392913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4392914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4392915u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4392916u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4392920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4307e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4392928u:goto L4307e0;
case 4392943u:goto L4307ef;
case 4392957u:goto L4307fd;
case 4392990u:goto L43081e;
case 4393000u:goto L430828;
case 4393029u:goto L430845;
case 4393038u:goto L43084e;
case 4393046u:goto L430856;
case 4393084u:goto L43087c;
case 4393096u:goto L430888;
case 4393123u:goto L4308a3;
case 4393133u:goto L4308ad;
case 4393147u:goto L4308bb;
case 4393172u:goto L4308d4;
case 4393174u:goto L4308d6;
case 4393185u:goto L4308e1;
default:goto out_flags;}
L4307e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392928u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4392929u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392929u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4392931u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4392932u;if(X->exec(X->cpu,3,70239902587960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4392938u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4307ef:steps+=3;
r0=LD(u32,4,(256u+r6),4392943u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4308e1;
L4307fd:steps+=10;
r1=LD(u32,4,(260u+r6),4392957u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4392970u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4392970u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4308e1;
L43081e:steps+=3;
r0=LD(u32,4,(256u+r6),4392990u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430845;
L430828:steps+=10;
r1=LD(u32,4,(260u+r6),4393000u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393013u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393013u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430856;
L430845:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393029u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393031u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393031u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4393038u,4393033u);r4=p;pc=t;goto out;}
L43084e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393038u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393040u;if(X->exec(X->cpu,3,70239902587960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393040u;}LOAD_REGS;LOAD_FLAGS;
L430856:steps+=12;
r1=LD(u32,4,(256u+r6),4393046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393052u;if(X->exec(X->cpu,3,13546326851600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393058u;if(X->exec(X->cpu,8,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393061u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393065u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393069u;if(X->exec(X->cpu,20,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393072u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4393072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393074u;if(X->exec(X->cpu,27,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393077u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4308a3;
L43087c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393084u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393087u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393089u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393089u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4308a3;
L430888:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393096u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393101u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393107u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393110u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393110u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393113u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393115u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393115u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4392943u;goto out_flags;}goto L4307ef;}
L4308a3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393123u;if(X->exec(X->cpu,27,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393126u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393126u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4308d4;
L4308ad:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393133u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393136u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393138u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393140u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393140u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4308d6;
L4308bb:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393147u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393153u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393153u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393159u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393162u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393164u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393164u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4392943u;goto out_flags;}goto L4307ef;}
L4308d4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393172u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393172u;}LOAD_REGS;LOAD_FLAGS;
L4308d6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4392943u;goto out_flags;}goto L4307ef;}
L4308e1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393185u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4393187u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393188u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393188u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4393190u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4393191u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4393192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4308f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4393200u:goto L4308f0;
case 4393262u:goto L43092e;
case 4393277u:goto L43093d;
case 4393297u:goto L430951;
case 4393331u:goto L430973;
case 4393350u:goto L430986;
case 4393357u:goto L43098d;
case 4393367u:goto L430997;
case 4393370u:goto L43099a;
case 4393395u:goto L4309b3;
case 4393404u:goto L4309bc;
case 4393417u:goto L4309c9;
case 4393433u:goto L4309d9;
case 4393443u:goto L4309e3;
case 4393450u:goto L4309ea;
case 4393472u:goto L430a00;
case 4393492u:goto L430a14;
case 4393511u:goto L430a27;
case 4393522u:goto L430a32;
case 4393532u:goto L430a3c;
case 4393553u:goto L430a51;
case 4393562u:goto L430a5a;
case 4393569u:goto L430a61;
case 4393582u:goto L430a6e;
case 4393595u:goto L430a7b;
case 4393609u:goto L430a89;
case 4393632u:goto L430aa0;
case 4393647u:goto L430aaf;
case 4393685u:goto L430ad5;
case 4393711u:goto L430aef;
case 4393720u:goto L430af8;
case 4393741u:goto L430b0d;
default:goto out_flags;}
L4308f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4393206u);r4=p;}
{u32 x=7174320u,p=r4-4;ST(u32,4,p,x,4393208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4393213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393219u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4393224u);r4=p;}
r0=LD(u32,4,(7721152u),4393225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393232u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4393237u);
r1=LD(u32,4,(288u+r7),4393243u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393249u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393249u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4393251u);
r2=LD(u32,4,(96u+r0),4393253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4393256u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393257u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393257u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4393262u,4393260u);r4=p;pc=t;goto out;}
L43092e:steps+=4;
r0=LD(u32,4,(316u+r7),4393262u);
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4309b3;
L43093d:steps+=3;
{u32 x=LD(u32,4,(324u+r7),4393277u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r7),z,4393277u);}
{u32 x=LD(u32,4,(324u+r7),4393284u),y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L430b0d;
L430951:steps+=8;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4393297u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7315216u,p=r4-4;ST(u32,4,p,x,4393301u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4393310u);
ST(u32,4,(44u+r4),r3,4393318u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4393322u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4393331u,4393326u);r4=p;pc=t;goto out;}
L430973:steps+=4;
ST(u32,4,(56u+r4),r3,4393331u);
r6=LD(u32,4,(288u+r7),4393335u);
r3=(16u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4393350u,4393345u);r4=p;pc=t;goto out;}
L430986:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4393350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43099a;
L43098d:steps+=3;
r0=LD(u32,4,(20u+r4),4393357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4393367u,4393362u);r4=p;pc=t;goto out;}
L430997:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43099a:steps+=9;
{u32 x=LD(u32,4,(316u+r7),4393370u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(316u+r7),z,4393370u);}
r1=LD(u32,4,(48u+r4),4393377u);
ST(u32,4,(0u+X->fs),r1,4393381u);
{u32 x=LD(u32,4,r4,4393388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4393389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4393390u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4393393u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4393394u);r4+=4;goto out;}
L4309b3:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430a51;
L4309bc:steps+=3;
r0=LD(u32,4,(328u+r7),4393404u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4309e3;
L4309c9:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r7),r0,4393425u);
if(((sf^of)|zf))goto L4309e3;
L4309d9:steps+=1;
ST(u32,4,(328u+r7),255u,4393433u);
L4309e3:steps+=2;
r6=r7;
{u32 t=4392928u,p=r4-4;ST(u32,4,p,4393450u,4393445u);r4=p;pc=t;goto out;}
L4309ea:steps+=3;
{u32 x=LD(u32,4,(332u+r7),4393450u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(332u+r7),z,4393450u);}
{u32 x=LD(u32,4,(332u+r7),4393456u),y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430b0d;
L430a00:steps+=4;
{u32 x=LD(u32,4,(316u+r7),4393472u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(316u+r7),z,4393472u);}
{u32 x=7315316u,p=r4-4;ST(u32,4,p,x,4393478u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4393492u,4393487u);r4=p;pc=t;goto out;}
L430a14:steps+=4;
ST(u32,4,(56u+r4),r3,4393492u);
r6=LD(u32,4,(288u+r7),4393496u);
r3=(16u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4393511u,4393506u);r4=p;pc=t;goto out;}
L430a27:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4393511u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430b0d;
L430a32:steps+=3;
r1=LD(u32,4,(20u+r4),4393522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4393526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4393532u,4393527u);r4=p;pc=t;goto out;}
L430a3c:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(48u+r4),4393535u);
ST(u32,4,(0u+X->fs),r1,4393539u);
{u32 x=LD(u32,4,r4,4393546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4393547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4393548u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4393551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4393552u);r4+=4;goto out;}
L430a51:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430b0d;
L430a5a:steps+=2;
r6=r7;
{u32 t=4392928u,p=r4-4;ST(u32,4,p,4393569u,4393564u);r4=p;pc=t;goto out;}
L430a61:steps+=2;
{u32 x=LD(u8,1,(340u+r7),4393569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430b0d;
L430a6e:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4393582u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(336u+r7),z,4393582u);}
if(!zf)goto L430b0d;
L430a7b:steps+=3;
{u32 x=7315216u,p=r4-4;ST(u32,4,p,x,4393595u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4393609u,4393604u);r4=p;pc=t;goto out;}
L430a89:steps+=4;
ST(u32,4,(56u+r4),2u,4393609u);
r6=LD(u32,4,(288u+r7),4393617u);
r3=(16u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4393632u,4393627u);r4=p;pc=t;goto out;}
L430aa0:steps+=3;
r1=r3;
ST(u32,4,(56u+r4),4294967295u,4393634u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4393647u,4393642u);r4=p;pc=t;goto out;}
L430aaf:steps+=6;
{u32 x=LD(u32,4,(168u+r7),4393647u),y=(17u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r7),z,4393647u);}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4393654u);r4=p;}
r1=(20u+r4);
ST(u8,1,(340u+r7),0u,4393663u);
ST(u32,4,(316u+r7),4u,4393670u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4393685u,4393680u);r4=p;pc=t;goto out;}
L430ad5:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4393685u);r4=p;}
r2=(20u+r4);
ST(u32,4,(60u+r4),3u,4393691u);
r1=LD(u32,4,(7893224u),4393699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4393705u);r4=p;}
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4393711u,4393706u);r4=p;pc=t;goto out;}
L430aef:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4393720u,4393715u);r4=p;pc=t;goto out;}
L430af8:steps+=3;
r0=LD(u32,4,(7893224u),4393720u);
ST(u32,4,(2260u+r0),4485520u,4393725u);
ST(u32,4,(2256u+r0),r0,4393735u);
L430b0d:steps+=8;
r1=LD(u32,4,(48u+r4),4393741u);
ST(u32,4,(0u+X->fs),r1,4393745u);
{u32 x=LD(u32,4,r4,4393752u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4393753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4393754u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4393757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4393758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f430b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4393760u:goto L430b20;
case 4393829u:goto L430b65;
case 4393834u:goto L430b6a;
case 4393842u:goto L430b72;
case 4393847u:goto L430b77;
case 4393866u:goto L430b8a;
case 4393901u:goto L430bad;
case 4393981u:goto L430bfd;
case 4394001u:goto L430c11;
case 4394008u:goto L430c18;
case 4394018u:goto L430c22;
case 4394021u:goto L430c25;
case 4394056u:goto L430c48;
case 4394066u:goto L430c52;
case 4394069u:goto L430c55;
case 4394097u:goto L430c71;
case 4394181u:goto L430cc5;
case 4394201u:goto L430cd9;
case 4394208u:goto L430ce0;
case 4394218u:goto L430cea;
case 4394221u:goto L430ced;
case 4394256u:goto L430d10;
case 4394266u:goto L430d1a;
case 4394269u:goto L430d1d;
case 4394297u:goto L430d39;
case 4394381u:goto L430d8d;
case 4394401u:goto L430da1;
case 4394408u:goto L430da8;
case 4394418u:goto L430db2;
case 4394421u:goto L430db5;
case 4394456u:goto L430dd8;
case 4394466u:goto L430de2;
case 4394469u:goto L430de5;
case 4394497u:goto L430e01;
case 4394581u:goto L430e55;
case 4394601u:goto L430e69;
case 4394608u:goto L430e70;
case 4394618u:goto L430e7a;
case 4394621u:goto L430e7d;
case 4394656u:goto L430ea0;
case 4394666u:goto L430eaa;
case 4394669u:goto L430ead;
case 4394697u:goto L430ec9;
case 4394781u:goto L430f1d;
case 4394801u:goto L430f31;
case 4394808u:goto L430f38;
case 4394818u:goto L430f42;
case 4394821u:goto L430f45;
case 4394856u:goto L430f68;
case 4394866u:goto L430f72;
case 4394869u:goto L430f75;
case 4394897u:goto L430f91;
case 4394981u:goto L430fe5;
case 4395001u:goto L430ff9;
case 4395008u:goto L431000;
case 4395018u:goto L43100a;
case 4395021u:goto L43100d;
case 4395056u:goto L431030;
case 4395066u:goto L43103a;
case 4395069u:goto L43103d;
case 4395097u:goto L431059;
case 4395181u:goto L4310ad;
case 4395201u:goto L4310c1;
case 4395208u:goto L4310c8;
case 4395218u:goto L4310d2;
case 4395221u:goto L4310d5;
case 4395256u:goto L4310f8;
case 4395266u:goto L431102;
case 4395269u:goto L431105;
case 4395297u:goto L431121;
case 4395381u:goto L431175;
case 4395401u:goto L431189;
case 4395408u:goto L431190;
case 4395418u:goto L43119a;
case 4395421u:goto L43119d;
case 4395456u:goto L4311c0;
case 4395466u:goto L4311ca;
case 4395469u:goto L4311cd;
case 4395497u:goto L4311e9;
case 4395581u:goto L43123d;
case 4395601u:goto L431251;
case 4395608u:goto L431258;
case 4395618u:goto L431262;
case 4395621u:goto L431265;
case 4395656u:goto L431288;
case 4395666u:goto L431292;
case 4395669u:goto L431295;
case 4395697u:goto L4312b1;
case 4395781u:goto L431305;
case 4395801u:goto L431319;
case 4395812u:goto L431324;
case 4395822u:goto L43132e;
case 4395825u:goto L431331;
case 4395858u:goto L431352;
case 4395868u:goto L43135c;
case 4395871u:goto L43135f;
case 4395885u:goto L43136d;
case 4395956u:goto L4313b4;
case 4395972u:goto L4313c4;
case 4395983u:goto L4313cf;
case 4395993u:goto L4313d9;
case 4395996u:goto L4313dc;
case 4396029u:goto L4313fd;
case 4396039u:goto L431407;
case 4396042u:goto L43140a;
case 4396056u:goto L431418;
case 4396127u:goto L43145f;
case 4396143u:goto L43146f;
case 4396154u:goto L43147a;
case 4396164u:goto L431484;
case 4396167u:goto L431487;
case 4396200u:goto L4314a8;
case 4396210u:goto L4314b2;
case 4396213u:goto L4314b5;
case 4396227u:goto L4314c3;
case 4396298u:goto L43150a;
case 4396314u:goto L43151a;
case 4396325u:goto L431525;
case 4396335u:goto L43152f;
case 4396338u:goto L431532;
case 4396371u:goto L431553;
case 4396381u:goto L43155d;
case 4396384u:goto L431560;
case 4396398u:goto L43156e;
case 4396469u:goto L4315b5;
case 4396485u:goto L4315c5;
case 4396496u:goto L4315d0;
case 4396506u:goto L4315da;
case 4396509u:goto L4315dd;
case 4396542u:goto L4315fe;
case 4396552u:goto L431608;
case 4396555u:goto L43160b;
case 4396569u:goto L431619;
case 4396640u:goto L431660;
case 4396656u:goto L431670;
case 4396667u:goto L43167b;
case 4396677u:goto L431685;
case 4396680u:goto L431688;
case 4396713u:goto L4316a9;
case 4396723u:goto L4316b3;
case 4396726u:goto L4316b6;
case 4396740u:goto L4316c4;
case 4396811u:goto L43170b;
case 4396827u:goto L43171b;
case 4396838u:goto L431726;
case 4396848u:goto L431730;
case 4396851u:goto L431733;
case 4396884u:goto L431754;
case 4396894u:goto L43175e;
case 4396897u:goto L431761;
case 4396911u:goto L43176f;
case 4396985u:goto L4317b9;
case 4397001u:goto L4317c9;
case 4397015u:goto L4317d7;
case 4397028u:goto L4317e4;
case 4397031u:goto L4317e7;
case 4397062u:goto L431806;
case 4397072u:goto L431810;
case 4397075u:goto L431813;
default:goto out_flags;}
L430b20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4393766u);r4=p;}
{u32 x=7106112u,p=r4-4;ST(u32,4,p,x,4393768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4393773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393779u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4393787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4393788u);r4=p;}
r0=LD(u32,4,(7721152u),4393789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393796u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4393804u);
r7=r1;
r6=LD(u32,4,(260u+r7),4393812u);
{u32 x=r7,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r7),4393824u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430b6a;
L430b65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4393834u,4393829u);r4=p;pc=t;goto out;}
L430b6a:steps+=3;
r3=LD(u32,4,(4u+r7),4393834u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4393837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430b77;
L430b72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4393847u,4393842u);r4=p;pc=t;goto out;}
L430b77:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4393847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4393848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4393850u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393858u);r4=p;}
r3=r7;
{u32 t=4399888u,p=r4-4;ST(u32,4,p,4393866u,4393861u);r4=p;pc=t;goto out;}
L430b8a:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4393866u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7306540u,p=r4-4;ST(u32,4,p,x,4393875u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4393884u);
ST(u32,4,(96u+r4),r3,4393888u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4393892u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4393901u,4393896u);r4=p;pc=t;goto out;}
L430bad:steps+=19;
ST(u32,4,(192u+r4),r3,4393901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393908u;if(X->exec(X->cpu,3,70171183111568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4393914u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4393918u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393920u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393926u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393927u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393927u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393935u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4393941u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4393942u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393942u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4393950u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393954u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393954u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4393958u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393962u;if(X->exec(X->cpu,3,70171183111556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393962u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4393968u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393972u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393972u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4393981u,4393976u);r4=p;pc=t;goto out;}
L430bfd:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4393985u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),1u,4393988u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4394001u,4393996u);r4=p;pc=t;goto out;}
L430c11:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4394001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430c25;
L430c18:steps+=3;
r0=LD(u32,4,(44u+r4),4394008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394018u,4394013u);r4=p;pc=t;goto out;}
L430c22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430c25:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4394026u);
{u32 x=LD(u32,4,(92u+r4),4394037u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4394042u);
ST(u32,4,(60u+r4),r3,4394046u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4394050u);
if(cf)goto L430c55;
L430c48:steps+=3;
r1=LD(u32,4,(72u+r4),4394056u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394066u,4394061u);r4=p;pc=t;goto out;}
L430c52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430c55:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394069u);r4=p;}
{u32 x=7307788u,p=r4-4;ST(u32,4,p,x,4394071u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4394080u);
ST(u32,4,(96u+r4),r3,4394084u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4394088u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4394097u,4394092u);r4=p;pc=t;goto out;}
L430c71:steps+=19;
ST(u32,4,(192u+r4),2u,4394097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394108u;if(X->exec(X->cpu,3,70171183111552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394114u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394118u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394120u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394126u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394127u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394127u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394135u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394139u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394140u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394140u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394150u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394150u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4394154u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394158u;if(X->exec(X->cpu,3,70171183111548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394158u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4394164u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394168u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394168u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4394172u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4394181u,4394176u);r4=p;pc=t;goto out;}
L430cc5:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394185u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),3u,4394188u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4394201u,4394196u);r4=p;pc=t;goto out;}
L430cd9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4394201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430ced;
L430ce0:steps+=3;
r1=LD(u32,4,(44u+r4),4394208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394218u,4394213u);r4=p;pc=t;goto out;}
L430cea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430ced:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4394226u);
{u32 x=LD(u32,4,(92u+r4),4394237u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4394242u);
ST(u32,4,(60u+r4),r3,4394246u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4394250u);
if(cf)goto L430d1d;
L430d10:steps+=3;
r2=LD(u32,4,(72u+r4),4394256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394266u,4394261u);r4=p;pc=t;goto out;}
L430d1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430d1d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394269u);r4=p;}
{u32 x=7306576u,p=r4-4;ST(u32,4,p,x,4394271u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4394280u);
ST(u32,4,(96u+r4),r3,4394284u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4394288u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4394297u,4394292u);r4=p;pc=t;goto out;}
L430d39:steps+=19;
ST(u32,4,(192u+r4),4u,4394297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394308u;if(X->exec(X->cpu,3,70171183111544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394314u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394314u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394318u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394320u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394326u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394327u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394327u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394335u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394341u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394342u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394342u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4394350u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394354u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394354u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4394358u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394362u;if(X->exec(X->cpu,3,70171183111540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394362u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4394368u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394372u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394372u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4394381u,4394376u);r4=p;pc=t;goto out;}
L430d8d:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394385u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),5u,4394388u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4394401u,4394396u);r4=p;pc=t;goto out;}
L430da1:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4394401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430db5;
L430da8:steps+=3;
r2=LD(u32,4,(44u+r4),4394408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394418u,4394413u);r4=p;pc=t;goto out;}
L430db2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430db5:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4394426u);
{u32 x=LD(u32,4,(92u+r4),4394437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4394442u);
ST(u32,4,(60u+r4),r3,4394446u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4394450u);
if(cf)goto L430de5;
L430dd8:steps+=3;
r0=LD(u32,4,(72u+r4),4394456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394466u,4394461u);r4=p;pc=t;goto out;}
L430de2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430de5:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394469u);r4=p;}
{u32 x=7306560u,p=r4-4;ST(u32,4,p,x,4394471u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4394480u);
ST(u32,4,(96u+r4),r3,4394484u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4394488u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4394497u,4394492u);r4=p;pc=t;goto out;}
L430e01:steps+=19;
ST(u32,4,(192u+r4),6u,4394497u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394508u;if(X->exec(X->cpu,3,70171183111536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394514u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394518u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394520u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394526u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394527u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394527u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394535u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394535u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394539u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394540u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394540u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394550u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394550u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4394554u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394558u;if(X->exec(X->cpu,3,70171183111532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394558u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4394564u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394568u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394568u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4394572u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4394581u,4394576u);r4=p;pc=t;goto out;}
L430e55:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394585u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),7u,4394588u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4394601u,4394596u);r4=p;pc=t;goto out;}
L430e69:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4394601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430e7d;
L430e70:steps+=3;
r0=LD(u32,4,(44u+r4),4394608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394618u,4394613u);r4=p;pc=t;goto out;}
L430e7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430e7d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4394626u);
{u32 x=LD(u32,4,(92u+r4),4394637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4394642u);
ST(u32,4,(60u+r4),r3,4394646u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4394650u);
if(cf)goto L430ead;
L430ea0:steps+=3;
r1=LD(u32,4,(72u+r4),4394656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394666u,4394661u);r4=p;pc=t;goto out;}
L430eaa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430ead:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394669u);r4=p;}
{u32 x=7307776u,p=r4-4;ST(u32,4,p,x,4394671u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4394680u);
ST(u32,4,(96u+r4),r3,4394684u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4394688u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4394697u,4394692u);r4=p;pc=t;goto out;}
L430ec9:steps+=19;
ST(u32,4,(192u+r4),8u,4394697u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394708u;if(X->exec(X->cpu,3,70171183111528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394714u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394718u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394720u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394726u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394727u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394727u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394735u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394741u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394742u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394742u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4394750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394754u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394754u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4394758u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394762u;if(X->exec(X->cpu,3,70171183111524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394762u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4394768u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394772u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394772u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4394781u,4394776u);r4=p;pc=t;goto out;}
L430f1d:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394785u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),9u,4394788u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4394801u,4394796u);r4=p;pc=t;goto out;}
L430f31:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4394801u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430f45;
L430f38:steps+=3;
r1=LD(u32,4,(44u+r4),4394808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394812u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394818u,4394813u);r4=p;pc=t;goto out;}
L430f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430f45:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4394826u);
{u32 x=LD(u32,4,(92u+r4),4394837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4394842u);
ST(u32,4,(60u+r4),r3,4394846u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4394850u);
if(cf)goto L430f75;
L430f68:steps+=3;
r2=LD(u32,4,(72u+r4),4394856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394860u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4394866u,4394861u);r4=p;pc=t;goto out;}
L430f72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430f75:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394869u);r4=p;}
{u32 x=7306584u,p=r4-4;ST(u32,4,p,x,4394871u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4394880u);
ST(u32,4,(96u+r4),r3,4394884u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4394888u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4394897u,4394892u);r4=p;pc=t;goto out;}
L430f91:steps+=19;
ST(u32,4,(192u+r4),10u,4394897u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394908u;if(X->exec(X->cpu,3,70171183111520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4394914u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4394918u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394920u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4394926u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394927u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394927u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394935u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394939u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4394940u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394940u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394950u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394950u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4394954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394958u;if(X->exec(X->cpu,3,70171183111516ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394958u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4394964u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4394968u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4394968u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4394972u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4394981u,4394976u);r4=p;pc=t;goto out;}
L430fe5:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4394985u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),11u,4394988u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395001u,4394996u);r4=p;pc=t;goto out;}
L430ff9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4395001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43100d;
L431000:steps+=3;
r2=LD(u32,4,(44u+r4),4395008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395018u,4395013u);r4=p;pc=t;goto out;}
L43100a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43100d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4395026u);
{u32 x=LD(u32,4,(92u+r4),4395037u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4395042u);
ST(u32,4,(60u+r4),r3,4395046u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4395050u);
if(cf)goto L43103d;
L431030:steps+=3;
r0=LD(u32,4,(72u+r4),4395056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395066u,4395061u);r4=p;pc=t;goto out;}
L43103a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43103d:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4395069u);r4=p;}
{u32 x=7306580u,p=r4-4;ST(u32,4,p,x,4395071u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4395080u);
ST(u32,4,(96u+r4),r3,4395084u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4395088u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4395097u,4395092u);r4=p;pc=t;goto out;}
L431059:steps+=19;
ST(u32,4,(192u+r4),12u,4395097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395108u;if(X->exec(X->cpu,3,70171183111512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395114u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395118u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395120u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4395126u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395127u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395127u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395135u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395141u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395142u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395142u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4395150u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395154u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395154u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4395158u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395162u;if(X->exec(X->cpu,3,70171183111508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395162u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4395168u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395172u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395172u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4395181u,4395176u);r4=p;pc=t;goto out;}
L4310ad:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395185u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),13u,4395188u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395201u,4395196u);r4=p;pc=t;goto out;}
L4310c1:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4395201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4310d5;
L4310c8:steps+=3;
r0=LD(u32,4,(44u+r4),4395208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395218u,4395213u);r4=p;pc=t;goto out;}
L4310d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4310d5:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4395226u);
{u32 x=LD(u32,4,(92u+r4),4395237u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4395242u);
ST(u32,4,(60u+r4),r3,4395246u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4395250u);
if(cf)goto L431105;
L4310f8:steps+=3;
r1=LD(u32,4,(72u+r4),4395256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395266u,4395261u);r4=p;pc=t;goto out;}
L431102:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431105:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4395269u);r4=p;}
{u32 x=7307804u,p=r4-4;ST(u32,4,p,x,4395271u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4395280u);
ST(u32,4,(96u+r4),r3,4395284u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4395288u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4395297u,4395292u);r4=p;pc=t;goto out;}
L431121:steps+=19;
ST(u32,4,(192u+r4),14u,4395297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395308u;if(X->exec(X->cpu,3,70171183111504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395314u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395314u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395318u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395320u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4395326u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395327u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395327u;}LOAD_REGS;LOAD_FLAGS;
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395335u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395339u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395340u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395340u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395350u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395350u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r6,4395354u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395358u;if(X->exec(X->cpu,3,70171183111500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395358u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4395364u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395368u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395368u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4395372u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4395381u,4395376u);r4=p;pc=t;goto out;}
L431175:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395385u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),15u,4395388u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395401u,4395396u);r4=p;pc=t;goto out;}
L431189:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4395401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43119d;
L431190:steps+=3;
r1=LD(u32,4,(44u+r4),4395408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395418u,4395413u);r4=p;pc=t;goto out;}
L43119a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43119d:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4395426u);
{u32 x=LD(u32,4,(92u+r4),4395437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4395442u);
ST(u32,4,(60u+r4),r3,4395446u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4395450u);
if(cf)goto L4311cd;
L4311c0:steps+=3;
r2=LD(u32,4,(72u+r4),4395456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395466u,4395461u);r4=p;pc=t;goto out;}
L4311ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4311cd:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4395469u);r4=p;}
{u32 x=7306556u,p=r4-4;ST(u32,4,p,x,4395471u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4395480u);
ST(u32,4,(96u+r4),r3,4395484u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4395488u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4395497u,4395492u);r4=p;pc=t;goto out;}
L4311e9:steps+=19;
ST(u32,4,(192u+r4),16u,4395497u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395508u;if(X->exec(X->cpu,3,70171183111496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395514u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395518u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395520u;if(X->exec(X->cpu,3,70171183111564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4395526u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395527u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395527u;}LOAD_REGS;LOAD_FLAGS;
r0=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395535u;if(X->exec(X->cpu,3,70171183111560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395535u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395541u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395542u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395542u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4395550u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395554u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395554u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4395558u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395562u;if(X->exec(X->cpu,3,70171183111492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395562u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4395568u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395572u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395572u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4395581u,4395576u);r4=p;pc=t;goto out;}
L43123d:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395585u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),17u,4395588u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395601u,4395596u);r4=p;pc=t;goto out;}
L431251:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4395601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431265;
L431258:steps+=3;
r2=LD(u32,4,(44u+r4),4395608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395618u,4395613u);r4=p;pc=t;goto out;}
L431262:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431265:steps+=7;
r6=15u;
ST(u32,4,(192u+r4),4294967295u,4395626u);
{u32 x=LD(u32,4,(92u+r4),4395637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4395642u);
ST(u32,4,(60u+r4),r3,4395646u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4395650u);
if(cf)goto L431295;
L431288:steps+=3;
r0=LD(u32,4,(72u+r4),4395656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395666u,4395661u);r4=p;pc=t;goto out;}
L431292:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431295:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4395669u);r4=p;}
{u32 x=7306568u,p=r4-4;ST(u32,4,p,x,4395671u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4395680u);
ST(u32,4,(96u+r4),r3,4395684u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4395688u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4395697u,4395692u);r4=p;pc=t;goto out;}
L4312b1:steps+=19;
ST(u32,4,(192u+r4),18u,4395697u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395708u;if(X->exec(X->cpu,3,70171183111488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395714u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4395718u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395720u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4395726u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395727u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395727u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395735u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395741u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395742u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395742u;}LOAD_REGS;LOAD_FLAGS;
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,4395750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395754u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395754u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r3,4395758u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395762u;if(X->exec(X->cpu,3,70171183111540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395762u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r4),((r3>>0)&255u),4395768u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395772u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395772u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4395781u,4395776u);r4=p;pc=t;goto out;}
L431305:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395785u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),19u,4395788u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395801u,4395796u);r4=p;pc=t;goto out;}
L431319:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4395806u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431331;
L431324:steps+=3;
r0=LD(u32,4,(44u+r4),4395812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395816u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395822u,4395817u);r4=p;pc=t;goto out;}
L43132e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431331:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4395825u);
{u32 x=LD(u32,4,(92u+r4),4395836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4395840u);
ST(u32,4,(60u+r4),r3,4395848u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4395852u);
if(cf)goto L43135f;
L431352:steps+=3;
r1=LD(u32,4,(72u+r4),4395858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4395862u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395868u,4395863u);r4=p;pc=t;goto out;}
L43135c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43135f:steps+=3;
{u32 x=7306536u,p=r4-4;ST(u32,4,p,x,4395871u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4395885u,4395880u);r4=p;pc=t;goto out;}
L43136d:steps+=15;
ST(u32,4,(192u+r4),20u,4395885u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395896u;if(X->exec(X->cpu,3,70171183111476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395896u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4395906u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4395910u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395910u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4395918u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395924u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395928u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395934u;if(X->exec(X->cpu,20,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395938u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395942u;if(X->exec(X->cpu,3,70171183111472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4395948u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4395948u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4395956u,4395951u);r4=p;pc=t;goto out;}
L4313b4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395956u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),21u,4395959u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4395972u,4395967u);r4=p;pc=t;goto out;}
L4313c4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4395977u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4313dc;
L4313cf:steps+=3;
r0=LD(u32,4,(44u+r4),4395983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4395987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4395993u,4395988u);r4=p;pc=t;goto out;}
L4313d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4313dc:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4395996u);
{u32 x=LD(u32,4,(92u+r4),4396007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396011u);
ST(u32,4,(60u+r4),r3,4396019u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396023u);
if(cf)goto L43140a;
L4313fd:steps+=3;
r1=LD(u32,4,(72u+r4),4396029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396039u,4396034u);r4=p;pc=t;goto out;}
L431407:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43140a:steps+=3;
{u32 x=7306576u,p=r4-4;ST(u32,4,p,x,4396042u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396056u,4396051u);r4=p;pc=t;goto out;}
L431418:steps+=15;
ST(u32,4,(192u+r4),22u,4396056u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396067u;if(X->exec(X->cpu,3,70171183111468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396067u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396077u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396081u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396081u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396089u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396095u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396099u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396105u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396109u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396113u;if(X->exec(X->cpu,3,70171183111464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396119u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396119u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396127u,4396122u);r4=p;pc=t;goto out;}
L43145f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396127u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),23u,4396130u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4396143u,4396138u);r4=p;pc=t;goto out;}
L43146f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4396148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431487;
L43147a:steps+=3;
r0=LD(u32,4,(44u+r4),4396154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396164u,4396159u);r4=p;pc=t;goto out;}
L431484:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431487:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4396167u);
{u32 x=LD(u32,4,(92u+r4),4396178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396182u);
ST(u32,4,(60u+r4),r3,4396190u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396194u);
if(cf)goto L4314b5;
L4314a8:steps+=3;
r1=LD(u32,4,(72u+r4),4396200u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396210u,4396205u);r4=p;pc=t;goto out;}
L4314b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4314b5:steps+=3;
{u32 x=7306544u,p=r4-4;ST(u32,4,p,x,4396213u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396227u,4396222u);r4=p;pc=t;goto out;}
L4314c3:steps+=15;
ST(u32,4,(192u+r4),24u,4396227u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396238u;if(X->exec(X->cpu,3,70171183111460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396238u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396248u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396252u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396252u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396260u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396266u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396270u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396276u;if(X->exec(X->cpu,20,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396280u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396284u;if(X->exec(X->cpu,3,70171183111456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396290u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396290u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396298u,4396293u);r4=p;pc=t;goto out;}
L43150a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396298u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),25u,4396301u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4396314u,4396309u);r4=p;pc=t;goto out;}
L43151a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4396319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431532;
L431525:steps+=3;
r0=LD(u32,4,(44u+r4),4396325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396335u,4396330u);r4=p;pc=t;goto out;}
L43152f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431532:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4396338u);
{u32 x=LD(u32,4,(92u+r4),4396349u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396353u);
ST(u32,4,(60u+r4),r3,4396361u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396365u);
if(cf)goto L431560;
L431553:steps+=3;
r1=LD(u32,4,(72u+r4),4396371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396381u,4396376u);r4=p;pc=t;goto out;}
L43155d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431560:steps+=3;
{u32 x=7306532u,p=r4-4;ST(u32,4,p,x,4396384u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396398u,4396393u);r4=p;pc=t;goto out;}
L43156e:steps+=15;
ST(u32,4,(192u+r4),26u,4396398u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396409u;if(X->exec(X->cpu,3,70171183111452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396409u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396419u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396423u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396423u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396431u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396437u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396441u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396447u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396451u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396455u;if(X->exec(X->cpu,3,70171183111448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396461u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396461u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396469u,4396464u);r4=p;pc=t;goto out;}
L4315b5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396469u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),27u,4396472u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4396485u,4396480u);r4=p;pc=t;goto out;}
L4315c5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4396490u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4315dd;
L4315d0:steps+=3;
r0=LD(u32,4,(44u+r4),4396496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396500u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396506u,4396501u);r4=p;pc=t;goto out;}
L4315da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4315dd:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4396509u);
{u32 x=LD(u32,4,(92u+r4),4396520u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396524u);
ST(u32,4,(60u+r4),r3,4396532u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396536u);
if(cf)goto L43160b;
L4315fe:steps+=3;
r1=LD(u32,4,(72u+r4),4396542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396552u,4396547u);r4=p;pc=t;goto out;}
L431608:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43160b:steps+=3;
{u32 x=7306560u,p=r4-4;ST(u32,4,p,x,4396555u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396569u,4396564u);r4=p;pc=t;goto out;}
L431619:steps+=15;
ST(u32,4,(192u+r4),28u,4396569u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396580u;if(X->exec(X->cpu,3,70171183111444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396580u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396590u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396594u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396594u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396602u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396608u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396612u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396618u;if(X->exec(X->cpu,20,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396622u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396626u;if(X->exec(X->cpu,3,70171183111440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396632u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396632u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396640u,4396635u);r4=p;pc=t;goto out;}
L431660:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396640u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),29u,4396643u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4396656u,4396651u);r4=p;pc=t;goto out;}
L431670:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4396661u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431688;
L43167b:steps+=3;
r0=LD(u32,4,(44u+r4),4396667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396677u,4396672u);r4=p;pc=t;goto out;}
L431685:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431688:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4396680u);
{u32 x=LD(u32,4,(92u+r4),4396691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396695u);
ST(u32,4,(60u+r4),r3,4396703u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396707u);
if(cf)goto L4316b6;
L4316a9:steps+=3;
r1=LD(u32,4,(72u+r4),4396713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396717u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396723u,4396718u);r4=p;pc=t;goto out;}
L4316b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4316b6:steps+=3;
{u32 x=7307800u,p=r4-4;ST(u32,4,p,x,4396726u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396740u,4396735u);r4=p;pc=t;goto out;}
L4316c4:steps+=15;
ST(u32,4,(192u+r4),30u,4396740u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396751u;if(X->exec(X->cpu,3,70171183111436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396751u;}LOAD_REGS;LOAD_FLAGS;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396761u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396765u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396765u;}LOAD_REGS;LOAD_FLAGS;
r6=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396773u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396779u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396783u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396789u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396793u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396793u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396797u;if(X->exec(X->cpu,3,70171183111432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396803u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396803u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396811u,4396806u);r4=p;pc=t;goto out;}
L43170b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396811u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),31u,4396814u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4396827u,4396822u);r4=p;pc=t;goto out;}
L43171b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4396832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431733;
L431726:steps+=3;
r0=LD(u32,4,(44u+r4),4396838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396848u,4396843u);r4=p;pc=t;goto out;}
L431730:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431733:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4396851u);
{u32 x=LD(u32,4,(92u+r4),4396862u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4396866u);
ST(u32,4,(60u+r4),r3,4396874u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4396878u);
if(cf)goto L431761;
L431754:steps+=3;
r1=LD(u32,4,(72u+r4),4396884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4396888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4396894u,4396889u);r4=p;pc=t;goto out;}
L43175e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431761:steps+=3;
{u32 x=7315324u,p=r4-4;ST(u32,4,p,x,4396897u);r4=p;}
r1=(100u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4396911u,4396906u);r4=p;pc=t;goto out;}
L43176f:steps+=15;
ST(u32,4,(192u+r4),32u,4396911u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396922u;if(X->exec(X->cpu,3,70171183111428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396922u;}LOAD_REGS;LOAD_FLAGS;
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4396932u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4396936u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396936u;}LOAD_REGS;LOAD_FLAGS;
r6=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4396947u;if(X->exec(X->cpu,3,70171183111484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396953u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396957u;if(X->exec(X->cpu,3,70171183111480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396963u;if(X->exec(X->cpu,20,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396967u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396971u;if(X->exec(X->cpu,3,70171183111424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4396977u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4396977u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4375088u,p=r4-4;ST(u32,4,p,4396985u,4396980u);r4=p;pc=t;goto out;}
L4317b9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4396985u);r4=p;}
r6=r7;
ST(u8,1,(196u+r4),33u,4396988u);
{u32 t=4397904u,p=r4-4;ST(u32,4,p,4397001u,4396996u);r4=p;pc=t;goto out;}
L4317c9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r4),4397006u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4317e7;
L4317d7:steps+=3;
r0=LD(u32,4,(156u+r4),4397015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4397028u,4397023u);r4=p;pc=t;goto out;}
L4317e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4317e7:steps+=5;
{u32 x=LD(u32,4,(120u+r4),4397031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,4397035u);
ST(u32,4,(172u+r4),r3,4397046u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4397053u);
if(cf)goto L431813;
L431806:steps+=3;
r1=LD(u32,4,(100u+r4),4397062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4397072u,4397067u);r4=p;pc=t;goto out;}
L431810:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431813:steps+=9;
r1=LD(u32,4,(184u+r4),4397075u);
ST(u32,4,(0u+X->fs),r1,4397082u);
{u32 x=LD(u32,4,r4,4397089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4397090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4397092u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4397095u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4397096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397104u:goto L431830;
case 4397110u:goto L431836;
case 4397119u:goto L43183f;
case 4397122u:goto L431842;
default:goto out_flags;}
L431830:steps+=2;
{u32 x=LD(u32,4,(44u+r6),4397104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431842;
L431836:steps+=3;
r0=LD(u32,4,(24u+r6),4397110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397113u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4397119u,4397114u);r4=p;pc=t;goto out;}
L43183f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431842:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4397124u);
ST(u32,4,(40u+r6),r0,4397131u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4397134u);
{pc=LD(u32,4,r4,4397137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397152u:goto L431860;
case 4397170u:goto L431872;
case 4397174u:goto L431876;
case 4397196u:goto L43188c;
case 4397200u:goto L431890;
case 4397226u:goto L4318aa;
case 4397259u:goto L4318cb;
case 4397276u:goto L4318dc;
case 4397283u:goto L4318e3;
case 4397288u:goto L4318e8;
case 4397306u:goto L4318fa;
default:goto out_flags;}
L431860:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397162u);r4=p;}
r7=LD(u32,4,(4u+r6),4397163u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431876;
L431872:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43188c;
L431876:steps+=8;
r1=LD(u32,4,(8u+r6),4397174u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397184u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397184u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L43188c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4318dc;
L431890:steps+=10;
r2=LD(u32,4,(12u+r6),4397200u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397210u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397210u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4318dc;
L4318aa:steps+=11;
r2=LD(u32,4,(8u+r5),4397226u);
r7=LD(u32,4,(8u+r6),4397229u);
ST(u8,1,(8u+r4),0u,4397232u);
r0=LD(u32,4,(8u+r4),4397237u);
r1=LD(u32,4,(8u+r4),4397241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397246u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4397247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397248u);r4=p;}
r1=1u;
{u32 t=4408288u,p=r4-4;ST(u32,4,p,4397259u,4397254u);r4=p;pc=t;goto out;}
L4318cb:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4397265u);
{u32 x=LD(u32,4,r4,4397268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4397272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4397273u);r4+=8;goto out;}
L4318dc:steps+=3;
r3=LD(u32,4,(8u+r6),4397276u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4318e8;
L4318e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397288u,4397283u);r4=p;pc=t;goto out;}
L4318e8:steps+=8;
r0=LD(u32,4,(8u+r5),4397288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4397292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397293u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397298u);r4=p;}
r0=r6;
{u32 t=4398608u,p=r4-4;ST(u32,4,p,4397306u,4397301u);r4=p;pc=t;goto out;}
L4318fa:steps+=5;
{u32 x=LD(u32,4,r4,4397306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397307u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4397310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4397311u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397328u:goto L431910;
default:goto out_flags;}
L431910:steps+=1;
{pc=4399200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397344u:goto L431920;
case 4397351u:goto L431927;
case 4397352u:goto L431928;
default:goto out_flags;}
L431920:steps+=3;
r0=LD(u32,4,(4u+r1),4397344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431928;
L431927:steps+=1;
{pc=LD(u32,4,r4,4397351u);r4+=4;goto out;}
L431928:steps+=10;
r1=LD(u32,4,(8u+r1),4397352u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397362u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4397376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397392u:goto L431950;
case 4397410u:goto L431962;
case 4397440u:goto L431980;
case 4397445u:goto L431985;
case 4397449u:goto L431989;
case 4397454u:goto L43198e;
case 4397471u:goto L43199f;
case 4397476u:goto L4319a4;
case 4397481u:goto L4319a9;
case 4397486u:goto L4319ae;
case 4397491u:goto L4319b3;
default:goto out_flags;}
L431950:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4397397u);r4=p;}
r3=r1;
r6=LD(u32,4,(4u+r3),4397400u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397405u);r4=p;}
r7=r0;
if(zf)goto L431980;
L431962:steps+=12;
r5=LD(u32,4,(8u+r3),4397410u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397422u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397422u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L431985;
L431980:steps+=1;
{pc=4399328u;goto out_flags;}
L431985:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43198e;
L431989:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397454u,4397449u);r4=p;pc=t;goto out;}
L43198e:steps+=5;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(24u+r4),r6,4397460u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),4397466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4319a4;
L43199f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4397471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4319a9;
L4319a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397481u,4397476u);r4=p;pc=t;goto out;}
L4319a9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r3),4397481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4319b3;
L4319ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397491u,4397486u);r4=p;pc=t;goto out;}
L4319b3:steps+=7;
{u32 x=LD(u32,4,r4,4397491u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4397494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4397495u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4397496u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4319c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397504u:goto L4319c0;
case 4397521u:goto L4319d1;
case 4397525u:goto L4319d5;
case 4397549u:goto L4319ed;
case 4397553u:goto L4319f1;
case 4397581u:goto L431a0d;
case 4397612u:goto L431a2c;
case 4397633u:goto L431a41;
case 4397640u:goto L431a48;
case 4397645u:goto L431a4d;
case 4397660u:goto L431a5c;
default:goto out_flags;}
L4319c0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397507u);r4=p;}
r3=LD(u32,4,(4u+r6),4397508u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397513u);r4=p;}
r5=LD(u32,4,(24u+r4),4397514u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397518u);r4=p;}
if(!zf)goto L4319d5;
L4319d1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4319ed;
L4319d5:steps+=9;
r1=LD(u32,4,(8u+r6),4397525u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397535u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4319ed:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431a41;
L4319f1:steps+=11;
r1=LD(u32,4,(12u+r6),4397553u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397563u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431a41;
L431a0d:steps+=10;
r7=LD(u32,4,(8u+r6),4397581u);
ST(u8,1,(28u+r4),0u,4397584u);
r0=LD(u32,4,(28u+r4),4397589u);
r1=LD(u32,4,(28u+r4),4397593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397599u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4408448u,p=r4-4;ST(u32,4,p,4397612u,4397607u);r4=p;pc=t;goto out;}
L431a2c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4397621u);
{u32 x=LD(u32,4,r4,4397624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4397626u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397630u);r4+=8;goto out;}
L431a41:steps+=3;
r7=LD(u32,4,(8u+r6),4397633u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431a4d;
L431a48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397645u,4397640u);r4=p;pc=t;goto out;}
L431a4d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4397646u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397647u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4397652u);r4=p;}
r0=r6;
{u32 t=4398960u,p=r4-4;ST(u32,4,p,4397660u,4397655u);r4=p;pc=t;goto out;}
L431a5c:steps+=5;
{u32 x=LD(u32,4,r4,4397660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4397661u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4397662u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397666u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397680u:goto L431a70;
case 4397691u:goto L431a7b;
case 4397695u:goto L431a7f;
case 4397703u:goto L431a87;
case 4397707u:goto L431a8b;
case 4397719u:goto L431a97;
case 4397751u:goto L431ab7;
case 4397765u:goto L431ac5;
case 4397772u:goto L431acc;
case 4397777u:goto L431ad1;
case 4397792u:goto L431ae0;
case 4397808u:goto L431af0;
case 4397816u:goto L431af8;
case 4397829u:goto L431b05;
case 4397838u:goto L431b0e;
case 4397841u:goto L431b11;
default:goto out_flags;}
L431a70:steps+=5;
r1=LD(u32,4,(4u+r6),4397680u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397688u);r4=p;}
if(!zf)goto L431a7f;
L431a7b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L431a87;
L431a7f:steps+=3;
r2=LD(u32,4,(8u+r6),4397695u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L431a87:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431ac5;
L431a8b:steps+=5;
r0=LD(u32,4,(12u+r6),4397707u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431ac5;
L431a97:steps+=10;
r7=LD(u32,4,(8u+r6),4397719u);
ST(u8,1,(8u+r4),0u,4397722u);
r0=LD(u32,4,(8u+r4),4397727u);
r1=LD(u32,4,(8u+r4),4397731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397736u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4397751u,4397746u);r4=p;pc=t;goto out;}
L431ab7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4397757u);
{u32 x=LD(u32,4,r4,4397760u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397764u);r4+=4;goto out;}
L431ac5:steps+=3;
r7=LD(u32,4,(8u+r6),4397765u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431ad1;
L431acc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4397777u,4397772u);r4=p;pc=t;goto out;}
L431ad1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4397778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397779u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4397784u);r4=p;}
r0=r6;
{u32 t=4399456u,p=r4-4;ST(u32,4,p,4397792u,4397787u);r4=p;pc=t;goto out;}
L431ae0:steps+=3;
{u32 x=LD(u32,4,r4,4397792u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4397796u);r4+=4;goto out;}
L431af0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397808u);r4=p;}
r0=LD(u32,4,(4u+r6),4397809u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431b11;
L431af8:steps+=5;
r1=LD(u32,4,(0u+r4),4397816u);
r2=LD(u32,4,(8u+r6),4397819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4397823u);r4=p;}
{u32 t=4409088u,p=r4-4;ST(u32,4,p,4397829u,4397824u);r4=p;pc=t;goto out;}
L431b05:steps+=3;
r0=LD(u32,4,(4u+r6),4397829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397832u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4397838u,4397833u);r4=p;pc=t;goto out;}
L431b0e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431b11:steps+=5;
ST(u32,4,(4u+r6),0u,4397841u);
ST(u32,4,(8u+r6),0u,4397848u);
ST(u32,4,(12u+r6),0u,4397855u);
{u32 x=LD(u32,4,r4,4397862u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4397863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397872u:goto L431b30;
case 4397879u:goto L431b37;
case 4397880u:goto L431b38;
default:goto out_flags;}
L431b30:steps+=3;
r0=LD(u32,4,(4u+r1),4397872u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431b38;
L431b37:steps+=1;
{pc=LD(u32,4,r4,4397879u);r4+=4;goto out;}
L431b38:steps+=9;
r1=LD(u32,4,(8u+r1),4397880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4397902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4397904u:goto L431b50;
case 4397921u:goto L431b61;
case 4397925u:goto L431b65;
case 4397947u:goto L431b7b;
case 4397951u:goto L431b7f;
case 4397977u:goto L431b99;
case 4398008u:goto L431bb8;
case 4398026u:goto L431bca;
case 4398033u:goto L431bd1;
case 4398038u:goto L431bd6;
case 4398053u:goto L431be5;
default:goto out_flags;}
L431b50:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4397907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4397908u);r4=p;}
r5=LD(u32,4,(24u+r4),4397909u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397913u);r4=p;}
r7=LD(u32,4,(4u+r6),4397914u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431b65;
L431b61:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L431b7b;
L431b65:steps+=8;
r1=LD(u32,4,(8u+r6),4397925u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397935u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397935u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L431b7b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431bca;
L431b7f:steps+=10;
r2=LD(u32,4,(12u+r6),4397951u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4397961u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4397961u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431bca;
L431b99:steps+=10;
r7=LD(u32,4,(8u+r6),4397977u);
ST(u8,1,(28u+r4),0u,4397980u);
r0=LD(u32,4,(28u+r4),4397985u);
r1=LD(u32,4,(28u+r4),4397989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4397993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4397994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4397995u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4398008u,4398003u);r4=p;pc=t;goto out;}
L431bb8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4398014u);
{u32 x=LD(u32,4,r4,4398017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398019u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398023u);r4+=8;goto out;}
L431bca:steps+=3;
r3=LD(u32,4,(8u+r6),4398026u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431bd6;
L431bd1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398038u,4398033u);r4=p;pc=t;goto out;}
L431bd6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398039u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398040u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4398045u);r4=p;}
r0=r6;
{u32 t=4399712u,p=r4-4;ST(u32,4,p,4398053u,4398048u);r4=p;pc=t;goto out;}
L431be5:steps+=5;
{u32 x=LD(u32,4,r4,4398053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398055u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398064u:goto L431bf0;
default:goto out_flags;}
L431bf0:steps+=1;
{pc=4400336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398080u:goto L431c00;
case 4398087u:goto L431c07;
case 4398088u:goto L431c08;
default:goto out_flags;}
L431c00:steps+=3;
r0=LD(u32,4,(4u+r1),4398080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431c08;
L431c07:steps+=1;
{pc=LD(u32,4,r4,4398087u);r4+=4;goto out;}
L431c08:steps+=10;
r1=LD(u32,4,(8u+r1),4398088u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398098u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4398112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398128u:goto L431c30;
case 4398135u:goto L431c37;
case 4398163u:goto L431c53;
case 4398168u:goto L431c58;
default:goto out_flags;}
L431c30:steps+=3;
r0=LD(u32,4,(4u+r6),4398128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431c53;
L431c37:steps+=11;
r1=LD(u32,4,(8u+r6),4398135u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398145u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431c58;
L431c53:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398168u,4398163u);r4=p;pc=t;goto out;}
L431c58:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4398176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4398179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398192u:goto L431c70;
case 4398209u:goto L431c81;
case 4398213u:goto L431c85;
case 4398237u:goto L431c9d;
case 4398241u:goto L431ca1;
case 4398269u:goto L431cbd;
case 4398299u:goto L431cdb;
case 4398320u:goto L431cf0;
case 4398327u:goto L431cf7;
case 4398332u:goto L431cfc;
case 4398347u:goto L431d0b;
default:goto out_flags;}
L431c70:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398195u);r4=p;}
r3=LD(u32,4,(4u+r6),4398196u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398201u);r4=p;}
r5=LD(u32,4,(24u+r4),4398202u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398206u);r4=p;}
if(!zf)goto L431c85;
L431c81:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L431c9d;
L431c85:steps+=9;
r1=LD(u32,4,(8u+r6),4398213u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398223u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398223u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L431c9d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431cf0;
L431ca1:steps+=11;
r1=LD(u32,4,(12u+r6),4398241u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398251u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398251u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431cf0;
L431cbd:steps+=10;
r7=LD(u32,4,(8u+r6),4398269u);
ST(u8,1,(28u+r4),0u,4398272u);
r0=LD(u32,4,(28u+r4),4398277u);
r1=LD(u32,4,(28u+r4),4398281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398286u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398287u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398288u);r4=p;}
r1=1u;
{u32 t=4408848u,p=r4-4;ST(u32,4,p,4398299u,4398294u);r4=p;pc=t;goto out;}
L431cdb:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4398308u);
{u32 x=LD(u32,4,r4,4398311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398313u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398317u);r4+=8;goto out;}
L431cf0:steps+=3;
r7=LD(u32,4,(8u+r6),4398320u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431cfc;
L431cf7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398332u,4398327u);r4=p;pc=t;goto out;}
L431cfc:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398333u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398334u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4398339u);r4=p;}
r0=r6;
{u32 t=4400032u,p=r4-4;ST(u32,4,p,4398347u,4398342u);r4=p;pc=t;goto out;}
L431d0b:steps+=5;
{u32 x=LD(u32,4,r4,4398347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398348u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398349u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398353u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398368u:goto L431d20;
case 4398387u:goto L431d33;
case 4398392u:goto L431d38;
case 4398400u:goto L431d40;
case 4398405u:goto L431d45;
case 4398420u:goto L431d54;
default:goto out_flags;}
L431d20:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398377u);r4=p;}
r3=LD(u32,4,(8u+r6),4398378u);
{u32 x=LD(u32,4,(4u+r6),4398381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398384u);r4=p;}
if((cf|zf))goto L431d38;
L431d33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398392u,4398387u);r4=p;pc=t;goto out;}
L431d38:steps+=3;
r7=LD(u32,4,(4u+r6),4398392u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4398395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431d45;
L431d40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398405u,4398400u);r4=p;pc=t;goto out;}
L431d45:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398408u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398414u);r4=p;}
{u32 t=4400208u,p=r4-4;ST(u32,4,p,4398420u,4398415u);r4=p;pc=t;goto out;}
L431d54:steps+=5;
{u32 x=LD(u32,4,r4,4398420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4398421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4398424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4398425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398432u:goto L431d60;
case 4398439u:goto L431d67;
case 4398440u:goto L431d68;
default:goto out_flags;}
L431d60:steps+=3;
r0=LD(u32,4,(4u+r1),4398432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L431d68;
L431d67:steps+=1;
{pc=LD(u32,4,r4,4398439u);r4+=4;goto out;}
L431d68:steps+=10;
r1=LD(u32,4,(8u+r1),4398440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398450u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398450u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4398464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398480u:goto L431d90;
case 4398500u:goto L431da4;
case 4398530u:goto L431dc2;
case 4398535u:goto L431dc7;
case 4398539u:goto L431dcb;
case 4398544u:goto L431dd0;
case 4398565u:goto L431de5;
case 4398570u:goto L431dea;
case 4398575u:goto L431def;
case 4398580u:goto L431df4;
case 4398585u:goto L431df9;
default:goto out_flags;}
L431d90:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398483u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398484u);r4=p;}
r5=LD(u32,4,(20u+r4),4398485u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398490u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4398493u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431dc2;
L431da4:steps+=12;
r3=LD(u32,4,(8u+r7),4398500u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398512u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398512u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L431dc7;
L431dc2:steps+=1;
{u32 t=4400464u,p=r4-4;ST(u32,4,p,4398535u,4398530u);r4=p;pc=t;goto out;}
L431dc7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431dd0;
L431dcb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398544u,4398539u);r4=p;pc=t;goto out;}
L431dd0:steps+=6;
r0=(0u+(r5<<3));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r6,4398553u);
r6=(0u+r6+(r0<<3));
{u32 x=r6,y=(LD(u32,4,(8u+r7),4398560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L431dea;
L431de5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4398565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431def;
L431dea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398575u,4398570u);r4=p;pc=t;goto out;}
L431def:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r7),4398575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L431df9;
L431df4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398585u,4398580u);r4=p;pc=t;goto out;}
L431df9:steps+=7;
{u32 x=LD(u32,4,r4,4398585u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4398588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4398589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398590u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398608u:goto L431e10;
case 4398626u:goto L431e22;
case 4398652u:goto L431e3c;
case 4398660u:goto L431e44;
case 4398664u:goto L431e48;
case 4398669u:goto L431e4d;
case 4398677u:goto L431e55;
case 4398681u:goto L431e59;
case 4398686u:goto L431e5e;
case 4398707u:goto L431e73;
case 4398719u:goto L431e7f;
case 4398727u:goto L431e87;
case 4398732u:goto L431e8c;
case 4398747u:goto L431e9b;
case 4398752u:goto L431ea0;
case 4398757u:goto L431ea5;
default:goto out_flags;}
L431e10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398608u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398610u);r4=p;}
r5=LD(u32,4,(28u+r4),4398611u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398615u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398618u);r4=p;}
r7=LD(u32,4,(4u+r6),4398619u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431e3c;
L431e22:steps+=10;
r3=LD(u32,4,(8u+r6),4398626u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398638u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398638u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L431e44;
L431e3c:steps+=3;
r3=LD(u32,4,(32u+r4),4398652u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L431e73;
L431e44:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431e4d;
L431e48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398669u,4398664u);r4=p;pc=t;goto out;}
L431e4d:steps+=3;
r3=LD(u32,4,(32u+r4),4398669u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431e59;
L431e55:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431e5e;
L431e59:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398686u,4398681u);r4=p;pc=t;goto out;}
L431e5e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398695u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398695u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L431e73:steps+=5;
r1=LD(u32,4,(28u+r4),4398707u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398711u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398713u);r4=p;}
{u32 t=4400624u,p=r4-4;ST(u32,4,p,4398719u,4398714u);r4=p;pc=t;goto out;}
L431e7f:steps+=3;
r3=LD(u32,4,(4u+r6),4398719u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4398722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431e8c;
L431e87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398732u,4398727u);r4=p;pc=t;goto out;}
L431e8c:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4398738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4398741u);
if(!(cf|zf))goto L431ea0;
L431e9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4398747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L431ea5;
L431ea0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4398757u,4398752u);r4=p;pc=t;goto out;}
L431ea5:steps+=9;
r0=LD(u32,4,(24u+r4),4398757u);
ST(u32,4,(4u+r0),r7,4398761u);
{u32 x=LD(u32,4,r4,4398764u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4398765u);
{u32 x=LD(u32,4,r4,4398767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4398768u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4398769u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4398770u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4398771u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398784u:goto L431ec0;
case 4398793u:goto L431ec9;
case 4398798u:goto L431ece;
case 4398802u:goto L431ed2;
case 4398809u:goto L431ed9;
case 4398831u:goto L431eef;
case 4398838u:goto L431ef6;
default:goto out_flags;}
L431ec0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398784u);r4=p;}
{u32 x=r6,y=(214748364u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431ece;
L431ec9:steps+=1;
{pc=4401392u;goto out_flags;}
L431ece:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L431eef;
L431ed2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4398802u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4398809u,4398804u);r4=p;pc=t;goto out;}
L431ed9:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4398815u);
ST(u32,4,(8u+r7),r0,4398818u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4398824u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4398829u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4398830u);r4+=4;goto out;}
L431eef:steps+=2;
r1=r6;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4398838u,4398833u);r4=p;pc=t;goto out;}
L431ef6:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4398844u);
ST(u32,4,(8u+r7),r0,4398847u);
ST(u32,4,(12u+r7),r2,4398850u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4398855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4398856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398864u:goto L431f10;
case 4398872u:goto L431f18;
case 4398885u:goto L431f25;
case 4398894u:goto L431f2e;
case 4398897u:goto L431f31;
default:goto out_flags;}
L431f10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398864u);r4=p;}
r0=LD(u32,4,(4u+r6),4398865u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431f31;
L431f18:steps+=5;
r1=LD(u32,4,(0u+r4),4398872u);
r2=LD(u32,4,(8u+r6),4398875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4398879u);r4=p;}
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4398885u,4398880u);r4=p;pc=t;goto out;}
L431f25:steps+=3;
r0=LD(u32,4,(4u+r6),4398885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4398894u,4398889u);r4=p;pc=t;goto out;}
L431f2e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L431f31:steps+=5;
ST(u32,4,(4u+r6),0u,4398897u);
ST(u32,4,(8u+r6),0u,4398904u);
ST(u32,4,(12u+r6),0u,4398911u);
{u32 x=LD(u32,4,r4,4398918u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4398919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398928u:goto L431f50;
case 4398950u:goto L431f66;
default:goto out_flags;}
L431f50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398928u);r4=p;}
ST(u8,1,(0u+r4),0u,4398929u);
r0=LD(u32,4,(0u+r4),4398933u);
r1=LD(u32,4,(0u+r4),4398936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4398939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4398941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398942u);r4=p;}
r1=r6;
{u32 t=4408288u,p=r4-4;ST(u32,4,p,4398950u,4398945u);r4=p;pc=t;goto out;}
L431f66:steps+=4;
r0=(0u+r6+(r6<<2));
r0=(0u+r7+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4398959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f431f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4398960u:goto L431f70;
case 4398978u:goto L431f82;
case 4399006u:goto L431f9e;
case 4399014u:goto L431fa6;
case 4399018u:goto L431faa;
case 4399023u:goto L431faf;
case 4399031u:goto L431fb7;
case 4399035u:goto L431fbb;
case 4399040u:goto L431fc0;
case 4399063u:goto L431fd7;
case 4399076u:goto L431fe4;
case 4399084u:goto L431fec;
case 4399089u:goto L431ff1;
case 4399106u:goto L432002;
case 4399111u:goto L432007;
case 4399116u:goto L43200c;
default:goto out_flags;}
L431f70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4398960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4398961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4398962u);r4=p;}
r5=LD(u32,4,(28u+r4),4398963u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4398967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4398968u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4398971u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431f9e;
L431f82:steps+=11;
r3=LD(u32,4,(8u+r7),4398978u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4398990u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4398990u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L431fa6;
L431f9e:steps+=3;
r3=LD(u32,4,(32u+r4),4399006u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L431fd7;
L431fa6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431faf;
L431faa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399023u,4399018u);r4=p;pc=t;goto out;}
L431faf:steps+=3;
r3=LD(u32,4,(32u+r4),4399023u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431fbb;
L431fb7:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L431fc0;
L431fbb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399040u,4399035u);r4=p;pc=t;goto out;}
L431fc0:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4399049u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L431fd7:steps+=5;
r2=LD(u32,4,(28u+r4),4399063u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399067u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399068u);r4=p;}
r1=r7;
{u32 t=4401552u,p=r4-4;ST(u32,4,p,4399076u,4399071u);r4=p;pc=t;goto out;}
L431fe4:steps+=3;
r3=LD(u32,4,(4u+r7),4399076u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4399079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L431ff1;
L431fec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399089u,4399084u);r4=p;pc=t;goto out;}
L431ff1:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4399097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4399100u);
if(!(cf|zf))goto L432007;
L432002:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4399106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43200c;
L432007:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399116u,4399111u);r4=p;pc=t;goto out;}
L43200c:steps+=9;
r0=LD(u32,4,(24u+r4),4399116u);
ST(u32,4,(0u+r0),r7,4399120u);
{u32 x=LD(u32,4,r4,4399122u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4399123u);
{u32 x=LD(u32,4,r4,4399126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399127u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4399128u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4399129u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4399130u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399136u:goto L432020;
case 4399147u:goto L43202b;
case 4399152u:goto L432030;
case 4399156u:goto L432034;
case 4399163u:goto L43203b;
case 4399168u:goto L432040;
case 4399175u:goto L432047;
default:goto out_flags;}
L432020:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399136u);r4=p;}
r6=r0;
{u32 x=r6,y=(30678337u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L432030;
L43202b:steps+=1;
{pc=4402464u;goto out_flags;}
L432030:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L432040;
L432034:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4399156u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4399163u,4399158u);r4=p;pc=t;goto out;}
L43203b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L432047;
L432040:steps+=2;
r1=r6;
{u32 t=4407552u,p=r4-4;ST(u32,4,p,4399175u,4399170u);r4=p;pc=t;goto out;}
L432047:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4399183u);
ST(u32,4,(8u+r7),r0,4399186u);
ST(u32,4,(12u+r7),r6,4399189u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4399194u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4399195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399200u:goto L432060;
case 4399208u:goto L432068;
case 4399216u:goto L432070;
case 4399221u:goto L432075;
case 4399231u:goto L43207f;
case 4399240u:goto L432088;
case 4399244u:goto L43208c;
default:goto out_flags;}
L432060:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399200u);r4=p;}
r6=LD(u32,4,(4u+r3),4399201u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43208c;
L432068:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399208u);r4=p;}
r7=LD(u32,4,(8u+r3),4399209u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43207f;
L432070:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4399221u,4399216u);r4=p;pc=t;goto out;}
L432075:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4399216u;goto out_flags;}goto L432070;}
L43207f:steps+=3;
r0=LD(u32,4,(4u+r3),4399231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399234u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4399240u,4399235u);r4=p;pc=t;goto out;}
L432088:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4399243u);r4+=4;r7=x;}
L43208c:steps+=5;
ST(u32,4,(4u+r3),0u,4399244u);
ST(u32,4,(8u+r3),0u,4399251u);
ST(u32,4,(12u+r3),0u,4399258u);
{u32 x=LD(u32,4,r4,4399265u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4399266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4320b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399280u:goto L4320b0;
case 4399306u:goto L4320ca;
default:goto out_flags;}
L4320b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399280u);r4=p;}
r1=LD(u32,4,(8u+r4),4399281u);
ST(u8,1,(0u+r4),0u,4399285u);
r0=LD(u32,4,(0u+r4),4399289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399293u);r4=p;}
r1=LD(u32,4,(16u+r4),4399294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399298u);r4=p;}
r2=r6;
{u32 t=4408448u,p=r4-4;ST(u32,4,p,4399306u,4399301u);r4=p;pc=t;goto out;}
L4320ca:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4399319u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4320e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399328u:goto L4320e0;
case 4399400u:goto L432128;
case 4399422u:goto L43213e;
case 4399445u:goto L432155;
default:goto out_flags;}
L4320e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4399328u);r4=p;}
{u32 x=7105752u,p=r4-4;ST(u32,4,p,x,4399330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4399335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399341u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4399345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399352u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4399357u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4399363u);r4=p;}
{u32 x=7315328u,p=r4-4;ST(u32,4,p,x,4399365u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4399374u);
ST(u32,4,(32u+r4),0u,4399382u);
ST(u8,1,(16u+r4),0u,4399390u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4399400u,4399395u);r4=p;pc=t;goto out;}
L432128:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399404u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4399409u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4399422u,4399417u);r4=p;pc=t;goto out;}
L43213e:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4399422u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399431u);r4=p;}
ST(u32,4,(40u+r4),7231144u,4399432u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4399445u,4399440u);r4=p;pc=t;goto out;}
L432155:steps+=1;
X->fpc=4399445u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399456u:goto L432160;
case 4399474u:goto L432172;
case 4399486u:goto L43217e;
case 4399490u:goto L432182;
case 4399494u:goto L432186;
case 4399499u:goto L43218b;
case 4399503u:goto L43218f;
case 4399507u:goto L432193;
case 4399512u:goto L432198;
case 4399521u:goto L4321a1;
case 4399539u:goto L4321b3;
case 4399547u:goto L4321bb;
case 4399552u:goto L4321c0;
case 4399564u:goto L4321cc;
case 4399569u:goto L4321d1;
case 4399574u:goto L4321d6;
default:goto out_flags;}
L432160:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399458u);r4=p;}
r5=LD(u32,4,(24u+r4),4399459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399463u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399466u);r4=p;}
r7=LD(u32,4,(4u+r6),4399467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43217e;
L432172:steps+=5;
r0=LD(u32,4,(8u+r6),4399474u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L432182;
L43217e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4321a1;
L432182:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43218b;
L432186:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399499u,4399494u);r4=p;pc=t;goto out;}
L43218b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432193;
L43218f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432198;
L432193:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399512u,4399507u);r4=p;pc=t;goto out;}
L432198:steps+=3;
r3=LD(u32,4,(36u+r4),4399512u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4321a1:steps+=7;
r2=LD(u32,4,(36u+r4),4399521u);
r0=LD(u32,4,(28u+r4),4399525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4399529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399531u);r4=p;}
r1=r6;
{u32 t=4402592u,p=r4-4;ST(u32,4,p,4399539u,4399534u);r4=p;pc=t;goto out;}
L4321b3:steps+=3;
r7=LD(u32,4,(4u+r6),4399539u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4399542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4321c0;
L4321bb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399552u,4399547u);r4=p;pc=t;goto out;}
L4321c0:steps+=4;
ST(u32,4,(36u+r4),r7,4399552u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4399559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4321d1;
L4321cc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4399564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4321d6;
L4321d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399574u,4399569u);r4=p;pc=t;goto out;}
L4321d6:steps+=9;
r0=LD(u32,4,(24u+r4),4399574u);
ST(u32,4,(4u+r0),r7,4399578u);
{u32 x=LD(u32,4,r4,4399581u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4399582u);
{u32 x=LD(u32,4,r4,4399584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399585u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4399586u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4399587u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4399588u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4321f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399600u:goto L4321f0;
case 4399615u:goto L4321ff;
case 4399621u:goto L432205;
case 4399626u:goto L43220a;
case 4399638u:goto L432216;
case 4399655u:goto L432227;
case 4399664u:goto L432230;
case 4399683u:goto L432243;
case 4399687u:goto L432247;
case 4399694u:goto L43224e;
default:goto out_flags;}
L4321f0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399600u);r4=p;}
r5=LD(u32,4,(8u+r4),4399601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399606u);r4=p;}
r7=LD(u32,4,(20u+r4),4399607u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432205;
L4321ff:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4399615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43220a;
L432205:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399626u,4399621u);r4=p;pc=t;goto out;}
L43220a:steps+=4;
r6=LD(u32,4,(24u+r4),4399626u);
r0=LD(u32,4,(32u+r4),4399630u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43224e;
L432216:steps+=7;
r1=LD(u32,4,(8u+r3),4399638u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r6+(r2<<3));
if(zf)goto L432247;
L432227:steps+=3;
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L432230;
L432230:steps+=7;
r5=LD(u32,4,(0u+r0),4399664u);
ST(u32,4,(0u+r2+(r0<<0)),r5,4399666u);
r5=LD(u32,4,(4u+r0),4399669u);
ST(u32,4,(4u+r2+(r0<<0)),r5,4399672u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4399664u;goto out_flags;}goto L432230;}
L432243:steps+=1;
r5=LD(u32,4,(16u+r4),4399683u);
L432247:steps+=2;
ST(u32,4,(8u+r3),r7,4399687u);
r7=LD(u32,4,(20u+r4),4399690u);
L43224e:steps+=7;
ST(u32,4,(0u+r5),r7,4399694u);
{u32 x=LD(u32,4,r4,4399697u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4399698u);
{u32 x=LD(u32,4,r4,4399701u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4399704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4399705u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399712u:goto L432260;
case 4399730u:goto L432272;
case 4399756u:goto L43228c;
case 4399764u:goto L432294;
case 4399768u:goto L432298;
case 4399773u:goto L43229d;
case 4399781u:goto L4322a5;
case 4399785u:goto L4322a9;
case 4399790u:goto L4322ae;
case 4399811u:goto L4322c3;
case 4399825u:goto L4322d1;
case 4399833u:goto L4322d9;
case 4399838u:goto L4322de;
case 4399856u:goto L4322f0;
case 4399861u:goto L4322f5;
case 4399866u:goto L4322fa;
default:goto out_flags;}
L432260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399714u);r4=p;}
r5=LD(u32,4,(28u+r4),4399715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399719u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399722u);r4=p;}
r7=LD(u32,4,(4u+r6),4399723u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43228c;
L432272:steps+=10;
r3=LD(u32,4,(8u+r6),4399730u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4399742u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399742u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L432294;
L43228c:steps+=3;
r3=LD(u32,4,(32u+r4),4399756u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4322c3;
L432294:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43229d;
L432298:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399773u,4399768u);r4=p;pc=t;goto out;}
L43229d:steps+=3;
r3=LD(u32,4,(32u+r4),4399773u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4322a9;
L4322a5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4322ae;
L4322a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399790u,4399785u);r4=p;pc=t;goto out;}
L4322ae:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4399799u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4399799u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4322c3:steps+=6;
r1=LD(u32,4,(28u+r4),4399811u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4399816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399817u);r4=p;}
r1=r6;
{u32 t=4403408u,p=r4-4;ST(u32,4,p,4399825u,4399820u);r4=p;pc=t;goto out;}
L4322d1:steps+=3;
r3=LD(u32,4,(4u+r6),4399825u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4399828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4322de;
L4322d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399838u,4399833u);r4=p;pc=t;goto out;}
L4322de:steps+=6;
r2=(0u+r7+(r7<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r2+(r3<<0));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4399847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4399850u);
if(!(cf|zf))goto L4322f5;
L4322f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4399856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4322fa;
L4322f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399866u,4399861u);r4=p;pc=t;goto out;}
L4322fa:steps+=9;
r0=LD(u32,4,(24u+r4),4399866u);
ST(u32,4,(4u+r0),r7,4399870u);
{u32 x=LD(u32,4,r4,4399873u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4399874u);
{u32 x=LD(u32,4,r4,4399876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4399877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4399878u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4399879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4399880u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399888u:goto L432310;
case 4399903u:goto L43231f;
case 4399909u:goto L432325;
case 4399914u:goto L43232a;
case 4399926u:goto L432336;
case 4399934u:goto L43233e;
case 4399952u:goto L432350;
case 4399958u:goto L432356;
default:goto out_flags;}
L432310:steps+=7;
r0=LD(u32,4,(8u+r4),4399888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4399894u);r4=p;}
r5=LD(u32,4,(8u+r4),4399895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4399899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4399900u);r4=p;}
if(zf)goto L432325;
L43231f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),4399903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43232a;
L432325:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4399914u,4399909u);r4=p;pc=t;goto out;}
L43232a:steps+=4;
r6=LD(u32,4,(24u+r4),4399914u);
r7=LD(u32,4,(32u+r4),4399918u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432356;
L432336:steps+=2;
r0=LD(u32,4,(8u+r3),4399926u);
{u32 t=4407280u,p=r4-4;ST(u32,4,p,4399934u,4399929u);r4=p;pc=t;goto out;}
L43233e:steps+=7;
r1=LD(u32,4,(8u+r3),4399934u);
r7=r0;
r0=LD(u32,4,(16u+r4),4399939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399944u);r4=p;}
r0=r7;
{u32 t=4409088u,p=r4-4;ST(u32,4,p,4399952u,4399947u);r4=p;pc=t;goto out;}
L432350:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,4399955u);
L432356:steps+=8;
r2=LD(u32,4,(20u+r4),4399958u);
{u32 x=LD(u32,4,r4,4399962u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4399963u);
{u32 x=LD(u32,4,r4,4399966u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4399967u);
r0=r5;
{u32 x=LD(u32,4,r4,4399972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4399973u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4399984u:goto L432370;
case 4400010u:goto L43238a;
default:goto out_flags;}
L432370:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399984u);r4=p;}
r1=LD(u32,4,(8u+r4),4399985u);
ST(u8,1,(0u+r4),0u,4399989u);
r0=LD(u32,4,(0u+r4),4399993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4399996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4399997u);r4=p;}
r1=LD(u32,4,(16u+r4),4399998u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400002u);r4=p;}
r2=r6;
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4400010u,4400005u);r4=p;pc=t;goto out;}
L43238a:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4400021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4323a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400032u:goto L4323a0;
case 4400050u:goto L4323b2;
case 4400078u:goto L4323ce;
case 4400086u:goto L4323d6;
case 4400090u:goto L4323da;
case 4400095u:goto L4323df;
case 4400103u:goto L4323e7;
case 4400107u:goto L4323eb;
case 4400112u:goto L4323f0;
case 4400135u:goto L432407;
case 4400149u:goto L432415;
case 4400157u:goto L43241d;
case 4400162u:goto L432422;
case 4400179u:goto L432433;
case 4400184u:goto L432438;
case 4400189u:goto L43243d;
default:goto out_flags;}
L4323a0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400034u);r4=p;}
r5=LD(u32,4,(28u+r4),4400035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400040u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4400043u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4323ce;
L4323b2:steps+=11;
r3=LD(u32,4,(8u+r7),4400050u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400062u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4323d6;
L4323ce:steps+=3;
r3=LD(u32,4,(32u+r4),4400078u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L432407;
L4323d6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4323df;
L4323da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4400095u,4400090u);r4=p;pc=t;goto out;}
L4323df:steps+=3;
r3=LD(u32,4,(32u+r4),4400095u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4323eb;
L4323e7:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4323f0;
L4323eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4400112u,4400107u);r4=p;pc=t;goto out;}
L4323f0:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400121u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400121u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L432407:steps+=6;
r1=LD(u32,4,(28u+r4),4400135u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400141u);r4=p;}
r1=r7;
{u32 t=4404400u,p=r4-4;ST(u32,4,p,4400149u,4400144u);r4=p;pc=t;goto out;}
L432415:steps+=3;
r3=LD(u32,4,(4u+r7),4400149u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4400152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L432422;
L43241d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4400162u,4400157u);r4=p;pc=t;goto out;}
L432422:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4400170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4400173u);
if(!(cf|zf))goto L432438;
L432433:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4400179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43243d;
L432438:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4400189u,4400184u);r4=p;pc=t;goto out;}
L43243d:steps+=9;
r0=LD(u32,4,(24u+r4),4400189u);
ST(u32,4,(0u+r0),r7,4400193u);
{u32 x=LD(u32,4,r4,4400195u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4400196u);
{u32 x=LD(u32,4,r4,4400199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4400200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4400201u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4400202u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4400203u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400208u:goto L432450;
case 4400225u:goto L432461;
case 4400231u:goto L432467;
case 4400236u:goto L43246c;
case 4400248u:goto L432478;
case 4400279u:goto L432497;
case 4400293u:goto L4324a5;
case 4400298u:goto L4324aa;
case 4400308u:goto L4324b4;
case 4400319u:goto L4324bf;
default:goto out_flags;}
L432450:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400210u);r4=p;}
r5=LD(u32,4,(16u+r4),4400211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400215u);r4=p;}
r6=LD(u32,4,(28u+r4),4400216u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400222u);r4=p;}
if(zf)goto L432467;
L432461:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4400225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43246c;
L432467:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4400236u,4400231u);r4=p;pc=t;goto out;}
L43246c:steps+=4;
r1=LD(u32,4,(44u+r4),4400236u);
r2=LD(u32,4,(36u+r4),4400240u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4324bf;
L432478:steps+=11;
r0=LD(u32,4,(8u+r5),4400248u);
ST(u8,1,(24u+r4),0u,4400251u);
r6=LD(u32,4,(24u+r4),4400256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400260u);r4=p;}
r6=LD(u32,4,(28u+r4),4400261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400265u);r4=p;}
r6=LD(u32,4,(32u+r4),4400266u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400271u);r4=p;}
r0=r2;
{u32 t=4408752u,p=r4-4;ST(u32,4,p,4400279u,4400274u);r4=p;pc=t;goto out;}
L432497:steps+=6;
r3=LD(u32,4,(8u+r5),4400279u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L4324b4;
L4324a5:steps+=1;
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4400298u,4400293u);r4=p;pc=t;goto out;}
L4324aa:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4400293u;goto out_flags;}goto L4324a5;}
L4324b4:steps+=3;
r2=LD(u32,4,(36u+r4),4400308u);
r6=LD(u32,4,(32u+r4),4400312u);
ST(u32,4,(8u+r5),r7,4400316u);
L4324bf:steps+=9;
r0=LD(u32,4,(28u+r4),4400319u);
{u32 x=LD(u32,4,r4,4400323u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4400324u);
{u32 x=LD(u32,4,r4,4400326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4400327u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,4400328u);
{u32 x=LD(u32,4,r4,4400331u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4400332u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4400333u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4324d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400336u:goto L4324d0;
case 4400344u:goto L4324d8;
case 4400352u:goto L4324e0;
case 4400357u:goto L4324e5;
case 4400367u:goto L4324ef;
case 4400376u:goto L4324f8;
case 4400380u:goto L4324fc;
default:goto out_flags;}
L4324d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400336u);r4=p;}
r6=LD(u32,4,(4u+r3),4400337u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4324fc;
L4324d8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400344u);r4=p;}
r7=LD(u32,4,(8u+r3),4400345u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4324ef;
L4324e0:steps+=1;
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4400357u,4400352u);r4=p;pc=t;goto out;}
L4324e5:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4400352u;goto out_flags;}goto L4324e0;}
L4324ef:steps+=3;
r0=LD(u32,4,(4u+r3),4400367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4400376u,4400371u);r4=p;pc=t;goto out;}
L4324f8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4400379u);r4+=4;r7=x;}
L4324fc:steps+=5;
ST(u32,4,(4u+r3),0u,4400380u);
ST(u32,4,(8u+r3),0u,4400387u);
ST(u32,4,(12u+r3),0u,4400394u);
{u32 x=LD(u32,4,r4,4400401u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4400402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400416u:goto L432520;
case 4400438u:goto L432536;
default:goto out_flags;}
L432520:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400416u);r4=p;}
ST(u8,1,(0u+r4),0u,4400417u);
r0=LD(u32,4,(0u+r4),4400421u);
r1=LD(u32,4,(0u+r4),4400424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4400429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400430u);r4=p;}
r1=r6;
{u32 t=4408848u,p=r4-4;ST(u32,4,p,4400438u,4400433u);r4=p;pc=t;goto out;}
L432536:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4400451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400464u:goto L432550;
case 4400536u:goto L432598;
case 4400558u:goto L4325ae;
case 4400581u:goto L4325c5;
default:goto out_flags;}
L432550:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4400464u);r4=p;}
{u32 x=7105704u,p=r4-4;ST(u32,4,p,x,4400466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4400471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4400481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400488u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4400493u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4400499u);r4=p;}
{u32 x=7315328u,p=r4-4;ST(u32,4,p,x,4400501u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4400510u);
ST(u32,4,(32u+r4),0u,4400518u);
ST(u8,1,(16u+r4),0u,4400526u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4400536u,4400531u);r4=p;pc=t;goto out;}
L432598:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400540u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4400545u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4400558u,4400553u);r4=p;pc=t;goto out;}
L4325ae:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4400558u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400567u);r4=p;}
ST(u32,4,(40u+r4),7231144u,4400568u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4400581u,4400576u);r4=p;pc=t;goto out;}
L4325c5:steps+=1;
X->fpc=4400581u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4325d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400592u:goto L4325d0;
case 4400607u:goto L4325df;
default:goto out_flags;}
L4325d0:steps+=5;
r0=LD(u32,4,(4u+r4),4400592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400596u);r4=p;}
r0=LD(u32,4,(8u+r4),4400597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400601u);r4=p;}
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4400607u,4400602u);r4=p;pc=t;goto out;}
L4325df:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4400610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4325f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4400624u:goto L4325f0;
case 4400681u:goto L432629;
case 4400701u:goto L43263d;
case 4400705u:goto L432641;
case 4400727u:goto L432657;
case 4400731u:goto L43265b;
case 4400735u:goto L43265f;
case 4400757u:goto L432675;
case 4400769u:goto L432681;
case 4400774u:goto L432686;
case 4400778u:goto L43268a;
case 4400782u:goto L43268e;
case 4400804u:goto L4326a4;
case 4400815u:goto L4326af;
case 4400830u:goto L4326be;
case 4400834u:goto L4326c2;
case 4400836u:goto L4326c4;
case 4400840u:goto L4326c8;
case 4400844u:goto L4326cc;
case 4400866u:goto L4326e2;
case 4400873u:goto L4326e9;
case 4400880u:goto L4326f0;
case 4400885u:goto L4326f5;
case 4400889u:goto L4326f9;
case 4400896u:goto L432700;
case 4400904u:goto L432708;
case 4400911u:goto L43270f;
case 4400914u:goto L432712;
case 4400946u:goto L432732;
case 4400981u:goto L432755;
case 4401015u:goto L432777;
case 4401025u:goto L432781;
case 4401029u:goto L432785;
case 4401051u:goto L43279b;
case 4401055u:goto L43279f;
case 4401070u:goto L4327ae;
case 4401079u:goto L4327b7;
case 4401082u:goto L4327ba;
case 4401112u:goto L4327d8;
case 4401124u:goto L4327e4;
case 4401130u:goto L4327ea;
case 4401142u:goto L4327f6;
case 4401175u:goto L432817;
case 4401184u:goto L432820;
case 4401227u:goto L43284b;
case 4401246u:goto L43285e;
case 4401267u:goto L432873;
case 4401276u:goto L43287c;
case 4401290u:goto L43288a;
case 4401319u:goto L4328a7;
case 4401325u:goto L4328ad;
case 4401336u:goto L4328b8;
case 4401343u:goto L4328bf;
case 4401355u:goto L4328cb;
case 4401367u:goto L4328d7;
case 4401370u:goto L4328da;
default:goto out_flags;}
L4325f0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4400624u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4400627u);r4=p;}
{u32 x=7136824u,p=r4-4;ST(u32,4,p,x,4400629u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4400634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400640u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4400644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4400646u);r4=p;}
r0=LD(u32,4,(7721152u),4400647u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400654u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4400658u);
ST(u32,4,(4294967280u+r5),r4,4400664u);
r6=r1;
r3=LD(u32,4,(8u+r5),4400669u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400675u);r4=p;}
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4400681u,4400676u);r4=p;pc=t;goto out;}
L432629:steps+=6;
r1=LD(u32,4,(16u+r6),4400681u);
ST(u32,4,(4294967268u+r5),r1,4400684u);
ST(u32,4,(4294967292u+r5),0u,4400687u);
r1=LD(u32,4,(4u+r3),4400694u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432641;
L43263d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L432657;
L432641:steps+=8;
r2=LD(u32,4,(12u+r3),4400705u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400715u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400715u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L432657:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43265f;
L43265b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432675;
L43265f:steps+=8;
r2=LD(u32,4,(8u+r3),4400735u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400745u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400745u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L432675:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432686;
L432681:steps+=1;
{u32 t=4401392u,p=r4-4;ST(u32,4,p,4400774u,4400769u);r4=p;pc=t;goto out;}
L432686:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43268e;
L43268a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4326a4;
L43268e:steps+=8;
r2=LD(u32,4,(8u+r3),4400782u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400792u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400792u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4326a4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4327f6;
L4326af:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4326c2;
L4326be:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4326c4;
L4326c2:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4326c4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4326cc;
L4326c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4326e2;
L4326cc:steps+=8;
r2=LD(u32,4,(8u+r3),4400844u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4400854u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4400854u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4326e2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4326f5;
L4326e9:steps+=2;
r1=r3;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4400880u,4400875u);r4=p;pc=t;goto out;}
L4326f0:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4326f5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L432708;
L4326f9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4400889u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4400896u,4400891u);r4=p;pc=t;goto out;}
L432700:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4400899u);
goto L432712;
L432708:steps+=2;
r1=r7;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4400911u,4400906u);r4=p;pc=t;goto out;}
L43270f:steps+=1;
ST(u32,4,(8u+r5),r0,4400911u);
L432712:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4400914u);
r1=LD(u32,4,(4u+r3),4400918u);
ST(u8,1,(4294967272u+r5),0u,4400921u);
r2=LD(u32,4,(4294967272u+r5),4400925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4400928u);r4=p;}
r2=LD(u32,4,(8u+r5),4400929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4400932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400933u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,4400934u);
r0=LD(u32,4,(16u+r5),4400937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400940u);r4=p;}
{u32 t=4414640u,p=r4-4;ST(u32,4,p,4400946u,4400941u);r4=p;pc=t;goto out;}
L432732:steps+=13;
r2=LD(u32,4,(8u+r5),4400946u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4400952u);
r1=LD(u32,4,(4294967272u+r5),4400956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400959u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4400962u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4400966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4400967u);r4=p;}
r1=1u;
ST(u32,4,(4294967276u+r5),r6,4400973u);
{u32 t=4408288u,p=r4-4;ST(u32,4,p,4400981u,4400976u);r4=p;pc=t;goto out;}
L432755:steps+=13;
r2=LD(u32,4,(8u+r5),4400981u);
r0=LD(u32,4,(8u+r3),4400984u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4400990u);
r1=LD(u32,4,(4294967272u+r5),4400994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4400997u);r4=p;}
r1=LD(u32,4,(16u+r5),4400998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401001u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401006u);r4=p;}
ST(u32,4,(4294967276u+r5),r6,4401007u);
{u32 t=4414640u,p=r4-4;ST(u32,4,p,4401015u,4401010u);r4=p;pc=t;goto out;}
L432777:steps+=4;
r1=LD(u32,4,(4u+r3),4401015u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432785;
L432781:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43279b;
L432785:steps+=8;
r2=LD(u32,4,(8u+r3),4401029u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401039u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401039u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43279b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4327ba;
L43279f:steps+=6;
r0=LD(u32,4,(8u+r5),4401055u);
r2=LD(u32,4,(8u+r3),4401058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401062u);r4=p;}
r0=r1;
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4401070u,4401065u);r4=p;pc=t;goto out;}
L4327ae:steps+=3;
r0=LD(u32,4,(4u+r3),4401070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4401079u,4401074u);r4=p;pc=t;goto out;}
L4327b7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4327ba:steps+=9;
r0=LD(u32,4,(8u+r5),4401082u);
r1=(0u+r7+(r7<<2));
r2=(0u+r0+(r1<<2));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4401095u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4401101u);
ST(u32,4,(4u+r3),r0,4401104u);
goto L4328b8;
L4327d8:steps+=4;
r6=LD(u32,4,(8u+r5),4401112u);
r1=LD(u32,4,(4294967276u+r5),4401115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401118u);r4=p;}
{u32 t=4400592u,p=r4-4;ST(u32,4,p,4401124u,4401119u);r4=p;pc=t;goto out;}
L4327e4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4401130u,4401125u);r4=p;pc=t;goto out;}
L4327ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401133u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401135u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4401142u,4401137u);r4=p;pc=t;goto out;}
L4327f6:steps+=13;
r7=LD(u32,4,(8u+r3),4401142u);
r6=LD(u32,4,(16u+r5),4401145u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401157u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401157u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4401172u);r4=p;}
if(!cf)goto L43287c;
L432817:steps+=3;
r2=(20u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401178u);r4=p;}
{u32 t=4407360u,p=r4-4;ST(u32,4,p,4401184u,4401179u);r4=p;pc=t;goto out;}
L432820:steps+=14;
ST(u8,1,(4294967292u+r5),3u,4401184u);
r7=LD(u32,4,(8u+r3),4401188u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401200u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401200u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967252u+r5);
{u32 t=4398928u,p=r4-4;ST(u32,4,p,4401227u,4401222u);r4=p;pc=t;goto out;}
L43284b:steps+=5;
ST(u32,4,(4294967292u+r5),0u,4401227u);
{u32 x=LD(u32,4,(8u+r3),4401234u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4401234u);}
r3=LD(u32,4,(8u+r3),4401238u);
r7=(4294967276u+r3);
goto L4328ad;
L43285e:steps+=7;
r2=LD(u32,4,(8u+r5),4401246u);
r0=LD(u32,4,(16u+r5),4401249u);
r1=LD(u32,4,(8u+r2),4401252u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401261u);r4=p;}
{u32 t=4400592u,p=r4-4;ST(u32,4,p,4401267u,4401262u);r4=p;pc=t;goto out;}
L432873:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401267u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401269u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4401276u,4401271u);r4=p;pc=t;goto out;}
L43287c:steps+=5;
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401279u);r4=p;}
r2=r7;
ST(u32,4,(4294967272u+r5),r0,4401282u);
{u32 t=4407360u,p=r4-4;ST(u32,4,p,4401290u,4401285u);r4=p;pc=t;goto out;}
L43288a:steps+=11;
ST(u8,1,(8u+r5),0u,4401290u);
r1=LD(u32,4,(8u+r5),4401294u);
r2=LD(u32,4,(8u+r5),4401297u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401300u);r4=p;}
r1=LD(u32,4,(4294967272u+r5),4401301u);
ST(u32,4,(8u+r3),r0,4401304u);
r0=LD(u32,4,(8u+r5),4401307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401311u);r4=p;}
r0=r7;
{u32 t=4412640u,p=r4-4;ST(u32,4,p,4401319u,4401314u);r4=p;pc=t;goto out;}
L4328a7:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(20u+r6);
L4328ad:steps+=3;
r1=LD(u32,4,(16u+r5),4401325u);
r0=(4294967252u+r5);
{u32 t=4407408u,p=r4-4;ST(u32,4,p,4401336u,4401331u);r4=p;pc=t;goto out;}
L4328b8:steps+=3;
r0=LD(u32,4,(4294967256u+r5),4401336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4328da;
L4328bf:steps+=4;
r1=LD(u32,4,(8u+r5),4401343u);
r7=LD(u32,4,(4294967260u+r5),4401346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401349u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4401355u,4401350u);r4=p;pc=t;goto out;}
L4328cb:steps+=4;
r2=LD(u32,4,(4294967256u+r5),4401355u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4401367u,4401362u);r4=p;pc=t;goto out;}
L4328d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4328da:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4401370u);
ST(u32,4,(0u+X->fs),r1,4401373u);
{u32 x=LD(u32,4,r4,4401380u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4401381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4401382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4401383u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4401386u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4401387u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4328f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4401392u:goto L4328f0;
case 4401464u:goto L432938;
case 4401486u:goto L43294e;
case 4401509u:goto L432965;
default:goto out_flags;}
L4328f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401392u);r4=p;}
{u32 x=7105656u,p=r4-4;ST(u32,4,p,x,4401394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4401399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401405u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4401409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401416u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4401421u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4401427u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4401429u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4401438u);
ST(u32,4,(32u+r4),0u,4401446u);
ST(u8,1,(16u+r4),0u,4401454u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4401464u,4401459u);r4=p;pc=t;goto out;}
L432938:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401468u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4401473u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4401486u,4401481u);r4=p;pc=t;goto out;}
L43294e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4401486u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401495u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4401496u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4401509u,4401504u);r4=p;pc=t;goto out;}
L432965:steps+=1;
X->fpc=4401509u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4401520u:goto L432970;
case 4401527u:goto L432977;
case 4401532u:goto L43297c;
case 4401542u:goto L432986;
default:goto out_flags;}
L432970:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401520u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432986;
L432977:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4401532u,4401527u);r4=p;pc=t;goto out;}
L43297c:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4401527u;goto out_flags;}goto L432977;}
L432986:steps+=2;
{u32 x=LD(u32,4,r4,4401542u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4401543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4401552u:goto L432990;
case 4401623u:goto L4329d7;
case 4401637u:goto L4329e5;
case 4401641u:goto L4329e9;
case 4401665u:goto L432a01;
case 4401669u:goto L432a05;
case 4401673u:goto L432a09;
case 4401697u:goto L432a21;
case 4401709u:goto L432a2d;
case 4401714u:goto L432a32;
case 4401718u:goto L432a36;
case 4401722u:goto L432a3a;
case 4401746u:goto L432a52;
case 4401757u:goto L432a5d;
case 4401772u:goto L432a6c;
case 4401776u:goto L432a70;
case 4401778u:goto L432a72;
case 4401782u:goto L432a76;
case 4401786u:goto L432a7a;
case 4401810u:goto L432a92;
case 4401817u:goto L432a99;
case 4401824u:goto L432aa0;
case 4401829u:goto L432aa5;
case 4401833u:goto L432aa9;
case 4401840u:goto L432ab0;
case 4401851u:goto L432abb;
case 4401858u:goto L432ac2;
case 4401864u:goto L432ac8;
case 4401908u:goto L432af4;
case 4401957u:goto L432b25;
case 4402006u:goto L432b56;
case 4402016u:goto L432b60;
case 4402020u:goto L432b64;
case 4402044u:goto L432b7c;
case 4402057u:goto L432b89;
case 4402067u:goto L432b93;
case 4402076u:goto L432b9c;
case 4402085u:goto L432ba5;
case 4402121u:goto L432bc9;
case 4402140u:goto L432bdc;
case 4402146u:goto L432be2;
case 4402158u:goto L432bee;
case 4402193u:goto L432c11;
case 4402205u:goto L432c1d;
case 4402255u:goto L432c4f;
case 4402283u:goto L432c6b;
case 4402311u:goto L432c87;
case 4402320u:goto L432c90;
case 4402340u:goto L432ca4;
case 4402386u:goto L432cd2;
case 4402397u:goto L432cdd;
case 4402408u:goto L432ce8;
case 4402419u:goto L432cf3;
case 4402443u:goto L432d0b;
default:goto out_flags;}
L432990:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4401552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4401555u);r4=p;}
{u32 x=7105595u,p=r4-4;ST(u32,4,p,x,4401557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4401562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401568u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4401575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4401582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4401585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4401586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4401587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401588u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4401592u);
ST(u32,4,(4294967280u+r5),r4,4401598u);
r0=(4294967128u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401611u);r4=p;}
ST(u32,4,(4294967124u+r5),r3,4401612u);
{u32 t=4405440u,p=r4-4;ST(u32,4,p,4401623u,4401618u);r4=p;pc=t;goto out;}
L4329d7:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4401623u);
r1=LD(u32,4,(4u+r3),4401630u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4329e9;
L4329e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L432a01;
L4329e9:steps+=9;
r6=LD(u32,4,(12u+r3),4401641u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401651u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401651u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L432a01:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432a09;
L432a05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432a21;
L432a09:steps+=9;
r7=LD(u32,4,(8u+r3),4401673u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401683u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L432a21:steps+=4;
r2=30678337u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432a32;
L432a2d:steps+=1;
{u32 t=4402464u,p=r4-4;ST(u32,4,p,4401714u,4401709u);r4=p;pc=t;goto out;}
L432a32:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432a3a;
L432a36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432a52;
L432a3a:steps+=9;
r7=LD(u32,4,(8u+r3),4401722u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401732u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L432a52:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432bee;
L432a5d:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=30678337u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432a70;
L432a6c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L432a72;
L432a70:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L432a72:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432a7a;
L432a76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432a92;
L432a7a:steps+=9;
r7=LD(u32,4,(8u+r3),4401786u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4401796u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4401796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L432a92:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432aa5;
L432a99:steps+=2;
r1=r3;
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4401824u,4401819u);r4=p;pc=t;goto out;}
L432aa0:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L432aa5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L432abb;
L432aa9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4401833u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4401840u,4401835u);r4=p;pc=t;goto out;}
L432ab0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r0,4401843u);
goto L432ac8;
L432abb:steps+=2;
r1=r6;
{u32 t=4407552u,p=r4-4;ST(u32,4,p,4401858u,4401853u);r4=p;pc=t;goto out;}
L432ac2:steps+=1;
ST(u32,4,(4294967116u+r5),r0,4401858u);
L432ac8:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4401864u);
r1=LD(u32,4,(4u+r3),4401868u);
ST(u8,1,(4294967124u+r5),0u,4401871u);
r2=LD(u32,4,(4294967124u+r5),4401878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401884u);r4=p;}
r2=LD(u32,4,(4294967124u+r5),4401885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401892u);r4=p;}
ST(u32,4,(4294967120u+r5),r0,4401893u);
r0=LD(u32,4,(12u+r5),4401899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401902u);r4=p;}
{u32 t=4414800u,p=r4-4;ST(u32,4,p,4401908u,4401903u);r4=p;pc=t;goto out;}
L432af4:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967124u+r5),0u,4401911u);
r1=LD(u32,4,(4294967124u+r5),4401918u);
r2=LD(u32,4,(4294967124u+r5),4401924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401930u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4401934u);r4=p;}
r1=(4294967128u+r5);
r2=1u;
ST(u32,4,(4294967120u+r5),r7,4401946u);
{u32 t=4408448u,p=r4-4;ST(u32,4,p,4401957u,4401952u);r4=p;pc=t;goto out;}
L432b25:steps+=13;
r0=LD(u32,4,(8u+r3),4401957u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967124u+r5),0u,4401963u);
r1=LD(u32,4,(4294967124u+r5),4401970u);
r2=LD(u32,4,(4294967124u+r5),4401976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4401982u);r4=p;}
r1=LD(u32,4,(12u+r5),4401983u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4401986u);r4=p;}
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4401993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4401994u);r4=p;}
ST(u32,4,(4294967120u+r5),r7,4401995u);
{u32 t=4414800u,p=r4-4;ST(u32,4,p,4402006u,4402001u);r4=p;pc=t;goto out;}
L432b56:steps+=4;
r1=LD(u32,4,(4u+r3),4402006u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432b64;
L432b60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L432b7c;
L432b64:steps+=9;
r7=LD(u32,4,(8u+r3),4402020u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4402030u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4402030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L432b7c:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967124u+r5),r0,4402049u);
if(zf)goto L432ba5;
L432b89:steps+=3;
r7=LD(u32,4,(8u+r3),4402057u);
r0=r1;
{u32 t=4401520u,p=r4-4;ST(u32,4,p,4402067u,4402062u);r4=p;pc=t;goto out;}
L432b93:steps+=3;
r0=LD(u32,4,(4u+r3),4402067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4402076u,4402071u);r4=p;pc=t;goto out;}
L432b9c:steps+=2;
r0=LD(u32,4,(4294967124u+r5),4402076u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432ba5:steps+=9;
r1=LD(u32,4,(4294967116u+r5),4402085u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4402107u);
ST(u32,4,(8u+r3),r0,4402110u);
ST(u32,4,(4u+r3),r1,4402113u);
goto L432ce8;
L432bc9:steps+=4;
r6=LD(u32,4,(4294967116u+r5),4402121u);
r7=LD(u32,4,(4294967120u+r5),4402127u);
r0=r6;
{u32 t=4401520u,p=r4-4;ST(u32,4,p,4402140u,4402135u);r4=p;pc=t;goto out;}
L432bdc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402140u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4402146u,4402141u);r4=p;pc=t;goto out;}
L432be2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402149u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402151u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4402158u,4402153u);r4=p;pc=t;goto out;}
L432bee:steps+=14;
r6=LD(u32,4,(8u+r3),4402158u);
r7=LD(u32,4,(12u+r5),4402161u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4402173u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4402173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402190u);r4=p;}
if(!cf)goto L432c90;
L432c11:steps+=3;
r2=(140u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4402199u);r4=p;}
{u32 t=4407456u,p=r4-4;ST(u32,4,p,4402205u,4402200u);r4=p;pc=t;goto out;}
L432c1d:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4402205u);
r1=LD(u32,4,(8u+r3),4402209u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(8u+r3),4402214u);
r2=(4294967128u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402223u);r4=p;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4402229u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4402229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4399280u,p=r4-4;ST(u32,4,p,4402255u,4402250u);r4=p;pc=t;goto out;}
L432c4f:steps+=6;
r1=LD(u32,4,(12u+r5),4402255u);
ST(u32,4,(4294967292u+r5),0u,4402258u);
{u32 x=LD(u32,4,(8u+r3),4402265u),y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4402265u);}
r3=LD(u32,4,(8u+r3),4402272u);
{u32 x=r3,y=(4294967156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L432cdd;
L432c6b:steps+=6;
r1=LD(u32,4,(4294967124u+r5),4402283u);
r7=LD(u32,4,(8u+r1),4402289u);
r0=LD(u32,4,(12u+r5),4402292u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4401520u,p=r4-4;ST(u32,4,p,4402311u,4402306u);r4=p;pc=t;goto out;}
L432c87:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402311u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402313u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4402320u,4402315u);r4=p;pc=t;goto out;}
L432c90:steps+=5;
r0=(4294967156u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402326u);r4=p;}
r2=r6;
ST(u32,4,(4294967120u+r5),r0,4402329u);
{u32 t=4407456u,p=r4-4;ST(u32,4,p,4402340u,4402335u);r4=p;pc=t;goto out;}
L432ca4:steps+=12;
ST(u8,1,(4294967124u+r5),0u,4402340u);
r2=LD(u32,4,(4294967124u+r5),4402347u);
r1=LD(u32,4,(4294967124u+r5),4402353u);
ST(u32,4,(8u+r3),r0,4402359u);
r0=LD(u32,4,(4294967124u+r5),4402362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402370u);r4=p;}
r1=LD(u32,4,(4294967120u+r5),4402371u);
r0=r6;
r3=r7;
{u32 t=4412720u,p=r4-4;ST(u32,4,p,4402386u,4402381u);r4=p;pc=t;goto out;}
L432cd2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(140u+r7);
r1=r7;
L432cdd:steps+=2;
r0=(4294967128u+r5);
{u32 t=4407504u,p=r4-4;ST(u32,4,p,4402408u,4402403u);r4=p;pc=t;goto out;}
L432ce8:steps+=2;
r6=(4294967128u+r5);
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4402419u,4402414u);r4=p;pc=t;goto out;}
L432cf3:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4402419u);
ST(u32,4,(0u+X->fs),r1,4402422u);
{u32 x=LD(u32,4,r4,4402429u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4402430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4402431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4402432u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4402433u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4402443u,4402438u);r4=p;pc=t;goto out;}
L432d0b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4402445u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4402446u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4402464u:goto L432d20;
case 4402536u:goto L432d68;
case 4402558u:goto L432d7e;
case 4402581u:goto L432d95;
default:goto out_flags;}
L432d20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4402464u);r4=p;}
{u32 x=7105544u,p=r4-4;ST(u32,4,p,x,4402466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4402471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4402481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402488u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4402493u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4402499u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4402501u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4402510u);
ST(u32,4,(32u+r4),0u,4402518u);
ST(u8,1,(16u+r4),0u,4402526u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4402536u,4402531u);r4=p;pc=t;goto out;}
L432d68:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402540u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4402545u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4402558u,4402553u);r4=p;pc=t;goto out;}
L432d7e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4402558u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402567u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4402568u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4402581u,4402576u);r4=p;pc=t;goto out;}
L432d95:steps+=1;
X->fpc=4402581u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f432da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4402592u:goto L432da0;
case 4402658u:goto L432de2;
case 4402662u:goto L432de6;
case 4402672u:goto L432df0;
case 4402676u:goto L432df4;
case 4402680u:goto L432df8;
case 4402688u:goto L432e00;
case 4402700u:goto L432e0c;
case 4402705u:goto L432e11;
case 4402709u:goto L432e15;
case 4402713u:goto L432e19;
case 4402721u:goto L432e21;
case 4402732u:goto L432e2c;
case 4402747u:goto L432e3b;
case 4402759u:goto L432e47;
case 4402764u:goto L432e4c;
case 4402768u:goto L432e50;
case 4402772u:goto L432e54;
case 4402780u:goto L432e5c;
case 4402787u:goto L432e63;
case 4402791u:goto L432e67;
case 4402795u:goto L432e6b;
case 4402803u:goto L432e73;
case 4402811u:goto L432e7b;
case 4402815u:goto L432e7f;
case 4402822u:goto L432e86;
case 4402832u:goto L432e90;
case 4402839u:goto L432e97;
case 4402844u:goto L432e9c;
case 4402876u:goto L432ebc;
case 4402908u:goto L432edc;
case 4402939u:goto L432efb;
case 4402949u:goto L432f05;
case 4402953u:goto L432f09;
case 4402961u:goto L432f11;
case 4402965u:goto L432f15;
case 4402971u:goto L432f1b;
case 4402974u:goto L432f1e;
case 4403013u:goto L432f45;
case 4403022u:goto L432f4e;
case 4403025u:goto L432f51;
case 4403034u:goto L432f5a;
case 4403054u:goto L432f6e;
case 4403064u:goto L432f78;
case 4403108u:goto L432fa4;
case 4403127u:goto L432fb7;
case 4403145u:goto L432fc9;
case 4403165u:goto L432fdd;
case 4403178u:goto L432fea;
case 4403191u:goto L432ff7;
case 4403200u:goto L433000;
case 4403218u:goto L433012;
default:goto out_flags;}
L432da0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4402592u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4402595u);r4=p;}
{u32 x=7105504u,p=r4-4;ST(u32,4,p,x,4402597u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4402602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402608u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4402612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4402613u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4402614u);r4=p;}
r0=LD(u32,4,(7721152u),4402615u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402622u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4402626u);
ST(u32,4,(4294967280u+r5),r4,4402632u);
r0=LD(u32,4,(8u+r5),4402635u);
r7=r1;
r1=LD(u32,4,(0u+r0),4402640u);
r2=LD(u32,4,(4u+r0),4402642u);
r0=LD(u32,4,(4u+r7),4402645u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,4402650u);
ST(u32,4,(4294967264u+r5),r2,4402653u);
if(!zf)goto L432de6;
L432de2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L432df0;
L432de6:steps+=4;
r1=LD(u32,4,(12u+r7),4402662u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L432df0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432df8;
L432df4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L432e00;
L432df8:steps+=3;
r1=LD(u32,4,(8u+r7),4402680u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L432e00:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432e11;
L432e0c:steps+=1;
{u32 t=4403248u,p=r4-4;ST(u32,4,p,4402705u,4402700u);r4=p;pc=t;goto out;}
L432e11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432e19;
L432e15:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L432e21;
L432e19:steps+=3;
r1=LD(u32,4,(8u+r7),4402713u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L432e21:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432f5a;
L432e2c:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432e47;
L432e3b:steps+=3;
ST(u32,4,(8u+r5),0u,4402747u);
r2=LD(u32,4,(8u+r5),4402754u);
goto L432e4c;
L432e47:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,4402761u);
L432e4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432e54;
L432e50:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L432e5c;
L432e54:steps+=3;
r1=LD(u32,4,(8u+r7),4402772u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L432e5c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L432e7b;
L432e63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432e6b;
L432e67:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L432e73;
L432e6b:steps+=3;
r1=LD(u32,4,(8u+r7),4402795u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L432e73:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,4402806u);
r2=r1;
L432e7b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L432e90;
L432e7f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4402815u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4402822u,4402817u);r4=p;pc=t;goto out;}
L432e86:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967272u+r5),r3,4402827u);
goto L432e9c;
L432e90:steps+=2;
r1=r2;
{u32 t=4846080u,p=r4-4;ST(u32,4,p,4402839u,4402834u);r4=p;pc=t;goto out;}
L432e97:steps+=2;
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4402841u);
L432e9c:steps+=10;
ST(u32,4,(4294967292u+r5),0u,4402844u);
r2=LD(u32,4,(8u+r5),4402851u);
r1=LD(u32,4,(4u+r7),4402854u);
ST(u8,1,(4294967268u+r5),0u,4402857u);
r0=LD(u32,4,(4294967268u+r5),4402861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4402865u);r4=p;}
r2=LD(u32,4,(16u+r5),4402866u);
r0=r3;
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4402876u,4402871u);r4=p;pc=t;goto out;}
L432ebc:steps+=11;
r1=LD(u32,4,(8u+r5),4402876u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4402884u);
r0=LD(u32,4,(4294967268u+r5),4402888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402892u);r4=p;}
r2=(4294967260u+r5);
r1=1u;
r0=r6;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4402908u,4402903u);r4=p;pc=t;goto out;}
L432edc:steps+=11;
r1=LD(u32,4,(8u+r5),4402908u);
r2=LD(u32,4,(8u+r7),4402911u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4402917u);
r0=LD(u32,4,(4294967268u+r5),4402921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402924u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4402928u);r4=p;}
r1=LD(u32,4,(16u+r5),4402929u);
r0=r6;
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4402939u,4402934u);r4=p;pc=t;goto out;}
L432efb:steps+=4;
r0=LD(u32,4,(4u+r7),4402939u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L432f09;
L432f05:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L432f11;
L432f09:steps+=3;
r6=LD(u32,4,(8u+r7),4402953u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L432f11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L432f1e;
L432f15:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4402965u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4402971u,4402966u);r4=p;pc=t;goto out;}
L432f1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432f1e:steps+=15;
r2=LD(u32,4,(8u+r5),4402974u);
r0=(0u+r3+(r2<<3));
r1=(8u+r3+(r6<<3));
ST(u32,4,(12u+r7),r0,4402984u);
ST(u32,4,(8u+r7),r1,4402987u);
ST(u32,4,(4u+r7),r3,4402990u);
r1=LD(u32,4,(4294967284u+r5),4402993u);
ST(u32,4,(0u+X->fs),r1,4402996u);
{u32 x=LD(u32,4,r4,4403003u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4403004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4403005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4403006u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4403009u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4403010u);r4+=16;goto out;}
L432f45:steps+=3;
r2=LD(u32,4,(4294967272u+r5),4403013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4403022u,4403017u);r4=p;pc=t;goto out;}
L432f4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L432f51:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403027u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4403034u,4403029u);r4=p;pc=t;goto out;}
L432f5a:steps+=8;
r3=LD(u32,4,(8u+r7),4403034u);
r6=LD(u32,4,(16u+r5),4403037u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if(!cf)goto L432fdd;
L432f6e:steps+=4;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403058u);r4=p;}
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4403064u,4403059u);r4=p;pc=t;goto out;}
L432f78:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4403064u);
r0=LD(u32,4,(8u+r7),4403071u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=1u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4403088u);
r2=LD(u32,4,(8u+r5),4403092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403095u);r4=p;}
r2=LD(u32,4,(8u+r5),4403096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403099u);r4=p;}
r2=(4294967260u+r5);
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4403108u,4403103u);r4=p;pc=t;goto out;}
L432fa4:steps+=7;
{u32 x=LD(u32,4,(8u+r7),4403108u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4403108u);}
r7=LD(u32,4,(8u+r7),4403112u);
r1=(4294967288u+r7);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L433012;
L432fb7:steps+=7;
r2=LD(u32,4,(4294967260u+r5),4403127u);
ST(u32,4,(0u+r0),r2,4403130u);
r2=LD(u32,4,(4294967264u+r5),4403132u);
ST(u32,4,(4u+r0),r2,4403135u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4403127u;goto out_flags;}goto L432fb7;}
L432fc9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4403145u);
ST(u32,4,(0u+X->fs),r1,4403148u);
{u32 x=LD(u32,4,r4,4403155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4403156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4403157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4403158u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4403161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4403162u);r4+=16;goto out;}
L432fdd:steps+=5;
r0=(4294967288u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4403168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403169u);r4=p;}
ST(u32,4,(8u+r5),r0,4403170u);
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4403178u,4403173u);r4=p;pc=t;goto out;}
L432fea:steps+=4;
r1=LD(u32,4,(8u+r5),4403178u);
r2=r3;
ST(u32,4,(8u+r7),r0,4403183u);
{u32 t=4407632u,p=r4-4;ST(u32,4,p,4403191u,4403186u);r4=p;pc=t;goto out;}
L432ff7:steps+=4;
r1=(8u+r6);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L433012;
L433000:steps+=7;
r2=LD(u32,4,(4294967260u+r5),4403200u);
ST(u32,4,(0u+r0),r2,4403203u);
r2=LD(u32,4,(4294967264u+r5),4403205u);
ST(u32,4,(4u+r0),r2,4403208u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4403200u;goto out_flags;}goto L433000;}
L433012:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4403218u);
ST(u32,4,(0u+X->fs),r1,4403221u);
{u32 x=LD(u32,4,r4,4403228u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4403229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4403230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4403231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4403234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4403235u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4403248u:goto L433030;
case 4403326u:goto L43307e;
case 4403348u:goto L433094;
case 4403371u:goto L4330ab;
default:goto out_flags;}
L433030:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4403248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403254u);r4=p;}
{u32 x=7105464u,p=r4-4;ST(u32,4,p,x,4403256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4403261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403267u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4403271u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403278u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4403283u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4403289u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4403291u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4403300u);
ST(u32,4,(36u+r4),0u,4403308u);
ST(u8,1,(20u+r4),0u,4403316u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4403326u,4403321u);r4=p;pc=t;goto out;}
L43307e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403330u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4403335u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4403348u,4403343u);r4=p;pc=t;goto out;}
L433094:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4403348u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403357u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4403358u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4403371u,4403366u);r4=p;pc=t;goto out;}
L4330ab:steps+=1;
X->fpc=4403371u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4330b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4403376u:goto L4330b0;
case 4403391u:goto L4330bf;
default:goto out_flags;}
L4330b0:steps+=5;
r0=LD(u32,4,(4u+r4),4403376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403380u);r4=p;}
r0=LD(u32,4,(8u+r4),4403381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403385u);r4=p;}
{u32 t=4409088u,p=r4-4;ST(u32,4,p,4403391u,4403386u);r4=p;pc=t;goto out;}
L4330bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4403394u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4330d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4403408u:goto L4330d0;
case 4403522u:goto L433142;
case 4403532u:goto L43314c;
case 4403536u:goto L433150;
case 4403558u:goto L433166;
case 4403562u:goto L43316a;
case 4403566u:goto L43316e;
case 4403588u:goto L433184;
case 4403600u:goto L433190;
case 4403605u:goto L433195;
case 4403609u:goto L433199;
case 4403613u:goto L43319d;
case 4403635u:goto L4331b3;
case 4403646u:goto L4331be;
case 4403661u:goto L4331cd;
case 4403665u:goto L4331d1;
case 4403667u:goto L4331d3;
case 4403671u:goto L4331d7;
case 4403675u:goto L4331db;
case 4403697u:goto L4331f1;
case 4403704u:goto L4331f8;
case 4403711u:goto L4331ff;
case 4403716u:goto L433204;
case 4403720u:goto L433208;
case 4403726u:goto L43320e;
case 4403734u:goto L433216;
case 4403741u:goto L43321d;
case 4403744u:goto L433220;
case 4403775u:goto L43323f;
case 4403809u:goto L433261;
case 4403842u:goto L433282;
case 4403852u:goto L43328c;
case 4403856u:goto L433290;
case 4403878u:goto L4332a6;
case 4403882u:goto L4332aa;
case 4403897u:goto L4332b9;
case 4403906u:goto L4332c2;
case 4403909u:goto L4332c5;
case 4403943u:goto L4332e7;
case 4403955u:goto L4332f3;
case 4403961u:goto L4332f9;
case 4403973u:goto L433305;
case 4404006u:goto L433326;
case 4404015u:goto L43332f;
case 4404059u:goto L43335b;
case 4404088u:goto L433378;
case 4404093u:goto L43337d;
case 4404114u:goto L433392;
case 4404123u:goto L43339b;
case 4404137u:goto L4333a9;
case 4404166u:goto L4333c6;
case 4404180u:goto L4333d4;
case 4404183u:goto L4333d7;
case 4404189u:goto L4333dd;
case 4404198u:goto L4333e6;
case 4404201u:goto L4333e9;
case 4404225u:goto L433401;
default:goto out_flags;}
L4330d0:steps+=40;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4403408u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403411u);r4=p;}
{u32 x=7105416u,p=r4-4;ST(u32,4,p,x,4403413u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4403418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403424u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4403428u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,4403435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4403438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4403440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403441u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4403445u);
ST(u32,4,(4294967280u+r5),r4,4403451u);
r0=LD(u32,4,(8u+r5),4403454u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4403457u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4403459u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4403461u;if(X->exec(X->cpu,5,67426691579832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4403466u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403466u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403471u;if(X->exec(X->cpu,5,67426691579836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403471u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4403477u;if(X->exec(X->cpu,3,66052302045172ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403477u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403480u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4403481u;if(X->exec(X->cpu,5,67426691579840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403484u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4403485u;if(X->exec(X->cpu,3,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403485u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=4403491u;if(X->exec(X->cpu,5,67426691579844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403491u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967220u+r5),r3,4403494u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4403497u;if(X->exec(X->cpu,3,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403497u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967268u+r5),15u,4403500u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4403507u;if(X->exec(X->cpu,5,67426691579848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403507u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967264u+r5),r6,4403510u);
ST(u8,1,(4294967248u+r5),0u,4403513u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4403522u,4403517u);r4=p;pc=t;goto out;}
L433142:steps+=4;
ST(u32,4,(4294967292u+r5),r6,4403522u);
r1=LD(u32,4,(4u+r3),4403525u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433150;
L43314c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L433166;
L433150:steps+=8;
r2=LD(u32,4,(12u+r3),4403536u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403546u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403546u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L433166:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43316e;
L43316a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L433184;
L43316e:steps+=8;
r2=LD(u32,4,(8u+r3),4403566u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403576u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L433184:steps+=4;
r2=89478485u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433195;
L433190:steps+=1;
{u32 t=4404240u,p=r4-4;ST(u32,4,p,4403605u,4403600u);r4=p;pc=t;goto out;}
L433195:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43319d;
L433199:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4331b3;
L43319d:steps+=8;
r2=LD(u32,4,(8u+r3),4403613u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403623u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403623u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4331b3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433305;
L4331be:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=89478485u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4331d1;
L4331cd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4331d3;
L4331d1:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4331d3:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4331db;
L4331d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4331f1;
L4331db:steps+=8;
r2=LD(u32,4,(8u+r3),4403675u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403685u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403685u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4331f1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433204;
L4331f8:steps+=2;
r1=r3;
{u32 t=4397872u,p=r4-4;ST(u32,4,p,4403711u,4403706u);r4=p;pc=t;goto out;}
L4331ff:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L433204:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433216;
L433208:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403720u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4403726u,4403721u);r4=p;pc=t;goto out;}
L43320e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967212u+r5),r0,4403729u);
goto L433220;
L433216:steps+=2;
r1=r7;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4403741u,4403736u);r4=p;pc=t;goto out;}
L43321d:steps+=1;
ST(u32,4,(4294967212u+r5),r0,4403741u);
L433220:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4403744u);
r2=LD(u32,4,(4u+r3),4403748u);
ST(u8,1,(4294967220u+r5),0u,4403751u);
r1=LD(u32,4,(4294967220u+r5),4403755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403758u);r4=p;}
r1=LD(u32,4,(4294967220u+r5),4403759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403762u);r4=p;}
r1=LD(u32,4,(16u+r5),4403763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403766u);r4=p;}
ST(u32,4,(4294967216u+r5),r0,4403767u);
{u32 t=4414960u,p=r4-4;ST(u32,4,p,4403775u,4403770u);r4=p;pc=t;goto out;}
L43323f:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967220u+r5),0u,4403780u);
r2=LD(u32,4,(4294967220u+r5),4403784u);
r0=LD(u32,4,(4294967220u+r5),4403787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403792u);r4=p;}
r1=(4294967224u+r5);
r2=1u;
ST(u32,4,(4294967216u+r5),r6,4403801u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4403809u,4403804u);r4=p;pc=t;goto out;}
L433261:steps+=12;
r1=LD(u32,4,(8u+r3),4403809u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967220u+r5),0u,4403815u);
r2=LD(u32,4,(4294967220u+r5),4403819u);
r0=LD(u32,4,(4294967220u+r5),4403822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403825u);r4=p;}
r2=LD(u32,4,(16u+r5),4403826u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403833u);r4=p;}
ST(u32,4,(4294967216u+r5),r6,4403834u);
{u32 t=4414960u,p=r4-4;ST(u32,4,p,4403842u,4403837u);r4=p;pc=t;goto out;}
L433282:steps+=4;
r1=LD(u32,4,(4u+r3),4403842u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433290;
L43328c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4332a6;
L433290:steps+=8;
r2=LD(u32,4,(8u+r3),4403856u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403866u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403866u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4332a6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4332c5;
L4332aa:steps+=6;
r2=LD(u32,4,(4294967220u+r5),4403882u);
r0=LD(u32,4,(8u+r3),4403885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4403888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4403889u);r4=p;}
r0=r1;
{u32 t=4409088u,p=r4-4;ST(u32,4,p,4403897u,4403892u);r4=p;pc=t;goto out;}
L4332b9:steps+=3;
r1=LD(u32,4,(4u+r3),4403897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4403900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4403906u,4403901u);r4=p;pc=t;goto out;}
L4332c2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4332c5:steps+=11;
r0=LD(u32,4,(4294967212u+r5),4403909u);
r2=(0u+r7+(r7<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(3u+r6+(r6<<1));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r2,4403929u);
ST(u32,4,(8u+r3),r1,4403932u);
ST(u32,4,(4u+r3),r0,4403935u);
goto L4333d7;
L4332e7:steps+=4;
r6=LD(u32,4,(4294967212u+r5),4403943u);
r1=LD(u32,4,(4294967216u+r5),4403946u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403949u);r4=p;}
{u32 t=4403376u,p=r4-4;ST(u32,4,p,4403955u,4403950u);r4=p;pc=t;goto out;}
L4332f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4403955u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4403961u,4403956u);r4=p;pc=t;goto out;}
L4332f9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403964u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4403966u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4403973u,4403968u);r4=p;pc=t;goto out;}
L433305:steps+=13;
r7=LD(u32,4,(8u+r3),4403973u);
r6=LD(u32,4,(16u+r5),4403976u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4403988u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4403988u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404003u);r4=p;}
if(!cf)goto L43339b;
L433326:steps+=3;
r2=(48u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404009u);r4=p;}
{u32 t=4407696u,p=r4-4;ST(u32,4,p,4404015u,4404010u);r4=p;pc=t;goto out;}
L43332f:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4404015u);
r7=LD(u32,4,(8u+r3),4404019u);
r1=(4294967224u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404025u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404035u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404035u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4399984u,p=r4-4;ST(u32,4,p,4404059u,4404054u);r4=p;pc=t;goto out;}
L43335b:steps+=8;
r0=LD(u32,4,(16u+r5),4404059u);
ST(u32,4,(4294967292u+r5),0u,4404062u);
{u32 x=LD(u32,4,(8u+r3),4404069u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4404069u);}
r3=LD(u32,4,(8u+r3),4404073u);
{u32 x=r3,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4404079u);r4=p;}
r7=(4294967224u+r5);
{u32 t=4409152u,p=r4-4;ST(u32,4,p,4404088u,4404083u);r4=p;pc=t;goto out;}
L433378:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4333d7;
L43337d:steps+=7;
r1=LD(u32,4,(4294967220u+r5),4404093u);
r2=LD(u32,4,(16u+r5),4404096u);
r1=LD(u32,4,(8u+r1),4404099u);
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404108u);r4=p;}
{u32 t=4403376u,p=r4-4;ST(u32,4,p,4404114u,4404109u);r4=p;pc=t;goto out;}
L433392:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404116u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4404123u,4404118u);r4=p;pc=t;goto out;}
L43339b:steps+=5;
r0=(4294967248u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404126u);r4=p;}
r2=r7;
ST(u32,4,(4294967216u+r5),r0,4404129u);
{u32 t=4407696u,p=r4-4;ST(u32,4,p,4404137u,4404132u);r4=p;pc=t;goto out;}
L4333a9:steps+=11;
ST(u32,4,(8u+r3),r0,4404137u);
ST(u8,1,(4294967220u+r5),0u,4404140u);
r0=LD(u32,4,(4294967220u+r5),4404144u);
r1=LD(u32,4,(4294967220u+r5),4404147u);
r2=LD(u32,4,(4294967220u+r5),4404150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404153u);r4=p;}
r0=LD(u32,4,(4294967216u+r5),4404154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404157u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404158u);r4=p;}
r1=r6;
{u32 t=4412816u,p=r4-4;ST(u32,4,p,4404166u,4404161u);r4=p;pc=t;goto out;}
L4333c6:steps+=5;
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404169u);r4=p;}
r7=(4294967224u+r5);
r0=r6;
{u32 t=4409152u,p=r4-4;ST(u32,4,p,4404180u,4404175u);r4=p;pc=t;goto out;}
L4333d4:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4333d7:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),4404183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4333e9;
L4333dd:steps+=3;
r1=LD(u32,4,(4294967248u+r5),4404189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404192u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4404198u,4404193u);r4=p;pc=t;goto out;}
L4333e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4333e9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4404201u);
ST(u32,4,(0u+X->fs),r1,4404204u);
{u32 x=LD(u32,4,r4,4404211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4404212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4404213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4404214u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),4404215u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4404225u,4404220u);r4=p;pc=t;goto out;}
L433401:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4404227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4404228u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404240u:goto L433410;
case 4404318u:goto L43345e;
case 4404340u:goto L433474;
case 4404363u:goto L43348b;
default:goto out_flags;}
L433410:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4404240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4404246u);r4=p;}
{u32 x=7105368u,p=r4-4;ST(u32,4,p,x,4404248u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4404253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404259u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4404263u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404270u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4404275u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4404281u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4404283u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4404292u);
ST(u32,4,(36u+r4),0u,4404300u);
ST(u8,1,(20u+r4),0u,4404308u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4404318u,4404313u);r4=p;pc=t;goto out;}
L43345e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404322u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4404327u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4404340u,4404335u);r4=p;pc=t;goto out;}
L433474:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4404340u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404349u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4404350u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4404363u,4404358u);r4=p;pc=t;goto out;}
L43348b:steps+=1;
X->fpc=4404363u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404368u:goto L433490;
case 4404375u:goto L433497;
case 4404380u:goto L43349c;
case 4404390u:goto L4334a6;
default:goto out_flags;}
L433490:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404368u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4334a6;
L433497:steps+=1;
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4404380u,4404375u);r4=p;pc=t;goto out;}
L43349c:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4404375u;goto out_flags;}goto L433497;}
L4334a6:steps+=2;
{u32 x=LD(u32,4,r4,4404390u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4404391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4334b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4404400u:goto L4334b0;
case 4404473u:goto L4334f9;
case 4404487u:goto L433507;
case 4404491u:goto L43350b;
case 4404515u:goto L433523;
case 4404519u:goto L433527;
case 4404523u:goto L43352b;
case 4404547u:goto L433543;
case 4404559u:goto L43354f;
case 4404564u:goto L433554;
case 4404568u:goto L433558;
case 4404572u:goto L43355c;
case 4404596u:goto L433574;
case 4404607u:goto L43357f;
case 4404622u:goto L43358e;
case 4404626u:goto L433592;
case 4404628u:goto L433594;
case 4404632u:goto L433598;
case 4404636u:goto L43359c;
case 4404660u:goto L4335b4;
case 4404667u:goto L4335bb;
case 4404674u:goto L4335c2;
case 4404679u:goto L4335c7;
case 4404683u:goto L4335cb;
case 4404690u:goto L4335d2;
case 4404701u:goto L4335dd;
case 4404708u:goto L4335e4;
case 4404714u:goto L4335ea;
case 4404758u:goto L433616;
case 4404808u:goto L433648;
case 4404857u:goto L433679;
case 4404867u:goto L433683;
case 4404871u:goto L433687;
case 4404895u:goto L43369f;
case 4404908u:goto L4336ac;
case 4404918u:goto L4336b6;
case 4404927u:goto L4336bf;
case 4404936u:goto L4336c8;
case 4404972u:goto L4336ec;
case 4404991u:goto L4336ff;
case 4404997u:goto L433705;
case 4405009u:goto L433711;
case 4405044u:goto L433734;
case 4405056u:goto L433740;
case 4405105u:goto L433771;
case 4405133u:goto L43378d;
case 4405161u:goto L4337a9;
case 4405170u:goto L4337b2;
case 4405190u:goto L4337c6;
case 4405236u:goto L4337f4;
case 4405247u:goto L4337ff;
case 4405258u:goto L43380a;
case 4405269u:goto L433815;
case 4405293u:goto L43382d;
default:goto out_flags;}
L4334b0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4404400u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4404403u);r4=p;}
{u32 x=7152411u,p=r4-4;ST(u32,4,p,x,4404405u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4404410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404416u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4404423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,4404430u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4404433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404436u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4404440u);
ST(u32,4,(4294967280u+r5),r4,4404446u);
r0=LD(u32,4,(8u+r5),4404449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404452u);r4=p;}
r0=(4294967020u+r5);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404461u);r4=p;}
ST(u32,4,(4294967016u+r5),r3,4404462u);
{u32 t=4405760u,p=r4-4;ST(u32,4,p,4404473u,4404468u);r4=p;pc=t;goto out;}
L4334f9:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4404473u);
r1=LD(u32,4,(4u+r3),4404480u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43350b;
L433507:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433523;
L43350b:steps+=9;
r6=LD(u32,4,(12u+r3),4404491u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404501u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L433523:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43352b;
L433527:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L433543;
L43352b:steps+=9;
r7=LD(u32,4,(8u+r3),4404523u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404533u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404533u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L433543:steps+=4;
r2=17318416u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433554;
L43354f:steps+=1;
{u32 t=4405312u,p=r4-4;ST(u32,4,p,4404564u,4404559u);r4=p;pc=t;goto out;}
L433554:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43355c;
L433558:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L433574;
L43355c:steps+=9;
r7=LD(u32,4,(8u+r3),4404572u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404582u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L433574:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433711;
L43357f:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=17318416u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L433592;
L43358e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433594;
L433592:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L433594:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43359c;
L433598:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4335b4;
L43359c:steps+=9;
r7=LD(u32,4,(8u+r3),4404636u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404646u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4335b4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4335c7;
L4335bb:steps+=2;
r1=r3;
{u32 t=4398080u,p=r4-4;ST(u32,4,p,4404674u,4404669u);r4=p;pc=t;goto out;}
L4335c2:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4335c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4335dd;
L4335cb:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4404683u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4404690u,4404685u);r4=p;pc=t;goto out;}
L4335d2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967008u+r5),r0,4404693u);
goto L4335ea;
L4335dd:steps+=2;
r1=r6;
{u32 t=4407920u,p=r4-4;ST(u32,4,p,4404708u,4404703u);r4=p;pc=t;goto out;}
L4335e4:steps+=1;
ST(u32,4,(4294967008u+r5),r0,4404708u);
L4335ea:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4404714u);
r1=LD(u32,4,(4u+r3),4404718u);
ST(u8,1,(4294967016u+r5),0u,4404721u);
r2=LD(u32,4,(4294967016u+r5),4404728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404734u);r4=p;}
r2=LD(u32,4,(4294967016u+r5),4404735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404742u);r4=p;}
ST(u32,4,(4294967012u+r5),r0,4404743u);
r0=LD(u32,4,(16u+r5),4404749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404752u);r4=p;}
{u32 t=4415104u,p=r4-4;ST(u32,4,p,4404758u,4404753u);r4=p;pc=t;goto out;}
L433616:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967016u+r5),0u,4404761u);
r1=LD(u32,4,(4294967016u+r5),4404768u);
r2=LD(u32,4,(4294967016u+r5),4404774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404780u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404783u);r4=p;}
r0=(4294967020u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404791u);r4=p;}
r1=1u;
ST(u32,4,(4294967012u+r5),r7,4404797u);
{u32 t=4408848u,p=r4-4;ST(u32,4,p,4404808u,4404803u);r4=p;pc=t;goto out;}
L433648:steps+=13;
r0=LD(u32,4,(8u+r3),4404808u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967016u+r5),0u,4404814u);
r1=LD(u32,4,(4294967016u+r5),4404821u);
r2=LD(u32,4,(4294967016u+r5),4404827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4404833u);r4=p;}
r1=LD(u32,4,(16u+r5),4404834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4404837u);r4=p;}
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4404844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404845u);r4=p;}
ST(u32,4,(4294967012u+r5),r7,4404846u);
{u32 t=4415104u,p=r4-4;ST(u32,4,p,4404857u,4404852u);r4=p;pc=t;goto out;}
L433679:steps+=4;
r1=LD(u32,4,(4u+r3),4404857u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433687;
L433683:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43369f;
L433687:steps+=9;
r7=LD(u32,4,(8u+r3),4404871u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4404881u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4404881u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43369f:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967016u+r5),r0,4404900u);
if(zf)goto L4336c8;
L4336ac:steps+=3;
r7=LD(u32,4,(8u+r3),4404908u);
r0=r1;
{u32 t=4404368u,p=r4-4;ST(u32,4,p,4404918u,4404913u);r4=p;pc=t;goto out;}
L4336b6:steps+=3;
r0=LD(u32,4,(4u+r3),4404918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4404921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4404927u,4404922u);r4=p;pc=t;goto out;}
L4336bf:steps+=2;
r0=LD(u32,4,(4294967016u+r5),4404927u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4336c8:steps+=9;
r1=LD(u32,4,(4294967008u+r5),4404936u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4404958u);
ST(u32,4,(8u+r3),r0,4404961u);
ST(u32,4,(4u+r3),r1,4404964u);
goto L43380a;
L4336ec:steps+=4;
r6=LD(u32,4,(4294967008u+r5),4404972u);
r7=LD(u32,4,(4294967012u+r5),4404978u);
r0=r6;
{u32 t=4404368u,p=r4-4;ST(u32,4,p,4404991u,4404986u);r4=p;pc=t;goto out;}
L4336ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4404991u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4404997u,4404992u);r4=p;pc=t;goto out;}
L433705:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4405000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4405002u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4405009u,4405004u);r4=p;pc=t;goto out;}
L433711:steps+=14;
r6=LD(u32,4,(8u+r3),4405009u);
r7=LD(u32,4,(16u+r5),4405012u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4405024u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4405024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405041u);r4=p;}
if(!cf)goto L4337b2;
L433734:steps+=3;
r2=(248u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405050u);r4=p;}
{u32 t=4407824u,p=r4-4;ST(u32,4,p,4405056u,4405051u);r4=p;pc=t;goto out;}
L433740:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4405056u);
r1=LD(u32,4,(8u+r3),4405060u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(8u+r3),4405065u);
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4405073u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4405073u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967020u+r5);
{u32 t=4400416u,p=r4-4;ST(u32,4,p,4405105u,4405100u);r4=p;pc=t;goto out;}
L433771:steps+=6;
r1=LD(u32,4,(16u+r5),4405105u);
ST(u32,4,(4294967292u+r5),0u,4405108u);
{u32 x=LD(u32,4,(8u+r3),4405115u),y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4405115u);}
r3=LD(u32,4,(8u+r3),4405122u);
{u32 x=r3,y=(4294967048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4337ff;
L43378d:steps+=6;
r1=LD(u32,4,(4294967016u+r5),4405133u);
r7=LD(u32,4,(8u+r1),4405139u);
r0=LD(u32,4,(16u+r5),4405142u);
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4404368u,p=r4-4;ST(u32,4,p,4405161u,4405156u);r4=p;pc=t;goto out;}
L4337a9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4405161u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4405163u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4405170u,4405165u);r4=p;pc=t;goto out;}
L4337b2:steps+=5;
r0=(4294967048u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405176u);r4=p;}
r2=r6;
ST(u32,4,(4294967012u+r5),r0,4405179u);
{u32 t=4407824u,p=r4-4;ST(u32,4,p,4405190u,4405185u);r4=p;pc=t;goto out;}
L4337c6:steps+=12;
ST(u8,1,(4294967016u+r5),0u,4405190u);
r2=LD(u32,4,(4294967016u+r5),4405197u);
r1=LD(u32,4,(4294967016u+r5),4405203u);
ST(u32,4,(8u+r3),r0,4405209u);
r0=LD(u32,4,(4294967016u+r5),4405212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4405218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4405220u);r4=p;}
r1=LD(u32,4,(4294967012u+r5),4405221u);
r0=r6;
r3=r7;
{u32 t=4412912u,p=r4-4;ST(u32,4,p,4405236u,4405231u);r4=p;pc=t;goto out;}
L4337f4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(248u+r7);
r1=r7;
L4337ff:steps+=2;
r0=(4294967020u+r5);
{u32 t=4407872u,p=r4-4;ST(u32,4,p,4405258u,4405253u);r4=p;pc=t;goto out;}
L43380a:steps+=2;
r6=(4294967020u+r5);
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4405269u,4405264u);r4=p;pc=t;goto out;}
L433815:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4405269u);
ST(u32,4,(0u+X->fs),r1,4405272u);
{u32 x=LD(u32,4,r4,4405279u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4405280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4405281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4405282u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),4405283u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4405293u,4405288u);r4=p;pc=t;goto out;}
L43382d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4405295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4405296u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405312u:goto L433840;
case 4405390u:goto L43388e;
case 4405412u:goto L4338a4;
case 4405435u:goto L4338bb;
default:goto out_flags;}
L433840:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405318u);r4=p;}
{u32 x=7105320u,p=r4-4;ST(u32,4,p,x,4405320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4405325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405331u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4405335u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405342u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4405347u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4405353u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4405355u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4405364u);
ST(u32,4,(36u+r4),0u,4405372u);
ST(u8,1,(20u+r4),0u,4405380u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4405390u,4405385u);r4=p;pc=t;goto out;}
L43388e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405394u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4405399u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4405412u,4405407u);r4=p;pc=t;goto out;}
L4338a4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4405412u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4405421u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4405422u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4405435u,4405430u);r4=p;pc=t;goto out;}
L4338bb:steps+=1;
X->fpc=4405435u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4338c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405440u:goto L4338c0;
case 4405504u:goto L433900;
case 4405536u:goto L433920;
case 4405569u:goto L433941;
default:goto out_flags;}
L4338c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405440u);r4=p;}
{u32 x=7070211u,p=r4-4;ST(u32,4,p,x,4405442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4405447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405455u);r4=p;}
r0=LD(u32,4,(7721152u),4405456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405463u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4405468u);
r6=LD(u32,4,(28u+r4),4405474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405482u);r4=p;}
ST(u32,4,(24u+r6),15u,4405483u);
ST(u32,4,(20u+r6),r3,4405490u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405493u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4405496u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405504u,4405499u);r4=p;pc=t;goto out;}
L433900:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405504u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4405509u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405516u);r4=p;}
ST(u32,4,(24u+r1),15u,4405517u);
ST(u32,4,(20u+r1),r3,4405524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405527u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405528u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405536u,4405531u);r4=p;pc=t;goto out;}
L433920:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405536u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4405541u);
r0=(56u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405549u);r4=p;}
ST(u32,4,(24u+r1),15u,4405550u);
ST(u32,4,(20u+r1),r3,4405557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405560u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405561u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405569u,4405564u);r4=p;pc=t;goto out;}
L433941:steps+=46;
r0=LD(u32,4,(84u+r7),4405569u);
ST(u32,4,(84u+r6),r0,4405572u);
r1=LD(u32,4,(88u+r7),4405575u);
ST(u32,4,(88u+r6),r1,4405578u);
r2=LD(u32,4,(92u+r7),4405581u);
ST(u32,4,(92u+r6),r2,4405584u);
r0=LD(u32,4,(96u+r7),4405587u);
ST(u32,4,(96u+r6),r0,4405590u);
r1=LD(u32,4,(100u+r7),4405593u);
ST(u32,4,(100u+r6),r1,4405596u);
r2=LD(u32,4,(104u+r7),4405599u);
ST(u32,4,(104u+r6),r2,4405602u);
r0=LD(u32,4,(108u+r7),4405605u);
ST(u32,4,(108u+r6),r0,4405608u);
r1=LD(u32,4,(112u+r7),4405611u);
ST(u32,4,(112u+r6),r1,4405614u);
r2=LD(u32,4,(116u+r7),4405617u);
ST(u32,4,(116u+r6),r2,4405620u);
r0=LD(u32,4,(120u+r7),4405623u);
ST(u32,4,(120u+r6),r0,4405626u);
r1=LD(u32,4,(124u+r7),4405629u);
ST(u32,4,(124u+r6),r1,4405632u);
r2=LD(u32,4,(128u+r7),4405635u);
ST(u32,4,(128u+r6),r2,4405641u);
r0=LD(u8,1,(132u+r7),4405647u);
ST(u8,1,(132u+r6),((r0>>0)&255u),4405654u);
r1=LD(u8,1,(133u+r7),4405660u);
ST(u8,1,(133u+r6),((r1>>0)&255u),4405667u);
r2=LD(u8,1,(134u+r7),4405673u);
ST(u8,1,(134u+r6),((r2>>0)&255u),4405680u);
r0=LD(u8,1,(135u+r7),4405686u);
ST(u8,1,(135u+r6),((r0>>0)&255u),4405693u);
r1=LD(u8,1,(136u+r7),4405699u);
ST(u8,1,(136u+r6),((r1>>0)&255u),4405706u);
r2=LD(u8,1,(137u+r7),4405712u);
ST(u8,1,(137u+r6),((r2>>0)&255u),4405719u);
r0=LD(u8,1,(138u+r7),4405725u);
ST(u8,1,(138u+r6),((r0>>0)&255u),4405732u);
r0=r6;
r1=LD(u32,4,(12u+r4),4405740u);
ST(u32,4,(0u+X->fs),r1,4405744u);
{u32 x=LD(u32,4,r4,4405751u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4405752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4405753u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4405757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4405760u:goto L433a00;
case 4405813u:goto L433a35;
case 4405831u:goto L433a47;
case 4405864u:goto L433a68;
case 4405880u:goto L433a78;
case 4405922u:goto L433aa2;
case 4405951u:goto L433abf;
case 4405998u:goto L433aee;
case 4406033u:goto L433b11;
default:goto out_flags;}
L433a00:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405760u);r4=p;}
{u32 x=7136781u,p=r4-4;ST(u32,4,p,x,4405762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4405767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4405774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405775u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4405776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4405778u);r4=p;}
r0=LD(u32,4,(7721152u),4405779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405786u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4405791u);
r5=LD(u32,4,(44u+r4),4405797u);
r6=LD(u32,4,(40u+r4),4405801u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4405805u);r4=p;}
r1=r5;
{u32 t=4406720u,p=r4-4;ST(u32,4,p,4405813u,4405808u);r4=p;pc=t;goto out;}
L433a35:steps+=6;
r0=(16u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405821u);r4=p;}
ST(u32,4,(36u+r4),r3,4405822u);
{u32 t=4406976u,p=r4-4;ST(u32,4,p,4405831u,4405826u);r4=p;pc=t;goto out;}
L433a47:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405831u);r4=p;}
r1=(32u+r6);
ST(u8,1,(36u+r4),1u,4405836u);
r0=(32u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405844u);r4=p;}
ST(u32,4,(24u+r1),15u,4405845u);
ST(u32,4,(20u+r1),r3,4405852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405855u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405856u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405864u,4405859u);r4=p;pc=t;goto out;}
L433a68:steps+=4;
r3=(60u+r5);
r7=(60u+r6);
ST(u8,1,(32u+r4),2u,4405870u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,4405880u,4405875u);r4=p;pc=t;goto out;}
L433a78:steps+=14;
ST(u8,1,(32u+r4),3u,4405880u);
r1=LD(u32,4,(76u+r5),4405885u);
ST(u32,4,(76u+r6),r1,4405888u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405893u);r4=p;}
r1=(80u+r6);
r0=(80u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405901u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4405907u);
ST(u32,4,(20u+r1),r3,4405910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405913u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405914u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405922u,4405917u);r4=p;pc=t;goto out;}
L433aa2:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405922u);r4=p;}
r1=(108u+r6);
ST(u8,1,(36u+r4),4u,4405927u);
r0=(108u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405935u);r4=p;}
ST(u32,4,(24u+r1),r7,4405936u);
ST(u32,4,(20u+r1),r3,4405939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405942u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405943u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405951u,4405946u);r4=p;pc=t;goto out;}
L433abf:steps+=12;
ST(u8,1,(32u+r4),5u,4405951u);
r2=LD(u32,4,(136u+r5),4405956u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405962u);r4=p;}
r1=(140u+r6);
ST(u32,4,(136u+r6),r2,4405970u);
r0=(140u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4405982u);r4=p;}
ST(u32,4,(24u+r1),r7,4405983u);
ST(u32,4,(20u+r1),r3,4405986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4405989u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4405990u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4405998u,4405993u);r4=p;pc=t;goto out;}
L433aee:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4405998u);r4=p;}
r1=(168u+r6);
ST(u8,1,(36u+r4),6u,4406006u);
r0=(168u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406017u);r4=p;}
ST(u32,4,(24u+r1),r7,4406018u);
ST(u32,4,(20u+r1),r3,4406021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406024u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4406025u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4406033u,4406028u);r4=p;pc=t;goto out;}
L433b11:steps+=46;
r0=LD(u32,4,(196u+r5),4406033u);
ST(u32,4,(196u+r6),r0,4406039u);
r1=LD(u32,4,(200u+r5),4406045u);
ST(u32,4,(200u+r6),r1,4406051u);
r2=LD(u32,4,(204u+r5),4406057u);
ST(u32,4,(204u+r6),r2,4406063u);
r0=LD(u32,4,(208u+r5),4406069u);
ST(u32,4,(208u+r6),r0,4406075u);
r1=LD(u32,4,(212u+r5),4406081u);
ST(u32,4,(212u+r6),r1,4406087u);
r2=LD(u32,4,(216u+r5),4406093u);
ST(u32,4,(216u+r6),r2,4406099u);
r0=LD(u32,4,(220u+r5),4406105u);
ST(u32,4,(220u+r6),r0,4406111u);
r1=LD(u32,4,(224u+r5),4406117u);
ST(u32,4,(224u+r6),r1,4406123u);
r2=LD(u32,4,(228u+r5),4406129u);
ST(u32,4,(228u+r6),r2,4406135u);
r0=LD(u32,4,(232u+r5),4406141u);
ST(u32,4,(232u+r6),r0,4406147u);
r1=LD(u32,4,(236u+r5),4406153u);
ST(u32,4,(236u+r6),r1,4406159u);
r2=LD(u8,1,(240u+r5),4406165u);
ST(u8,1,(240u+r6),((r2>>0)&255u),4406172u);
r0=LD(u8,1,(241u+r5),4406178u);
ST(u8,1,(241u+r6),((r0>>0)&255u),4406185u);
r1=LD(u8,1,(242u+r5),4406191u);
ST(u8,1,(242u+r6),((r1>>0)&255u),4406198u);
r2=LD(u8,1,(243u+r5),4406204u);
ST(u8,1,(243u+r6),((r2>>0)&255u),4406211u);
r0=LD(u8,1,(244u+r5),4406217u);
ST(u8,1,(244u+r6),((r0>>0)&255u),4406224u);
r1=LD(u8,1,(245u+r5),4406230u);
ST(u8,1,(245u+r6),((r1>>0)&255u),4406237u);
r2=LD(u8,1,(246u+r5),4406243u);
ST(u8,1,(246u+r6),((r2>>0)&255u),4406250u);
r0=r6;
r1=LD(u32,4,(24u+r4),4406258u);
ST(u32,4,(0u+X->fs),r1,4406262u);
{u32 x=LD(u32,4,r4,4406269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4406270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406272u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4406273u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4406277u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406288u:goto L433c10;
case 4406345u:goto L433c49;
case 4406349u:goto L433c4d;
case 4406375u:goto L433c67;
case 4406388u:goto L433c74;
case 4406396u:goto L433c7c;
case 4406401u:goto L433c81;
case 4406405u:goto L433c85;
case 4406411u:goto L433c8b;
case 4406416u:goto L433c90;
case 4406423u:goto L433c97;
case 4406459u:goto L433cbb;
case 4406464u:goto L433cc0;
case 4406475u:goto L433ccb;
case 4406480u:goto L433cd0;
case 4406483u:goto L433cd3;
case 4406495u:goto L433cdf;
case 4406498u:goto L433ce2;
case 4406520u:goto L433cf8;
case 4406528u:goto L433d00;
case 4406537u:goto L433d09;
default:goto out_flags;}
L433c10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406288u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4406291u);r4=p;}
{u32 x=7119136u,p=r4-4;ST(u32,4,p,x,4406293u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4406298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406304u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406310u);r4=p;}
r0=LD(u32,4,(7721152u),4406311u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406318u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4406322u);
ST(u32,4,(4294967280u+r5),r4,4406328u);
r7=r1;
r3=LD(u32,4,(8u+r5),4406333u);
r0=LD(u32,4,(4u+r7),4406336u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433c4d;
L433c49:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433c67;
L433c4d:steps+=10;
r1=LD(u32,4,(8u+r7),4406349u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4406359u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4406359u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L433c67:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r1,4406377u);
ST(u32,4,(8u+r3),r1,4406380u);
ST(u32,4,(12u+r3),r1,4406383u);
if(zf)goto L433ce2;
L433c74:steps+=2;
{u32 x=r6,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433c81;
L433c7c:steps+=1;
{u32 t=4215744u,p=r4-4;ST(u32,4,p,4406401u,4406396u);r4=p;pc=t;goto out;}
L433c81:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433c90;
L433c85:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406405u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4406411u,4406406u);r4=p;pc=t;goto out;}
L433c8b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L433c97;
L433c90:steps+=2;
r1=r6;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,4406423u,4406418u);r4=p;pc=t;goto out;}
L433c97:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r3),r0,4406435u);
ST(u32,4,(8u+r3),r0,4406438u);
ST(u32,4,(12u+r3),r2,4406441u);
ST(u32,4,(4294967292u+r5),0u,4406444u);
r6=LD(u32,4,(8u+r7),4406451u);
{u32 x=LD(u32,4,(4u+r7),4406454u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433cc0;
L433cbb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406464u,4406459u);r4=p;pc=t;goto out;}
L433cc0:steps+=4;
r0=LD(u32,4,(4u+r7),4406464u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),4406467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,4406470u);
if((cf|zf))goto L433cd3;
L433ccb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406480u,4406475u);r4=p;pc=t;goto out;}
L433cd0:steps+=1;
r0=LD(u32,4,(4294967276u+r5),4406480u);
L433cd3:steps+=6;
r2=LD(u32,4,(4u+r3),4406483u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406489u);r4=p;}
{u32 t=4408000u,p=r4-4;ST(u32,4,p,4406495u,4406490u);r4=p;pc=t;goto out;}
L433cdf:steps+=1;
ST(u32,4,(8u+r3),r0,4406495u);
L433ce2:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),4406500u);
ST(u32,4,(0u+X->fs),r1,4406503u);
{u32 x=LD(u32,4,r4,4406510u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4406511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406513u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4406516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4406517u);r4+=8;goto out;}
L433cf8:steps+=2;
r6=LD(u32,4,(8u+r5),4406520u);
{u32 t=4410976u,p=r4-4;ST(u32,4,p,4406528u,4406523u);r4=p;pc=t;goto out;}
L433d00:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406528u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406530u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4406537u,4406532u);r4=p;pc=t;goto out;}
L433d09:steps+=1;
X->fpc=4406537u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406544u:goto L433d10;
case 4406561u:goto L433d21;
case 4406565u:goto L433d25;
case 4406573u:goto L433d2d;
case 4406586u:goto L433d3a;
case 4406594u:goto L433d42;
case 4406599u:goto L433d47;
case 4406603u:goto L433d4b;
case 4406609u:goto L433d51;
case 4406614u:goto L433d56;
case 4406621u:goto L433d5d;
case 4406641u:goto L433d71;
case 4406646u:goto L433d76;
case 4406658u:goto L433d82;
case 4406663u:goto L433d87;
case 4406667u:goto L433d8b;
case 4406687u:goto L433d9f;
case 4406696u:goto L433da8;
case 4406699u:goto L433dab;
case 4406702u:goto L433dae;
default:goto out_flags;}
L433d10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406550u);r4=p;}
r0=LD(u32,4,(4u+r3),4406551u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406558u);r4=p;}
if(!zf)goto L433d25;
L433d21:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433d2d;
L433d25:steps+=3;
r6=LD(u32,4,(8u+r3),4406565u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L433d2d:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4406575u);
ST(u32,4,(8u+r7),r1,4406578u);
ST(u32,4,(12u+r7),r1,4406581u);
if(zf)goto L433dae;
L433d3a:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433d47;
L433d42:steps+=1;
{pc=4308848u;goto out_flags;}
L433d47:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433d56;
L433d4b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406603u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4406609u,4406604u);r4=p;pc=t;goto out;}
L433d51:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L433d5d;
L433d56:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4406621u,4406616u);r4=p;pc=t;goto out;}
L433d5d:steps+=7;
ST(u32,4,(4u+r7),r0,4406621u);
ST(u32,4,(8u+r7),r0,4406624u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4406630u);
r6=LD(u32,4,(8u+r3),4406633u);
{u32 x=LD(u32,4,(4u+r3),4406636u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433d76;
L433d71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406646u,4406641u);r4=p;pc=t;goto out;}
L433d76:steps+=4;
r2=LD(u32,4,(4u+r3),4406646u);
{u32 x=r2,y=(LD(u32,4,(8u+r3),4406649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r2,4406652u);
if((cf|zf))goto L433d8b;
L433d82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406663u,4406658u);r4=p;pc=t;goto out;}
L433d87:steps+=1;
r2=LD(u32,4,(4u+r4),4406663u);
L433d8b:steps+=6;
r1=LD(u32,4,(4u+r7),4406667u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L433dab;
L433d9f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4406688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406690u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4406696u,4406691u);r4=p;pc=t;goto out;}
L433da8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L433dab:steps+=1;
ST(u32,4,(8u+r7),r6,4406699u);
L433dae:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4406704u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4406707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4406708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406720u:goto L433dc0;
case 4406777u:goto L433df9;
case 4406781u:goto L433dfd;
case 4406805u:goto L433e15;
case 4406818u:goto L433e22;
case 4406826u:goto L433e2a;
case 4406831u:goto L433e2f;
case 4406835u:goto L433e33;
case 4406841u:goto L433e39;
case 4406846u:goto L433e3e;
case 4406853u:goto L433e45;
case 4406883u:goto L433e63;
case 4406888u:goto L433e68;
case 4406899u:goto L433e73;
case 4406904u:goto L433e78;
case 4406907u:goto L433e7b;
case 4406929u:goto L433e91;
case 4406935u:goto L433e97;
case 4406957u:goto L433ead;
case 4406965u:goto L433eb5;
case 4406974u:goto L433ebe;
default:goto out_flags;}
L433dc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4406723u);r4=p;}
{u32 x=7136672u,p=r4-4;ST(u32,4,p,x,4406725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4406730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406736u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406742u);r4=p;}
r0=LD(u32,4,(7721152u),4406743u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406750u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4406754u);
ST(u32,4,(4294967280u+r5),r4,4406760u);
r3=r1;
r7=LD(u32,4,(8u+r5),4406765u);
r0=LD(u32,4,(4u+r3),4406768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433dfd;
L433df9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433e15;
L433dfd:steps+=9;
r1=LD(u32,4,(8u+r3),4406781u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4406791u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4406791u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L433e15:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4406807u);
ST(u32,4,(8u+r7),r1,4406810u);
ST(u32,4,(12u+r7),r1,4406813u);
if(zf)goto L433e97;
L433e22:steps+=2;
{u32 x=r6,y=(214748364u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433e2f;
L433e2a:steps+=1;
{u32 t=4401392u,p=r4-4;ST(u32,4,p,4406831u,4406826u);r4=p;pc=t;goto out;}
L433e2f:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433e3e;
L433e33:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4406835u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4406841u,4406836u);r4=p;pc=t;goto out;}
L433e39:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L433e45;
L433e3e:steps+=2;
r1=r6;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4406853u,4406848u);r4=p;pc=t;goto out;}
L433e45:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4406859u);
ST(u32,4,(8u+r7),r0,4406862u);
ST(u32,4,(12u+r7),r2,4406865u);
ST(u32,4,(4294967292u+r5),0u,4406868u);
r6=LD(u32,4,(8u+r3),4406875u);
{u32 x=LD(u32,4,(4u+r3),4406878u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433e68;
L433e63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406888u,4406883u);r4=p;pc=t;goto out;}
L433e68:steps+=4;
r1=LD(u32,4,(4u+r3),4406888u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4406891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4406894u);
if((cf|zf))goto L433e7b;
L433e73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4406904u,4406899u);r4=p;pc=t;goto out;}
L433e78:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4406904u);
L433e7b:steps+=9;
r0=LD(u32,4,(4u+r7),4406907u);
ST(u8,1,(4294967276u+r5),0u,4406910u);
r2=LD(u32,4,(4294967276u+r5),4406914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4406917u);r4=p;}
r2=LD(u32,4,(8u+r5),4406918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4406921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406923u);r4=p;}
{u32 t=4413184u,p=r4-4;ST(u32,4,p,4406929u,4406924u);r4=p;pc=t;goto out;}
L433e91:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4406932u);
L433e97:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4406937u);
ST(u32,4,(0u+X->fs),r1,4406940u);
{u32 x=LD(u32,4,r4,4406947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4406948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4406949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4406950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4406953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4406954u);r4+=8;goto out;}
L433ead:steps+=2;
r6=LD(u32,4,(8u+r5),4406957u);
{u32 t=4398864u,p=r4-4;ST(u32,4,p,4406965u,4406960u);r4=p;pc=t;goto out;}
L433eb5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406965u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4406967u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4406974u,4406969u);r4=p;pc=t;goto out;}
L433ebe:steps+=1;
X->fpc=4406974u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
