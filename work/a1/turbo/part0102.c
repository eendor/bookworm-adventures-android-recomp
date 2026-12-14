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
u32 a1_f5da6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6137504u:goto L5da6a0;
case 6137588u:goto L5da6f4;
case 6137596u:goto L5da6fc;
case 6137604u:goto L5da704;
case 6137621u:goto L5da715;
case 6137629u:goto L5da71d;
case 6137637u:goto L5da725;
case 6137677u:goto L5da74d;
case 6137720u:goto L5da778;
case 6137751u:goto L5da797;
case 6137758u:goto L5da79e;
case 6137788u:goto L5da7bc;
case 6137795u:goto L5da7c3;
case 6137825u:goto L5da7e1;
case 6137832u:goto L5da7e8;
case 6137862u:goto L5da806;
case 6137869u:goto L5da80d;
case 6137899u:goto L5da82b;
case 6137906u:goto L5da832;
case 6137936u:goto L5da850;
case 6137943u:goto L5da857;
case 6137973u:goto L5da875;
case 6137980u:goto L5da87c;
case 6138036u:goto L5da8b4;
case 6138043u:goto L5da8bb;
case 6138072u:goto L5da8d8;
case 6138112u:goto L5da900;
case 6138119u:goto L5da907;
case 6138174u:goto L5da93e;
case 6138181u:goto L5da945;
case 6138231u:goto L5da977;
case 6138238u:goto L5da97e;
case 6138288u:goto L5da9b0;
case 6138295u:goto L5da9b7;
case 6138348u:goto L5da9ec;
case 6138355u:goto L5da9f3;
case 6138408u:goto L5daa28;
case 6138415u:goto L5daa2f;
case 6138468u:goto L5daa64;
case 6138475u:goto L5daa6b;
case 6138507u:goto L5daa8b;
case 6138547u:goto L5daab3;
case 6138554u:goto L5daaba;
case 6138599u:goto L5daae7;
case 6138606u:goto L5daaee;
case 6138644u:goto L5dab14;
case 6138651u:goto L5dab1b;
case 6138696u:goto L5dab48;
case 6138703u:goto L5dab4f;
case 6138741u:goto L5dab75;
case 6138748u:goto L5dab7c;
case 6138793u:goto L5daba9;
case 6138800u:goto L5dabb0;
case 6138838u:goto L5dabd6;
case 6138845u:goto L5dabdd;
case 6138890u:goto L5dac0a;
case 6138897u:goto L5dac11;
case 6138935u:goto L5dac37;
case 6138942u:goto L5dac3e;
case 6138987u:goto L5dac6b;
case 6138994u:goto L5dac72;
case 6139032u:goto L5dac98;
case 6139039u:goto L5dac9f;
case 6139084u:goto L5daccc;
case 6139091u:goto L5dacd3;
case 6139141u:goto L5dad05;
case 6139176u:goto L5dad28;
case 6139185u:goto L5dad31;
case 6139192u:goto L5dad38;
case 6139214u:goto L5dad4e;
case 6139221u:goto L5dad55;
case 6139248u:goto L5dad70;
case 6139259u:goto L5dad7b;
case 6139408u:goto L5dae10;
case 6139456u:goto L5dae40;
case 6139463u:goto L5dae47;
case 6139494u:goto L5dae66;
case 6139501u:goto L5dae6d;
case 6139532u:goto L5dae8c;
case 6139539u:goto L5dae93;
case 6139573u:goto L5daeb5;
case 6139580u:goto L5daebc;
case 6139614u:goto L5daede;
case 6139621u:goto L5daee5;
case 6139652u:goto L5daf04;
case 6139659u:goto L5daf0b;
case 6139706u:goto L5daf3a;
case 6139744u:goto L5daf60;
case 6139765u:goto L5daf75;
case 6139774u:goto L5daf7e;
case 6139802u:goto L5daf9a;
case 6139815u:goto L5dafa7;
case 6139823u:goto L5dafaf;
case 6139830u:goto L5dafb6;
case 6139844u:goto L5dafc4;
case 6139852u:goto L5dafcc;
case 6139865u:goto L5dafd9;
case 6139878u:goto L5dafe6;
case 6139886u:goto L5dafee;
case 6139903u:goto L5dafff;
case 6139913u:goto L5db009;
case 6139915u:goto L5db00b;
case 6140149u:goto L5db0f5;
case 6140287u:goto L5db17f;
case 6140431u:goto L5db20f;
case 6140519u:goto L5db267;
case 6140530u:goto L5db272;
case 6140630u:goto L5db2d6;
case 6140637u:goto L5db2dd;
case 6140766u:goto L5db35e;
case 6140771u:goto L5db363;
case 6140777u:goto L5db369;
case 6140788u:goto L5db374;
case 6140944u:goto L5db410;
case 6140995u:goto L5db443;
case 6141002u:goto L5db44a;
case 6141033u:goto L5db469;
case 6141040u:goto L5db470;
case 6141071u:goto L5db48f;
case 6141078u:goto L5db496;
case 6141112u:goto L5db4b8;
case 6141119u:goto L5db4bf;
case 6141153u:goto L5db4e1;
case 6141160u:goto L5db4e8;
case 6141188u:goto L5db504;
case 6141195u:goto L5db50b;
case 6141245u:goto L5db53d;
case 6141280u:goto L5db560;
case 6141298u:goto L5db572;
case 6141307u:goto L5db57b;
case 6141338u:goto L5db59a;
case 6141351u:goto L5db5a7;
case 6141359u:goto L5db5af;
case 6141366u:goto L5db5b6;
case 6141380u:goto L5db5c4;
case 6141388u:goto L5db5cc;
case 6141401u:goto L5db5d9;
case 6141414u:goto L5db5e6;
case 6141422u:goto L5db5ee;
case 6141439u:goto L5db5ff;
case 6141449u:goto L5db609;
case 6141451u:goto L5db60b;
case 6141688u:goto L5db6f8;
case 6141826u:goto L5db782;
case 6141970u:goto L5db812;
case 6142058u:goto L5db86a;
case 6142069u:goto L5db875;
case 6142166u:goto L5db8d6;
case 6142173u:goto L5db8dd;
case 6142302u:goto L5db95e;
case 6142323u:goto L5db973;
case 6142363u:goto L5db99b;
case 6142389u:goto L5db9b5;
case 6142396u:goto L5db9bc;
case 6142428u:goto L5db9dc;
case 6142447u:goto L5db9ef;
case 6142458u:goto L5db9fa;
case 6142622u:goto L5dba9e;
case 6142670u:goto L5dbace;
case 6142677u:goto L5dbad5;
case 6142711u:goto L5dbaf7;
case 6142718u:goto L5dbafe;
case 6142749u:goto L5dbb1d;
case 6142756u:goto L5dbb24;
case 6142790u:goto L5dbb46;
case 6142797u:goto L5dbb4d;
case 6142831u:goto L5dbb6f;
case 6142838u:goto L5dbb76;
case 6142866u:goto L5dbb92;
case 6142873u:goto L5dbb99;
case 6142920u:goto L5dbbc8;
case 6142950u:goto L5dbbe6;
case 6142971u:goto L5dbbfb;
case 6142980u:goto L5dbc04;
case 6143008u:goto L5dbc20;
case 6143021u:goto L5dbc2d;
case 6143029u:goto L5dbc35;
case 6143036u:goto L5dbc3c;
case 6143050u:goto L5dbc4a;
case 6143058u:goto L5dbc52;
case 6143075u:goto L5dbc63;
case 6143092u:goto L5dbc74;
case 6143100u:goto L5dbc7c;
case 6143115u:goto L5dbc8b;
case 6143129u:goto L5dbc99;
case 6143131u:goto L5dbc9b;
case 6143362u:goto L5dbd82;
case 6143497u:goto L5dbe09;
case 6143644u:goto L5dbe9c;
case 6143732u:goto L5dbef4;
case 6143743u:goto L5dbeff;
case 6143852u:goto L5dbf6c;
case 6143859u:goto L5dbf73;
case 6143984u:goto L5dbff0;
case 6143991u:goto L5dbff7;
case 6143997u:goto L5dbffd;
case 6144008u:goto L5dc008;
case 6144176u:goto L5dc0b0;
case 6144224u:goto L5dc0e0;
case 6144231u:goto L5dc0e7;
case 6144265u:goto L5dc109;
case 6144272u:goto L5dc110;
case 6144303u:goto L5dc12f;
case 6144310u:goto L5dc136;
case 6144344u:goto L5dc158;
case 6144351u:goto L5dc15f;
case 6144385u:goto L5dc181;
case 6144392u:goto L5dc188;
case 6144420u:goto L5dc1a4;
case 6144427u:goto L5dc1ab;
case 6144474u:goto L5dc1da;
case 6144501u:goto L5dc1f5;
case 6144522u:goto L5dc20a;
case 6144531u:goto L5dc213;
case 6144559u:goto L5dc22f;
case 6144572u:goto L5dc23c;
case 6144580u:goto L5dc244;
case 6144587u:goto L5dc24b;
case 6144601u:goto L5dc259;
case 6144609u:goto L5dc261;
case 6144622u:goto L5dc26e;
case 6144638u:goto L5dc27e;
case 6144649u:goto L5dc289;
case 6144666u:goto L5dc29a;
case 6144676u:goto L5dc2a4;
case 6144678u:goto L5dc2a6;
case 6144920u:goto L5dc398;
case 6145058u:goto L5dc422;
case 6145205u:goto L5dc4b5;
case 6145293u:goto L5dc50d;
case 6145304u:goto L5dc518;
case 6145407u:goto L5dc57f;
case 6145414u:goto L5dc586;
case 6145539u:goto L5dc603;
default:goto out_flags;}
L5da6a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6137504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6137516u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,6137522u);
r0=LD(u32,4,(20u+r5),6137529u);
r1=LD(u32,4,(16u+r0),6137532u);
r2=LD(u32,4,(20u+r0),6137535u);
r0=LD(u32,4,(0u+r0),6137538u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137540u);r4=p;}
ST(u32,4,(56u+r4),r0,6137541u);
r0=LD(u32,4,(8u+r5),6137545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137548u);r4=p;}
r6=LD(u32,4,(4u+r0),6137549u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6137552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r1,6137555u);
r1=(32u+r0);
ST(u32,4,(120u+r4),r2,6137565u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6137572u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,6137575u);
ST(u32,4,(164u+r4),r2,6137579u);
if(((sf^of)|zf))goto L5da6fc;
L5da6f4:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,6137592u);
L5da6fc:steps+=3;
r0=LD(u32,4,(4u+r1),6137596u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6137599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5da715;
L5da704:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,6137608u);
r2=r0;
ST(u32,4,(164u+r4),r0,6137614u);
L5da715:steps+=3;
r0=LD(u32,4,(4u+r7),6137621u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6137624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5da725;
L5da71d:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,6137633u);
L5da725:steps+=10;
r0=LD(u32,4,(4u+r7),6137637u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6137646u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,6137663u);
ST(u32,4,(80u+r4),r2,6137667u);
if(zf)goto L5dc603;
L5da74d:steps+=13;
r1=LD(u32,4,(72u+r4),6137677u);
r1=LD(u32,4,(4u+r1),6137681u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6137693u);
r1=LD(u32,4,(4u+r7),6137700u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137707u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6137708u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6137713u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6137720u,6137715u);r4=p;pc=t;goto out;}
L5da778:steps+=13;
r1=LD(u32,4,(0u+r7),6137720u);
r3=r2;
r2=LD(u32,4,(164u+r4),6137724u);
r6=r0;
r0=LD(u32,4,(0u+r2),6137733u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137735u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137741u);r4=p;}
ST(u32,4,(32u+r4),r1,6137742u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137751u,6137746u);r4=p;pc=t;goto out;}
L5da797:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137758u,6137753u);r4=p;pc=t;goto out;}
L5da79e:steps+=10;
ST(u32,4,(272u+r4),r0,6137758u);
r0=LD(u32,4,(164u+r4),6137765u);
r0=LD(u32,4,(8u+r0),6137772u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6137775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137778u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137782u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137788u,6137783u);r4=p;pc=t;goto out;}
L5da7bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137795u,6137790u);r4=p;pc=t;goto out;}
L5da7c3:steps+=10;
r1=LD(u32,4,(164u+r4),6137795u);
ST(u32,4,(284u+r4),r0,6137802u);
r0=LD(u32,4,(12u+r1),6137809u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6137812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137815u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137817u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137819u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137825u,6137820u);r4=p;pc=t;goto out;}
L5da7e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137832u,6137827u);r4=p;pc=t;goto out;}
L5da7e8:steps+=10;
r2=LD(u32,4,(164u+r4),6137832u);
ST(u32,4,(280u+r4),r0,6137839u);
r0=LD(u32,4,(16u+r2),6137846u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6137849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137852u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137862u,6137857u);r4=p;pc=t;goto out;}
L5da806:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137869u,6137864u);r4=p;pc=t;goto out;}
L5da80d:steps+=10;
ST(u32,4,(260u+r4),r0,6137869u);
r0=LD(u32,4,(164u+r4),6137876u);
r0=LD(u32,4,(20u+r0),6137883u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6137886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137889u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137893u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137899u,6137894u);r4=p;pc=t;goto out;}
L5da82b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137906u,6137901u);r4=p;pc=t;goto out;}
L5da832:steps+=10;
r1=LD(u32,4,(164u+r4),6137906u);
ST(u32,4,(264u+r4),r0,6137913u);
r0=LD(u32,4,(24u+r1),6137920u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6137923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137930u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137936u,6137931u);r4=p;pc=t;goto out;}
L5da850:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137943u,6137938u);r4=p;pc=t;goto out;}
L5da857:steps+=10;
r2=LD(u32,4,(164u+r4),6137943u);
ST(u32,4,(268u+r4),r0,6137950u);
r0=LD(u32,4,(28u+r2),6137957u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6137960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137963u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137965u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6137966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6137967u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6137973u,6137968u);r4=p;pc=t;goto out;}
L5da875:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6137980u,6137975u);r4=p;pc=t;goto out;}
L5da87c:steps+=18;
ST(u32,4,(276u+r4),r0,6137980u);
r0=LD(u32,4,(72u+r4),6137987u);
r0=LD(u32,4,(4u+r0),6137991u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6137994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),6138000u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138009u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138011u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6138015u);r4=p;}
ST(u32,4,(104u+r4),r1,6138016u);
ST(u32,4,(108u+r4),r3,6138020u);
ST(u32,4,(164u+r4),r2,6138024u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138036u,6138031u);r4=p;pc=t;goto out;}
L5da8b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138043u,6138038u);r4=p;pc=t;goto out;}
L5da8bb:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6138043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),6138047u);
r1=LD(u32,4,(0u+r1),6138051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r0,6138055u);
ST(u32,4,(84u+r4),r1,6138062u);
if(zf)goto L5dc603;
L5da8d8:steps+=13;
r0=LD(u32,4,(76u+r4),6138072u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6138079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138083u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,6138086u);
r2=LD(u32,4,(152u+r4),6138090u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6138099u);r4=p;}
ST(u32,4,(128u+r4),r3,6138100u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138112u,6138107u);r4=p;pc=t;goto out;}
L5da900:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138119u,6138114u);r4=p;pc=t;goto out;}
L5da907:steps+=15;
r1=LD(u32,4,(8u+r7),6138119u);
r6=r0;
r0=LD(u32,4,(284u+r4),6138124u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6138131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6138135u);
r1=LD(u32,4,(116u+r4),6138139u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138145u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138147u);r4=p;}
ST(u32,4,(220u+r4),r6,6138148u);
ST(u32,4,(200u+r4),r0,6138155u);
ST(u32,4,(204u+r4),r2,6138162u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138174u,6138169u);r4=p;pc=t;goto out;}
L5da93e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138181u,6138176u);r4=p;pc=t;goto out;}
L5da945:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6138181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6138185u);
ST(u32,4,(108u+r4),r0,6138188u);
r0=LD(u32,4,(280u+r4),6138192u);
ST(u32,4,(40u+r4),r1,6138199u);
r1=LD(u32,4,(116u+r4),6138203u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138209u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138211u);r4=p;}
ST(u32,4,(208u+r4),r0,6138212u);
ST(u32,4,(212u+r4),r2,6138219u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138231u,6138226u);r4=p;pc=t;goto out;}
L5da977:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138238u,6138233u);r4=p;pc=t;goto out;}
L5da97e:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6138238u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6138242u);
ST(u32,4,(120u+r4),r0,6138245u);
r0=LD(u32,4,(260u+r4),6138249u);
ST(u32,4,(48u+r4),r1,6138256u);
r1=LD(u32,4,(116u+r4),6138260u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138266u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138268u);r4=p;}
ST(u32,4,(192u+r4),r0,6138269u);
ST(u32,4,(196u+r4),r2,6138276u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138288u,6138283u);r4=p;pc=t;goto out;}
L5da9b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138295u,6138290u);r4=p;pc=t;goto out;}
L5da9b7:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6138295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6138299u);
ST(u32,4,(128u+r4),r0,6138302u);
r0=LD(u32,4,(264u+r4),6138309u);
ST(u32,4,(52u+r4),r1,6138316u);
r1=LD(u32,4,(116u+r4),6138320u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138325u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138328u);r4=p;}
ST(u32,4,(184u+r4),r0,6138329u);
ST(u32,4,(188u+r4),r2,6138336u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138348u,6138343u);r4=p;pc=t;goto out;}
L5da9ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138355u,6138350u);r4=p;pc=t;goto out;}
L5da9f3:steps+=14;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6138355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6138359u);
ST(u32,4,(136u+r4),r0,6138362u);
r0=LD(u32,4,(268u+r4),6138369u);
ST(u32,4,(36u+r4),r1,6138376u);
r1=LD(u32,4,(116u+r4),6138380u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138388u);r4=p;}
ST(u32,4,(264u+r4),r0,6138389u);
ST(u32,4,(268u+r4),r2,6138396u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138408u,6138403u);r4=p;pc=t;goto out;}
L5daa28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138415u,6138410u);r4=p;pc=t;goto out;}
L5daa2f:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6138415u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6138419u);
r7=LD(u32,4,(28u+r7),6138423u);
ST(u32,4,(140u+r4),r0,6138426u);
r0=LD(u32,4,(276u+r4),6138433u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138441u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138444u);r4=p;}
ST(u32,4,(240u+r4),r0,6138445u);
ST(u32,4,(244u+r4),r2,6138452u);
ST(u32,4,(84u+r4),r7,6138459u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138468u,6138463u);r4=p;pc=t;goto out;}
L5daa64:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138475u,6138470u);r4=p;pc=t;goto out;}
L5daa6b:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6138477u);
r0=LD(u32,4,(84u+r4),6138481u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),6138485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138494u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6138495u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6138500u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6138507u,6138502u);r4=p;pc=t;goto out;}
L5daa8b:steps+=11;
r1=LD(u32,4,(188u+r4),6138507u);
ST(u32,4,(148u+r4),r2,6138514u);
r2=LD(u32,4,(92u+r4),6138521u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138525u);r4=p;}
r2=LD(u32,4,(188u+r4),6138526u);
r7=r0;
r0=LD(u32,4,(92u+r4),6138535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138541u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138547u,6138542u);r4=p;pc=t;goto out;}
L5daab3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138554u,6138549u);r4=p;pc=t;goto out;}
L5daaba:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6138556u);
r1=r0;
r0=LD(u32,4,(8u+r2),6138562u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6138572u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6138583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138593u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138599u,6138594u);r4=p;pc=t;goto out;}
L5daae7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138606u,6138601u);r4=p;pc=t;goto out;}
L5daaee:steps+=10;
r1=LD(u32,4,(88u+r4),6138606u);
ST(u32,4,(200u+r4),r0,6138610u);
r0=LD(u32,4,(92u+r4),6138617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138621u);r4=p;}
r2=LD(u32,4,(200u+r4),6138622u);
r0=LD(u32,4,(196u+r4),6138629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138638u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138644u,6138639u);r4=p;pc=t;goto out;}
L5dab14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138651u,6138646u);r4=p;pc=t;goto out;}
L5dab1b:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6138653u);
r1=r0;
r0=LD(u32,4,(12u+r2),6138659u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6138669u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6138680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138690u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138696u,6138691u);r4=p;pc=t;goto out;}
L5dab48:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138703u,6138698u);r4=p;pc=t;goto out;}
L5dab4f:steps+=10;
r1=LD(u32,4,(88u+r4),6138703u);
r2=LD(u32,4,(180u+r4),6138707u);
ST(u32,4,(240u+r4),r0,6138714u);
r0=LD(u32,4,(92u+r4),6138721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138725u);r4=p;}
r0=LD(u32,4,(180u+r4),6138726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138735u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138741u,6138736u);r4=p;pc=t;goto out;}
L5dab75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138748u,6138743u);r4=p;pc=t;goto out;}
L5dab7c:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6138750u);
r1=r0;
r0=LD(u32,4,(16u+r2),6138756u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6138766u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6138777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138785u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138786u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138787u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138793u,6138788u);r4=p;pc=t;goto out;}
L5daba9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138800u,6138795u);r4=p;pc=t;goto out;}
L5dabb0:steps+=10;
r1=LD(u32,4,(88u+r4),6138800u);
r2=LD(u32,4,(172u+r4),6138804u);
ST(u32,4,(236u+r4),r0,6138811u);
r0=LD(u32,4,(92u+r4),6138818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138822u);r4=p;}
r0=LD(u32,4,(172u+r4),6138823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138832u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138838u,6138833u);r4=p;pc=t;goto out;}
L5dabd6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138845u,6138840u);r4=p;pc=t;goto out;}
L5dabdd:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6138847u);
r1=r0;
r0=LD(u32,4,(20u+r2),6138853u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6138863u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6138874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138881u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138884u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138890u,6138885u);r4=p;pc=t;goto out;}
L5dac0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138897u,6138892u);r4=p;pc=t;goto out;}
L5dac11:steps+=10;
r1=LD(u32,4,(88u+r4),6138897u);
r2=LD(u32,4,(252u+r4),6138901u);
ST(u32,4,(212u+r4),r0,6138908u);
r0=LD(u32,4,(92u+r4),6138915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138919u);r4=p;}
r0=LD(u32,4,(252u+r4),6138920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138927u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6138929u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138935u,6138930u);r4=p;pc=t;goto out;}
L5dac37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138942u,6138937u);r4=p;pc=t;goto out;}
L5dac3e:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6138944u);
r1=r0;
r0=LD(u32,4,(24u+r2),6138950u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6138960u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6138971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6138978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6138980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138981u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6138987u,6138982u);r4=p;pc=t;goto out;}
L5dac6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6138994u,6138989u);r4=p;pc=t;goto out;}
L5dac72:steps+=10;
r1=LD(u32,4,(88u+r4),6138994u);
r2=LD(u32,4,(228u+r4),6138998u);
ST(u32,4,(244u+r4),r0,6139005u);
r0=LD(u32,4,(92u+r4),6139012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139016u);r4=p;}
r0=LD(u32,4,(228u+r4),6139017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139026u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139032u,6139027u);r4=p;pc=t;goto out;}
L5dac98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139039u,6139034u);r4=p;pc=t;goto out;}
L5dac9f:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6139041u);
r1=r0;
r0=LD(u32,4,(28u+r2),6139047u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6139057u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),6139068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139078u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139084u,6139079u);r4=p;pc=t;goto out;}
L5daccc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139091u,6139086u);r4=p;pc=t;goto out;}
L5dacd3:steps+=11;
r1=LD(u32,4,(76u+r4),6139091u);
r2=LD(u32,4,(12u+r5),6139095u);
ST(u32,4,(220u+r4),r0,6139098u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(156u+r4),6139107u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(100u+r4),r0,6139118u);
r0=LD(u32,4,(160u+r4),6139122u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6139131u);
if(zf)goto L5db95e;
L5dad05:steps+=12;
r0=LD(u32,4,(84u+r4),6139141u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6139145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6139149u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139154u);r4=p;}
r3=r2;
r2=LD(u32,4,(92u+r4),6139157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139161u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6139162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6139167u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6139176u,6139171u);r4=p;pc=t;goto out;}
L5dad28:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139179u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139185u,6139180u);r4=p;pc=t;goto out;}
L5dad31:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139192u,6139187u);r4=p;pc=t;goto out;}
L5dad38:steps+=9;
r1=LD(u32,4,(116u+r4),6139192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139196u);r4=p;}
r1=LD(u32,4,(116u+r4),6139197u);
ST(u32,4,(32u+r4),r0,6139201u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139208u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139214u,6139209u);r4=p;pc=t;goto out;}
L5dad4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139221u,6139216u);r4=p;pc=t;goto out;}
L5dad55:steps+=7;
r2=LD(u32,4,(72u+r4),6139221u);
r1=r0;
r0=LD(u32,4,(0u+r2),6139227u);
r2=LD(u32,4,(152u+r4),6139229u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6139236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5db363;
L5dad70:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6139248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db95e;
L5dad7b:steps+=29;
r0=LD(u32,4,(200u+r4),6139259u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6139267u);
r0=LD(u32,4,(240u+r4),6139274u);
ST(u32,4,(172u+r4),r2,6139281u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6139289u);
r0=LD(u32,4,(236u+r4),6139296u);
ST(u32,4,(180u+r4),r2,6139303u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6139311u);
r0=LD(u32,4,(212u+r4),6139318u);
ST(u32,4,(196u+r4),r2,6139325u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6139333u);
r0=LD(u32,4,(244u+r4),6139340u);
ST(u32,4,(188u+r4),r2,6139347u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6139355u);
r0=LD(u32,4,(220u+r4),6139362u);
ST(u32,4,(148u+r4),r2,6139369u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6139377u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,6139393u);
ST(u32,4,(44u+r4),r1,6139397u);
ST(u32,4,(40u+r4),r0,6139401u);
r1=(0u+r1);
L5dae10:steps+=15;
r0=LD(u32,4,(40u+r4),6139408u);
r1=LD(u32,4,(172u+r4),6139412u);
{u32 x=LD(u32,4,(56u+r4),6139419u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6139419u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6139429u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6139438u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139445u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139450u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139456u,6139451u);r4=p;pc=t;goto out;}
L5dae40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139463u,6139458u);r4=p;pc=t;goto out;}
L5dae47:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6139463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6139467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139474u);r4=p;}
ST(u32,4,(80u+r4),r0,6139475u);
r0=LD(u32,4,(184u+r4),6139479u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139488u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139494u,6139489u);r4=p;pc=t;goto out;}
L5dae66:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139501u,6139496u);r4=p;pc=t;goto out;}
L5dae6d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6139501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6139505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139513u);r4=p;}
ST(u32,4,(44u+r4),r0,6139514u);
r0=LD(u32,4,(200u+r4),6139518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139526u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139532u,6139527u);r4=p;pc=t;goto out;}
L5dae8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139539u,6139534u);r4=p;pc=t;goto out;}
L5dae93:steps+=9;
r1=LD(u32,4,(188u+r4),6139539u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6139546u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6139553u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139563u);r4=p;}
ST(u32,4,(68u+r4),r0,6139564u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139573u,6139568u);r4=p;pc=t;goto out;}
L5daeb5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139580u,6139575u);r4=p;pc=t;goto out;}
L5daebc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6139580u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6139587u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139594u);r4=p;}
ST(u32,4,(52u+r4),r0,6139595u);
r0=LD(u32,4,(152u+r4),6139599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6139608u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139614u,6139609u);r4=p;pc=t;goto out;}
L5daede:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139621u,6139616u);r4=p;pc=t;goto out;}
L5daee5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6139621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6139628u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139633u);r4=p;}
ST(u32,4,(232u+r4),r0,6139634u);
r0=LD(u32,4,(120u+r4),6139641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6139645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6139646u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6139652u,6139647u);r4=p;pc=t;goto out;}
L5daf04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6139659u,6139654u);r4=p;pc=t;goto out;}
L5daf0b:steps+=13;
r1=LD(u32,4,(20u+r4),6139659u);
r7=LD(u32,4,(100u+r4),6139663u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6139667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(44u+r4),6139679u);
ST(u32,4,(16u+r4),r2,6139683u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db2dd;
L5daf3a:steps+=6;
r6=LD(u32,4,(224u+r4),6139706u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r1,6139725u);
ST(u32,4,(224u+r4),r6,6139729u);
goto L5daf60;
L5daf60:steps+=5;
r2=LD(u32,4,(124u+r4),6139744u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6139753u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6139765u,6139760u);r4=p;pc=t;goto out;}
L5daf75:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6139774u,6139769u);r4=p;pc=t;goto out;}
L5daf7e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6139779u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6139787u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dafa7;
L5daf9a:steps+=4;
r0=LD(u32,4,(64u+r4),6139802u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6139806u);
ST(u32,4,(32u+r4),r0,6139809u);
goto L5dafaf;
L5dafa7:steps+=1;
ST(u32,4,(32u+r4),0u,6139815u);
L5dafaf:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dafc4;
L5dafb6:steps+=4;
r0=LD(u32,4,(64u+r4),6139830u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6139834u);
ST(u32,4,(24u+r4),r0,6139838u);
goto L5dafcc;
L5dafc4:steps+=1;
ST(u32,4,(24u+r4),0u,6139844u);
L5dafcc:steps+=4;
r0=LD(u32,4,(132u+r4),6139852u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dafe6;
L5dafd9:steps+=4;
r2=LD(u32,4,(64u+r4),6139865u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6139869u);
ST(u32,4,(60u+r4),r2,6139872u);
goto L5dafee;
L5dafe6:steps+=1;
ST(u32,4,(60u+r4),0u,6139878u);
L5dafee:steps+=4;
r2=LD(u32,4,(132u+r4),6139886u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6139897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db009;
L5dafff:steps+=3;
r2=LD(u32,4,(64u+r4),6139903u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6139907u);
goto L5db00b;
L5db009:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5db00b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6139915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6139930u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(84u+r4),r6,6139943u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),6139966u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),6139974u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6139991u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(60u+r4),6140006u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(84u+r4),r1,6140033u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(60u+r4),6140050u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6140065u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6140080u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,6140096u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(60u+r4),6140105u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(84u+r4),6140116u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6140123u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),6140128u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6140136u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6140145u);
L5db0f5:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(60u+r4),6140157u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6140167u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6140181u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6140188u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),6140205u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6140234u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),6140249u);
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
if((cf|zf))goto L5db272;
L5db17f:steps+=40;
r2=LD(u32,4,(76u+r4),6140287u);
r7=LD(u32,4,(36u+r4),6140291u);
r3=LD(u32,4,(48u+r4),6140295u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),6140344u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5db267;
L5db20f:steps+=25;
r2=LD(u32,4,(16u+r4),6140431u);
r1=LD(u32,4,(0u+r2),6140435u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(16u+r4),6140505u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6140515u);
goto L5db272;
L5db267:steps+=3;
r1=LD(u32,4,(16u+r4),6140519u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6140528u);
L5db272:steps+=18;
r1=LD(u32,4,(236u+r4),6140530u);
r2=LD(u32,4,(200u+r4),6140537u);
{u32 x=LD(u32,4,(52u+r4),6140544u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6140544u);}
{u32 x=LD(u32,4,(76u+r4),6140548u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6140548u);}
r6=LD(u32,4,(224u+r4),6140552u);
r1=LD(u32,4,(68u+r4),6140559u);
r0=LD(u32,4,(240u+r4),6140563u);
r2=LD(u32,4,(212u+r4),6140570u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6140577u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6140584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6140591u);
{u32 x=LD(u32,4,(16u+r4),6140598u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6140598u);}
{u32 x=LD(u32,4,(36u+r4),6140603u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6140603u);}
{u32 x=LD(u32,4,(48u+r4),6140607u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6140607u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6140613u);
ST(u32,4,(68u+r4),r1,6140620u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6139744u;goto out_flags;}goto L5daf60;}
L5db2d6:steps+=1;
r6=LD(u32,4,(204u+r4),6140630u);
L5db2dd:steps+=24;
r0=LD(u32,4,(272u+r4),6140637u);
{u32 x=LD(u32,4,(40u+r4),6140644u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6140644u);}
r1=LD(u32,4,(284u+r4),6140648u);
r2=LD(u32,4,(280u+r4),6140655u);
{u32 x=LD(u32,4,(108u+r4),6140662u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6140662u);}
{u32 x=LD(u32,4,(120u+r4),6140666u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6140666u);}
r1=LD(u32,4,(264u+r4),6140670u);
r2=LD(u32,4,(268u+r4),6140677u);
{u32 x=LD(u32,4,(136u+r4),6140684u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6140684u);}
{u32 x=LD(u32,4,(140u+r4),6140691u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6140691u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6140700u);
{u32 x=LD(u32,4,(44u+r4),6140704u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6140704u);}
r0=LD(u32,4,(156u+r4),6140708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6140719u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6140719u);}
r0=LD(u32,4,(260u+r4),6140723u);
{u32 x=LD(u32,4,(128u+r4),6140730u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6140730u);}
r0=LD(u32,4,(276u+r4),6140737u);
{u32 x=LD(u32,4,(104u+r4),6140744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6140744u);}
{u32 x=LD(u32,4,(56u+r4),6140748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6140753u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6139408u;goto out_flags;}goto L5dae10;}
L5db35e:steps+=1;
goto L5db95e;
L5db363:steps+=1;
if(((sf^of)|zf))goto L5db95e;
L5db369:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6140777u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db95e;
L5db374:steps+=29;
r0=LD(u32,4,(200u+r4),6140788u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6140796u);
r0=LD(u32,4,(240u+r4),6140803u);
ST(u32,4,(172u+r4),r2,6140810u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6140818u);
r0=LD(u32,4,(236u+r4),6140825u);
ST(u32,4,(180u+r4),r2,6140832u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6140840u);
r0=LD(u32,4,(212u+r4),6140847u);
ST(u32,4,(196u+r4),r2,6140854u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6140862u);
r0=LD(u32,4,(244u+r4),6140869u);
ST(u32,4,(188u+r4),r2,6140876u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6140884u);
r0=LD(u32,4,(220u+r4),6140891u);
ST(u32,4,(148u+r4),r2,6140898u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6140906u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6140922u);
ST(u32,4,(76u+r4),r2,6140926u);
ST(u32,4,(84u+r4),r1,6140930u);
goto L5db410;
L5db410:steps+=15;
r0=LD(u32,4,(84u+r4),6140944u);
r1=LD(u32,4,(168u+r4),6140948u);
{u32 x=LD(u32,4,(56u+r4),6140955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6140955u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6140965u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6140977u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6140980u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6140987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6140988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6140989u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6140995u,6140990u);r4=p;pc=t;goto out;}
L5db443:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141002u,6140997u);r4=p;pc=t;goto out;}
L5db44a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6141002u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6141006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141014u);r4=p;}
ST(u32,4,(48u+r4),r0,6141015u);
r0=LD(u32,4,(184u+r4),6141019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6141026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141027u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6141033u,6141028u);r4=p;pc=t;goto out;}
L5db469:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141040u,6141035u);r4=p;pc=t;goto out;}
L5db470:steps+=9;
r1=LD(u32,4,(196u+r4),6141040u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6141047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6141051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6141060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6141061u);r4=p;}
ST(u32,4,(64u+r4),r0,6141062u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6141071u,6141066u);r4=p;pc=t;goto out;}
L5db48f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141078u,6141073u);r4=p;pc=t;goto out;}
L5db496:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6141078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6141085u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141092u);r4=p;}
ST(u32,4,(56u+r4),r0,6141093u);
r0=LD(u32,4,(192u+r4),6141097u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6141106u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6141112u,6141107u);r4=p;pc=t;goto out;}
L5db4b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141119u,6141114u);r4=p;pc=t;goto out;}
L5db4bf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6141119u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6141126u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141134u);r4=p;}
ST(u32,4,(44u+r4),r0,6141135u);
r0=LD(u32,4,(152u+r4),6141139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6141146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141147u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6141153u,6141148u);r4=p;pc=t;goto out;}
L5db4e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141160u,6141155u);r4=p;pc=t;goto out;}
L5db4e8:steps+=9;
r1=LD(u32,4,(116u+r4),6141160u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6141164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6141171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141176u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6141177u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6141178u);r4=p;}
ST(u32,4,(84u+r4),r0,6141179u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6141188u,6141183u);r4=p;pc=t;goto out;}
L5db504:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6141195u,6141190u);r4=p;pc=t;goto out;}
L5db50b:steps+=13;
r1=LD(u32,4,(248u+r4),6141195u);
r7=LD(u32,4,(100u+r4),6141202u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6141206u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(76u+r4),6141218u);
ST(u32,4,(60u+r4),r2,6141222u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db8dd;
L5db53d:steps+=6;
r6=LD(u32,4,(68u+r4),6141245u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6141261u);
ST(u32,4,(208u+r4),r6,6141265u);
goto L5db560;
L5db560:steps+=5;
r2=LD(u32,4,(124u+r4),6141280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(88u+r4),r7,6141289u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6141298u,6141293u);r4=p;pc=t;goto out;}
L5db572:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6141307u,6141302u);r4=p;pc=t;goto out;}
L5db57b:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6141312u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,6141320u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db5a7;
L5db59a:steps+=4;
r0=LD(u32,4,(64u+r4),6141338u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6141342u);
ST(u32,4,(32u+r4),r0,6141345u);
goto L5db5af;
L5db5a7:steps+=1;
ST(u32,4,(32u+r4),0u,6141351u);
L5db5af:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db5c4;
L5db5b6:steps+=4;
r0=LD(u32,4,(64u+r4),6141366u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6141370u);
ST(u32,4,(24u+r4),r0,6141374u);
goto L5db5cc;
L5db5c4:steps+=1;
ST(u32,4,(24u+r4),0u,6141380u);
L5db5cc:steps+=4;
r0=LD(u32,4,(132u+r4),6141388u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db5e6;
L5db5d9:steps+=4;
r2=LD(u32,4,(64u+r4),6141401u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6141405u);
ST(u32,4,(16u+r4),r2,6141408u);
goto L5db5ee;
L5db5e6:steps+=1;
ST(u32,4,(16u+r4),0u,6141414u);
L5db5ee:steps+=4;
r2=LD(u32,4,(132u+r4),6141422u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6141433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db609;
L5db5ff:steps+=3;
r2=LD(u32,4,(64u+r4),6141439u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6141443u);
goto L5db60b;
L5db609:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5db60b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6141451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6141469u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,6141482u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),6141505u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),6141513u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6141530u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6141545u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6141572u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6141589u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6141604u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6141619u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6141635u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6141644u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6141655u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6141662u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6141667u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6141675u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6141684u);
L5db6f8:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6141696u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6141706u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6141720u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6141727u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6141744u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6141773u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6141788u);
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
if((cf|zf))goto L5db875;
L5db782:steps+=40;
r2=LD(u32,4,(40u+r4),6141826u);
r7=LD(u32,4,(48u+r4),6141830u);
r3=LD(u32,4,(36u+r4),6141834u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),6141883u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5db86a;
L5db812:steps+=25;
r2=LD(u32,4,(60u+r4),6141970u);
r1=LD(u32,4,(0u+r2),6141974u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6142044u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6142054u);
goto L5db875;
L5db86a:steps+=3;
r1=LD(u32,4,(60u+r4),6142058u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6142067u);
L5db875:steps+=18;
r1=LD(u32,4,(236u+r4),6142069u);
r2=LD(u32,4,(200u+r4),6142076u);
{u32 x=LD(u32,4,(52u+r4),6142083u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6142083u);}
{u32 x=LD(u32,4,(40u+r4),6142087u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6142087u);}
r6=LD(u32,4,(208u+r4),6142091u);
r1=LD(u32,4,(20u+r4),6142098u);
r0=LD(u32,4,(240u+r4),6142102u);
r2=LD(u32,4,(212u+r4),6142109u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6142116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6142123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(88u+r4),6142130u);
{u32 x=LD(u32,4,(60u+r4),6142134u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6142134u);}
{u32 x=LD(u32,4,(48u+r4),6142139u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6142139u);}
{u32 x=LD(u32,4,(36u+r4),6142143u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6142143u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r6,6142149u);
ST(u32,4,(20u+r4),r1,6142156u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6141280u;goto out_flags;}goto L5db560;}
L5db8d6:steps+=1;
r6=LD(u32,4,(204u+r4),6142166u);
L5db8dd:steps+=24;
r0=LD(u32,4,(272u+r4),6142173u);
{u32 x=LD(u32,4,(76u+r4),6142180u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6142180u);}
r1=LD(u32,4,(284u+r4),6142184u);
r2=LD(u32,4,(280u+r4),6142191u);
{u32 x=LD(u32,4,(108u+r4),6142198u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6142198u);}
{u32 x=LD(u32,4,(120u+r4),6142202u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6142202u);}
r1=LD(u32,4,(264u+r4),6142206u);
r2=LD(u32,4,(268u+r4),6142213u);
{u32 x=LD(u32,4,(136u+r4),6142220u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6142220u);}
{u32 x=LD(u32,4,(140u+r4),6142227u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6142227u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6142236u);
{u32 x=LD(u32,4,(84u+r4),6142240u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6142240u);}
r0=LD(u32,4,(156u+r4),6142244u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6142255u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6142255u);}
r0=LD(u32,4,(260u+r4),6142259u);
{u32 x=LD(u32,4,(128u+r4),6142266u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6142266u);}
r0=LD(u32,4,(276u+r4),6142273u);
{u32 x=LD(u32,4,(104u+r4),6142280u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6142280u);}
{u32 x=LD(u32,4,(56u+r4),6142284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6142289u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6140944u;goto out_flags;}goto L5db410;}
L5db95e:steps+=4;
r0=LD(u32,4,(80u+r4),6142302u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6142306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6142313u);
if(zf)goto L5dc603;
L5db973:steps+=13;
r0=LD(u32,4,(72u+r4),6142323u);
r1=LD(u32,4,(4u+r0),6142327u);
r7=LD(u32,4,(0u+r0),6142330u);
r3=LD(u32,4,(164u+r4),6142332u);
r0=LD(u32,4,(4u+r3),6142339u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142346u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6142347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6142352u);r4=p;}
ST(u32,4,(104u+r4),r1,6142354u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6142363u,6142358u);r4=p;pc=t;goto out;}
L5db99b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,6142367u);
r0=LD(u32,4,(0u+r3),6142371u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142377u);r4=p;}
r0=LD(u32,4,(88u+r4),6142378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142382u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6142383u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142389u,6142384u);r4=p;pc=t;goto out;}
L5db9b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142396u,6142391u);r4=p;pc=t;goto out;}
L5db9bc:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),6142398u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),6142408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,6142412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6142419u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6142419u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142428u,6142423u);r4=p;pc=t;goto out;}
L5db9dc:steps+=5;
r1=r0;
r0=LD(u32,4,(152u+r4),6142430u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dbff7;
L5db9ef:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6142447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dc603;
L5db9fa:steps+=31;
r0=LD(u32,4,(200u+r4),6142458u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6142466u);
r0=LD(u32,4,(240u+r4),6142473u);
ST(u32,4,(172u+r4),r2,6142480u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6142488u);
r0=LD(u32,4,(236u+r4),6142495u);
ST(u32,4,(180u+r4),r2,6142502u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6142510u);
r0=LD(u32,4,(212u+r4),6142517u);
ST(u32,4,(196u+r4),r2,6142524u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6142532u);
r0=LD(u32,4,(244u+r4),6142539u);
ST(u32,4,(188u+r4),r2,6142546u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6142554u);
r0=LD(u32,4,(220u+r4),6142561u);
ST(u32,4,(148u+r4),r2,6142568u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6142582u);
r2=LD(u32,4,(156u+r4),6142586u);
ST(u32,4,(112u+r4),r0,6142593u);
ST(u32,4,(36u+r4),r1,6142597u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,6142614u);
ST(u32,4,(52u+r4),r1,6142618u);
L5dba9e:steps+=15;
r0=LD(u32,4,(52u+r4),6142622u);
{u32 x=LD(u32,4,(56u+r4),6142626u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6142626u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6142636u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6142645u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142652u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6142655u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142662u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142664u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142670u,6142665u);r4=p;pc=t;goto out;}
L5dbace:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142677u,6142672u);r4=p;pc=t;goto out;}
L5dbad5:steps+=9;
r1=LD(u32,4,(180u+r4),6142677u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6142684u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6142688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142695u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6142697u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142698u);r4=p;}
ST(u32,4,(176u+r4),r0,6142699u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142711u,6142706u);r4=p;pc=t;goto out;}
L5dbaf7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142718u,6142713u);r4=p;pc=t;goto out;}
L5dbafe:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),6142718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6142722u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142729u);r4=p;}
ST(u32,4,(48u+r4),r0,6142730u);
r0=LD(u32,4,(200u+r4),6142734u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142742u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6142743u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142749u,6142744u);r4=p;pc=t;goto out;}
L5dbb1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142756u,6142751u);r4=p;pc=t;goto out;}
L5dbb24:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6142756u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6142763u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142771u);r4=p;}
ST(u32,4,(48u+r4),r0,6142772u);
r0=LD(u32,4,(192u+r4),6142776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142783u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142784u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142790u,6142785u);r4=p;pc=t;goto out;}
L5dbb46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142797u,6142792u);r4=p;pc=t;goto out;}
L5dbb4d:steps+=9;
r1=LD(u32,4,(148u+r4),6142797u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6142804u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6142811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6142820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6142821u);r4=p;}
ST(u32,4,(64u+r4),r0,6142822u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142831u,6142826u);r4=p;pc=t;goto out;}
L5dbb6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142838u,6142833u);r4=p;pc=t;goto out;}
L5dbb76:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6142838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6142845u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142849u);r4=p;}
ST(u32,4,(92u+r4),r0,6142850u);
r0=LD(u32,4,(120u+r4),6142854u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6142860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6142866u,6142861u);r4=p;pc=t;goto out;}
L5dbb92:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6142873u,6142868u);r4=p;pc=t;goto out;}
L5dbb99:steps+=13;
r1=LD(u32,4,(80u+r4),6142873u);
r7=LD(u32,4,(100u+r4),6142877u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6142881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(36u+r4),6142893u);
ST(u32,4,(60u+r4),r2,6142897u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dbf73;
L5dbbc8:steps+=5;
r6=LD(u32,4,(88u+r4),6142920u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(216u+r4),r1,6142936u);
ST(u32,4,(224u+r4),r6,6142943u);
L5dbbe6:steps+=5;
r2=LD(u32,4,(124u+r4),6142950u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6142959u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6142971u,6142966u);r4=p;pc=t;goto out;}
L5dbbfb:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6142980u,6142975u);r4=p;pc=t;goto out;}
L5dbc04:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),6142985u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(88u+r4),r0,6142993u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dbc2d;
L5dbc20:steps+=4;
r0=LD(u32,4,(64u+r4),6143008u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6143012u);
ST(u32,4,(32u+r4),r0,6143015u);
goto L5dbc35;
L5dbc2d:steps+=1;
ST(u32,4,(32u+r4),0u,6143021u);
L5dbc35:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dbc4a;
L5dbc3c:steps+=4;
r0=LD(u32,4,(64u+r4),6143036u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6143040u);
ST(u32,4,(24u+r4),r0,6143044u);
goto L5dbc52;
L5dbc4a:steps+=1;
ST(u32,4,(24u+r4),0u,6143050u);
L5dbc52:steps+=5;
r0=LD(u32,4,(132u+r4),6143058u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,6143069u);
if(!cf)goto L5dbc74;
L5dbc63:steps+=5;
r2=LD(u32,4,(64u+r4),6143075u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6143079u);
r2=LD(u32,4,(124u+r4),6143082u);
ST(u32,4,(16u+r4),r0,6143086u);
goto L5dbc7c;
L5dbc74:steps+=1;
ST(u32,4,(16u+r4),0u,6143092u);
L5dbc7c:steps+=4;
r0=LD(u32,4,(132u+r4),6143100u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dbc99;
L5dbc8b:steps+=4;
r2=LD(u32,4,(64u+r4),6143115u);
r0=LD(u32,4,(80u+r4),6143119u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6143123u);
goto L5dbc9b;
L5dbc99:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5dbc9b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(88u+r4),6143131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6143146u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6143159u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6143182u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6143190u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6143207u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6143222u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6143249u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6143269u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6143284u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6143299u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,6143315u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6143321u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6143332u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6143342u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6143347u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(68u+r4),r7,6143352u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6143358u);
L5dbd82:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6143370u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6143380u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6143391u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6143401u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6143418u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r4),6143444u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6143456u);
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
if((cf|zf))goto L5dbeff;
L5dbe09:steps+=40;
r2=LD(u32,4,(160u+r4),6143497u);
r7=LD(u32,4,(44u+r4),6143504u);
r3=LD(u32,4,(48u+r4),6143508u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),6143557u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5dbef4;
L5dbe9c:steps+=25;
r2=LD(u32,4,(60u+r4),6143644u);
r1=LD(u32,4,(0u+r2),6143648u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6143718u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6143728u);
goto L5dbeff;
L5dbef4:steps+=3;
r1=LD(u32,4,(60u+r4),6143732u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6143741u);
L5dbeff:steps+=18;
r1=LD(u32,4,(236u+r4),6143743u);
r2=LD(u32,4,(200u+r4),6143750u);
{u32 x=LD(u32,4,(40u+r4),6143757u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6143757u);}
{u32 x=LD(u32,4,(160u+r4),6143761u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6143761u);}
r6=LD(u32,4,(224u+r4),6143768u);
r1=LD(u32,4,(216u+r4),6143775u);
r0=LD(u32,4,(240u+r4),6143782u);
r2=LD(u32,4,(212u+r4),6143789u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6143796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6143803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6143810u);
{u32 x=LD(u32,4,(60u+r4),6143817u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6143817u);}
{u32 x=LD(u32,4,(44u+r4),6143822u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6143822u);}
{u32 x=LD(u32,4,(48u+r4),6143826u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6143826u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,6143832u);
ST(u32,4,(216u+r4),r1,6143839u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6142950u;goto out_flags;}goto L5dbbe6;}
L5dbf6c:steps+=1;
r6=LD(u32,4,(204u+r4),6143852u);
L5dbf73:steps+=22;
r0=LD(u32,4,(272u+r4),6143859u);
{u32 x=LD(u32,4,(52u+r4),6143866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6143866u);}
r1=LD(u32,4,(76u+r4),6143870u);
{u32 x=LD(u32,4,(100u+r4),6143874u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6143874u);}
r2=LD(u32,4,(284u+r4),6143878u);
r1=LD(u32,4,(260u+r4),6143885u);
{u32 x=LD(u32,4,(108u+r4),6143892u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6143892u);}
{u32 x=LD(u32,4,(128u+r4),6143896u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6143896u);}
r2=LD(u32,4,(264u+r4),6143903u);
r1=LD(u32,4,(276u+r4),6143910u);
{u32 x=LD(u32,4,(136u+r4),6143917u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6143917u);}
{u32 x=LD(u32,4,(104u+r4),6143924u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6143924u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),6143930u);
{u32 x=LD(u32,4,(36u+r4),6143937u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6143937u);}
r0=LD(u32,4,(280u+r4),6143941u);
{u32 x=LD(u32,4,(120u+r4),6143948u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6143948u);}
r0=LD(u32,4,(268u+r4),6143952u);
{u32 x=LD(u32,4,(140u+r4),6143959u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6143959u);}
{u32 x=LD(u32,4,(56u+r4),6143966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6143971u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6142622u;goto out_flags;}goto L5dba9e;}
L5dbff0:steps+=6;
{u32 x=LD(u32,4,r4,6143984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6143985u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6143986u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6143989u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6143990u);r4+=4;goto out;}
L5dbff7:steps+=1;
if(((sf^of)|zf))goto L5dc603;
L5dbffd:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6143997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dc603;
L5dc008:steps+=32;
r0=LD(u32,4,(200u+r4),6144008u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6144016u);
r0=LD(u32,4,(240u+r4),6144023u);
ST(u32,4,(172u+r4),r2,6144030u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6144038u);
r0=LD(u32,4,(236u+r4),6144045u);
ST(u32,4,(180u+r4),r2,6144052u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6144060u);
r0=LD(u32,4,(212u+r4),6144067u);
ST(u32,4,(196u+r4),r2,6144074u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6144082u);
r0=LD(u32,4,(244u+r4),6144089u);
ST(u32,4,(188u+r4),r2,6144096u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6144104u);
r0=LD(u32,4,(220u+r4),6144111u);
ST(u32,4,(148u+r4),r2,6144118u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6144126u);
r2=LD(u32,4,(156u+r4),6144130u);
ST(u32,4,(112u+r4),r0,6144137u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6144160u);
ST(u32,4,(52u+r4),r2,6144164u);
ST(u32,4,(36u+r4),r1,6144168u);
r4=(0u+r4);
L5dc0b0:steps+=15;
r0=LD(u32,4,(36u+r4),6144176u);
r1=LD(u32,4,(168u+r4),6144180u);
{u32 x=LD(u32,4,(56u+r4),6144187u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6144187u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6144197u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(172u+r4),6144206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144213u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144214u);r4=p;}
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144218u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144224u,6144219u);r4=p;pc=t;goto out;}
L5dc0e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144231u,6144226u);r4=p;pc=t;goto out;}
L5dc0e7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6144231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6144235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144242u);r4=p;}
ST(u32,4,(164u+r4),r0,6144243u);
r0=LD(u32,4,(180u+r4),6144250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144257u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144259u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144265u,6144260u);r4=p;pc=t;goto out;}
L5dc109:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144272u,6144267u);r4=p;pc=t;goto out;}
L5dc110:steps+=9;
r1=LD(u32,4,(196u+r4),6144272u);
r2=LD(u32,4,(192u+r4),6144279u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6144286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144293u);r4=p;}
ST(u32,4,(60u+r4),r0,6144294u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144303u,6144298u);r4=p;pc=t;goto out;}
L5dc12f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144310u,6144305u);r4=p;pc=t;goto out;}
L5dc136:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6144310u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6144317u);
ST(u32,4,(40u+r4),r0,6144324u);
r0=LD(u32,4,(188u+r4),6144328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144338u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144344u,6144339u);r4=p;pc=t;goto out;}
L5dc158:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144351u,6144346u);r4=p;pc=t;goto out;}
L5dc15f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6144351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6144358u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144365u);r4=p;}
ST(u32,4,(52u+r4),r0,6144366u);
r0=LD(u32,4,(148u+r4),6144370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144379u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144385u,6144380u);r4=p;pc=t;goto out;}
L5dc181:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144392u,6144387u);r4=p;pc=t;goto out;}
L5dc188:steps+=9;
r1=LD(u32,4,(116u+r4),6144392u);
r2=LD(u32,4,(112u+r4),6144396u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6144400u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6144409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6144410u);r4=p;}
ST(u32,4,(104u+r4),r0,6144411u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6144420u,6144415u);r4=p;pc=t;goto out;}
L5dc1a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6144427u,6144422u);r4=p;pc=t;goto out;}
L5dc1ab:steps+=13;
r1=LD(u32,4,(80u+r4),6144427u);
r7=LD(u32,4,(100u+r4),6144431u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6144435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,6144447u);
r2=LD(u32,4,(52u+r4),6144451u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dc586;
L5dc1da:steps+=5;
r3=LD(u32,4,(88u+r4),6144474u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(224u+r4),r1,6144490u);
ST(u32,4,(68u+r4),r3,6144497u);
L5dc1f5:steps+=5;
r7=LD(u32,4,(124u+r4),6144501u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,6144510u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6144522u,6144517u);r4=p;pc=t;goto out;}
L5dc20a:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6144531u,6144526u);r4=p;pc=t;goto out;}
L5dc213:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(132u+r4),6144536u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,6144544u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc23c;
L5dc22f:steps+=4;
r0=LD(u32,4,(64u+r4),6144559u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6144563u);
ST(u32,4,(32u+r4),r0,6144566u);
goto L5dc244;
L5dc23c:steps+=1;
ST(u32,4,(32u+r4),0u,6144572u);
L5dc244:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc259;
L5dc24b:steps+=4;
r0=LD(u32,4,(64u+r4),6144587u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6144591u);
ST(u32,4,(16u+r4),r0,6144595u);
goto L5dc261;
L5dc259:steps+=1;
ST(u32,4,(16u+r4),0u,6144601u);
L5dc261:steps+=4;
r0=LD(u32,4,(132u+r4),6144609u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc27e;
L5dc26e:steps+=4;
r7=LD(u32,4,(64u+r4),6144622u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6144626u);
ST(u32,4,(156u+r4),r7,6144629u);
goto L5dc289;
L5dc27e:steps+=1;
ST(u32,4,(156u+r4),0u,6144638u);
L5dc289:steps+=4;
r7=LD(u32,4,(132u+r4),6144649u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),6144660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc2a4;
L5dc29a:steps+=3;
r2=LD(u32,4,(64u+r4),6144666u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6144670u);
goto L5dc2a6;
L5dc2a4:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5dc2a6:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6144678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6144693u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,6144706u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6144717u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6144736u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6144741u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6144758u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),6144768u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6144798u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6144818u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6144836u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6144854u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,6144870u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6144876u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),6144890u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6144900u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6144905u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6144910u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6144916u);
L5dc398:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6144928u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6144941u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6144952u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6144962u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6144979u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6145005u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6145017u);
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
if((cf|zf))goto L5dc518;
L5dc422:steps+=40;
r2=LD(u32,4,(160u+r4),6145058u);
r7=LD(u32,4,(44u+r4),6145065u);
r3=LD(u32,4,(48u+r4),6145069u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),6145118u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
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
if(!cf)goto L5dc50d;
L5dc4b5:steps+=25;
r2=LD(u32,4,(24u+r4),6145205u);
r1=LD(u32,4,(0u+r2),6145209u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6145279u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6145289u);
goto L5dc518;
L5dc50d:steps+=3;
r1=LD(u32,4,(24u+r4),6145293u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6145302u);
L5dc518:steps+=18;
r2=LD(u32,4,(200u+r4),6145304u);
{u32 x=LD(u32,4,(160u+r4),6145311u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6145311u);}
r1=LD(u32,4,(236u+r4),6145318u);
{u32 x=LD(u32,4,(40u+r4),6145325u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6145325u);}
r2=LD(u32,4,(212u+r4),6145329u);
r3=LD(u32,4,(68u+r4),6145336u);
r1=LD(u32,4,(224u+r4),6145340u);
{u32 x=LD(u32,4,(48u+r4),6145347u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6145347u);}
r0=LD(u32,4,(240u+r4),6145351u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),6145358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),6145365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6145372u);
{u32 x=LD(u32,4,(24u+r4),6145379u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6145379u);}
{u32 x=LD(u32,4,(44u+r4),6145384u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6145384u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,6145390u);
ST(u32,4,(224u+r4),r1,6145394u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6144501u;goto out_flags;}goto L5dc1f5;}
L5dc57f:steps+=1;
r6=LD(u32,4,(204u+r4),6145407u);
L5dc586:steps+=22;
r0=LD(u32,4,(272u+r4),6145414u);
{u32 x=LD(u32,4,(52u+r4),6145421u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6145421u);}
r1=LD(u32,4,(76u+r4),6145425u);
{u32 x=LD(u32,4,(100u+r4),6145429u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6145429u);}
r2=LD(u32,4,(284u+r4),6145433u);
r1=LD(u32,4,(260u+r4),6145440u);
{u32 x=LD(u32,4,(108u+r4),6145447u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6145447u);}
{u32 x=LD(u32,4,(128u+r4),6145451u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6145451u);}
r2=LD(u32,4,(264u+r4),6145458u);
r1=LD(u32,4,(276u+r4),6145465u);
{u32 x=LD(u32,4,(136u+r4),6145472u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6145472u);}
{u32 x=LD(u32,4,(104u+r4),6145479u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6145479u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),6145485u);
{u32 x=LD(u32,4,(36u+r4),6145492u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6145492u);}
r0=LD(u32,4,(280u+r4),6145496u);
{u32 x=LD(u32,4,(120u+r4),6145503u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6145503u);}
r0=LD(u32,4,(268u+r4),6145507u);
{u32 x=LD(u32,4,(140u+r4),6145514u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6145514u);}
{u32 x=LD(u32,4,(56u+r4),6145521u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,6145526u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6144176u;goto out_flags;}goto L5dc0b0;}
L5dc603:steps+=6;
{u32 x=LD(u32,4,r4,6145539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6145540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6145541u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6145544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6145545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5dc610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6145552u:goto L5dc610;
case 6145639u:goto L5dc667;
case 6145647u:goto L5dc66f;
case 6145655u:goto L5dc677;
case 6145672u:goto L5dc688;
case 6145680u:goto L5dc690;
case 6145690u:goto L5dc69a;
case 6145897u:goto L5dc769;
case 6145933u:goto L5dc78d;
case 6145964u:goto L5dc7ac;
case 6145971u:goto L5dc7b3;
case 6146007u:goto L5dc7d7;
case 6146014u:goto L5dc7de;
case 6146050u:goto L5dc802;
case 6146057u:goto L5dc809;
case 6146093u:goto L5dc82d;
case 6146100u:goto L5dc834;
case 6146130u:goto L5dc852;
case 6146137u:goto L5dc859;
case 6146173u:goto L5dc87d;
case 6146180u:goto L5dc884;
case 6146216u:goto L5dc8a8;
case 6146223u:goto L5dc8af;
case 6146280u:goto L5dc8e8;
case 6146287u:goto L5dc8ef;
case 6146313u:goto L5dc909;
case 6146351u:goto L5dc92f;
case 6146358u:goto L5dc936;
case 6146397u:goto L5dc95d;
case 6146404u:goto L5dc964;
case 6146443u:goto L5dc98b;
case 6146450u:goto L5dc992;
case 6146489u:goto L5dc9b9;
case 6146496u:goto L5dc9c0;
case 6146535u:goto L5dc9e7;
case 6146542u:goto L5dc9ee;
case 6146581u:goto L5dca15;
case 6146588u:goto L5dca1c;
case 6146627u:goto L5dca43;
case 6146634u:goto L5dca4a;
case 6146665u:goto L5dca69;
case 6146700u:goto L5dca8c;
case 6146707u:goto L5dca93;
case 6146753u:goto L5dcac1;
case 6146760u:goto L5dcac8;
case 6146794u:goto L5dcaea;
case 6146801u:goto L5dcaf1;
case 6146847u:goto L5dcb1f;
case 6146854u:goto L5dcb26;
case 6146888u:goto L5dcb48;
case 6146895u:goto L5dcb4f;
case 6146941u:goto L5dcb7d;
case 6146948u:goto L5dcb84;
case 6146982u:goto L5dcba6;
case 6146989u:goto L5dcbad;
case 6147035u:goto L5dcbdb;
case 6147042u:goto L5dcbe2;
case 6147076u:goto L5dcc04;
case 6147083u:goto L5dcc0b;
case 6147129u:goto L5dcc39;
case 6147136u:goto L5dcc40;
case 6147170u:goto L5dcc62;
case 6147177u:goto L5dcc69;
case 6147223u:goto L5dcc97;
case 6147230u:goto L5dcc9e;
case 6147274u:goto L5dccca;
case 6147309u:goto L5dcced;
case 6147322u:goto L5dccfa;
case 6147329u:goto L5dcd01;
case 6147350u:goto L5dcd16;
case 6147357u:goto L5dcd1d;
case 6147381u:goto L5dcd35;
case 6147392u:goto L5dcd40;
case 6147550u:goto L5dcdde;
case 6147599u:goto L5dce0f;
case 6147606u:goto L5dce16;
case 6147637u:goto L5dce35;
case 6147644u:goto L5dce3c;
case 6147675u:goto L5dce5b;
case 6147682u:goto L5dce62;
case 6147713u:goto L5dce81;
case 6147720u:goto L5dce88;
case 6147745u:goto L5dcea1;
case 6147752u:goto L5dcea8;
case 6147777u:goto L5dcec1;
case 6147784u:goto L5dcec8;
case 6147838u:goto L5dcefe;
case 6147840u:goto L5dcf00;
case 6147874u:goto L5dcf22;
case 6147886u:goto L5dcf2e;
case 6147888u:goto L5dcf30;
case 6147902u:goto L5dcf3e;
case 6148025u:goto L5dcfb9;
case 6148161u:goto L5dd041;
case 6148169u:goto L5dd049;
case 6148173u:goto L5dd04d;
case 6148257u:goto L5dd0a1;
case 6148365u:goto L5dd10d;
case 6148370u:goto L5dd112;
case 6148376u:goto L5dd118;
case 6148387u:goto L5dd123;
case 6148549u:goto L5dd1c5;
case 6148601u:goto L5dd1f9;
case 6148608u:goto L5dd200;
case 6148639u:goto L5dd21f;
case 6148646u:goto L5dd226;
case 6148677u:goto L5dd245;
case 6148684u:goto L5dd24c;
case 6148715u:goto L5dd26b;
case 6148722u:goto L5dd272;
case 6148747u:goto L5dd28b;
case 6148754u:goto L5dd292;
case 6148779u:goto L5dd2ab;
case 6148786u:goto L5dd2b2;
case 6148837u:goto L5dd2e5;
case 6148871u:goto L5dd307;
case 6148883u:goto L5dd313;
case 6148885u:goto L5dd315;
case 6148899u:goto L5dd323;
case 6149019u:goto L5dd39b;
case 6149146u:goto L5dd41a;
case 6149154u:goto L5dd422;
case 6149158u:goto L5dd426;
case 6149239u:goto L5dd477;
case 6149350u:goto L5dd4e6;
case 6149371u:goto L5dd4fb;
case 6149407u:goto L5dd51f;
case 6149439u:goto L5dd53f;
case 6149446u:goto L5dd546;
case 6149470u:goto L5dd55e;
case 6149486u:goto L5dd56e;
case 6149497u:goto L5dd579;
case 6149656u:goto L5dd618;
case 6149705u:goto L5dd649;
case 6149712u:goto L5dd650;
case 6149746u:goto L5dd672;
case 6149753u:goto L5dd679;
case 6149784u:goto L5dd698;
case 6149791u:goto L5dd69f;
case 6149822u:goto L5dd6be;
case 6149829u:goto L5dd6c5;
case 6149854u:goto L5dd6de;
case 6149861u:goto L5dd6e5;
case 6149886u:goto L5dd6fe;
case 6149893u:goto L5dd705;
case 6149944u:goto L5dd738;
case 6149952u:goto L5dd740;
case 6149986u:goto L5dd762;
case 6149998u:goto L5dd76e;
case 6150000u:goto L5dd770;
case 6150014u:goto L5dd77e;
case 6150130u:goto L5dd7f2;
case 6150257u:goto L5dd871;
case 6150265u:goto L5dd879;
case 6150269u:goto L5dd87d;
case 6150350u:goto L5dd8ce;
case 6150458u:goto L5dd93a;
case 6150465u:goto L5dd941;
case 6150471u:goto L5dd947;
case 6150482u:goto L5dd952;
case 6150641u:goto L5dd9f1;
case 6150690u:goto L5dda22;
case 6150697u:goto L5dda29;
case 6150731u:goto L5dda4b;
case 6150738u:goto L5dda52;
case 6150769u:goto L5dda71;
case 6150776u:goto L5dda78;
case 6150807u:goto L5dda97;
case 6150814u:goto L5dda9e;
case 6150839u:goto L5ddab7;
case 6150846u:goto L5ddabe;
case 6150871u:goto L5ddad7;
case 6150878u:goto L5ddade;
case 6150921u:goto L5ddb09;
case 6150928u:goto L5ddb10;
case 6150962u:goto L5ddb32;
case 6150974u:goto L5ddb3e;
case 6150976u:goto L5ddb40;
case 6150994u:goto L5ddb52;
case 6151116u:goto L5ddbcc;
case 6151219u:goto L5ddc33;
case 6151251u:goto L5ddc53;
case 6151263u:goto L5ddc5f;
case 6151338u:goto L5ddcaa;
case 6151446u:goto L5ddd16;
default:goto out_flags;}
L5dc610:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6145552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6145564u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(96u+r4),r0,6145570u);
r0=LD(u32,4,(20u+r5),6145574u);
r1=LD(u32,4,(16u+r0),6145577u);
r2=LD(u32,4,(20u+r0),6145580u);
r0=LD(u32,4,(0u+r0),6145583u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6145585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6145586u);r4=p;}
ST(u32,4,(236u+r4),r0,6145587u);
r0=LD(u32,4,(8u+r5),6145594u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6145597u);r4=p;}
r7=LD(u32,4,(4u+r0),6145598u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6145601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),r1,6145604u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,6145614u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(52u+r4),r1,6145626u);
ST(u32,4,(156u+r4),r2,6145630u);
if(((sf^of)|zf))goto L5dc66f;
L5dc667:steps+=3;
r6=r1;
ST(u32,4,(52u+r4),r0,6145641u);
r1=r0;
L5dc66f:steps+=3;
r0=LD(u32,4,(4u+r1),6145647u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6145650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dc688;
L5dc677:steps+=4;
ST(u32,4,(52u+r4),r2,6145655u);
ST(u32,4,(156u+r4),r1,6145659u);
r2=r1;
r1=LD(u32,4,(52u+r4),6145668u);
L5dc688:steps+=3;
r0=LD(u32,4,(4u+r6),6145672u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6145675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dc69a;
L5dc690:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(52u+r4),r0,6145684u);
r1=r0;
L5dc69a:steps+=61;
r0=LD(u32,4,(24u+r5),6145690u);
r7=LD(u32,4,(8u+r6),6145693u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6145696u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6145702u);
r7=LD(u32,4,(4u+r0),6145705u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6145708u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6145715u);
r7=LD(u32,4,(8u+r0),6145718u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6145721u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6145728u);
r7=LD(u32,4,(12u+r0),6145731u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6145734u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6145741u);
r7=LD(u32,4,(8u+r1),6145744u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6145747u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6145753u);
r7=LD(u32,4,(12u+r1),6145756u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6145759u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6145766u);
r7=LD(u32,4,(16u+r1),6145769u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6145772u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6145779u);
r7=LD(u32,4,(12u+r0),6145782u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6145785u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6145792u);
r7=LD(u32,4,(8u+r2),6145795u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6145798u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6145804u);
r7=LD(u32,4,(12u+r2),6145807u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6145810u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6145817u);
r7=LD(u32,4,(16u+r2),6145820u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6145823u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6145830u);
r0=LD(u32,4,(12u+r0),6145833u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6145836u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6145843u);
r7=LD(u32,4,(4u+r6),6145846u);
ST(u32,4,(20u+r4),r0,6145849u);
r0=LD(u32,4,(4u+r2),6145853u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,6145876u);
ST(u32,4,(64u+r4),r3,6145880u);
ST(u32,4,(196u+r4),r2,6145884u);
if(zf)goto L5ddd16;
L5dc769:steps+=11;
r1=LD(u32,4,(4u+r1),6145897u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6145903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6145904u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6145911u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6145919u);r4=p;}
ST(u32,4,(140u+r4),r1,6145921u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6145933u,6145928u);r4=p;pc=t;goto out;}
L5dc78d:steps+=13;
r1=LD(u32,4,(0u+r6),6145933u);
r7=r2;
r2=LD(u32,4,(156u+r4),6145937u);
r3=r0;
r0=LD(u32,4,(0u+r2),6145946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6145948u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6145952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6145953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6145954u);r4=p;}
ST(u32,4,(92u+r4),r1,6145955u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6145964u,6145959u);r4=p;pc=t;goto out;}
L5dc7ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6145971u,6145966u);r4=p;pc=t;goto out;}
L5dc7b3:steps+=12;
r1=LD(u32,4,(8u+r6),6145971u);
ST(u32,4,(224u+r4),r0,6145974u);
r0=LD(u32,4,(156u+r4),6145981u);
r0=LD(u32,4,(8u+r0),6145988u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6145991u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6145995u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6145996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6145997u);r4=p;}
ST(u32,4,(32u+r4),r1,6145998u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146007u,6146002u);r4=p;pc=t;goto out;}
L5dc7d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146014u,6146009u);r4=p;pc=t;goto out;}
L5dc7de:steps+=12;
r2=LD(u32,4,(156u+r4),6146014u);
r1=LD(u32,4,(12u+r6),6146021u);
ST(u32,4,(228u+r4),r0,6146024u);
r0=LD(u32,4,(12u+r2),6146031u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146034u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146038u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146040u);r4=p;}
ST(u32,4,(52u+r4),r1,6146041u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146050u,6146045u);r4=p;pc=t;goto out;}
L5dc802:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146057u,6146052u);r4=p;pc=t;goto out;}
L5dc809:steps+=12;
r1=LD(u32,4,(16u+r6),6146057u);
ST(u32,4,(216u+r4),r0,6146060u);
r0=LD(u32,4,(156u+r4),6146067u);
r0=LD(u32,4,(16u+r0),6146074u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146077u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146083u);r4=p;}
ST(u32,4,(56u+r4),r1,6146084u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146093u,6146088u);r4=p;pc=t;goto out;}
L5dc82d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146100u,6146095u);r4=p;pc=t;goto out;}
L5dc834:steps+=11;
r1=LD(u32,4,(20u+r6),6146100u);
ST(u32,4,(232u+r4),r0,6146103u);
r0=LD(u32,4,(20u+r4),6146110u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146114u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146120u);r4=p;}
ST(u32,4,(48u+r4),r1,6146121u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146130u,6146125u);r4=p;pc=t;goto out;}
L5dc852:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146137u,6146132u);r4=p;pc=t;goto out;}
L5dc859:steps+=12;
r2=LD(u32,4,(156u+r4),6146137u);
r1=LD(u32,4,(24u+r6),6146144u);
ST(u32,4,(220u+r4),r0,6146147u);
r0=LD(u32,4,(24u+r2),6146154u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146157u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146161u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146163u);r4=p;}
ST(u32,4,(44u+r4),r1,6146164u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146173u,6146168u);r4=p;pc=t;goto out;}
L5dc87d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146180u,6146175u);r4=p;pc=t;goto out;}
L5dc884:steps+=12;
r6=LD(u32,4,(28u+r6),6146180u);
ST(u32,4,(208u+r4),r0,6146183u);
r0=LD(u32,4,(156u+r4),6146190u);
r0=LD(u32,4,(28u+r0),6146197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146200u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146206u);r4=p;}
ST(u32,4,(40u+r4),r6,6146207u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146216u,6146211u);r4=p;pc=t;goto out;}
L5dc8a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146223u,6146218u);r4=p;pc=t;goto out;}
L5dc8af:steps+=18;
r1=LD(u32,4,(52u+r4),6146223u);
r6=LD(u32,4,(72u+r4),6146227u);
ST(u32,4,(212u+r4),r0,6146231u);
r0=LD(u32,4,(4u+r1),6146238u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(224u+r4),6146246u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146257u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146259u);r4=p;}
ST(u32,4,(132u+r4),r1,6146260u);
ST(u32,4,(72u+r4),r0,6146267u);
ST(u32,4,(76u+r4),r2,6146271u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146280u,6146275u);r4=p;pc=t;goto out;}
L5dc8e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146287u,6146282u);r4=p;pc=t;goto out;}
L5dc8ef:steps+=7;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6146287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6146291u);
r1=LD(u32,4,(0u+r2),6146295u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6146299u);
ST(u32,4,(68u+r4),r1,6146303u);
if(zf)goto L5ddd16;
L5dc909:steps+=14;
r0=LD(u32,4,(64u+r4),6146313u);
r1=LD(u32,4,(56u+r4),6146317u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146329u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),6146332u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146338u);r4=p;}
ST(u32,4,(276u+r4),r7,6146339u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146351u,6146346u);r4=p;pc=t;goto out;}
L5dc92f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146358u,6146353u);r4=p;pc=t;goto out;}
L5dc936:steps+=11;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6146358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146362u);r4=p;}
ST(u32,4,(52u+r4),r0,6146363u);
r0=LD(u32,4,(232u+r4),6146367u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146377u);r4=p;}
ST(u32,4,(176u+r4),r0,6146378u);
ST(u32,4,(180u+r4),r2,6146385u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146397u,6146392u);r4=p;pc=t;goto out;}
L5dc95d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146404u,6146399u);r4=p;pc=t;goto out;}
L5dc964:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6146404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146408u);r4=p;}
ST(u32,4,(84u+r4),r0,6146409u);
r0=LD(u32,4,(220u+r4),6146413u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146421u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146423u);r4=p;}
ST(u32,4,(160u+r4),r0,6146424u);
ST(u32,4,(164u+r4),r2,6146431u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146443u,6146438u);r4=p;pc=t;goto out;}
L5dc98b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146450u,6146445u);r4=p;pc=t;goto out;}
L5dc992:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6146450u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146454u);r4=p;}
ST(u32,4,(92u+r4),r0,6146455u);
r0=LD(u32,4,(236u+r4),6146459u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146469u);r4=p;}
ST(u32,4,(152u+r4),r0,6146470u);
ST(u32,4,(156u+r4),r2,6146477u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146489u,6146484u);r4=p;pc=t;goto out;}
L5dc9b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146496u,6146491u);r4=p;pc=t;goto out;}
L5dc9c0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6146496u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146500u);r4=p;}
ST(u32,4,(100u+r4),r0,6146501u);
r0=LD(u32,4,(224u+r4),6146505u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146515u);r4=p;}
ST(u32,4,(144u+r4),r0,6146516u);
ST(u32,4,(148u+r4),r2,6146523u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146535u,6146530u);r4=p;pc=t;goto out;}
L5dc9e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146542u,6146537u);r4=p;pc=t;goto out;}
L5dc9ee:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6146542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146546u);r4=p;}
ST(u32,4,(108u+r4),r0,6146547u);
r0=LD(u32,4,(212u+r4),6146551u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146561u);r4=p;}
ST(u32,4,(264u+r4),r0,6146562u);
ST(u32,4,(268u+r4),r2,6146569u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146581u,6146576u);r4=p;pc=t;goto out;}
L5dca15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146588u,6146583u);r4=p;pc=t;goto out;}
L5dca1c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6146588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146592u);r4=p;}
ST(u32,4,(88u+r4),r0,6146593u);
r0=LD(u32,4,(216u+r4),6146597u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146607u);r4=p;}
ST(u32,4,(216u+r4),r0,6146608u);
ST(u32,4,(220u+r4),r2,6146615u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146627u,6146622u);r4=p;pc=t;goto out;}
L5dca43:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146634u,6146629u);r4=p;pc=t;goto out;}
L5dca4a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6146634u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,6146638u);
r0=LD(u32,4,(68u+r4),6146642u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6146646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146652u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6146653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6146658u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6146665u,6146660u);r4=p;pc=t;goto out;}
L5dca69:steps+=10;
r1=LD(u32,4,(160u+r4),6146665u);
ST(u32,4,(60u+r4),r2,6146672u);
r2=LD(u32,4,(116u+r4),6146676u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146680u);r4=p;}
ST(u32,4,(60u+r4),r0,6146681u);
r0=LD(u32,4,(168u+r4),6146685u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146694u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146700u,6146695u);r4=p;pc=t;goto out;}
L5dca8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146707u,6146702u);r4=p;pc=t;goto out;}
L5dca93:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6146709u);
r1=r0;
r0=LD(u32,4,(8u+r2),6146715u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),6146725u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6146734u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6146740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146747u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146753u,6146748u);r4=p;pc=t;goto out;}
L5dcac1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146760u,6146755u);r4=p;pc=t;goto out;}
L5dcac8:steps+=9;
r1=LD(u32,4,(116u+r4),6146760u);
r2=LD(u32,4,(148u+r4),6146764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146772u);r4=p;}
ST(u32,4,(200u+r4),r0,6146773u);
r0=LD(u32,4,(152u+r4),6146780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146788u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146794u,6146789u);r4=p;pc=t;goto out;}
L5dcaea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146801u,6146796u);r4=p;pc=t;goto out;}
L5dcaf1:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6146803u);
r1=r0;
r0=LD(u32,4,(12u+r2),6146809u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6146819u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6146828u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6146834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146841u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146847u,6146842u);r4=p;pc=t;goto out;}
L5dcb1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146854u,6146849u);r4=p;pc=t;goto out;}
L5dcb26:steps+=9;
r1=LD(u32,4,(116u+r4),6146854u);
r2=LD(u32,4,(140u+r4),6146858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146866u);r4=p;}
ST(u32,4,(184u+r4),r0,6146867u);
r0=LD(u32,4,(144u+r4),6146874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146882u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146888u,6146883u);r4=p;pc=t;goto out;}
L5dcb48:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146895u,6146890u);r4=p;pc=t;goto out;}
L5dcb4f:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6146897u);
r1=r0;
r0=LD(u32,4,(16u+r2),6146903u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6146913u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6146922u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6146928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146935u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146941u,6146936u);r4=p;pc=t;goto out;}
L5dcb7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146948u,6146943u);r4=p;pc=t;goto out;}
L5dcb84:steps+=9;
r1=LD(u32,4,(116u+r4),6146948u);
r2=LD(u32,4,(132u+r4),6146952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146959u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146960u);r4=p;}
ST(u32,4,(180u+r4),r0,6146961u);
r0=LD(u32,4,(136u+r4),6146968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146976u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6146982u,6146977u);r4=p;pc=t;goto out;}
L5dcba6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6146989u,6146984u);r4=p;pc=t;goto out;}
L5dcbad:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6146991u);
r1=r0;
r0=LD(u32,4,(20u+r2),6146997u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6147007u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6147016u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6147022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147029u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147035u,6147030u);r4=p;pc=t;goto out;}
L5dcbdb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147042u,6147037u);r4=p;pc=t;goto out;}
L5dcbe2:steps+=9;
r1=LD(u32,4,(116u+r4),6147042u);
r2=LD(u32,4,(252u+r4),6147046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6147054u);r4=p;}
ST(u32,4,(188u+r4),r0,6147055u);
r0=LD(u32,4,(256u+r4),6147062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147070u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147076u,6147071u);r4=p;pc=t;goto out;}
L5dcc04:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147083u,6147078u);r4=p;pc=t;goto out;}
L5dcc0b:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6147085u);
r1=r0;
r0=LD(u32,4,(24u+r2),6147091u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6147101u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6147110u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6147116u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147123u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147129u,6147124u);r4=p;pc=t;goto out;}
L5dcc39:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147136u,6147131u);r4=p;pc=t;goto out;}
L5dcc40:steps+=9;
r1=LD(u32,4,(116u+r4),6147136u);
r2=LD(u32,4,(204u+r4),6147140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6147148u);r4=p;}
ST(u32,4,(192u+r4),r0,6147149u);
r0=LD(u32,4,(208u+r4),6147156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147164u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147170u,6147165u);r4=p;pc=t;goto out;}
L5dcc62:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147177u,6147172u);r4=p;pc=t;goto out;}
L5dcc69:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),6147179u);
r1=r0;
r0=LD(u32,4,(28u+r2),6147185u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6147195u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6147204u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),6147210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147217u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147223u,6147218u);r4=p;pc=t;goto out;}
L5dcc97:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147230u,6147225u);r4=p;pc=t;goto out;}
L5dcc9e:steps+=11;
r1=LD(u32,4,(64u+r4),6147230u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),6147236u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(188u+r4),r0,6147241u);
r0=LD(u32,4,(12u+r5),6147248u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(124u+r4),6147254u);
ST(u32,4,(92u+r4),r2,6147258u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6147264u);
if(zf)goto L5dd4e6;
L5dccca:steps+=12;
r0=LD(u32,4,(68u+r4),6147274u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6147278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6147282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147286u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6147288u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6147291u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6147298u);r4=p;}
ST(u32,4,(36u+r4),r0,6147300u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6147309u,6147304u);r4=p;pc=t;goto out;}
L5dcced:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147310u);r4=p;}
r0=LD(u32,4,(28u+r4),6147311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147316u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147322u,6147317u);r4=p;pc=t;goto out;}
L5dccfa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147329u,6147324u);r4=p;pc=t;goto out;}
L5dcd01:steps+=8;
r1=LD(u32,4,(260u+r4),6147329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147336u);r4=p;}
ST(u32,4,(24u+r4),r0,6147337u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147342u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147344u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147350u,6147345u);r4=p;pc=t;goto out;}
L5dcd16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147357u,6147352u);r4=p;pc=t;goto out;}
L5dcd1d:steps+=7;
r2=LD(u32,4,(52u+r4),6147357u);
r1=r0;
r0=LD(u32,4,(0u+r2),6147363u);
r2=LD(u32,4,(72u+r4),6147365u);
{u32 x=r1,y=(LD(u32,4,(76u+r4),6147369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dd112;
L5dcd35:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6147381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd4e6;
L5dcd40:steps+=32;
r0=LD(u32,4,(192u+r4),6147392u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6147400u);
r0=LD(u32,4,(176u+r4),6147407u);
ST(u32,4,(132u+r4),r2,6147414u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6147422u);
r0=LD(u32,4,(172u+r4),6147429u);
ST(u32,4,(140u+r4),r2,6147436u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6147444u);
r0=LD(u32,4,(180u+r4),6147451u);
ST(u32,4,(148u+r4),r2,6147458u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6147466u);
r0=LD(u32,4,(184u+r4),6147473u);
ST(u32,4,(164u+r4),r2,6147480u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6147488u);
r0=LD(u32,4,(188u+r4),6147492u);
ST(u32,4,(116u+r4),r2,6147499u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6147504u);
r0=LD(u32,4,(108u+r4),6147508u);
ST(u32,4,(60u+r4),r2,6147512u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(48u+r4),6147523u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r2,6147538u);
ST(u32,4,(16u+r4),r1,6147542u);
ST(u32,4,(36u+r4),r0,6147546u);
L5dcdde:steps+=15;
r3=LD(u32,4,(36u+r4),6147550u);
r1=LD(u32,4,(132u+r4),6147554u);
{u32 x=LD(u32,4,(44u+r4),6147561u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6147561u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6147574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),6147581u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147588u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147593u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147599u,6147594u);r4=p;pc=t;goto out;}
L5dce0f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147606u,6147601u);r4=p;pc=t;goto out;}
L5dce16:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6147606u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6147610u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147617u);r4=p;}
ST(u32,4,(72u+r4),r0,6147618u);
r0=LD(u32,4,(144u+r4),6147622u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147630u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147631u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147637u,6147632u);r4=p;pc=t;goto out;}
L5dce35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147644u,6147639u);r4=p;pc=t;goto out;}
L5dce3c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6147644u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6147648u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147656u);r4=p;}
ST(u32,4,(72u+r4),r0,6147657u);
r0=LD(u32,4,(152u+r4),6147661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147669u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147675u,6147670u);r4=p;pc=t;goto out;}
L5dce5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147682u,6147677u);r4=p;pc=t;goto out;}
L5dce62:steps+=9;
r1=LD(u32,4,(164u+r4),6147682u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6147689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6147693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147703u);r4=p;}
ST(u32,4,(40u+r4),r0,6147704u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147713u,6147708u);r4=p;pc=t;goto out;}
L5dce81:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147720u,6147715u);r4=p;pc=t;goto out;}
L5dce88:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6147720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6147724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147728u);r4=p;}
ST(u32,4,(32u+r4),r0,6147729u);
r0=LD(u32,4,(120u+r4),6147733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147739u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147745u,6147740u);r4=p;pc=t;goto out;}
L5dcea1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147752u,6147747u);r4=p;pc=t;goto out;}
L5dcea8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6147752u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6147756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147761u);r4=p;}
ST(u32,4,(40u+r4),r0,6147762u);
r0=LD(u32,4,(64u+r4),6147766u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6147777u,6147772u);r4=p;pc=t;goto out;}
L5dcec1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6147784u,6147779u);r4=p;pc=t;goto out;}
L5dcec8:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),6147786u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),6147792u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(40u+r4),r2,6147804u);
ST(u32,4,(200u+r4),r0,6147808u);
r6=LD(u32,4,(16u+r4),6147815u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd0a1;
L5dcefe:steps+=1;
r7=r7;
L5dcf00:steps+=9;
r7=LD(u32,4,(32u+r4),6147840u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6147849u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6147865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dcf2e;
L5dcf22:steps+=3;
r7=LD(u32,4,(240u+r4),6147874u);
r3=LD(u32,4,(0u+r7+(r1<<2)),6147881u);
goto L5dcf30;
L5dcf2e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5dcf30:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dd04d;
L5dcf3e:steps+=32;
r0=LD(u32,4,(24u+r5),6147902u);
r2=LD(u32,4,(0u+r0),6147905u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6147907u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),6147918u);
r0=LD(u32,4,(12u+r0),6147921u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6147924u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6147929u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6147970u);
r0=LD(u32,4,(8u+r0),6147973u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6147976u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(200u+r4),6148000u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dd041;
L5dcfb9:steps+=32;
r3=LD(u32,4,(0u+r0),6148025u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r4),r1,6148047u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r1,6148081u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r4),6148096u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(200u+r4),6148110u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(248u+r4),6148120u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6148157u);
goto L5dd049;
L5dd041:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6148167u);
L5dd049:steps+=1;
r2=LD(u32,4,(40u+r4),6148169u);
L5dd04d:steps+=16;
r1=LD(u32,4,(192u+r4),6148173u);
{u32 x=LD(u32,4,(68u+r4),6148180u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6148180u);}
r1=LD(u32,4,(176u+r4),6148184u);
{u32 x=LD(u32,4,(64u+r4),6148191u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6148191u);}
r1=LD(u32,4,(172u+r4),6148195u);
{u32 x=LD(u32,4,(24u+r4),6148202u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6148202u);}
r1=LD(u32,4,(180u+r4),6148206u);
{u32 x=LD(u32,4,(28u+r4),6148213u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6148213u);}
r1=LD(u32,4,(184u+r4),6148217u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),6148224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),6148231u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6148231u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r0,6148240u);
ST(u32,4,(40u+r4),r2,6148247u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6147840u;goto out_flags;}goto L5dcf00;}
L5dd0a1:steps+=21;
r0=LD(u32,4,(224u+r4),6148257u);
{u32 x=LD(u32,4,(48u+r4),6148264u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6148264u);}
{u32 x=LD(u32,4,(36u+r4),6148268u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6148268u);}
r2=LD(u32,4,(20u+r4),6148272u);
r0=LD(u32,4,(76u+r4),6148276u);
{u32 x=LD(u32,4,(16u+r4),6148280u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6148280u);}
{u32 x=LD(u32,4,(92u+r4),6148284u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6148284u);}
r1=LD(u32,4,(228u+r4),6148288u);
r2=LD(u32,4,(216u+r4),6148295u);
r0=LD(u32,4,(232u+r4),6148302u);
{u32 x=LD(u32,4,(80u+r4),6148309u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6148309u);}
{u32 x=LD(u32,4,(88u+r4),6148313u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6148313u);}
{u32 x=LD(u32,4,(96u+r4),6148317u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6148317u);}
r1=LD(u32,4,(220u+r4),6148321u);
r2=LD(u32,4,(208u+r4),6148328u);
r0=LD(u32,4,(212u+r4),6148335u);
{u32 x=LD(u32,4,(104u+r4),6148342u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6148342u);}
{u32 x=LD(u32,4,(84u+r4),6148346u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6148346u);}
{u32 x=LD(u32,4,(100u+r4),6148350u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6148350u);}
{u32 x=LD(u32,4,(44u+r4),6148354u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6147550u;goto out_flags;}goto L5dcdde;}
L5dd10d:steps+=1;
goto L5dd4e6;
L5dd112:steps+=1;
if(((sf^of)|zf))goto L5dd4e6;
L5dd118:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6148376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd4e6;
L5dd123:steps+=32;
r0=LD(u32,4,(192u+r4),6148387u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6148395u);
r0=LD(u32,4,(176u+r4),6148402u);
ST(u32,4,(132u+r4),r2,6148409u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6148417u);
r0=LD(u32,4,(172u+r4),6148424u);
ST(u32,4,(140u+r4),r2,6148431u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6148439u);
r0=LD(u32,4,(180u+r4),6148446u);
ST(u32,4,(148u+r4),r2,6148453u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6148461u);
r0=LD(u32,4,(184u+r4),6148468u);
ST(u32,4,(164u+r4),r2,6148475u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6148483u);
r0=LD(u32,4,(188u+r4),6148487u);
ST(u32,4,(116u+r4),r2,6148494u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6148499u);
r2=LD(u32,4,(108u+r4),6148503u);
ST(u32,4,(56u+r4),r0,6148507u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(48u+r4),6148518u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6148534u);
ST(u32,4,(68u+r4),r2,6148538u);
ST(u32,4,(200u+r4),r1,6148542u);
L5dd1c5:steps+=15;
r3=LD(u32,4,(200u+r4),6148549u);
r1=LD(u32,4,(128u+r4),6148556u);
{u32 x=LD(u32,4,(44u+r4),6148563u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6148563u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6148576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148583u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6148586u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6148595u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148601u,6148596u);r4=p;pc=t;goto out;}
L5dd1f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148608u,6148603u);r4=p;pc=t;goto out;}
L5dd200:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6148608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6148612u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148620u);r4=p;}
ST(u32,4,(44u+r4),r0,6148621u);
r0=LD(u32,4,(144u+r4),6148625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148633u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148639u,6148634u);r4=p;pc=t;goto out;}
L5dd21f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148646u,6148641u);r4=p;pc=t;goto out;}
L5dd226:steps+=9;
r1=LD(u32,4,(148u+r4),6148646u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6148653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6148657u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6148666u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148667u);r4=p;}
ST(u32,4,(56u+r4),r0,6148668u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148677u,6148672u);r4=p;pc=t;goto out;}
L5dd245:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148684u,6148679u);r4=p;pc=t;goto out;}
L5dd24c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6148684u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6148688u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148695u);r4=p;}
ST(u32,4,(36u+r4),r0,6148696u);
r0=LD(u32,4,(168u+r4),6148700u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6148709u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148715u,6148710u);r4=p;pc=t;goto out;}
L5dd26b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148722u,6148717u);r4=p;pc=t;goto out;}
L5dd272:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6148722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6148726u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148731u);r4=p;}
ST(u32,4,(36u+r4),r0,6148732u);
r0=LD(u32,4,(120u+r4),6148736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148741u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148747u,6148742u);r4=p;pc=t;goto out;}
L5dd28b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148754u,6148749u);r4=p;pc=t;goto out;}
L5dd292:steps+=9;
r1=LD(u32,4,(60u+r4),6148754u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6148758u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6148762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6148766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6148767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6148768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148769u);r4=p;}
ST(u32,4,(40u+r4),r0,6148770u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6148779u,6148774u);r4=p;pc=t;goto out;}
L5dd2ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6148786u,6148781u);r4=p;pc=t;goto out;}
L5dd2b2:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),6148788u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),6148794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(64u+r4),r2,6148806u);
ST(u32,4,(16u+r4),r0,6148810u);
r6=LD(u32,4,(68u+r4),6148814u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd477;
L5dd2e5:steps+=9;
r7=LD(u32,4,(24u+r4),6148837u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6148846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6148862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dd313;
L5dd307:steps+=3;
r7=LD(u32,4,(240u+r4),6148871u);
r3=LD(u32,4,(0u+r7+(r1<<2)),6148878u);
goto L5dd315;
L5dd313:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5dd315:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dd426;
L5dd323:steps+=32;
r0=LD(u32,4,(24u+r5),6148899u);
r2=LD(u32,4,(0u+r0),6148902u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r4),6148904u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),6148915u);
r0=LD(u32,4,(12u+r0),6148918u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6148921u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6148926u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6148967u);
r0=LD(u32,4,(8u+r0),6148970u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6148973u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6148997u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dd41a;
L5dd39b:steps+=32;
r3=LD(u32,4,(0u+r0),6149019u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r4),r1,6149041u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r1,6149075u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6149087u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),6149098u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(248u+r4),6149105u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6149142u);
goto L5dd422;
L5dd41a:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6149152u);
L5dd422:steps+=1;
r2=LD(u32,4,(64u+r4),6149154u);
L5dd426:steps+=16;
r1=LD(u32,4,(192u+r4),6149158u);
{u32 x=LD(u32,4,(36u+r4),6149165u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6149165u);}
r1=LD(u32,4,(176u+r4),6149169u);
{u32 x=LD(u32,4,(40u+r4),6149176u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6149176u);}
r1=LD(u32,4,(172u+r4),6149180u);
{u32 x=LD(u32,4,(32u+r4),6149187u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6149187u);}
r1=LD(u32,4,(180u+r4),6149191u);
{u32 x=LD(u32,4,(28u+r4),6149198u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6149198u);}
r1=LD(u32,4,(184u+r4),6149202u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),6149209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6149216u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6149216u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6149225u);
ST(u32,4,(64u+r4),r2,6149229u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6148837u;goto out_flags;}goto L5dd2e5;}
L5dd477:steps+=21;
r0=LD(u32,4,(224u+r4),6149239u);
{u32 x=LD(u32,4,(48u+r4),6149246u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6149246u);}
{u32 x=LD(u32,4,(68u+r4),6149250u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6149250u);}
r2=LD(u32,4,(20u+r4),6149254u);
r0=LD(u32,4,(76u+r4),6149258u);
{u32 x=LD(u32,4,(200u+r4),6149262u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(200u+r4),z,6149262u);}
{u32 x=LD(u32,4,(92u+r4),6149269u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6149269u);}
r1=LD(u32,4,(228u+r4),6149273u);
r2=LD(u32,4,(216u+r4),6149280u);
r0=LD(u32,4,(232u+r4),6149287u);
{u32 x=LD(u32,4,(80u+r4),6149294u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6149294u);}
{u32 x=LD(u32,4,(88u+r4),6149298u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6149298u);}
{u32 x=LD(u32,4,(96u+r4),6149302u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6149302u);}
r1=LD(u32,4,(220u+r4),6149306u);
r2=LD(u32,4,(208u+r4),6149313u);
r0=LD(u32,4,(212u+r4),6149320u);
{u32 x=LD(u32,4,(104u+r4),6149327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6149327u);}
{u32 x=LD(u32,4,(84u+r4),6149331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6149331u);}
{u32 x=LD(u32,4,(100u+r4),6149335u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6149335u);}
{u32 x=LD(u32,4,(44u+r4),6149339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6148549u;goto out_flags;}goto L5dd1c5;}
L5dd4e6:steps+=4;
r0=LD(u32,4,(196u+r4),6149350u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6149357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6149361u);
if(zf)goto L5ddd16;
L5dd4fb:steps+=12;
r0=LD(u32,4,(52u+r4),6149371u);
r7=LD(u32,4,(4u+r0),6149375u);
r6=LD(u32,4,(0u+r0),6149378u);
r3=LD(u32,4,(156u+r4),6149380u);
r0=LD(u32,4,(4u+r3),6149387u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149394u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6149395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6149400u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6149407u,6149402u);r4=p;pc=t;goto out;}
L5dd51f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6149411u);
r0=LD(u32,4,(0u+r3),6149418u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149424u);r4=p;}
r0=LD(u32,4,(204u+r4),6149425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149433u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149439u,6149434u);r4=p;pc=t;goto out;}
L5dd53f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149446u,6149441u);r4=p;pc=t;goto out;}
L5dd546:steps+=8;
r1=r0;
r0=LD(u32,4,(124u+r4),6149448u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6149457u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6149457u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,6149459u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149470u,6149465u);r4=p;pc=t;goto out;}
L5dd55e:steps+=5;
r1=r0;
r0=LD(u32,4,(72u+r4),6149472u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dd941;
L5dd56e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6149486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ddd16;
L5dd579:steps+=32;
r0=LD(u32,4,(192u+r4),6149497u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6149505u);
r0=LD(u32,4,(176u+r4),6149512u);
ST(u32,4,(132u+r4),r2,6149519u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6149527u);
r0=LD(u32,4,(172u+r4),6149534u);
ST(u32,4,(140u+r4),r2,6149541u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6149549u);
r0=LD(u32,4,(180u+r4),6149556u);
ST(u32,4,(148u+r4),r2,6149563u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6149571u);
r0=LD(u32,4,(184u+r4),6149578u);
ST(u32,4,(164u+r4),r2,6149585u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6149593u);
r0=LD(u32,4,(188u+r4),6149597u);
ST(u32,4,(116u+r4),r2,6149604u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,6149615u);
r1=LD(u32,4,(48u+r4),6149619u);
ST(u32,4,(60u+r4),r2,6149623u);
r2=LD(u32,4,(108u+r4),6149627u);
ST(u32,4,(56u+r4),r0,6149631u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6149648u);
ST(u32,4,(24u+r4),r1,6149652u);
L5dd618:steps+=15;
r3=LD(u32,4,(24u+r4),6149656u);
{u32 x=LD(u32,4,(44u+r4),6149660u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6149660u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6149673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),6149680u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149687u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6149690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149697u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149698u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149699u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149705u,6149700u);r4=p;pc=t;goto out;}
L5dd649:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149712u,6149707u);r4=p;pc=t;goto out;}
L5dd650:steps+=9;
r1=LD(u32,4,(140u+r4),6149712u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6149719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6149723u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149733u);r4=p;}
ST(u32,4,(140u+r4),r0,6149734u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149746u,6149741u);r4=p;pc=t;goto out;}
L5dd672:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149753u,6149748u);r4=p;pc=t;goto out;}
L5dd679:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6149753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6149757u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149764u);r4=p;}
ST(u32,4,(20u+r4),r0,6149765u);
r0=LD(u32,4,(152u+r4),6149769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149784u,6149779u);r4=p;pc=t;goto out;}
L5dd698:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149791u,6149786u);r4=p;pc=t;goto out;}
L5dd69f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6149791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6149795u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149803u);r4=p;}
ST(u32,4,(44u+r4),r0,6149804u);
r0=LD(u32,4,(168u+r4),6149808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149816u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149822u,6149817u);r4=p;pc=t;goto out;}
L5dd6be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149829u,6149824u);r4=p;pc=t;goto out;}
L5dd6c5:steps+=9;
r1=LD(u32,4,(116u+r4),6149829u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6149833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6149837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149842u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149844u);r4=p;}
ST(u32,4,(56u+r4),r0,6149845u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149854u,6149849u);r4=p;pc=t;goto out;}
L5dd6de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149861u,6149856u);r4=p;pc=t;goto out;}
L5dd6e5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6149861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6149865u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6149869u);r4=p;}
ST(u32,4,(36u+r4),r0,6149870u);
r0=LD(u32,4,(64u+r4),6149874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149880u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6149886u,6149881u);r4=p;pc=t;goto out;}
L5dd6fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6149893u,6149888u);r4=p;pc=t;goto out;}
L5dd705:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),6149895u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),6149901u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(28u+r4),r2,6149913u);
ST(u32,4,(72u+r4),r0,6149917u);
r6=LD(u32,4,(64u+r4),6149921u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd8ce;
L5dd738:steps+=1;
goto L5dd740;
L5dd740:steps+=9;
r7=LD(u32,4,(32u+r4),6149952u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6149961u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6149977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dd76e;
L5dd762:steps+=3;
r7=LD(u32,4,(240u+r4),6149986u);
r3=LD(u32,4,(0u+r7+(r1<<2)),6149993u);
goto L5dd770;
L5dd76e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5dd770:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dd87d;
L5dd77e:steps+=32;
r0=LD(u32,4,(24u+r5),6150014u);
r2=LD(u32,4,(0u+r0),6150017u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(124u+r4),6150019u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),6150030u);
r0=LD(u32,4,(12u+r0),6150033u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6150036u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6150041u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6150082u);
r0=LD(u32,4,(8u+r0),6150085u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6150088u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6150112u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dd871;
L5dd7f2:steps+=32;
r3=LD(u32,4,(0u+r0),6150130u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(196u+r4),r1,6150152u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r1,6150186u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6150198u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6150209u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(196u+r4),6150216u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6150253u);
goto L5dd879;
L5dd871:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6150263u);
L5dd879:steps+=1;
r2=LD(u32,4,(28u+r4),6150265u);
L5dd87d:steps+=16;
r1=LD(u32,4,(192u+r4),6150269u);
{u32 x=LD(u32,4,(124u+r4),6150276u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6150276u);}
r1=LD(u32,4,(176u+r4),6150280u);
{u32 x=LD(u32,4,(16u+r4),6150287u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6150287u);}
r1=LD(u32,4,(172u+r4),6150291u);
{u32 x=LD(u32,4,(36u+r4),6150298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6150298u);}
r1=LD(u32,4,(180u+r4),6150302u);
{u32 x=LD(u32,4,(40u+r4),6150309u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6150309u);}
r1=LD(u32,4,(184u+r4),6150313u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),6150320u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),6150327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6150327u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6150336u);
ST(u32,4,(28u+r4),r2,6150340u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6149952u;goto out_flags;}goto L5dd740;}
L5dd8ce:steps+=21;
r0=LD(u32,4,(224u+r4),6150350u);
{u32 x=LD(u32,4,(48u+r4),6150357u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6150357u);}
{u32 x=LD(u32,4,(24u+r4),6150361u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6150361u);}
r2=LD(u32,4,(68u+r4),6150365u);
r0=LD(u32,4,(76u+r4),6150369u);
{u32 x=LD(u32,4,(64u+r4),6150373u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6150373u);}
{u32 x=LD(u32,4,(92u+r4),6150377u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6150377u);}
r1=LD(u32,4,(228u+r4),6150381u);
r2=LD(u32,4,(216u+r4),6150388u);
r0=LD(u32,4,(232u+r4),6150395u);
{u32 x=LD(u32,4,(80u+r4),6150402u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6150402u);}
{u32 x=LD(u32,4,(88u+r4),6150406u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6150406u);}
{u32 x=LD(u32,4,(96u+r4),6150410u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6150410u);}
r1=LD(u32,4,(220u+r4),6150414u);
r2=LD(u32,4,(208u+r4),6150421u);
r0=LD(u32,4,(212u+r4),6150428u);
{u32 x=LD(u32,4,(104u+r4),6150435u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6150435u);}
{u32 x=LD(u32,4,(84u+r4),6150439u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6150439u);}
{u32 x=LD(u32,4,(100u+r4),6150443u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6150443u);}
{u32 x=LD(u32,4,(44u+r4),6150447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6149656u;goto out_flags;}goto L5dd618;}
L5dd93a:steps+=6;
{u32 x=LD(u32,4,r4,6150458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6150459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6150460u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6150463u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6150464u);r4+=4;goto out;}
L5dd941:steps+=1;
if(((sf^of)|zf))goto L5ddd16;
L5dd947:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6150471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ddd16;
L5dd952:steps+=32;
r0=LD(u32,4,(192u+r4),6150482u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6150490u);
r0=LD(u32,4,(176u+r4),6150497u);
ST(u32,4,(132u+r4),r2,6150504u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6150512u);
r0=LD(u32,4,(172u+r4),6150519u);
ST(u32,4,(140u+r4),r2,6150526u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6150534u);
r0=LD(u32,4,(180u+r4),6150541u);
ST(u32,4,(148u+r4),r2,6150548u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6150556u);
r0=LD(u32,4,(184u+r4),6150563u);
ST(u32,4,(164u+r4),r2,6150570u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6150578u);
r0=LD(u32,4,(188u+r4),6150582u);
ST(u32,4,(116u+r4),r2,6150589u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6150594u);
r2=LD(u32,4,(108u+r4),6150598u);
ST(u32,4,(56u+r4),r0,6150602u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(48u+r4),6150613u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6150629u);
ST(u32,4,(28u+r4),r2,6150633u);
ST(u32,4,(24u+r4),r1,6150637u);
L5dd9f1:steps+=15;
r3=LD(u32,4,(24u+r4),6150641u);
r1=LD(u32,4,(128u+r4),6150645u);
{u32 x=LD(u32,4,(44u+r4),6150652u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6150652u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6150665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150672u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6150675u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6150684u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150690u,6150685u);r4=p;pc=t;goto out;}
L5dda22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150697u,6150692u);r4=p;pc=t;goto out;}
L5dda29:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6150697u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6150701u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150709u);r4=p;}
ST(u32,4,(132u+r4),r0,6150710u);
r0=LD(u32,4,(144u+r4),6150717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6150724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150725u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150731u,6150726u);r4=p;pc=t;goto out;}
L5dda4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150738u,6150733u);r4=p;pc=t;goto out;}
L5dda52:steps+=9;
r1=LD(u32,4,(148u+r4),6150738u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6150745u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6150749u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6150758u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6150759u);r4=p;}
ST(u32,4,(32u+r4),r0,6150760u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150769u,6150764u);r4=p;pc=t;goto out;}
L5dda71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150776u,6150771u);r4=p;pc=t;goto out;}
L5dda78:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6150776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6150780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150787u);r4=p;}
ST(u32,4,(40u+r4),r0,6150788u);
r0=LD(u32,4,(168u+r4),6150792u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6150801u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150807u,6150802u);r4=p;pc=t;goto out;}
L5dda97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150814u,6150809u);r4=p;pc=t;goto out;}
L5dda9e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6150814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6150818u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150823u);r4=p;}
ST(u32,4,(48u+r4),r0,6150824u);
r0=LD(u32,4,(120u+r4),6150828u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6150832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150833u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150839u,6150834u);r4=p;pc=t;goto out;}
L5ddab7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150846u,6150841u);r4=p;pc=t;goto out;}
L5ddabe:steps+=9;
r1=LD(u32,4,(60u+r4),6150846u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6150850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6150854u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6150860u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6150861u);r4=p;}
ST(u32,4,(48u+r4),r0,6150862u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6150871u,6150866u);r4=p;pc=t;goto out;}
L5ddad7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6150878u,6150873u);r4=p;pc=t;goto out;}
L5ddade:steps+=12;
r2=LD(u32,4,(92u+r4),6150878u);
r6=LD(u32,4,(28u+r4),6150882u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6150886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(108u+r4),r1,6150904u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ddcaa;
L5ddb09:steps+=1;
r4=(0u+r4);
L5ddb10:steps+=9;
r2=LD(u32,4,(32u+r4),6150928u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),6150937u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),6150953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ddb3e;
L5ddb32:steps+=3;
r2=LD(u32,4,(240u+r4),6150962u);
r3=LD(u32,4,(0u+r2+(r1<<2)),6150969u);
goto L5ddb40;
L5ddb3e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5ddb40:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,6150984u);
if((cf|zf))goto L5ddc5f;
L5ddb52:steps+=31;
r7=LD(u32,4,(24u+r5),6150994u);
r2=LD(u32,4,(0u+r7),6150997u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(124u+r4),6150999u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(8u+r7),6151010u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),6151013u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(4u+r7),6151018u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6151021u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(72u+r4),6151038u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u8,1,(72u+r4),6151054u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6151073u);
r7=LD(u32,4,(12u+r7),6151076u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6151079u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ddc53;
L5ddbcc:steps+=24;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(196u+r4),r1,6151136u);
r1=LD(u32,4,(108u+r4),6151143u);
r3=LD(u32,4,(0u+r1),6151147u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6151165u);
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6151188u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),6151199u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(196u+r4),6151206u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ddc33:steps+=10;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(108u+r4),6151237u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6151247u);
goto L5ddc5f;
L5ddc53:steps+=3;
r2=LD(u32,4,(108u+r4),6151251u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6151261u);
L5ddc5f:steps+=14;
r1=LD(u32,4,(192u+r4),6151263u);
{u32 x=LD(u32,4,(124u+r4),6151270u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6151270u);}
r2=LD(u32,4,(176u+r4),6151274u);
r1=LD(u32,4,(172u+r4),6151281u);
{u32 x=LD(u32,4,(16u+r4),6151288u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6151288u);}
{u32 x=LD(u32,4,(36u+r4),6151292u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6151292u);}
r2=LD(u32,4,(180u+r4),6151296u);
r1=LD(u32,4,(184u+r4),6151303u);
{u32 x=LD(u32,4,(108u+r4),6151310u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6151310u);}
{u32 x=LD(u32,4,(40u+r4),6151315u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6151315u);}
{u32 x=LD(u32,4,(32u+r4),6151319u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6151319u);}
{u32 x=r0,y=(LD(u32,4,(188u+r4),6151323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6150928u;goto out_flags;}goto L5ddb10;}
L5ddcaa:steps+=21;
r0=LD(u32,4,(224u+r4),6151338u);
{u32 x=LD(u32,4,(48u+r4),6151345u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6151345u);}
{u32 x=LD(u32,4,(28u+r4),6151349u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6151349u);}
r2=LD(u32,4,(68u+r4),6151353u);
r0=LD(u32,4,(76u+r4),6151357u);
{u32 x=LD(u32,4,(24u+r4),6151361u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6151361u);}
{u32 x=LD(u32,4,(92u+r4),6151365u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6151365u);}
r1=LD(u32,4,(228u+r4),6151369u);
r2=LD(u32,4,(216u+r4),6151376u);
r0=LD(u32,4,(232u+r4),6151383u);
{u32 x=LD(u32,4,(80u+r4),6151390u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6151390u);}
{u32 x=LD(u32,4,(88u+r4),6151394u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6151394u);}
{u32 x=LD(u32,4,(96u+r4),6151398u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6151398u);}
r1=LD(u32,4,(220u+r4),6151402u);
r2=LD(u32,4,(208u+r4),6151409u);
r0=LD(u32,4,(212u+r4),6151416u);
{u32 x=LD(u32,4,(104u+r4),6151423u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6151423u);}
{u32 x=LD(u32,4,(84u+r4),6151427u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6151427u);}
{u32 x=LD(u32,4,(100u+r4),6151431u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6151431u);}
{u32 x=LD(u32,4,(44u+r4),6151435u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6150641u;goto out_flags;}goto L5dd9f1;}
L5ddd16:steps+=6;
{u32 x=LD(u32,4,r4,6151446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6151447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6151448u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6151451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6151452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ddd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151456u:goto L5ddd20;
case 6151534u:goto L5ddd6e;
case 6151542u:goto L5ddd76;
case 6151550u:goto L5ddd7e;
case 6151567u:goto L5ddd8f;
case 6151575u:goto L5ddd97;
case 6151585u:goto L5ddda1;
case 6151789u:goto L5dde6d;
case 6151831u:goto L5dde97;
case 6151859u:goto L5ddeb3;
case 6151866u:goto L5ddeba;
case 6151899u:goto L5ddedb;
case 6151906u:goto L5ddee2;
case 6151939u:goto L5ddf03;
case 6151946u:goto L5ddf0a;
case 6151979u:goto L5ddf2b;
case 6151986u:goto L5ddf32;
case 6152020u:goto L5ddf54;
case 6152027u:goto L5ddf5b;
case 6152060u:goto L5ddf7c;
case 6152067u:goto L5ddf83;
case 6152100u:goto L5ddfa4;
case 6152107u:goto L5ddfab;
case 6152160u:goto L5ddfe0;
case 6152167u:goto L5ddfe7;
case 6152196u:goto L5de004;
case 6152237u:goto L5de02d;
case 6152244u:goto L5de034;
case 6152292u:goto L5de064;
case 6152299u:goto L5de06b;
case 6152342u:goto L5de096;
case 6152349u:goto L5de09d;
case 6152395u:goto L5de0cb;
case 6152402u:goto L5de0d2;
case 6152445u:goto L5de0fd;
case 6152452u:goto L5de104;
case 6152495u:goto L5de12f;
case 6152502u:goto L5de136;
case 6152548u:goto L5de164;
case 6152555u:goto L5de16b;
case 6152589u:goto L5de18d;
case 6152627u:goto L5de1b3;
case 6152634u:goto L5de1ba;
case 6152680u:goto L5de1e8;
case 6152687u:goto L5de1ef;
case 6152724u:goto L5de214;
case 6152731u:goto L5de21b;
case 6152777u:goto L5de249;
case 6152784u:goto L5de250;
case 6152821u:goto L5de275;
case 6152828u:goto L5de27c;
case 6152874u:goto L5de2aa;
case 6152881u:goto L5de2b1;
case 6152918u:goto L5de2d6;
case 6152925u:goto L5de2dd;
case 6152971u:goto L5de30b;
case 6152978u:goto L5de312;
case 6153015u:goto L5de337;
case 6153022u:goto L5de33e;
case 6153068u:goto L5de36c;
case 6153075u:goto L5de373;
case 6153112u:goto L5de398;
case 6153119u:goto L5de39f;
case 6153165u:goto L5de3cd;
case 6153172u:goto L5de3d4;
case 6153222u:goto L5de406;
case 6153260u:goto L5de42c;
case 6153273u:goto L5de439;
case 6153280u:goto L5de440;
case 6153302u:goto L5de456;
case 6153309u:goto L5de45d;
case 6153336u:goto L5de478;
case 6153347u:goto L5de483;
case 6153488u:goto L5de510;
case 6153536u:goto L5de540;
case 6153543u:goto L5de547;
case 6153574u:goto L5de566;
case 6153581u:goto L5de56d;
case 6153615u:goto L5de58f;
case 6153622u:goto L5de596;
case 6153653u:goto L5de5b5;
case 6153660u:goto L5de5bc;
case 6153688u:goto L5de5d8;
case 6153695u:goto L5de5df;
case 6153726u:goto L5de5fe;
case 6153733u:goto L5de605;
case 6153780u:goto L5de634;
case 6153810u:goto L5de652;
case 6153831u:goto L5de667;
case 6153840u:goto L5de670;
case 6153868u:goto L5de68c;
case 6153881u:goto L5de699;
case 6153889u:goto L5de6a1;
case 6153896u:goto L5de6a8;
case 6153910u:goto L5de6b6;
case 6153918u:goto L5de6be;
case 6153935u:goto L5de6cf;
case 6153955u:goto L5de6e3;
case 6153966u:goto L5de6ee;
case 6153978u:goto L5de6fa;
case 6153995u:goto L5de70b;
case 6153997u:goto L5de70d;
case 6154243u:goto L5de803;
case 6154384u:goto L5de890;
case 6154550u:goto L5de936;
case 6154638u:goto L5de98e;
case 6154649u:goto L5de999;
case 6154749u:goto L5de9fd;
case 6154756u:goto L5dea04;
case 6154882u:goto L5dea82;
case 6154887u:goto L5dea87;
case 6154893u:goto L5dea8d;
case 6154904u:goto L5dea98;
case 6155056u:goto L5deb30;
case 6155107u:goto L5deb63;
case 6155114u:goto L5deb6a;
case 6155145u:goto L5deb89;
case 6155152u:goto L5deb90;
case 6155186u:goto L5debb2;
case 6155193u:goto L5debb9;
case 6155224u:goto L5debd8;
case 6155231u:goto L5debdf;
case 6155259u:goto L5debfb;
case 6155266u:goto L5dec02;
case 6155294u:goto L5dec1e;
case 6155301u:goto L5dec25;
case 6155351u:goto L5dec57;
case 6155381u:goto L5dec75;
case 6155402u:goto L5dec8a;
case 6155411u:goto L5dec93;
case 6155437u:goto L5decad;
case 6155453u:goto L5decbd;
case 6155464u:goto L5decc8;
case 6155471u:goto L5deccf;
case 6155485u:goto L5decdd;
case 6155493u:goto L5dece5;
case 6155503u:goto L5decef;
case 6155516u:goto L5decfc;
case 6155524u:goto L5ded04;
case 6155538u:goto L5ded12;
case 6155552u:goto L5ded20;
case 6155560u:goto L5ded28;
case 6155795u:goto L5dee13;
case 6155908u:goto L5dee84;
case 6156074u:goto L5def2a;
case 6156162u:goto L5def82;
case 6156173u:goto L5def8d;
case 6156279u:goto L5deff7;
case 6156286u:goto L5deffe;
case 6156412u:goto L5df07c;
case 6156433u:goto L5df091;
case 6156476u:goto L5df0bc;
case 6156502u:goto L5df0d6;
case 6156509u:goto L5df0dd;
case 6156544u:goto L5df100;
case 6156563u:goto L5df113;
case 6156574u:goto L5df11e;
case 6156732u:goto L5df1bc;
case 6156780u:goto L5df1ec;
case 6156787u:goto L5df1f3;
case 6156821u:goto L5df215;
case 6156828u:goto L5df21c;
case 6156862u:goto L5df23e;
case 6156869u:goto L5df245;
case 6156900u:goto L5df264;
case 6156907u:goto L5df26b;
case 6156932u:goto L5df284;
case 6156939u:goto L5df28b;
case 6156970u:goto L5df2aa;
case 6156977u:goto L5df2b1;
case 6157024u:goto L5df2e0;
case 6157056u:goto L5df300;
case 6157077u:goto L5df315;
case 6157086u:goto L5df31e;
case 6157111u:goto L5df337;
case 6157124u:goto L5df344;
case 6157132u:goto L5df34c;
case 6157139u:goto L5df353;
case 6157153u:goto L5df361;
case 6157161u:goto L5df369;
case 6157171u:goto L5df373;
case 6157184u:goto L5df380;
case 6157192u:goto L5df388;
case 6157206u:goto L5df396;
case 6157216u:goto L5df3a0;
case 6157218u:goto L5df3a2;
case 6157463u:goto L5df497;
case 6157601u:goto L5df521;
case 6157770u:goto L5df5ca;
case 6157858u:goto L5df622;
case 6157869u:goto L5df62d;
case 6157972u:goto L5df694;
case 6157979u:goto L5df69b;
case 6158101u:goto L5df715;
case 6158108u:goto L5df71c;
case 6158114u:goto L5df722;
case 6158125u:goto L5df72d;
case 6158288u:goto L5df7d0;
case 6158336u:goto L5df800;
case 6158343u:goto L5df807;
case 6158377u:goto L5df829;
case 6158384u:goto L5df830;
case 6158418u:goto L5df852;
case 6158425u:goto L5df859;
case 6158456u:goto L5df878;
case 6158463u:goto L5df87f;
case 6158491u:goto L5df89b;
case 6158498u:goto L5df8a2;
case 6158529u:goto L5df8c1;
case 6158536u:goto L5df8c8;
case 6158583u:goto L5df8f7;
case 6158613u:goto L5df915;
case 6158634u:goto L5df92a;
case 6158643u:goto L5df933;
case 6158668u:goto L5df94c;
case 6158681u:goto L5df959;
case 6158689u:goto L5df961;
case 6158696u:goto L5df968;
case 6158710u:goto L5df976;
case 6158718u:goto L5df97e;
case 6158728u:goto L5df988;
case 6158744u:goto L5df998;
case 6158755u:goto L5df9a3;
case 6158769u:goto L5df9b1;
case 6158779u:goto L5df9bb;
case 6158781u:goto L5df9bd;
case 6159035u:goto L5dfabb;
case 6159176u:goto L5dfb48;
case 6159343u:goto L5dfbef;
case 6159431u:goto L5dfc47;
case 6159442u:goto L5dfc52;
case 6159545u:goto L5dfcb9;
case 6159552u:goto L5dfcc0;
case 6159674u:goto L5dfd3a;
default:goto out_flags;}
L5ddd20:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6151468u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,6151474u);
r0=LD(u32,4,(20u+r5),6151478u);
r1=LD(u32,4,(16u+r0),6151481u);
r2=LD(u32,4,(20u+r0),6151484u);
r0=LD(u32,4,(0u+r0),6151487u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6151490u);r4=p;}
ST(u32,4,(72u+r4),r0,6151491u);
r0=LD(u32,4,(8u+r5),6151495u);
ST(u32,4,(104u+r4),r1,6151498u);
ST(u32,4,(100u+r4),r2,6151502u);
r2=LD(u32,4,(4u+r0),6151506u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6151509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151515u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(88u+r4),r1,6151521u);
ST(u32,4,(224u+r4),r7,6151525u);
if(((sf^of)|zf))goto L5ddd76;
L5ddd6e:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r0,6151538u);
L5ddd76:steps+=3;
r0=LD(u32,4,(4u+r1),6151542u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6151545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ddd8f;
L5ddd7e:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(88u+r4),r1,6151554u);
r7=r0;
ST(u32,4,(224u+r4),r0,6151560u);
L5ddd8f:steps+=3;
r2=LD(u32,4,(4u+r6),6151567u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6151570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ddda1;
L5ddd97:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r1,6151581u);
L5ddda1:steps+=61;
r0=LD(u32,4,(24u+r5),6151585u);
r2=LD(u32,4,(8u+r6),6151588u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6151591u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,6151597u);
r2=LD(u32,4,(4u+r0),6151600u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6151603u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6151610u);
r2=LD(u32,4,(8u+r0),6151613u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),6151616u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,6151623u);
r2=LD(u32,4,(12u+r0),6151626u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6151629u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6151636u);
r2=LD(u32,4,(8u+r1),6151639u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6151642u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,6151648u);
r2=LD(u32,4,(12u+r1),6151651u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6151654u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,6151661u);
r2=LD(u32,4,(16u+r1),6151664u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),6151667u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,6151674u);
r2=LD(u32,4,(12u+r0),6151677u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),6151680u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,6151687u);
r1=LD(u32,4,(8u+r7),6151690u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6151693u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6151696u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6151702u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6151705u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6151709u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6151715u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6151718u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6151725u);
r0=LD(u32,4,(12u+r0),6151728u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),6151731u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,6151738u);
ST(u32,4,(20u+r7),r0,6151742u);
r0=LD(u32,4,(4u+r6),6151745u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,6151754u);
r0=LD(u32,4,(4u+r7),6151758u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6151775u);
ST(u32,4,(80u+r4),r2,6151779u);
if(zf)goto L5dfd3a;
L5dde6d:steps+=12;
r2=LD(u32,4,(88u+r4),6151789u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6151793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6151797u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151802u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6151809u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6151817u);r4=p;}
ST(u32,4,(176u+r4),r1,6151819u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6151831u,6151826u);r4=p;pc=t;goto out;}
L5dde97:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),6151833u);
r1=r2;
r2=LD(u32,4,(0u+r6),6151837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151839u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,6151842u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151847u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151849u);r4=p;}
ST(u32,4,(60u+r4),r1,6151850u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6151859u,6151854u);r4=p;pc=t;goto out;}
L5ddeb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6151866u,6151861u);r4=p;pc=t;goto out;}
L5ddeba:steps+=12;
r1=LD(u32,4,(8u+r6),6151866u);
ST(u32,4,(256u+r4),r0,6151869u);
r0=LD(u32,4,(8u+r7),6151876u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,6151881u);
r1=LD(u32,4,(44u+r4),6151885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151889u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151891u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151893u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6151899u,6151894u);r4=p;pc=t;goto out;}
L5ddedb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6151906u,6151901u);r4=p;pc=t;goto out;}
L5ddee2:steps+=12;
r1=LD(u32,4,(12u+r6),6151906u);
ST(u32,4,(264u+r4),r0,6151909u);
r0=LD(u32,4,(12u+r7),6151916u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,6151921u);
r1=LD(u32,4,(44u+r4),6151925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151929u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151933u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6151939u,6151934u);r4=p;pc=t;goto out;}
L5ddf03:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6151946u,6151941u);r4=p;pc=t;goto out;}
L5ddf0a:steps+=12;
r1=LD(u32,4,(16u+r6),6151946u);
ST(u32,4,(252u+r4),r0,6151949u);
r0=LD(u32,4,(16u+r7),6151956u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6151961u);
r1=LD(u32,4,(44u+r4),6151965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151969u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151973u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6151979u,6151974u);r4=p;pc=t;goto out;}
L5ddf2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6151986u,6151981u);r4=p;pc=t;goto out;}
L5ddf32:steps+=12;
r1=LD(u32,4,(20u+r6),6151986u);
ST(u32,4,(260u+r4),r0,6151989u);
r0=LD(u32,4,(32u+r4),6151996u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6152002u);
r1=LD(u32,4,(44u+r4),6152006u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152010u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152014u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152020u,6152015u);r4=p;pc=t;goto out;}
L5ddf54:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152027u,6152022u);r4=p;pc=t;goto out;}
L5ddf5b:steps+=12;
r1=LD(u32,4,(24u+r6),6152027u);
ST(u32,4,(268u+r4),r0,6152030u);
r0=LD(u32,4,(24u+r7),6152037u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6152042u);
r1=LD(u32,4,(44u+r4),6152046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152050u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152054u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152060u,6152055u);r4=p;pc=t;goto out;}
L5ddf7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152067u,6152062u);r4=p;pc=t;goto out;}
L5ddf83:steps+=12;
r6=LD(u32,4,(28u+r6),6152067u);
r1=LD(u32,4,(44u+r4),6152070u);
ST(u32,4,(276u+r4),r0,6152074u);
r0=LD(u32,4,(28u+r7),6152081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152084u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152090u);r4=p;}
ST(u32,4,(100u+r4),r6,6152091u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152100u,6152095u);r4=p;pc=t;goto out;}
L5ddfa4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152107u,6152102u);r4=p;pc=t;goto out;}
L5ddfab:steps+=17;
r2=LD(u32,4,(88u+r4),6152107u);
ST(u32,4,(272u+r4),r0,6152111u);
r0=LD(u32,4,(4u+r2),6152118u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6152121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),6152128u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152137u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152139u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152143u);r4=p;}
ST(u32,4,(164u+r4),r1,6152144u);
ST(u32,4,(60u+r4),r2,6152151u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152160u,6152155u);r4=p;pc=t;goto out;}
L5ddfe0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152167u,6152162u);r4=p;pc=t;goto out;}
L5ddfe7:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6152167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6152171u);
r1=LD(u32,4,(0u+r1),6152175u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6152179u);
ST(u32,4,(36u+r4),r1,6152186u);
if(zf)goto L5dfd3a;
L5de004:steps+=13;
r0=LD(u32,4,(24u+r4),6152196u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6152203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152208u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,6152211u);
r2=LD(u32,4,(48u+r4),6152218u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152222u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152224u);r4=p;}
ST(u32,4,(136u+r4),r3,6152225u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152237u,6152232u);r4=p;pc=t;goto out;}
L5de02d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152244u,6152239u);r4=p;pc=t;goto out;}
L5de034:steps+=13;
r1=LD(u32,4,(124u+r4),6152244u);
r6=r0;
r0=LD(u32,4,(264u+r4),6152250u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),6152257u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152265u);r4=p;}
ST(u32,4,(236u+r4),r6,6152266u);
ST(u32,4,(192u+r4),r0,6152273u);
ST(u32,4,(196u+r4),r2,6152280u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152292u,6152287u);r4=p;pc=t;goto out;}
L5de064:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152299u,6152294u);r4=p;pc=t;goto out;}
L5de06b:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6152299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6152303u);
ST(u32,4,(112u+r4),r0,6152307u);
r0=LD(u32,4,(252u+r4),6152311u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152322u);r4=p;}
ST(u32,4,(200u+r4),r0,6152323u);
ST(u32,4,(204u+r4),r2,6152330u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152342u,6152337u);r4=p;pc=t;goto out;}
L5de096:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152349u,6152344u);r4=p;pc=t;goto out;}
L5de09d:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6152349u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6152353u);
ST(u32,4,(132u+r4),r0,6152357u);
r0=LD(u32,4,(260u+r4),6152364u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152375u);r4=p;}
ST(u32,4,(208u+r4),r0,6152376u);
ST(u32,4,(212u+r4),r2,6152383u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152395u,6152390u);r4=p;pc=t;goto out;}
L5de0cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152402u,6152397u);r4=p;pc=t;goto out;}
L5de0d2:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6152402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6152406u);
ST(u32,4,(116u+r4),r0,6152410u);
r0=LD(u32,4,(268u+r4),6152414u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152423u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152425u);r4=p;}
ST(u32,4,(184u+r4),r0,6152426u);
ST(u32,4,(188u+r4),r2,6152433u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152445u,6152440u);r4=p;pc=t;goto out;}
L5de0fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152452u,6152447u);r4=p;pc=t;goto out;}
L5de104:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6152452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6152456u);
ST(u32,4,(92u+r4),r0,6152460u);
r0=LD(u32,4,(276u+r4),6152464u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152472u);r4=p;}
ST(u32,4,(236u+r4),r0,6152473u);
ST(u32,4,(240u+r4),r2,6152480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152489u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152495u,6152490u);r4=p;pc=t;goto out;}
L5de12f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152502u,6152497u);r4=p;pc=t;goto out;}
L5de136:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6152502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6152506u);
ST(u32,4,(128u+r4),r0,6152510u);
r0=LD(u32,4,(272u+r4),6152517u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152526u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152528u);r4=p;}
ST(u32,4,(256u+r4),r0,6152529u);
ST(u32,4,(260u+r4),r2,6152536u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152548u,6152543u);r4=p;pc=t;goto out;}
L5de164:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152555u,6152550u);r4=p;pc=t;goto out;}
L5de16b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6152555u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6152559u);
r0=LD(u32,4,(36u+r4),6152563u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6152567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152576u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6152577u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6152582u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6152589u,6152584u);r4=p;pc=t;goto out;}
L5de18d:steps+=10;
r1=LD(u32,4,(176u+r4),6152589u);
ST(u32,4,(44u+r4),r2,6152596u);
r2=LD(u32,4,(148u+r4),6152600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152607u);r4=p;}
ST(u32,4,(44u+r4),r0,6152608u);
r0=LD(u32,4,(184u+r4),6152612u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152620u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152621u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152627u,6152622u);r4=p;pc=t;goto out;}
L5de1b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152634u,6152629u);r4=p;pc=t;goto out;}
L5de1ba:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6152636u);
r1=r0;
r0=LD(u32,4,(8u+r2),6152642u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6152652u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6152661u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6152667u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152674u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152680u,6152675u);r4=p;pc=t;goto out;}
L5de1e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152687u,6152682u);r4=p;pc=t;goto out;}
L5de1ef:steps+=9;
r1=LD(u32,4,(148u+r4),6152687u);
r2=LD(u32,4,(188u+r4),6152694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152702u);r4=p;}
ST(u32,4,(236u+r4),r0,6152703u);
r0=LD(u32,4,(192u+r4),6152710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152718u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152724u,6152719u);r4=p;pc=t;goto out;}
L5de214:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152731u,6152726u);r4=p;pc=t;goto out;}
L5de21b:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6152733u);
r1=r0;
r0=LD(u32,4,(12u+r2),6152739u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6152749u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6152758u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6152764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152777u,6152772u);r4=p;pc=t;goto out;}
L5de249:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152784u,6152779u);r4=p;pc=t;goto out;}
L5de250:steps+=9;
r1=LD(u32,4,(148u+r4),6152784u);
r2=LD(u32,4,(196u+r4),6152791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152799u);r4=p;}
ST(u32,4,(224u+r4),r0,6152800u);
r0=LD(u32,4,(200u+r4),6152807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152815u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152821u,6152816u);r4=p;pc=t;goto out;}
L5de275:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152828u,6152823u);r4=p;pc=t;goto out;}
L5de27c:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6152830u);
r1=r0;
r0=LD(u32,4,(16u+r2),6152836u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6152846u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6152855u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6152861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152868u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152874u,6152869u);r4=p;pc=t;goto out;}
L5de2aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152881u,6152876u);r4=p;pc=t;goto out;}
L5de2b1:steps+=9;
r1=LD(u32,4,(148u+r4),6152881u);
r2=LD(u32,4,(172u+r4),6152888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152896u);r4=p;}
ST(u32,4,(212u+r4),r0,6152897u);
r0=LD(u32,4,(176u+r4),6152904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152912u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152918u,6152913u);r4=p;pc=t;goto out;}
L5de2d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152925u,6152920u);r4=p;pc=t;goto out;}
L5de2dd:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6152927u);
r1=r0;
r0=LD(u32,4,(20u+r2),6152933u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6152943u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6152954u);
r0=LD(u32,4,(40u+r4),6152958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152963u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152965u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6152971u,6152966u);r4=p;pc=t;goto out;}
L5de30b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6152978u,6152973u);r4=p;pc=t;goto out;}
L5de312:steps+=9;
r1=LD(u32,4,(148u+r4),6152978u);
r2=LD(u32,4,(236u+r4),6152985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152993u);r4=p;}
ST(u32,4,(220u+r4),r0,6152994u);
r0=LD(u32,4,(240u+r4),6153001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153009u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153015u,6153010u);r4=p;pc=t;goto out;}
L5de337:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153022u,6153017u);r4=p;pc=t;goto out;}
L5de33e:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6153024u);
r1=r0;
r0=LD(u32,4,(24u+r2),6153030u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6153040u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6153049u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6153055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153062u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153068u,6153063u);r4=p;pc=t;goto out;}
L5de36c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153075u,6153070u);r4=p;pc=t;goto out;}
L5de373:steps+=9;
r1=LD(u32,4,(148u+r4),6153075u);
r2=LD(u32,4,(244u+r4),6153082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153090u);r4=p;}
ST(u32,4,(208u+r4),r0,6153091u);
r0=LD(u32,4,(248u+r4),6153098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153106u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153112u,6153107u);r4=p;pc=t;goto out;}
L5de398:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153119u,6153114u);r4=p;pc=t;goto out;}
L5de39f:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),6153121u);
r1=r0;
r0=LD(u32,4,(28u+r2),6153127u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6153137u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),6153146u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6153152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153159u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153165u,6153160u);r4=p;pc=t;goto out;}
L5de3cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153172u,6153167u);r4=p;pc=t;goto out;}
L5de3d4:steps+=11;
r1=LD(u32,4,(24u+r4),6153172u);
ST(u32,4,(208u+r4),r0,6153176u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),6153185u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6153193u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(160u+r4),6153199u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6153208u);
ST(u32,4,(72u+r4),r0,6153212u);
if(zf)goto L5df07c;
L5de406:steps+=12;
r0=LD(u32,4,(36u+r4),6153222u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6153226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6153230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153237u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153239u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6153242u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6153249u);r4=p;}
ST(u32,4,(48u+r4),r0,6153251u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6153260u,6153255u);r4=p;pc=t;goto out;}
L5de42c:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153261u);r4=p;}
r0=LD(u32,4,(40u+r4),6153262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153267u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153273u,6153268u);r4=p;pc=t;goto out;}
L5de439:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153280u,6153275u);r4=p;pc=t;goto out;}
L5de440:steps+=9;
r1=LD(u32,4,(124u+r4),6153280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153284u);r4=p;}
r1=LD(u32,4,(124u+r4),6153285u);
ST(u32,4,(36u+r4),r0,6153289u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153294u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153296u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153302u,6153297u);r4=p;pc=t;goto out;}
L5de456:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153309u,6153304u);r4=p;pc=t;goto out;}
L5de45d:steps+=7;
r2=LD(u32,4,(88u+r4),6153309u);
r1=r0;
r0=LD(u32,4,(0u+r2),6153315u);
r2=LD(u32,4,(140u+r4),6153317u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6153324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dea87;
L5de478:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6153336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5df07c;
L5de483:steps+=29;
r0=LD(u32,4,(228u+r4),6153347u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6153355u);
r0=LD(u32,4,(216u+r4),6153362u);
ST(u32,4,(196u+r4),r2,6153369u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6153377u);
r0=LD(u32,4,(204u+r4),6153384u);
ST(u32,4,(188u+r4),r2,6153391u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6153399u);
r0=LD(u32,4,(212u+r4),6153406u);
ST(u32,4,(180u+r4),r2,6153413u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6153421u);
r0=LD(u32,4,(200u+r4),6153428u);
ST(u32,4,(148u+r4),r2,6153435u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6153443u);
r0=LD(u32,4,(208u+r4),6153447u);
ST(u32,4,(124u+r4),r2,6153454u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,6153459u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,6153475u);
ST(u32,4,(64u+r4),r1,6153479u);
ST(u32,4,(68u+r4),r0,6153483u);

L5de510:steps+=15;
r0=LD(u32,4,(68u+r4),6153488u);
r1=LD(u32,4,(196u+r4),6153492u);
{u32 x=LD(u32,4,(72u+r4),6153499u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6153499u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6153509u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),6153518u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153525u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153529u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153530u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153536u,6153531u);r4=p;pc=t;goto out;}
L5de540:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153543u,6153538u);r4=p;pc=t;goto out;}
L5de547:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6153543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6153547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153554u);r4=p;}
ST(u32,4,(88u+r4),r0,6153555u);
r0=LD(u32,4,(192u+r4),6153559u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153567u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153568u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153574u,6153569u);r4=p;pc=t;goto out;}
L5de566:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153581u,6153576u);r4=p;pc=t;goto out;}
L5de56d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6153581u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6153588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153596u);r4=p;}
ST(u32,4,(60u+r4),r0,6153597u);
r0=LD(u32,4,(184u+r4),6153601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153609u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153615u,6153610u);r4=p;pc=t;goto out;}
L5de58f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153622u,6153617u);r4=p;pc=t;goto out;}
L5de596:steps+=9;
r1=LD(u32,4,(148u+r4),6153622u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6153629u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6153633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153643u);r4=p;}
ST(u32,4,(76u+r4),r0,6153644u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153653u,6153648u);r4=p;pc=t;goto out;}
L5de5b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153660u,6153655u);r4=p;pc=t;goto out;}
L5de5bc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6153660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),6153664u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153668u);r4=p;}
ST(u32,4,(60u+r4),r0,6153669u);
r0=LD(u32,4,(128u+r4),6153673u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6153682u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153688u,6153683u);r4=p;pc=t;goto out;}
L5de5d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153695u,6153690u);r4=p;pc=t;goto out;}
L5de5df:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6153695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6153702u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153707u);r4=p;}
ST(u32,4,(240u+r4),r0,6153708u);
r0=LD(u32,4,(48u+r4),6153715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6153719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153720u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6153726u,6153721u);r4=p;pc=t;goto out;}
L5de5fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6153733u,6153728u);r4=p;pc=t;goto out;}
L5de605:steps+=13;
r1=LD(u32,4,(16u+r4),6153733u);
r7=LD(u32,4,(100u+r4),6153737u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6153741u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(64u+r4),6153753u);
ST(u32,4,(24u+r4),r2,6153757u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dea04;
L5de634:steps+=5;
r6=LD(u32,4,(232u+r4),6153780u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,6153799u);
ST(u32,4,(232u+r4),r6,6153803u);
L5de652:steps+=5;
r2=LD(u32,4,(104u+r4),6153810u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,6153819u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6153831u,6153826u);r4=p;pc=t;goto out;}
L5de667:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6153840u,6153835u);r4=p;pc=t;goto out;}
L5de670:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(108u+r4),6153845u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,6153850u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5de699;
L5de68c:steps+=4;
r0=LD(u32,4,(76u+r4),6153868u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6153872u);
ST(u32,4,(20u+r4),r0,6153875u);
goto L5de6a1;
L5de699:steps+=1;
ST(u32,4,(20u+r4),0u,6153881u);
L5de6a1:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5de6b6;
L5de6a8:steps+=4;
r0=LD(u32,4,(76u+r4),6153896u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6153900u);
ST(u32,4,(36u+r4),r0,6153904u);
goto L5de6be;
L5de6b6:steps+=1;
ST(u32,4,(36u+r4),0u,6153910u);
L5de6be:steps+=5;
r0=LD(u32,4,(108u+r4),6153918u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,6153926u);
if(!cf)goto L5de6e3;
L5de6cf:steps+=5;
r2=LD(u32,4,(76u+r4),6153935u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6153939u);
r2=LD(u32,4,(104u+r4),6153942u);
ST(u32,4,(156u+r4),r0,6153946u);
goto L5de6ee;
L5de6e3:steps+=1;
ST(u32,4,(156u+r4),0u,6153955u);
L5de6ee:steps+=4;
r0=LD(u32,4,(108u+r4),6153966u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5de70b;
L5de6fa:steps+=4;
r2=LD(u32,4,(76u+r4),6153978u);
r0=LD(u32,4,(240u+r4),6153982u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6153989u);
goto L5de70d;
L5de70b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5de70d:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),6153997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6154015u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6154028u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6154051u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),6154059u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),6154076u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(156u+r4),6154091u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6154121u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),6154138u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6154156u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6154171u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6154187u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),6154196u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6154210u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),6154217u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6154222u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,6154230u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6154239u);
L5de803:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),6154251u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6154264u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6154278u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),6154285u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6154302u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),6154331u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6154346u);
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
if((cf|zf))goto L5de999;
L5de890:steps+=46;
r7=LD(u32,4,(24u+r5),6154384u);
r2=LD(u32,4,(0u+r7),6154387u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),6154389u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6154402u);
r7=LD(u32,4,(12u+r7),6154405u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6154408u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6154413u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6154455u);
r7=LD(u32,4,(8u+r7),6154458u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6154461u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5de98e;
L5de936:steps+=25;
r2=LD(u32,4,(24u+r4),6154550u);
r1=LD(u32,4,(0u+r2),6154554u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6154624u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6154634u);
goto L5de999;
L5de98e:steps+=3;
r1=LD(u32,4,(24u+r4),6154638u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6154647u);
L5de999:steps+=18;
r1=LD(u32,4,(204u+r4),6154649u);
r2=LD(u32,4,(228u+r4),6154656u);
{u32 x=LD(u32,4,(60u+r4),6154663u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6154663u);}
{u32 x=LD(u32,4,(84u+r4),6154667u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6154667u);}
r6=LD(u32,4,(232u+r4),6154671u);
r1=LD(u32,4,(16u+r4),6154678u);
r0=LD(u32,4,(216u+r4),6154682u);
r2=LD(u32,4,(212u+r4),6154689u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6154696u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6154703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),6154710u);
{u32 x=LD(u32,4,(24u+r4),6154717u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6154717u);}
{u32 x=LD(u32,4,(52u+r4),6154722u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6154722u);}
{u32 x=LD(u32,4,(56u+r4),6154726u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6154726u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6154732u);
ST(u32,4,(16u+r4),r1,6154739u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6153810u;goto out_flags;}goto L5de652;}
L5de9fd:steps+=1;
r6=LD(u32,4,(220u+r4),6154749u);
L5dea04:steps+=24;
r0=LD(u32,4,(256u+r4),6154756u);
{u32 x=LD(u32,4,(68u+r4),6154763u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6154763u);}
r1=LD(u32,4,(264u+r4),6154767u);
r2=LD(u32,4,(252u+r4),6154774u);
{u32 x=LD(u32,4,(112u+r4),6154781u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6154781u);}
{u32 x=LD(u32,4,(132u+r4),6154785u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6154785u);}
r1=LD(u32,4,(268u+r4),6154792u);
r2=LD(u32,4,(276u+r4),6154799u);
{u32 x=LD(u32,4,(92u+r4),6154806u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6154806u);}
{u32 x=LD(u32,4,(128u+r4),6154810u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6154810u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6154819u);
{u32 x=LD(u32,4,(64u+r4),6154823u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6154823u);}
r0=LD(u32,4,(136u+r4),6154827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6154838u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6154838u);}
r0=LD(u32,4,(260u+r4),6154842u);
{u32 x=LD(u32,4,(116u+r4),6154849u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6154849u);}
r0=LD(u32,4,(272u+r4),6154853u);
{u32 x=LD(u32,4,(96u+r4),6154860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6154860u);}
{u32 x=LD(u32,4,(72u+r4),6154864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6154869u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6153488u;goto out_flags;}goto L5de510;}
L5dea82:steps+=1;
goto L5df07c;
L5dea87:steps+=1;
if(((sf^of)|zf))goto L5df07c;
L5dea8d:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6154893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5df07c;
L5dea98:steps+=29;
r0=LD(u32,4,(228u+r4),6154904u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6154912u);
r0=LD(u32,4,(216u+r4),6154919u);
ST(u32,4,(196u+r4),r2,6154926u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6154934u);
r0=LD(u32,4,(204u+r4),6154941u);
ST(u32,4,(188u+r4),r2,6154948u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6154956u);
r0=LD(u32,4,(212u+r4),6154963u);
ST(u32,4,(180u+r4),r2,6154970u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6154978u);
r0=LD(u32,4,(200u+r4),6154985u);
ST(u32,4,(148u+r4),r2,6154992u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6155000u);
r0=LD(u32,4,(208u+r4),6155004u);
ST(u32,4,(124u+r4),r2,6155011u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6155016u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,6155032u);
ST(u32,4,(52u+r4),r2,6155036u);
ST(u32,4,(84u+r4),r1,6155040u);
goto L5deb30;
L5deb30:steps+=15;
r0=LD(u32,4,(84u+r4),6155056u);
r1=LD(u32,4,(192u+r4),6155060u);
{u32 x=LD(u32,4,(72u+r4),6155067u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6155067u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,6155077u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155089u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),6155092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6155100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6155101u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155107u,6155102u);r4=p;pc=t;goto out;}
L5deb63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155114u,6155109u);r4=p;pc=t;goto out;}
L5deb6a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6155114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6155118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155126u);r4=p;}
ST(u32,4,(72u+r4),r0,6155127u);
r0=LD(u32,4,(192u+r4),6155131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6155138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6155139u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155145u,6155140u);r4=p;pc=t;goto out;}
L5deb89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155152u,6155147u);r4=p;pc=t;goto out;}
L5deb90:steps+=9;
r1=LD(u32,4,(180u+r4),6155152u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6155159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6155166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6155175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6155176u);r4=p;}
ST(u32,4,(84u+r4),r0,6155177u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155186u,6155181u);r4=p;pc=t;goto out;}
L5debb2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155193u,6155188u);r4=p;pc=t;goto out;}
L5debb9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6155193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6155197u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155204u);r4=p;}
ST(u32,4,(60u+r4),r0,6155205u);
r0=LD(u32,4,(152u+r4),6155209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6155217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6155218u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155224u,6155219u);r4=p;pc=t;goto out;}
L5debd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155231u,6155226u);r4=p;pc=t;goto out;}
L5debdf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6155231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6155235u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155240u);r4=p;}
ST(u32,4,(68u+r4),r0,6155241u);
r0=LD(u32,4,(128u+r4),6155245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6155252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6155253u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155259u,6155254u);r4=p;pc=t;goto out;}
L5debfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155266u,6155261u);r4=p;pc=t;goto out;}
L5dec02:steps+=9;
r1=LD(u32,4,(44u+r4),6155266u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6155270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6155277u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6155283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6155284u);r4=p;}
ST(u32,4,(32u+r4),r0,6155285u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6155294u,6155289u);r4=p;pc=t;goto out;}
L5dec1e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6155301u,6155296u);r4=p;pc=t;goto out;}
L5dec25:steps+=13;
r1=LD(u32,4,(168u+r4),6155301u);
r7=LD(u32,4,(100u+r4),6155308u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6155312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(20u+r4),r2,6155324u);
r2=LD(u32,4,(52u+r4),6155328u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5deffe;
L5dec57:steps+=5;
r6=LD(u32,4,(16u+r4),6155351u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(240u+r4),r1,6155367u);
ST(u32,4,(232u+r4),r6,6155374u);
L5dec75:steps+=5;
r3=LD(u32,4,(104u+r4),6155381u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(164u+r4),r2,6155390u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6155402u,6155397u);r4=p;pc=t;goto out;}
L5dec8a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6155411u,6155406u);r4=p;pc=t;goto out;}
L5dec93:steps+=8;
ST(u32,4,(168u+r4),r0,6155411u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),6155421u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5decbd;
L5decad:steps+=4;
r7=LD(u32,4,(76u+r4),6155437u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6155441u);
ST(u32,4,(156u+r4),r7,6155444u);
goto L5decc8;
L5decbd:steps+=1;
ST(u32,4,(156u+r4),0u,6155453u);
L5decc8:steps+=3;
r7=(1u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5decdd;
L5deccf:steps+=4;
r7=LD(u32,4,(76u+r4),6155471u);
r7=LD(u32,4,(4u+r7+(r0<<2)),6155475u);
ST(u32,4,(36u+r4),r7,6155479u);
goto L5dece5;
L5decdd:steps+=1;
ST(u32,4,(36u+r4),0u,6155485u);
L5dece5:steps+=4;
r7=LD(u32,4,(108u+r4),6155493u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5decfc;
L5decef:steps+=4;
r3=LD(u32,4,(76u+r4),6155503u);
r3=LD(u32,4,(0u+r3+(r7<<2)),6155507u);
ST(u32,4,(24u+r4),r3,6155510u);
goto L5ded04;
L5decfc:steps+=1;
ST(u32,4,(24u+r4),0u,6155516u);
L5ded04:steps+=4;
r3=LD(u32,4,(108u+r4),6155524u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(104u+r4),6155532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ded20;
L5ded12:steps+=4;
r0=LD(u32,4,(76u+r4),6155538u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6155542u);
ST(u32,4,(28u+r4),r0,6155546u);
goto L5ded28;
L5ded20:steps+=1;
ST(u32,4,(28u+r4),0u,6155552u);
L5ded28:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),6155560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(156u+r4),6155567u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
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
r0=LD(u32,4,(28u+r4),6155626u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(36u+r4),6155636u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6155652u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),6155673u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6155702u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),6155720u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6155741u);
ST(u32,4,(16u+r4),r1,6155745u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),6155758u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),6155773u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(156u+r4),6155788u);
L5dee13:steps+=31;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6155806u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6155811u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),6155829u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(36u+r4),6155839u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(156u+r4),6155849u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6155870u);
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
if((cf|zf))goto L5def8d;
L5dee84:steps+=46;
r7=LD(u32,4,(24u+r5),6155908u);
r2=LD(u32,4,(0u+r7),6155911u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),6155913u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6155926u);
r7=LD(u32,4,(12u+r7),6155929u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),6155932u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),6155937u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6155979u);
r7=LD(u32,4,(8u+r7),6155982u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6155985u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5def82;
L5def2a:steps+=25;
r2=LD(u32,4,(20u+r4),6156074u);
r1=LD(u32,4,(0u+r2),6156078u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r4),6156148u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6156158u);
goto L5def8d;
L5def82:steps+=3;
r1=LD(u32,4,(20u+r4),6156162u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6156171u);
L5def8d:steps+=18;
r2=LD(u32,4,(228u+r4),6156173u);
{u32 x=LD(u32,4,(64u+r4),6156180u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6156180u);}
r1=LD(u32,4,(204u+r4),6156184u);
{u32 x=LD(u32,4,(56u+r4),6156191u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6156191u);}
r2=LD(u32,4,(212u+r4),6156195u);
r6=LD(u32,4,(232u+r4),6156202u);
r1=LD(u32,4,(240u+r4),6156209u);
{u32 x=LD(u32,4,(60u+r4),6156216u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6156216u);}
r0=LD(u32,4,(216u+r4),6156220u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),6156227u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6156234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6156241u);
{u32 x=LD(u32,4,(20u+r4),6156248u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6156248u);}
{u32 x=LD(u32,4,(68u+r4),6156253u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6156253u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,6156259u);
ST(u32,4,(240u+r4),r1,6156266u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6155381u;goto out_flags;}goto L5dec75;}
L5deff7:steps+=1;
r6=LD(u32,4,(220u+r4),6156279u);
L5deffe:steps+=24;
r0=LD(u32,4,(256u+r4),6156286u);
{u32 x=LD(u32,4,(52u+r4),6156293u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6156293u);}
r1=LD(u32,4,(264u+r4),6156297u);
r2=LD(u32,4,(252u+r4),6156304u);
{u32 x=LD(u32,4,(112u+r4),6156311u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6156311u);}
{u32 x=LD(u32,4,(132u+r4),6156315u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6156315u);}
r1=LD(u32,4,(268u+r4),6156322u);
r2=LD(u32,4,(276u+r4),6156329u);
{u32 x=LD(u32,4,(92u+r4),6156336u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6156336u);}
{u32 x=LD(u32,4,(128u+r4),6156340u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6156340u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),6156349u);
{u32 x=LD(u32,4,(84u+r4),6156353u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6156353u);}
r0=LD(u32,4,(136u+r4),6156357u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),6156368u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6156368u);}
r0=LD(u32,4,(260u+r4),6156372u);
{u32 x=LD(u32,4,(116u+r4),6156379u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6156379u);}
r0=LD(u32,4,(272u+r4),6156383u);
{u32 x=LD(u32,4,(96u+r4),6156390u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6156390u);}
{u32 x=LD(u32,4,(72u+r4),6156394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6156399u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6155056u;goto out_flags;}goto L5deb30;}
L5df07c:steps+=4;
r0=LD(u32,4,(80u+r4),6156412u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6156416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6156423u);
if(zf)goto L5dfd3a;
L5df091:steps+=13;
r0=LD(u32,4,(88u+r4),6156433u);
r1=LD(u32,4,(4u+r0),6156437u);
r7=LD(u32,4,(0u+r0),6156440u);
r3=LD(u32,4,(224u+r4),6156442u);
r0=LD(u32,4,(4u+r3),6156449u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156456u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6156457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6156462u);r4=p;}
ST(u32,4,(184u+r4),r1,6156464u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6156476u,6156471u);r4=p;pc=t;goto out;}
L5df0bc:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,6156480u);
r0=LD(u32,4,(0u+r3),6156484u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156490u);r4=p;}
r0=LD(u32,4,(88u+r4),6156491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6156496u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156502u,6156497u);r4=p;pc=t;goto out;}
L5df0d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156509u,6156504u);r4=p;pc=t;goto out;}
L5df0dd:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),6156511u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),6156521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,6156528u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6156535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6156535u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156544u,6156539u);r4=p;pc=t;goto out;}
L5df100:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),6156546u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5df71c;
L5df113:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6156563u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfd3a;
L5df11e:steps+=31;
r0=LD(u32,4,(228u+r4),6156574u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6156582u);
r0=LD(u32,4,(216u+r4),6156589u);
ST(u32,4,(196u+r4),r2,6156596u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6156604u);
r0=LD(u32,4,(204u+r4),6156611u);
ST(u32,4,(188u+r4),r2,6156618u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6156626u);
r0=LD(u32,4,(212u+r4),6156633u);
ST(u32,4,(180u+r4),r2,6156640u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6156648u);
r0=LD(u32,4,(200u+r4),6156655u);
ST(u32,4,(148u+r4),r2,6156662u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6156670u);
r0=LD(u32,4,(208u+r4),6156674u);
ST(u32,4,(124u+r4),r2,6156681u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,6156692u);
r2=LD(u32,4,(136u+r4),6156696u);
ST(u32,4,(40u+r4),r0,6156703u);
ST(u32,4,(52u+r4),r1,6156707u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,6156724u);
ST(u32,4,(60u+r4),r1,6156728u);
L5df1bc:steps+=15;
r0=LD(u32,4,(60u+r4),6156732u);
{u32 x=LD(u32,4,(72u+r4),6156736u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6156736u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6156746u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),6156755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156762u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),6156765u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156774u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156780u,6156775u);r4=p;pc=t;goto out;}
L5df1ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156787u,6156782u);r4=p;pc=t;goto out;}
L5df1f3:steps+=9;
r1=LD(u32,4,(188u+r4),6156787u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6156794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6156798u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6156807u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156808u);r4=p;}
ST(u32,4,(176u+r4),r0,6156809u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156821u,6156816u);r4=p;pc=t;goto out;}
L5df215:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156828u,6156823u);r4=p;pc=t;goto out;}
L5df21c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6156828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6156835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156842u);r4=p;}
ST(u32,4,(68u+r4),r0,6156843u);
r0=LD(u32,4,(184u+r4),6156847u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6156856u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156862u,6156857u);r4=p;pc=t;goto out;}
L5df23e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156869u,6156864u);r4=p;pc=t;goto out;}
L5df245:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6156869u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6156873u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156881u);r4=p;}
ST(u32,4,(76u+r4),r0,6156882u);
r0=LD(u32,4,(152u+r4),6156886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156894u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156900u,6156895u);r4=p;pc=t;goto out;}
L5df264:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156907u,6156902u);r4=p;pc=t;goto out;}
L5df26b:steps+=9;
r1=LD(u32,4,(124u+r4),6156907u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6156911u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),6156915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6156921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156922u);r4=p;}
ST(u32,4,(72u+r4),r0,6156923u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156932u,6156927u);r4=p;pc=t;goto out;}
L5df284:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156939u,6156934u);r4=p;pc=t;goto out;}
L5df28b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6156939u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6156946u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156950u);r4=p;}
ST(u32,4,(172u+r4),r0,6156951u);
r0=LD(u32,4,(48u+r4),6156958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6156964u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6156970u,6156965u);r4=p;pc=t;goto out;}
L5df2aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6156977u,6156972u);r4=p;pc=t;goto out;}
L5df2b1:steps+=13;
r1=LD(u32,4,(80u+r4),6156977u);
r7=LD(u32,4,(100u+r4),6156981u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6156985u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(52u+r4),6156997u);
ST(u32,4,(36u+r4),r2,6157001u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5df69b;
L5df2e0:steps+=6;
r3=LD(u32,4,(168u+r4),6157024u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6157043u);
ST(u32,4,(16u+r4),r3,6157050u);
r7=r7;
L5df300:steps+=5;
r2=LD(u32,4,(104u+r4),6157056u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,6157065u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6157077u,6157072u);r4=p;pc=t;goto out;}
L5df315:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6157086u,6157081u);r4=p;pc=t;goto out;}
L5df31e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),6157091u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r0,6157096u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df344;
L5df337:steps+=4;
r0=LD(u32,4,(76u+r4),6157111u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6157115u);
ST(u32,4,(28u+r4),r0,6157118u);
goto L5df34c;
L5df344:steps+=1;
ST(u32,4,(28u+r4),0u,6157124u);
L5df34c:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df361;
L5df353:steps+=4;
r0=LD(u32,4,(76u+r4),6157139u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6157143u);
ST(u32,4,(24u+r4),r0,6157147u);
goto L5df369;
L5df361:steps+=1;
ST(u32,4,(24u+r4),0u,6157153u);
L5df369:steps+=4;
r0=LD(u32,4,(108u+r4),6157161u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df380;
L5df373:steps+=4;
r2=LD(u32,4,(76u+r4),6157171u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6157175u);
ST(u32,4,(20u+r4),r2,6157178u);
goto L5df388;
L5df380:steps+=1;
ST(u32,4,(20u+r4),0u,6157184u);
L5df388:steps+=4;
r2=LD(u32,4,(108u+r4),6157192u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6157200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df3a0;
L5df396:steps+=3;
r2=LD(u32,4,(76u+r4),6157206u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6157210u);
goto L5df3a2;
L5df3a0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5df3a2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6157218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6157233u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6157246u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6157260u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6157279u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6157287u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6157304u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6157314u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6157341u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),6157361u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6157376u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6157394u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6157410u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),6157419u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6157430u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6157440u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6157445u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6157453u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6157459u);
L5df497:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),6157471u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6157481u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6157492u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6157502u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6157519u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6157548u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6157560u);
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
if((cf|zf))goto L5df62d;
L5df521:steps+=46;
r7=LD(u32,4,(24u+r5),6157601u);
r2=LD(u32,4,(0u+r7),6157604u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6157606u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6157622u);
r7=LD(u32,4,(12u+r7),6157625u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6157628u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6157633u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6157675u);
r7=LD(u32,4,(8u+r7),6157678u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6157681u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L5df622;
L5df5ca:steps+=25;
r2=LD(u32,4,(36u+r4),6157770u);
r1=LD(u32,4,(0u+r2),6157774u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),6157844u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6157854u);
goto L5df62d;
L5df622:steps+=3;
r1=LD(u32,4,(36u+r4),6157858u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6157867u);
L5df62d:steps+=18;
r1=LD(u32,4,(204u+r4),6157869u);
r2=LD(u32,4,(228u+r4),6157876u);
{u32 x=LD(u32,4,(68u+r4),6157883u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6157883u);}
{u32 x=LD(u32,4,(160u+r4),6157887u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6157887u);}
r3=LD(u32,4,(16u+r4),6157894u);
r1=LD(u32,4,(232u+r4),6157898u);
r0=LD(u32,4,(216u+r4),6157905u);
r2=LD(u32,4,(212u+r4),6157912u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6157919u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6157926u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),6157933u);
{u32 x=LD(u32,4,(36u+r4),6157940u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6157940u);}
{u32 x=LD(u32,4,(64u+r4),6157945u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6157945u);}
{u32 x=LD(u32,4,(56u+r4),6157949u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6157949u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6157955u);
ST(u32,4,(232u+r4),r1,6157959u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6157056u;goto out_flags;}goto L5df300;}
L5df694:steps+=1;
r6=LD(u32,4,(220u+r4),6157972u);
L5df69b:steps+=22;
r0=LD(u32,4,(256u+r4),6157979u);
{u32 x=LD(u32,4,(60u+r4),6157986u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6157986u);}
r1=LD(u32,4,(84u+r4),6157990u);
{u32 x=LD(u32,4,(100u+r4),6157994u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6157994u);}
r2=LD(u32,4,(264u+r4),6157998u);
r1=LD(u32,4,(260u+r4),6158005u);
{u32 x=LD(u32,4,(112u+r4),6158012u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6158012u);}
{u32 x=LD(u32,4,(116u+r4),6158016u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6158016u);}
r2=LD(u32,4,(268u+r4),6158020u);
r1=LD(u32,4,(272u+r4),6158027u);
{u32 x=LD(u32,4,(92u+r4),6158034u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6158034u);}
{u32 x=LD(u32,4,(96u+r4),6158038u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6158038u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(240u+r4),6158044u);
{u32 x=LD(u32,4,(52u+r4),6158051u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6158051u);}
r0=LD(u32,4,(252u+r4),6158055u);
{u32 x=LD(u32,4,(132u+r4),6158062u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6158062u);}
r0=LD(u32,4,(276u+r4),6158069u);
{u32 x=LD(u32,4,(128u+r4),6158076u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6158076u);}
{u32 x=LD(u32,4,(72u+r4),6158083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6158088u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6156732u;goto out_flags;}goto L5df1bc;}
L5df715:steps+=6;
{u32 x=LD(u32,4,r4,6158101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6158102u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6158103u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6158106u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6158107u);r4+=4;goto out;}
L5df71c:steps+=1;
if(((sf^of)|zf))goto L5dfd3a;
L5df722:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6158114u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfd3a;
L5df72d:steps+=32;
r0=LD(u32,4,(228u+r4),6158125u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6158133u);
r0=LD(u32,4,(216u+r4),6158140u);
ST(u32,4,(196u+r4),r2,6158147u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6158155u);
r0=LD(u32,4,(204u+r4),6158162u);
ST(u32,4,(188u+r4),r2,6158169u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6158177u);
r0=LD(u32,4,(212u+r4),6158184u);
ST(u32,4,(180u+r4),r2,6158191u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6158199u);
r0=LD(u32,4,(200u+r4),6158206u);
ST(u32,4,(148u+r4),r2,6158213u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6158221u);
r0=LD(u32,4,(208u+r4),6158225u);
ST(u32,4,(124u+r4),r2,6158232u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,6158237u);
r2=LD(u32,4,(136u+r4),6158241u);
ST(u32,4,(40u+r4),r0,6158248u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,6158271u);
ST(u32,4,(60u+r4),r2,6158275u);
ST(u32,4,(52u+r4),r1,6158279u);
goto L5df7d0;
L5df7d0:steps+=15;
r0=LD(u32,4,(52u+r4),6158288u);
r1=LD(u32,4,(192u+r4),6158292u);
{u32 x=LD(u32,4,(72u+r4),6158299u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6158299u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6158309u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158318u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),6158321u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6158329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6158330u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158336u,6158331u);r4=p;pc=t;goto out;}
L5df800:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158343u,6158338u);r4=p;pc=t;goto out;}
L5df807:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6158343u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6158347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158355u);r4=p;}
ST(u32,4,(168u+r4),r0,6158356u);
r0=LD(u32,4,(192u+r4),6158363u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6158370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6158371u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158377u,6158372u);r4=p;pc=t;goto out;}
L5df829:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158384u,6158379u);r4=p;pc=t;goto out;}
L5df830:steps+=9;
r1=LD(u32,4,(180u+r4),6158384u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6158391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6158398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6158407u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6158408u);r4=p;}
ST(u32,4,(80u+r4),r0,6158409u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158418u,6158413u);r4=p;pc=t;goto out;}
L5df852:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158425u,6158420u);r4=p;pc=t;goto out;}
L5df859:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6158425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6158429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158436u);r4=p;}
ST(u32,4,(72u+r4),r0,6158437u);
r0=LD(u32,4,(152u+r4),6158441u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6158449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6158450u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158456u,6158451u);r4=p;pc=t;goto out;}
L5df878:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158463u,6158458u);r4=p;pc=t;goto out;}
L5df87f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6158463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6158467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158472u);r4=p;}
ST(u32,4,(64u+r4),r0,6158473u);
r0=LD(u32,4,(128u+r4),6158477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6158484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6158485u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158491u,6158486u);r4=p;pc=t;goto out;}
L5df89b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158498u,6158493u);r4=p;pc=t;goto out;}
L5df8a2:steps+=9;
r1=LD(u32,4,(44u+r4),6158498u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6158502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),6158509u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6158515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6158516u);r4=p;}
ST(u32,4,(184u+r4),r0,6158517u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6158529u,6158524u);r4=p;pc=t;goto out;}
L5df8c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6158536u,6158531u);r4=p;pc=t;goto out;}
L5df8c8:steps+=13;
r1=LD(u32,4,(80u+r4),6158536u);
r7=LD(u32,4,(100u+r4),6158540u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6158544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,6158556u);
r2=LD(u32,4,(60u+r4),6158560u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfcc0;
L5df8f7:steps+=5;
r3=LD(u32,4,(168u+r4),6158583u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,6158602u);
ST(u32,4,(16u+r4),r3,6158609u);
L5df915:steps+=5;
r7=LD(u32,4,(104u+r4),6158613u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,6158622u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6158634u,6158629u);r4=p;pc=t;goto out;}
L5df92a:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6158643u,6158638u);r4=p;pc=t;goto out;}
L5df933:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),6158648u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,6158653u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df959;
L5df94c:steps+=4;
r0=LD(u32,4,(76u+r4),6158668u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6158672u);
ST(u32,4,(28u+r4),r0,6158675u);
goto L5df961;
L5df959:steps+=1;
ST(u32,4,(28u+r4),0u,6158681u);
L5df961:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df976;
L5df968:steps+=4;
r0=LD(u32,4,(76u+r4),6158696u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6158700u);
ST(u32,4,(20u+r4),r0,6158704u);
goto L5df97e;
L5df976:steps+=1;
ST(u32,4,(20u+r4),0u,6158710u);
L5df97e:steps+=4;
r0=LD(u32,4,(108u+r4),6158718u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df998;
L5df988:steps+=4;
r7=LD(u32,4,(76u+r4),6158728u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6158732u);
ST(u32,4,(136u+r4),r7,6158735u);
goto L5df9a3;
L5df998:steps+=1;
ST(u32,4,(136u+r4),0u,6158744u);
L5df9a3:steps+=4;
r7=LD(u32,4,(108u+r4),6158755u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6158763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5df9bb;
L5df9b1:steps+=3;
r2=LD(u32,4,(76u+r4),6158769u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6158773u);
goto L5df9bd;
L5df9bb:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5df9bd:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6158781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6158796u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,6158809u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,6158823u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),6158842u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),6158850u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),6158867u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(136u+r4),6158877u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,6158907u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(136u+r4),6158927u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6158945u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6158963u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6158979u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(136u+r4),6158988u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),6159002u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),6159012u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6159017u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6159025u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6159031u);
L5dfabb:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(136u+r4),6159043u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6159056u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),6159067u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),6159077u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6159094u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6159123u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6159135u);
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
if((cf|zf))goto L5dfc52;
L5dfb48:steps+=45;
r7=LD(u32,4,(24u+r5),6159176u);
r2=LD(u32,4,(0u+r7),6159179u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6159181u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),6159197u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6159200u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6159205u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),6159208u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),6159250u);
r7=LD(u32,4,(8u+r7),6159253u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6159256u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dfc47;
L5dfbef:steps+=25;
r2=LD(u32,4,(24u+r4),6159343u);
r1=LD(u32,4,(0u+r2),6159347u);
r2=255u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),6159417u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6159427u);
goto L5dfc52;
L5dfc47:steps+=3;
r1=LD(u32,4,(24u+r4),6159431u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6159440u);
L5dfc52:steps+=18;
r2=LD(u32,4,(228u+r4),6159442u);
{u32 x=LD(u32,4,(160u+r4),6159449u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6159449u);}
r1=LD(u32,4,(204u+r4),6159456u);
{u32 x=LD(u32,4,(68u+r4),6159463u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6159463u);}
r2=LD(u32,4,(212u+r4),6159467u);
r3=LD(u32,4,(16u+r4),6159474u);
r1=LD(u32,4,(232u+r4),6159478u);
{u32 x=LD(u32,4,(56u+r4),6159485u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6159485u);}
r0=LD(u32,4,(216u+r4),6159489u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),6159496u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),6159503u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),6159510u);
{u32 x=LD(u32,4,(24u+r4),6159517u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6159517u);}
{u32 x=LD(u32,4,(64u+r4),6159522u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6159522u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6159528u);
ST(u32,4,(232u+r4),r1,6159532u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6158613u;goto out_flags;}goto L5df915;}
L5dfcb9:steps+=1;
r6=LD(u32,4,(220u+r4),6159545u);
L5dfcc0:steps+=22;
r0=LD(u32,4,(256u+r4),6159552u);
{u32 x=LD(u32,4,(60u+r4),6159559u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6159559u);}
r1=LD(u32,4,(84u+r4),6159563u);
{u32 x=LD(u32,4,(100u+r4),6159567u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6159567u);}
r2=LD(u32,4,(264u+r4),6159571u);
r1=LD(u32,4,(260u+r4),6159578u);
{u32 x=LD(u32,4,(112u+r4),6159585u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6159585u);}
{u32 x=LD(u32,4,(116u+r4),6159589u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6159589u);}
r2=LD(u32,4,(268u+r4),6159593u);
r1=LD(u32,4,(272u+r4),6159600u);
{u32 x=LD(u32,4,(92u+r4),6159607u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6159607u);}
{u32 x=LD(u32,4,(96u+r4),6159611u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6159611u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(240u+r4),6159617u);
{u32 x=LD(u32,4,(52u+r4),6159624u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6159624u);}
r0=LD(u32,4,(252u+r4),6159628u);
{u32 x=LD(u32,4,(132u+r4),6159635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6159635u);}
r0=LD(u32,4,(276u+r4),6159642u);
{u32 x=LD(u32,4,(128u+r4),6159649u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6159649u);}
{u32 x=LD(u32,4,(72u+r4),6159656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,6159661u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6158288u;goto out_flags;}goto L5df7d0;}
L5dfd3a:steps+=6;
{u32 x=LD(u32,4,r4,6159674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6159676u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6159679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6159680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
