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
u32 a2_f5984c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5866688u:goto L5984c0;
case 5866775u:goto L598517;
case 5866783u:goto L59851f;
case 5866791u:goto L598527;
case 5866808u:goto L598538;
case 5866816u:goto L598540;
case 5866826u:goto L59854a;
case 5867033u:goto L598619;
case 5867069u:goto L59863d;
case 5867100u:goto L59865c;
case 5867107u:goto L598663;
case 5867143u:goto L598687;
case 5867150u:goto L59868e;
case 5867186u:goto L5986b2;
case 5867193u:goto L5986b9;
case 5867229u:goto L5986dd;
case 5867236u:goto L5986e4;
case 5867266u:goto L598702;
case 5867273u:goto L598709;
case 5867309u:goto L59872d;
case 5867316u:goto L598734;
case 5867352u:goto L598758;
case 5867359u:goto L59875f;
case 5867416u:goto L598798;
case 5867423u:goto L59879f;
case 5867449u:goto L5987b9;
case 5867487u:goto L5987df;
case 5867494u:goto L5987e6;
case 5867533u:goto L59880d;
case 5867540u:goto L598814;
case 5867579u:goto L59883b;
case 5867586u:goto L598842;
case 5867625u:goto L598869;
case 5867632u:goto L598870;
case 5867671u:goto L598897;
case 5867678u:goto L59889e;
case 5867717u:goto L5988c5;
case 5867724u:goto L5988cc;
case 5867763u:goto L5988f3;
case 5867770u:goto L5988fa;
case 5867801u:goto L598919;
case 5867836u:goto L59893c;
case 5867843u:goto L598943;
case 5867889u:goto L598971;
case 5867896u:goto L598978;
case 5867930u:goto L59899a;
case 5867937u:goto L5989a1;
case 5867983u:goto L5989cf;
case 5867990u:goto L5989d6;
case 5868024u:goto L5989f8;
case 5868031u:goto L5989ff;
case 5868077u:goto L598a2d;
case 5868084u:goto L598a34;
case 5868118u:goto L598a56;
case 5868125u:goto L598a5d;
case 5868171u:goto L598a8b;
case 5868178u:goto L598a92;
case 5868212u:goto L598ab4;
case 5868219u:goto L598abb;
case 5868265u:goto L598ae9;
case 5868272u:goto L598af0;
case 5868306u:goto L598b12;
case 5868313u:goto L598b19;
case 5868359u:goto L598b47;
case 5868366u:goto L598b4e;
case 5868410u:goto L598b7a;
case 5868445u:goto L598b9d;
case 5868458u:goto L598baa;
case 5868465u:goto L598bb1;
case 5868486u:goto L598bc6;
case 5868493u:goto L598bcd;
case 5868517u:goto L598be5;
case 5868528u:goto L598bf0;
case 5868686u:goto L598c8e;
case 5868735u:goto L598cbf;
case 5868742u:goto L598cc6;
case 5868773u:goto L598ce5;
case 5868780u:goto L598cec;
case 5868811u:goto L598d0b;
case 5868818u:goto L598d12;
case 5868849u:goto L598d31;
case 5868856u:goto L598d38;
case 5868881u:goto L598d51;
case 5868888u:goto L598d58;
case 5868913u:goto L598d71;
case 5868920u:goto L598d78;
case 5868974u:goto L598dae;
case 5868976u:goto L598db0;
case 5869010u:goto L598dd2;
case 5869022u:goto L598dde;
case 5869024u:goto L598de0;
case 5869038u:goto L598dee;
case 5869161u:goto L598e69;
case 5869297u:goto L598ef1;
case 5869305u:goto L598ef9;
case 5869309u:goto L598efd;
case 5869393u:goto L598f51;
case 5869501u:goto L598fbd;
case 5869506u:goto L598fc2;
case 5869512u:goto L598fc8;
case 5869523u:goto L598fd3;
case 5869685u:goto L599075;
case 5869737u:goto L5990a9;
case 5869744u:goto L5990b0;
case 5869775u:goto L5990cf;
case 5869782u:goto L5990d6;
case 5869813u:goto L5990f5;
case 5869820u:goto L5990fc;
case 5869851u:goto L59911b;
case 5869858u:goto L599122;
case 5869883u:goto L59913b;
case 5869890u:goto L599142;
case 5869915u:goto L59915b;
case 5869922u:goto L599162;
case 5869973u:goto L599195;
case 5870007u:goto L5991b7;
case 5870019u:goto L5991c3;
case 5870021u:goto L5991c5;
case 5870035u:goto L5991d3;
case 5870155u:goto L59924b;
case 5870282u:goto L5992ca;
case 5870290u:goto L5992d2;
case 5870294u:goto L5992d6;
case 5870375u:goto L599327;
case 5870486u:goto L599396;
case 5870507u:goto L5993ab;
case 5870543u:goto L5993cf;
case 5870575u:goto L5993ef;
case 5870582u:goto L5993f6;
case 5870606u:goto L59940e;
case 5870622u:goto L59941e;
case 5870633u:goto L599429;
case 5870792u:goto L5994c8;
case 5870841u:goto L5994f9;
case 5870848u:goto L599500;
case 5870882u:goto L599522;
case 5870889u:goto L599529;
case 5870920u:goto L599548;
case 5870927u:goto L59954f;
case 5870958u:goto L59956e;
case 5870965u:goto L599575;
case 5870990u:goto L59958e;
case 5870997u:goto L599595;
case 5871022u:goto L5995ae;
case 5871029u:goto L5995b5;
case 5871080u:goto L5995e8;
case 5871088u:goto L5995f0;
case 5871122u:goto L599612;
case 5871134u:goto L59961e;
case 5871136u:goto L599620;
case 5871150u:goto L59962e;
case 5871266u:goto L5996a2;
case 5871393u:goto L599721;
case 5871401u:goto L599729;
case 5871405u:goto L59972d;
case 5871486u:goto L59977e;
case 5871594u:goto L5997ea;
case 5871601u:goto L5997f1;
case 5871607u:goto L5997f7;
case 5871618u:goto L599802;
case 5871777u:goto L5998a1;
case 5871826u:goto L5998d2;
case 5871833u:goto L5998d9;
case 5871867u:goto L5998fb;
case 5871874u:goto L599902;
case 5871905u:goto L599921;
case 5871912u:goto L599928;
case 5871943u:goto L599947;
case 5871950u:goto L59994e;
case 5871975u:goto L599967;
case 5871982u:goto L59996e;
case 5872007u:goto L599987;
case 5872014u:goto L59998e;
case 5872057u:goto L5999b9;
case 5872064u:goto L5999c0;
case 5872098u:goto L5999e2;
case 5872110u:goto L5999ee;
case 5872112u:goto L5999f0;
case 5872130u:goto L599a02;
case 5872252u:goto L599a7c;
case 5872387u:goto L599b03;
case 5872399u:goto L599b0f;
case 5872474u:goto L599b5a;
case 5872582u:goto L599bc6;
default:goto out_flags;}
L5984c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5866688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5866700u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(96u+r4),r0,5866706u);
r0=LD(u32,4,(20u+r5),5866710u);
r1=LD(u32,4,(16u+r0),5866713u);
r2=LD(u32,4,(20u+r0),5866716u);
r0=LD(u32,4,(0u+r0),5866719u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5866722u);r4=p;}
ST(u32,4,(236u+r4),r0,5866723u);
r0=LD(u32,4,(8u+r5),5866730u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866733u);r4=p;}
r7=LD(u32,4,(4u+r0),5866734u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5866737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),r1,5866740u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,5866750u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(52u+r4),r1,5866762u);
ST(u32,4,(156u+r4),r2,5866766u);
if(((sf^of)|zf))goto L59851f;
L598517:steps+=3;
r6=r1;
ST(u32,4,(52u+r4),r0,5866777u);
r1=r0;
L59851f:steps+=3;
r0=LD(u32,4,(4u+r1),5866783u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5866786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L598538;
L598527:steps+=4;
ST(u32,4,(52u+r4),r2,5866791u);
ST(u32,4,(156u+r4),r1,5866795u);
r2=r1;
r1=LD(u32,4,(52u+r4),5866804u);
L598538:steps+=3;
r0=LD(u32,4,(4u+r6),5866808u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5866811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59854a;
L598540:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(52u+r4),r0,5866820u);
r1=r0;
L59854a:steps+=61;
r0=LD(u32,4,(24u+r5),5866826u);
r7=LD(u32,4,(8u+r6),5866829u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5866832u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5866838u);
r7=LD(u32,4,(4u+r0),5866841u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5866844u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5866851u);
r7=LD(u32,4,(8u+r0),5866854u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5866857u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5866864u);
r7=LD(u32,4,(12u+r0),5866867u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5866870u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5866877u);
r7=LD(u32,4,(8u+r1),5866880u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5866883u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5866889u);
r7=LD(u32,4,(12u+r1),5866892u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5866895u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5866902u);
r7=LD(u32,4,(16u+r1),5866905u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5866908u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5866915u);
r7=LD(u32,4,(12u+r0),5866918u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5866921u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5866928u);
r7=LD(u32,4,(8u+r2),5866931u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5866934u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5866940u);
r7=LD(u32,4,(12u+r2),5866943u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5866946u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5866953u);
r7=LD(u32,4,(16u+r2),5866956u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5866959u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5866966u);
r0=LD(u32,4,(12u+r0),5866969u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5866972u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5866979u);
r7=LD(u32,4,(4u+r6),5866982u);
ST(u32,4,(20u+r4),r0,5866985u);
r0=LD(u32,4,(4u+r2),5866989u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5867012u);
ST(u32,4,(64u+r4),r3,5867016u);
ST(u32,4,(196u+r4),r2,5867020u);
if(zf)goto L599bc6;
L598619:steps+=11;
r1=LD(u32,4,(4u+r1),5867033u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867040u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5867047u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867055u);r4=p;}
ST(u32,4,(140u+r4),r1,5867057u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5867069u,5867064u);r4=p;pc=t;goto out;}
L59863d:steps+=13;
r1=LD(u32,4,(0u+r6),5867069u);
r7=r2;
r2=LD(u32,4,(156u+r4),5867073u);
r3=r0;
r0=LD(u32,4,(0u+r2),5867082u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867084u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867090u);r4=p;}
ST(u32,4,(92u+r4),r1,5867091u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867100u,5867095u);r4=p;pc=t;goto out;}
L59865c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867107u,5867102u);r4=p;pc=t;goto out;}
L598663:steps+=12;
r1=LD(u32,4,(8u+r6),5867107u);
ST(u32,4,(224u+r4),r0,5867110u);
r0=LD(u32,4,(156u+r4),5867117u);
r0=LD(u32,4,(8u+r0),5867124u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867127u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867133u);r4=p;}
ST(u32,4,(32u+r4),r1,5867134u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867143u,5867138u);r4=p;pc=t;goto out;}
L598687:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867150u,5867145u);r4=p;pc=t;goto out;}
L59868e:steps+=12;
r2=LD(u32,4,(156u+r4),5867150u);
r1=LD(u32,4,(12u+r6),5867157u);
ST(u32,4,(228u+r4),r0,5867160u);
r0=LD(u32,4,(12u+r2),5867167u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867170u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867176u);r4=p;}
ST(u32,4,(52u+r4),r1,5867177u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867186u,5867181u);r4=p;pc=t;goto out;}
L5986b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867193u,5867188u);r4=p;pc=t;goto out;}
L5986b9:steps+=12;
r1=LD(u32,4,(16u+r6),5867193u);
ST(u32,4,(216u+r4),r0,5867196u);
r0=LD(u32,4,(156u+r4),5867203u);
r0=LD(u32,4,(16u+r0),5867210u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867213u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867219u);r4=p;}
ST(u32,4,(56u+r4),r1,5867220u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867229u,5867224u);r4=p;pc=t;goto out;}
L5986dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867236u,5867231u);r4=p;pc=t;goto out;}
L5986e4:steps+=11;
r1=LD(u32,4,(20u+r6),5867236u);
ST(u32,4,(232u+r4),r0,5867239u);
r0=LD(u32,4,(20u+r4),5867246u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867250u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867256u);r4=p;}
ST(u32,4,(48u+r4),r1,5867257u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867266u,5867261u);r4=p;pc=t;goto out;}
L598702:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867273u,5867268u);r4=p;pc=t;goto out;}
L598709:steps+=12;
r2=LD(u32,4,(156u+r4),5867273u);
r1=LD(u32,4,(24u+r6),5867280u);
ST(u32,4,(220u+r4),r0,5867283u);
r0=LD(u32,4,(24u+r2),5867290u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867293u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867299u);r4=p;}
ST(u32,4,(44u+r4),r1,5867300u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867309u,5867304u);r4=p;pc=t;goto out;}
L59872d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867316u,5867311u);r4=p;pc=t;goto out;}
L598734:steps+=12;
r6=LD(u32,4,(28u+r6),5867316u);
ST(u32,4,(208u+r4),r0,5867319u);
r0=LD(u32,4,(156u+r4),5867326u);
r0=LD(u32,4,(28u+r0),5867333u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867336u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867342u);r4=p;}
ST(u32,4,(40u+r4),r6,5867343u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867352u,5867347u);r4=p;pc=t;goto out;}
L598758:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867359u,5867354u);r4=p;pc=t;goto out;}
L59875f:steps+=18;
r1=LD(u32,4,(52u+r4),5867359u);
r6=LD(u32,4,(72u+r4),5867363u);
ST(u32,4,(212u+r4),r0,5867367u);
r0=LD(u32,4,(4u+r1),5867374u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(224u+r4),5867382u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867393u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867395u);r4=p;}
ST(u32,4,(132u+r4),r1,5867396u);
ST(u32,4,(72u+r4),r0,5867403u);
ST(u32,4,(76u+r4),r2,5867407u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867416u,5867411u);r4=p;pc=t;goto out;}
L598798:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867423u,5867418u);r4=p;pc=t;goto out;}
L59879f:steps+=7;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5867423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5867427u);
r1=LD(u32,4,(0u+r2),5867431u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5867435u);
ST(u32,4,(68u+r4),r1,5867439u);
if(zf)goto L599bc6;
L5987b9:steps+=14;
r0=LD(u32,4,(64u+r4),5867449u);
r1=LD(u32,4,(56u+r4),5867453u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867465u);r4=p;}
r6=r0;
r0=LD(u32,4,(64u+r4),5867468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867474u);r4=p;}
ST(u32,4,(276u+r4),r7,5867475u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867487u,5867482u);r4=p;pc=t;goto out;}
L5987df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867494u,5867489u);r4=p;pc=t;goto out;}
L5987e6:steps+=11;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5867494u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867498u);r4=p;}
ST(u32,4,(52u+r4),r0,5867499u);
r0=LD(u32,4,(232u+r4),5867503u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867513u);r4=p;}
ST(u32,4,(176u+r4),r0,5867514u);
ST(u32,4,(180u+r4),r2,5867521u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867533u,5867528u);r4=p;pc=t;goto out;}
L59880d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867540u,5867535u);r4=p;pc=t;goto out;}
L598814:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5867540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867544u);r4=p;}
ST(u32,4,(84u+r4),r0,5867545u);
r0=LD(u32,4,(220u+r4),5867549u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867557u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867559u);r4=p;}
ST(u32,4,(160u+r4),r0,5867560u);
ST(u32,4,(164u+r4),r2,5867567u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867579u,5867574u);r4=p;pc=t;goto out;}
L59883b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867586u,5867581u);r4=p;pc=t;goto out;}
L598842:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5867586u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867590u);r4=p;}
ST(u32,4,(92u+r4),r0,5867591u);
r0=LD(u32,4,(236u+r4),5867595u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867605u);r4=p;}
ST(u32,4,(152u+r4),r0,5867606u);
ST(u32,4,(156u+r4),r2,5867613u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867625u,5867620u);r4=p;pc=t;goto out;}
L598869:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867632u,5867627u);r4=p;pc=t;goto out;}
L598870:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5867632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867636u);r4=p;}
ST(u32,4,(100u+r4),r0,5867637u);
r0=LD(u32,4,(224u+r4),5867641u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867651u);r4=p;}
ST(u32,4,(144u+r4),r0,5867652u);
ST(u32,4,(148u+r4),r2,5867659u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867671u,5867666u);r4=p;pc=t;goto out;}
L598897:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867678u,5867673u);r4=p;pc=t;goto out;}
L59889e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5867678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867682u);r4=p;}
ST(u32,4,(108u+r4),r0,5867683u);
r0=LD(u32,4,(212u+r4),5867687u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867697u);r4=p;}
ST(u32,4,(264u+r4),r0,5867698u);
ST(u32,4,(268u+r4),r2,5867705u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867717u,5867712u);r4=p;pc=t;goto out;}
L5988c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867724u,5867719u);r4=p;pc=t;goto out;}
L5988cc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5867724u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867728u);r4=p;}
ST(u32,4,(88u+r4),r0,5867729u);
r0=LD(u32,4,(216u+r4),5867733u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867741u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867743u);r4=p;}
ST(u32,4,(216u+r4),r0,5867744u);
ST(u32,4,(220u+r4),r2,5867751u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867763u,5867758u);r4=p;pc=t;goto out;}
L5988f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867770u,5867765u);r4=p;pc=t;goto out;}
L5988fa:steps+=10;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5867770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5867774u);
r0=LD(u32,4,(68u+r4),5867778u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5867782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867788u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5867789u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867794u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5867801u,5867796u);r4=p;pc=t;goto out;}
L598919:steps+=10;
r1=LD(u32,4,(160u+r4),5867801u);
ST(u32,4,(60u+r4),r2,5867808u);
r2=LD(u32,4,(116u+r4),5867812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867816u);r4=p;}
ST(u32,4,(60u+r4),r0,5867817u);
r0=LD(u32,4,(168u+r4),5867821u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867828u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867830u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867836u,5867831u);r4=p;pc=t;goto out;}
L59893c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867843u,5867838u);r4=p;pc=t;goto out;}
L598943:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5867845u);
r1=r0;
r0=LD(u32,4,(8u+r2),5867851u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5867861u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5867870u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5867876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867881u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867883u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867889u,5867884u);r4=p;pc=t;goto out;}
L598971:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867896u,5867891u);r4=p;pc=t;goto out;}
L598978:steps+=9;
r1=LD(u32,4,(116u+r4),5867896u);
r2=LD(u32,4,(148u+r4),5867900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867908u);r4=p;}
ST(u32,4,(200u+r4),r0,5867909u);
r0=LD(u32,4,(152u+r4),5867916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867924u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867930u,5867925u);r4=p;pc=t;goto out;}
L59899a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867937u,5867932u);r4=p;pc=t;goto out;}
L5989a1:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5867939u);
r1=r0;
r0=LD(u32,4,(12u+r2),5867945u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5867955u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5867964u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5867970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867974u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867976u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867977u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5867983u,5867978u);r4=p;pc=t;goto out;}
L5989cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5867990u,5867985u);r4=p;pc=t;goto out;}
L5989d6:steps+=9;
r1=LD(u32,4,(116u+r4),5867990u);
r2=LD(u32,4,(140u+r4),5867994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868002u);r4=p;}
ST(u32,4,(184u+r4),r0,5868003u);
r0=LD(u32,4,(144u+r4),5868010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868018u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868024u,5868019u);r4=p;pc=t;goto out;}
L5989f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868031u,5868026u);r4=p;pc=t;goto out;}
L5989ff:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5868033u);
r1=r0;
r0=LD(u32,4,(16u+r2),5868039u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5868049u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5868058u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5868064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868071u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868077u,5868072u);r4=p;pc=t;goto out;}
L598a2d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868084u,5868079u);r4=p;pc=t;goto out;}
L598a34:steps+=9;
r1=LD(u32,4,(116u+r4),5868084u);
r2=LD(u32,4,(132u+r4),5868088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868095u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868096u);r4=p;}
ST(u32,4,(180u+r4),r0,5868097u);
r0=LD(u32,4,(136u+r4),5868104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868112u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868118u,5868113u);r4=p;pc=t;goto out;}
L598a56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868125u,5868120u);r4=p;pc=t;goto out;}
L598a5d:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5868127u);
r1=r0;
r0=LD(u32,4,(20u+r2),5868133u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5868143u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5868152u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5868158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868165u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868171u,5868166u);r4=p;pc=t;goto out;}
L598a8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868178u,5868173u);r4=p;pc=t;goto out;}
L598a92:steps+=9;
r1=LD(u32,4,(116u+r4),5868178u);
r2=LD(u32,4,(252u+r4),5868182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868189u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868190u);r4=p;}
ST(u32,4,(188u+r4),r0,5868191u);
r0=LD(u32,4,(256u+r4),5868198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868206u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868212u,5868207u);r4=p;pc=t;goto out;}
L598ab4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868219u,5868214u);r4=p;pc=t;goto out;}
L598abb:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5868221u);
r1=r0;
r0=LD(u32,4,(24u+r2),5868227u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5868237u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5868246u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5868252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868258u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868259u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868265u,5868260u);r4=p;pc=t;goto out;}
L598ae9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868272u,5868267u);r4=p;pc=t;goto out;}
L598af0:steps+=9;
r1=LD(u32,4,(116u+r4),5868272u);
r2=LD(u32,4,(204u+r4),5868276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868284u);r4=p;}
ST(u32,4,(192u+r4),r0,5868285u);
r0=LD(u32,4,(208u+r4),5868292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868300u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868306u,5868301u);r4=p;pc=t;goto out;}
L598b12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868313u,5868308u);r4=p;pc=t;goto out;}
L598b19:steps+=20;
r7=r2;
r2=LD(u32,4,(52u+r4),5868315u);
r1=r0;
r0=LD(u32,4,(28u+r2),5868321u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5868331u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5868340u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r4),5868346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868352u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868353u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868359u,5868354u);r4=p;pc=t;goto out;}
L598b47:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868366u,5868361u);r4=p;pc=t;goto out;}
L598b4e:steps+=11;
r1=LD(u32,4,(64u+r4),5868366u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),5868372u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(188u+r4),r0,5868377u);
r0=LD(u32,4,(12u+r5),5868384u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(124u+r4),5868390u);
ST(u32,4,(92u+r4),r2,5868394u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5868400u);
if(zf)goto L599396;
L598b7a:steps+=12;
r0=LD(u32,4,(68u+r4),5868410u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5868414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5868418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868422u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868424u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5868427u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868434u);r4=p;}
ST(u32,4,(36u+r4),r0,5868436u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5868445u,5868440u);r4=p;pc=t;goto out;}
L598b9d:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868446u);r4=p;}
r0=LD(u32,4,(28u+r4),5868447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868452u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868458u,5868453u);r4=p;pc=t;goto out;}
L598baa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868465u,5868460u);r4=p;pc=t;goto out;}
L598bb1:steps+=8;
r1=LD(u32,4,(260u+r4),5868465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868472u);r4=p;}
ST(u32,4,(24u+r4),r0,5868473u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868480u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868486u,5868481u);r4=p;pc=t;goto out;}
L598bc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868493u,5868488u);r4=p;pc=t;goto out;}
L598bcd:steps+=7;
r2=LD(u32,4,(52u+r4),5868493u);
r1=r0;
r0=LD(u32,4,(0u+r2),5868499u);
r2=LD(u32,4,(72u+r4),5868501u);
{u32 x=r1,y=(LD(u32,4,(76u+r4),5868505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L598fc2;
L598be5:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5868517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599396;
L598bf0:steps+=32;
r0=LD(u32,4,(192u+r4),5868528u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5868536u);
r0=LD(u32,4,(176u+r4),5868543u);
ST(u32,4,(132u+r4),r2,5868550u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5868558u);
r0=LD(u32,4,(172u+r4),5868565u);
ST(u32,4,(140u+r4),r2,5868572u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5868580u);
r0=LD(u32,4,(180u+r4),5868587u);
ST(u32,4,(148u+r4),r2,5868594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5868602u);
r0=LD(u32,4,(184u+r4),5868609u);
ST(u32,4,(164u+r4),r2,5868616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5868624u);
r0=LD(u32,4,(188u+r4),5868628u);
ST(u32,4,(116u+r4),r2,5868635u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5868640u);
r0=LD(u32,4,(108u+r4),5868644u);
ST(u32,4,(60u+r4),r2,5868648u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(48u+r4),5868659u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r2,5868674u);
ST(u32,4,(16u+r4),r1,5868678u);
ST(u32,4,(36u+r4),r0,5868682u);
L598c8e:steps+=15;
r3=LD(u32,4,(36u+r4),5868686u);
r1=LD(u32,4,(132u+r4),5868690u);
{u32 x=LD(u32,4,(44u+r4),5868697u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5868697u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5868710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),5868717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868724u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868728u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868729u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868735u,5868730u);r4=p;pc=t;goto out;}
L598cbf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868742u,5868737u);r4=p;pc=t;goto out;}
L598cc6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5868742u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5868746u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868753u);r4=p;}
ST(u32,4,(72u+r4),r0,5868754u);
r0=LD(u32,4,(144u+r4),5868758u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868766u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868767u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868773u,5868768u);r4=p;pc=t;goto out;}
L598ce5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868780u,5868775u);r4=p;pc=t;goto out;}
L598cec:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5868780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5868784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868792u);r4=p;}
ST(u32,4,(72u+r4),r0,5868793u);
r0=LD(u32,4,(152u+r4),5868797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868805u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868811u,5868806u);r4=p;pc=t;goto out;}
L598d0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868818u,5868813u);r4=p;pc=t;goto out;}
L598d12:steps+=9;
r1=LD(u32,4,(164u+r4),5868818u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5868825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5868829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868839u);r4=p;}
ST(u32,4,(40u+r4),r0,5868840u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868849u,5868844u);r4=p;pc=t;goto out;}
L598d31:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868856u,5868851u);r4=p;pc=t;goto out;}
L598d38:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5868856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5868860u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868864u);r4=p;}
ST(u32,4,(32u+r4),r0,5868865u);
r0=LD(u32,4,(120u+r4),5868869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868874u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868875u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868881u,5868876u);r4=p;pc=t;goto out;}
L598d51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868888u,5868883u);r4=p;pc=t;goto out;}
L598d58:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5868888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5868892u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868897u);r4=p;}
ST(u32,4,(40u+r4),r0,5868898u);
r0=LD(u32,4,(64u+r4),5868902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868907u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5868913u,5868908u);r4=p;pc=t;goto out;}
L598d71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5868920u,5868915u);r4=p;pc=t;goto out;}
L598d78:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),5868922u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),5868928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(40u+r4),r2,5868940u);
ST(u32,4,(200u+r4),r0,5868944u);
r6=LD(u32,4,(16u+r4),5868951u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L598f51;
L598dae:steps+=1;
r7=r7;
L598db0:steps+=9;
r7=LD(u32,4,(32u+r4),5868976u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),5868985u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5869001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L598dde;
L598dd2:steps+=3;
r7=LD(u32,4,(240u+r4),5869010u);
r3=LD(u32,4,(0u+r7+(r1<<2)),5869017u);
goto L598de0;
L598dde:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L598de0:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L598efd;
L598dee:steps+=32;
r0=LD(u32,4,(24u+r5),5869038u);
r2=LD(u32,4,(0u+r0),5869041u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5869043u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),5869054u);
r0=LD(u32,4,(12u+r0),5869057u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5869060u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5869065u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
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
r0=LD(u32,4,(24u+r5),5869106u);
r0=LD(u32,4,(8u+r0),5869109u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5869112u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(200u+r4),5869136u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L598ef1;
L598e69:steps+=32;
r3=LD(u32,4,(0u+r0),5869161u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r4),r1,5869183u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r1,5869217u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r4),5869232u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(200u+r4),5869246u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(248u+r4),5869256u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5869293u);
goto L598ef9;
L598ef1:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5869303u);
L598ef9:steps+=1;
r2=LD(u32,4,(40u+r4),5869305u);
L598efd:steps+=16;
r1=LD(u32,4,(192u+r4),5869309u);
{u32 x=LD(u32,4,(68u+r4),5869316u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5869316u);}
r1=LD(u32,4,(176u+r4),5869320u);
{u32 x=LD(u32,4,(64u+r4),5869327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5869327u);}
r1=LD(u32,4,(172u+r4),5869331u);
{u32 x=LD(u32,4,(24u+r4),5869338u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5869338u);}
r1=LD(u32,4,(180u+r4),5869342u);
{u32 x=LD(u32,4,(28u+r4),5869349u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5869349u);}
r1=LD(u32,4,(184u+r4),5869353u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),5869360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5869367u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5869367u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r0,5869376u);
ST(u32,4,(40u+r4),r2,5869383u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5868976u;goto out_flags;}goto L598db0;}
L598f51:steps+=21;
r0=LD(u32,4,(224u+r4),5869393u);
{u32 x=LD(u32,4,(48u+r4),5869400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5869400u);}
{u32 x=LD(u32,4,(36u+r4),5869404u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5869404u);}
r2=LD(u32,4,(20u+r4),5869408u);
r0=LD(u32,4,(76u+r4),5869412u);
{u32 x=LD(u32,4,(16u+r4),5869416u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5869416u);}
{u32 x=LD(u32,4,(92u+r4),5869420u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5869420u);}
r1=LD(u32,4,(228u+r4),5869424u);
r2=LD(u32,4,(216u+r4),5869431u);
r0=LD(u32,4,(232u+r4),5869438u);
{u32 x=LD(u32,4,(80u+r4),5869445u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5869445u);}
{u32 x=LD(u32,4,(88u+r4),5869449u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5869449u);}
{u32 x=LD(u32,4,(96u+r4),5869453u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5869453u);}
r1=LD(u32,4,(220u+r4),5869457u);
r2=LD(u32,4,(208u+r4),5869464u);
r0=LD(u32,4,(212u+r4),5869471u);
{u32 x=LD(u32,4,(104u+r4),5869478u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5869478u);}
{u32 x=LD(u32,4,(84u+r4),5869482u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5869482u);}
{u32 x=LD(u32,4,(100u+r4),5869486u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5869486u);}
{u32 x=LD(u32,4,(44u+r4),5869490u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5868686u;goto out_flags;}goto L598c8e;}
L598fbd:steps+=1;
goto L599396;
L598fc2:steps+=1;
if(((sf^of)|zf))goto L599396;
L598fc8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5869512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599396;
L598fd3:steps+=32;
r0=LD(u32,4,(192u+r4),5869523u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5869531u);
r0=LD(u32,4,(176u+r4),5869538u);
ST(u32,4,(132u+r4),r2,5869545u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5869553u);
r0=LD(u32,4,(172u+r4),5869560u);
ST(u32,4,(140u+r4),r2,5869567u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5869575u);
r0=LD(u32,4,(180u+r4),5869582u);
ST(u32,4,(148u+r4),r2,5869589u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5869597u);
r0=LD(u32,4,(184u+r4),5869604u);
ST(u32,4,(164u+r4),r2,5869611u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5869619u);
r0=LD(u32,4,(188u+r4),5869623u);
ST(u32,4,(116u+r4),r2,5869630u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5869635u);
r2=LD(u32,4,(108u+r4),5869639u);
ST(u32,4,(56u+r4),r0,5869643u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(48u+r4),5869654u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,5869670u);
ST(u32,4,(68u+r4),r2,5869674u);
ST(u32,4,(200u+r4),r1,5869678u);
L599075:steps+=15;
r3=LD(u32,4,(200u+r4),5869685u);
r1=LD(u32,4,(128u+r4),5869692u);
{u32 x=LD(u32,4,(44u+r4),5869699u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5869699u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5869712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869719u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5869722u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869731u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869737u,5869732u);r4=p;pc=t;goto out;}
L5990a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869744u,5869739u);r4=p;pc=t;goto out;}
L5990b0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5869744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5869748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869755u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869756u);r4=p;}
ST(u32,4,(44u+r4),r0,5869757u);
r0=LD(u32,4,(144u+r4),5869761u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869769u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869775u,5869770u);r4=p;pc=t;goto out;}
L5990cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869782u,5869777u);r4=p;pc=t;goto out;}
L5990d6:steps+=9;
r1=LD(u32,4,(148u+r4),5869782u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5869789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5869793u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869802u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869803u);r4=p;}
ST(u32,4,(56u+r4),r0,5869804u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869813u,5869808u);r4=p;pc=t;goto out;}
L5990f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869820u,5869815u);r4=p;pc=t;goto out;}
L5990fc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5869820u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5869824u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869831u);r4=p;}
ST(u32,4,(36u+r4),r0,5869832u);
r0=LD(u32,4,(168u+r4),5869836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869845u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869851u,5869846u);r4=p;pc=t;goto out;}
L59911b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869858u,5869853u);r4=p;pc=t;goto out;}
L599122:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5869858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5869862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869867u);r4=p;}
ST(u32,4,(36u+r4),r0,5869868u);
r0=LD(u32,4,(120u+r4),5869872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869877u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869883u,5869878u);r4=p;pc=t;goto out;}
L59913b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869890u,5869885u);r4=p;pc=t;goto out;}
L599142:steps+=9;
r1=LD(u32,4,(60u+r4),5869890u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5869894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5869898u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869905u);r4=p;}
ST(u32,4,(40u+r4),r0,5869906u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5869915u,5869910u);r4=p;pc=t;goto out;}
L59915b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5869922u,5869917u);r4=p;pc=t;goto out;}
L599162:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),5869924u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),5869930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(64u+r4),r2,5869942u);
ST(u32,4,(16u+r4),r0,5869946u);
r6=LD(u32,4,(68u+r4),5869950u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599327;
L599195:steps+=9;
r7=LD(u32,4,(24u+r4),5869973u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),5869982u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5869998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5991c3;
L5991b7:steps+=3;
r7=LD(u32,4,(240u+r4),5870007u);
r3=LD(u32,4,(0u+r7+(r1<<2)),5870014u);
goto L5991c5;
L5991c3:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5991c5:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5992d6;
L5991d3:steps+=32;
r0=LD(u32,4,(24u+r5),5870035u);
r2=LD(u32,4,(0u+r0),5870038u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r4),5870040u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),5870051u);
r0=LD(u32,4,(12u+r0),5870054u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5870057u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5870062u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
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
r0=LD(u32,4,(24u+r5),5870103u);
r0=LD(u32,4,(8u+r0),5870106u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5870109u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),5870133u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5992ca;
L59924b:steps+=32;
r3=LD(u32,4,(0u+r0),5870155u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r4),r1,5870177u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r1,5870211u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5870223u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5870234u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(248u+r4),5870241u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5870278u);
goto L5992d2;
L5992ca:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5870288u);
L5992d2:steps+=1;
r2=LD(u32,4,(64u+r4),5870290u);
L5992d6:steps+=16;
r1=LD(u32,4,(192u+r4),5870294u);
{u32 x=LD(u32,4,(36u+r4),5870301u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5870301u);}
r1=LD(u32,4,(176u+r4),5870305u);
{u32 x=LD(u32,4,(40u+r4),5870312u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5870312u);}
r1=LD(u32,4,(172u+r4),5870316u);
{u32 x=LD(u32,4,(32u+r4),5870323u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5870323u);}
r1=LD(u32,4,(180u+r4),5870327u);
{u32 x=LD(u32,4,(28u+r4),5870334u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5870334u);}
r1=LD(u32,4,(184u+r4),5870338u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),5870345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5870352u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5870352u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5870361u);
ST(u32,4,(64u+r4),r2,5870365u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5869973u;goto out_flags;}goto L599195;}
L599327:steps+=21;
r0=LD(u32,4,(224u+r4),5870375u);
{u32 x=LD(u32,4,(48u+r4),5870382u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5870382u);}
{u32 x=LD(u32,4,(68u+r4),5870386u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5870386u);}
r2=LD(u32,4,(20u+r4),5870390u);
r0=LD(u32,4,(76u+r4),5870394u);
{u32 x=LD(u32,4,(200u+r4),5870398u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(200u+r4),z,5870398u);}
{u32 x=LD(u32,4,(92u+r4),5870405u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5870405u);}
r1=LD(u32,4,(228u+r4),5870409u);
r2=LD(u32,4,(216u+r4),5870416u);
r0=LD(u32,4,(232u+r4),5870423u);
{u32 x=LD(u32,4,(80u+r4),5870430u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5870430u);}
{u32 x=LD(u32,4,(88u+r4),5870434u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5870434u);}
{u32 x=LD(u32,4,(96u+r4),5870438u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5870438u);}
r1=LD(u32,4,(220u+r4),5870442u);
r2=LD(u32,4,(208u+r4),5870449u);
r0=LD(u32,4,(212u+r4),5870456u);
{u32 x=LD(u32,4,(104u+r4),5870463u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5870463u);}
{u32 x=LD(u32,4,(84u+r4),5870467u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5870467u);}
{u32 x=LD(u32,4,(100u+r4),5870471u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5870471u);}
{u32 x=LD(u32,4,(44u+r4),5870475u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5869685u;goto out_flags;}goto L599075;}
L599396:steps+=4;
r0=LD(u32,4,(196u+r4),5870486u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5870493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5870497u);
if(zf)goto L599bc6;
L5993ab:steps+=12;
r0=LD(u32,4,(52u+r4),5870507u);
r7=LD(u32,4,(4u+r0),5870511u);
r6=LD(u32,4,(0u+r0),5870514u);
r3=LD(u32,4,(156u+r4),5870516u);
r0=LD(u32,4,(4u+r3),5870523u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870530u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5870531u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870536u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5870543u,5870538u);r4=p;pc=t;goto out;}
L5993cf:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,5870547u);
r0=LD(u32,4,(0u+r3),5870554u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870560u);r4=p;}
r0=LD(u32,4,(204u+r4),5870561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870569u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870575u,5870570u);r4=p;pc=t;goto out;}
L5993ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870582u,5870577u);r4=p;pc=t;goto out;}
L5993f6:steps+=8;
r1=r0;
r0=LD(u32,4,(124u+r4),5870584u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5870593u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5870593u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5870595u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870606u,5870601u);r4=p;pc=t;goto out;}
L59940e:steps+=5;
r1=r0;
r0=LD(u32,4,(72u+r4),5870608u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5997f1;
L59941e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5870622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599bc6;
L599429:steps+=32;
r0=LD(u32,4,(192u+r4),5870633u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5870641u);
r0=LD(u32,4,(176u+r4),5870648u);
ST(u32,4,(132u+r4),r2,5870655u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5870663u);
r0=LD(u32,4,(172u+r4),5870670u);
ST(u32,4,(140u+r4),r2,5870677u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5870685u);
r0=LD(u32,4,(180u+r4),5870692u);
ST(u32,4,(148u+r4),r2,5870699u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5870707u);
r0=LD(u32,4,(184u+r4),5870714u);
ST(u32,4,(164u+r4),r2,5870721u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5870729u);
r0=LD(u32,4,(188u+r4),5870733u);
ST(u32,4,(116u+r4),r2,5870740u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,5870751u);
r1=LD(u32,4,(48u+r4),5870755u);
ST(u32,4,(60u+r4),r2,5870759u);
r2=LD(u32,4,(108u+r4),5870763u);
ST(u32,4,(56u+r4),r0,5870767u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,5870784u);
ST(u32,4,(24u+r4),r1,5870788u);
L5994c8:steps+=15;
r3=LD(u32,4,(24u+r4),5870792u);
{u32 x=LD(u32,4,(44u+r4),5870796u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5870796u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5870809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),5870816u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870823u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5870826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870833u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870835u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870841u,5870836u);r4=p;pc=t;goto out;}
L5994f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870848u,5870843u);r4=p;pc=t;goto out;}
L599500:steps+=9;
r1=LD(u32,4,(140u+r4),5870848u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5870855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5870859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870868u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870869u);r4=p;}
ST(u32,4,(140u+r4),r0,5870870u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870882u,5870877u);r4=p;pc=t;goto out;}
L599522:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870889u,5870884u);r4=p;pc=t;goto out;}
L599529:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5870889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5870893u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870900u);r4=p;}
ST(u32,4,(20u+r4),r0,5870901u);
r0=LD(u32,4,(152u+r4),5870905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870914u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870920u,5870915u);r4=p;pc=t;goto out;}
L599548:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870927u,5870922u);r4=p;pc=t;goto out;}
L59954f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5870927u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5870931u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870939u);r4=p;}
ST(u32,4,(44u+r4),r0,5870940u);
r0=LD(u32,4,(168u+r4),5870944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870952u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870958u,5870953u);r4=p;pc=t;goto out;}
L59956e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870965u,5870960u);r4=p;pc=t;goto out;}
L599575:steps+=9;
r1=LD(u32,4,(116u+r4),5870965u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5870969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5870973u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870978u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870980u);r4=p;}
ST(u32,4,(56u+r4),r0,5870981u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5870990u,5870985u);r4=p;pc=t;goto out;}
L59958e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5870997u,5870992u);r4=p;pc=t;goto out;}
L599595:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5870997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5871001u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871005u);r4=p;}
ST(u32,4,(36u+r4),r0,5871006u);
r0=LD(u32,4,(64u+r4),5871010u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871016u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871022u,5871017u);r4=p;pc=t;goto out;}
L5995ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871029u,5871024u);r4=p;pc=t;goto out;}
L5995b5:steps+=15;
r1=r2;
r1=LD(u32,4,(92u+r4),5871031u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(100u+r4),5871037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
ST(u32,4,(28u+r4),r2,5871049u);
ST(u32,4,(72u+r4),r0,5871053u);
r6=LD(u32,4,(64u+r4),5871057u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59977e;
L5995e8:steps+=1;
goto L5995f0;
L5995f0:steps+=9;
r7=LD(u32,4,(32u+r4),5871088u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),5871097u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5871113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59961e;
L599612:steps+=3;
r7=LD(u32,4,(240u+r4),5871122u);
r3=LD(u32,4,(0u+r7+(r1<<2)),5871129u);
goto L599620;
L59961e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L599620:steps+=4;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59972d;
L59962e:steps+=32;
r0=LD(u32,4,(24u+r5),5871150u);
r2=LD(u32,4,(0u+r0),5871153u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(124u+r4),5871155u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r0),5871166u);
r0=LD(u32,4,(12u+r0),5871169u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5871172u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5871177u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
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
r0=LD(u32,4,(24u+r5),5871218u);
r0=LD(u32,4,(8u+r0),5871221u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5871224u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5871248u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L599721;
L5996a2:steps+=32;
r3=LD(u32,4,(0u+r0),5871266u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(196u+r4),r1,5871288u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r1,5871322u);
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5871334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5871345u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(196u+r4),5871352u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5871389u);
goto L599729;
L599721:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5871399u);
L599729:steps+=1;
r2=LD(u32,4,(28u+r4),5871401u);
L59972d:steps+=16;
r1=LD(u32,4,(192u+r4),5871405u);
{u32 x=LD(u32,4,(124u+r4),5871412u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5871412u);}
r1=LD(u32,4,(176u+r4),5871416u);
{u32 x=LD(u32,4,(16u+r4),5871423u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5871423u);}
r1=LD(u32,4,(172u+r4),5871427u);
{u32 x=LD(u32,4,(36u+r4),5871434u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5871434u);}
r1=LD(u32,4,(180u+r4),5871438u);
{u32 x=LD(u32,4,(40u+r4),5871445u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5871445u);}
r1=LD(u32,4,(184u+r4),5871449u);
{u32 x=r2,y=(LD(u32,4,(188u+r4),5871456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5871463u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5871463u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5871472u);
ST(u32,4,(28u+r4),r2,5871476u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5871088u;goto out_flags;}goto L5995f0;}
L59977e:steps+=21;
r0=LD(u32,4,(224u+r4),5871486u);
{u32 x=LD(u32,4,(48u+r4),5871493u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5871493u);}
{u32 x=LD(u32,4,(24u+r4),5871497u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5871497u);}
r2=LD(u32,4,(68u+r4),5871501u);
r0=LD(u32,4,(76u+r4),5871505u);
{u32 x=LD(u32,4,(64u+r4),5871509u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5871509u);}
{u32 x=LD(u32,4,(92u+r4),5871513u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5871513u);}
r1=LD(u32,4,(228u+r4),5871517u);
r2=LD(u32,4,(216u+r4),5871524u);
r0=LD(u32,4,(232u+r4),5871531u);
{u32 x=LD(u32,4,(80u+r4),5871538u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5871538u);}
{u32 x=LD(u32,4,(88u+r4),5871542u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5871542u);}
{u32 x=LD(u32,4,(96u+r4),5871546u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5871546u);}
r1=LD(u32,4,(220u+r4),5871550u);
r2=LD(u32,4,(208u+r4),5871557u);
r0=LD(u32,4,(212u+r4),5871564u);
{u32 x=LD(u32,4,(104u+r4),5871571u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5871571u);}
{u32 x=LD(u32,4,(84u+r4),5871575u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5871575u);}
{u32 x=LD(u32,4,(100u+r4),5871579u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5871579u);}
{u32 x=LD(u32,4,(44u+r4),5871583u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5870792u;goto out_flags;}goto L5994c8;}
L5997ea:steps+=6;
{u32 x=LD(u32,4,r4,5871594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5871595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5871596u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5871599u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5871600u);r4+=4;goto out;}
L5997f1:steps+=1;
if(((sf^of)|zf))goto L599bc6;
L5997f7:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5871607u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599bc6;
L599802:steps+=32;
r0=LD(u32,4,(192u+r4),5871618u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5871626u);
r0=LD(u32,4,(176u+r4),5871633u);
ST(u32,4,(132u+r4),r2,5871640u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5871648u);
r0=LD(u32,4,(172u+r4),5871655u);
ST(u32,4,(140u+r4),r2,5871662u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5871670u);
r0=LD(u32,4,(180u+r4),5871677u);
ST(u32,4,(148u+r4),r2,5871684u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5871692u);
r0=LD(u32,4,(184u+r4),5871699u);
ST(u32,4,(164u+r4),r2,5871706u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5871714u);
r0=LD(u32,4,(188u+r4),5871718u);
ST(u32,4,(116u+r4),r2,5871725u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5871730u);
r2=LD(u32,4,(108u+r4),5871734u);
ST(u32,4,(56u+r4),r0,5871738u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(48u+r4),5871749u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,5871765u);
ST(u32,4,(28u+r4),r2,5871769u);
ST(u32,4,(24u+r4),r1,5871773u);
L5998a1:steps+=15;
r3=LD(u32,4,(24u+r4),5871777u);
r1=LD(u32,4,(128u+r4),5871781u);
{u32 x=LD(u32,4,(44u+r4),5871788u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5871788u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5871801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871808u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5871811u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871820u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871826u,5871821u);r4=p;pc=t;goto out;}
L5998d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871833u,5871828u);r4=p;pc=t;goto out;}
L5998d9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5871833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5871837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871845u);r4=p;}
ST(u32,4,(132u+r4),r0,5871846u);
r0=LD(u32,4,(144u+r4),5871853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871861u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871867u,5871862u);r4=p;pc=t;goto out;}
L5998fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871874u,5871869u);r4=p;pc=t;goto out;}
L599902:steps+=9;
r1=LD(u32,4,(148u+r4),5871874u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5871881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5871885u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871894u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871895u);r4=p;}
ST(u32,4,(32u+r4),r0,5871896u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871905u,5871900u);r4=p;pc=t;goto out;}
L599921:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871912u,5871907u);r4=p;pc=t;goto out;}
L599928:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5871912u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5871916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871923u);r4=p;}
ST(u32,4,(40u+r4),r0,5871924u);
r0=LD(u32,4,(168u+r4),5871928u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871937u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871943u,5871938u);r4=p;pc=t;goto out;}
L599947:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871950u,5871945u);r4=p;pc=t;goto out;}
L59994e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5871950u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5871954u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871959u);r4=p;}
ST(u32,4,(48u+r4),r0,5871960u);
r0=LD(u32,4,(120u+r4),5871964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871969u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5871975u,5871970u);r4=p;pc=t;goto out;}
L599967:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5871982u,5871977u);r4=p;pc=t;goto out;}
L59996e:steps+=9;
r1=LD(u32,4,(60u+r4),5871982u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5871986u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5871990u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871997u);r4=p;}
ST(u32,4,(48u+r4),r0,5871998u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5872007u,5872002u);r4=p;pc=t;goto out;}
L599987:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5872014u,5872009u);r4=p;pc=t;goto out;}
L59998e:steps+=12;
r2=LD(u32,4,(92u+r4),5872014u);
r6=LD(u32,4,(28u+r4),5872018u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5872022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(108u+r4),r1,5872040u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599b5a;
L5999b9:steps+=1;
r4=(0u+r4);
L5999c0:steps+=9;
r2=LD(u32,4,(32u+r4),5872064u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),5872073u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5872089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5999ee;
L5999e2:steps+=3;
r2=LD(u32,4,(240u+r4),5872098u);
r3=LD(u32,4,(0u+r2+(r1<<2)),5872105u);
goto L5999f0;
L5999ee:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5999f0:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5872120u);
if((cf|zf))goto L599b0f;
L599a02:steps+=31;
r7=LD(u32,4,(24u+r5),5872130u);
r2=LD(u32,4,(0u+r7),5872133u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(124u+r4),5872135u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(8u+r7),5872146u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5872149u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(4u+r7),5872154u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5872157u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(72u+r4),5872174u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u8,1,(72u+r4),5872190u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5872209u);
r7=LD(u32,4,(12u+r7),5872212u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5872215u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L599b03;
L599a7c:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(196u+r4),r1,5872272u);
r1=LD(u32,4,(108u+r4),5872279u);
r3=LD(u32,4,(0u+r1),5872283u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5872301u);
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5872324u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5872335u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(196u+r4),5872342u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(108u+r4),5872373u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5872383u);
goto L599b0f;
L599b03:steps+=3;
r2=LD(u32,4,(108u+r4),5872387u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5872397u);
L599b0f:steps+=14;
r1=LD(u32,4,(192u+r4),5872399u);
{u32 x=LD(u32,4,(124u+r4),5872406u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5872406u);}
r2=LD(u32,4,(176u+r4),5872410u);
r1=LD(u32,4,(172u+r4),5872417u);
{u32 x=LD(u32,4,(16u+r4),5872424u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5872424u);}
{u32 x=LD(u32,4,(36u+r4),5872428u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5872428u);}
r2=LD(u32,4,(180u+r4),5872432u);
r1=LD(u32,4,(184u+r4),5872439u);
{u32 x=LD(u32,4,(108u+r4),5872446u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5872446u);}
{u32 x=LD(u32,4,(40u+r4),5872451u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5872451u);}
{u32 x=LD(u32,4,(32u+r4),5872455u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5872455u);}
{u32 x=r0,y=(LD(u32,4,(188u+r4),5872459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5872064u;goto out_flags;}goto L5999c0;}
L599b5a:steps+=21;
r0=LD(u32,4,(224u+r4),5872474u);
{u32 x=LD(u32,4,(48u+r4),5872481u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5872481u);}
{u32 x=LD(u32,4,(28u+r4),5872485u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5872485u);}
r2=LD(u32,4,(68u+r4),5872489u);
r0=LD(u32,4,(76u+r4),5872493u);
{u32 x=LD(u32,4,(24u+r4),5872497u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5872497u);}
{u32 x=LD(u32,4,(92u+r4),5872501u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5872501u);}
r1=LD(u32,4,(228u+r4),5872505u);
r2=LD(u32,4,(216u+r4),5872512u);
r0=LD(u32,4,(232u+r4),5872519u);
{u32 x=LD(u32,4,(80u+r4),5872526u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5872526u);}
{u32 x=LD(u32,4,(88u+r4),5872530u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5872530u);}
{u32 x=LD(u32,4,(96u+r4),5872534u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5872534u);}
r1=LD(u32,4,(220u+r4),5872538u);
r2=LD(u32,4,(208u+r4),5872545u);
r0=LD(u32,4,(212u+r4),5872552u);
{u32 x=LD(u32,4,(104u+r4),5872559u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5872559u);}
{u32 x=LD(u32,4,(84u+r4),5872563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5872563u);}
{u32 x=LD(u32,4,(100u+r4),5872567u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5872567u);}
{u32 x=LD(u32,4,(44u+r4),5872571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5871777u;goto out_flags;}goto L5998a1;}
L599bc6:steps+=6;
{u32 x=LD(u32,4,r4,5872582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5872583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5872584u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5872587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5872588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f599bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872592u:goto L599bd0;
case 5872670u:goto L599c1e;
case 5872678u:goto L599c26;
case 5872686u:goto L599c2e;
case 5872703u:goto L599c3f;
case 5872711u:goto L599c47;
case 5872721u:goto L599c51;
case 5872925u:goto L599d1d;
case 5872967u:goto L599d47;
case 5872995u:goto L599d63;
case 5873002u:goto L599d6a;
case 5873035u:goto L599d8b;
case 5873042u:goto L599d92;
case 5873075u:goto L599db3;
case 5873082u:goto L599dba;
case 5873115u:goto L599ddb;
case 5873122u:goto L599de2;
case 5873156u:goto L599e04;
case 5873163u:goto L599e0b;
case 5873196u:goto L599e2c;
case 5873203u:goto L599e33;
case 5873236u:goto L599e54;
case 5873243u:goto L599e5b;
case 5873296u:goto L599e90;
case 5873303u:goto L599e97;
case 5873332u:goto L599eb4;
case 5873373u:goto L599edd;
case 5873380u:goto L599ee4;
case 5873428u:goto L599f14;
case 5873435u:goto L599f1b;
case 5873478u:goto L599f46;
case 5873485u:goto L599f4d;
case 5873531u:goto L599f7b;
case 5873538u:goto L599f82;
case 5873581u:goto L599fad;
case 5873588u:goto L599fb4;
case 5873631u:goto L599fdf;
case 5873638u:goto L599fe6;
case 5873684u:goto L59a014;
case 5873691u:goto L59a01b;
case 5873725u:goto L59a03d;
case 5873763u:goto L59a063;
case 5873770u:goto L59a06a;
case 5873816u:goto L59a098;
case 5873823u:goto L59a09f;
case 5873860u:goto L59a0c4;
case 5873867u:goto L59a0cb;
case 5873913u:goto L59a0f9;
case 5873920u:goto L59a100;
case 5873957u:goto L59a125;
case 5873964u:goto L59a12c;
case 5874010u:goto L59a15a;
case 5874017u:goto L59a161;
case 5874054u:goto L59a186;
case 5874061u:goto L59a18d;
case 5874107u:goto L59a1bb;
case 5874114u:goto L59a1c2;
case 5874151u:goto L59a1e7;
case 5874158u:goto L59a1ee;
case 5874204u:goto L59a21c;
case 5874211u:goto L59a223;
case 5874248u:goto L59a248;
case 5874255u:goto L59a24f;
case 5874301u:goto L59a27d;
case 5874308u:goto L59a284;
case 5874358u:goto L59a2b6;
case 5874396u:goto L59a2dc;
case 5874409u:goto L59a2e9;
case 5874416u:goto L59a2f0;
case 5874438u:goto L59a306;
case 5874445u:goto L59a30d;
case 5874472u:goto L59a328;
case 5874483u:goto L59a333;
case 5874624u:goto L59a3c0;
case 5874672u:goto L59a3f0;
case 5874679u:goto L59a3f7;
case 5874710u:goto L59a416;
case 5874717u:goto L59a41d;
case 5874751u:goto L59a43f;
case 5874758u:goto L59a446;
case 5874789u:goto L59a465;
case 5874796u:goto L59a46c;
case 5874824u:goto L59a488;
case 5874831u:goto L59a48f;
case 5874862u:goto L59a4ae;
case 5874869u:goto L59a4b5;
case 5874916u:goto L59a4e4;
case 5874946u:goto L59a502;
case 5874967u:goto L59a517;
case 5874976u:goto L59a520;
case 5875004u:goto L59a53c;
case 5875017u:goto L59a549;
case 5875025u:goto L59a551;
case 5875032u:goto L59a558;
case 5875046u:goto L59a566;
case 5875054u:goto L59a56e;
case 5875071u:goto L59a57f;
case 5875091u:goto L59a593;
case 5875102u:goto L59a59e;
case 5875114u:goto L59a5aa;
case 5875131u:goto L59a5bb;
case 5875133u:goto L59a5bd;
case 5875379u:goto L59a6b3;
case 5875520u:goto L59a740;
case 5875686u:goto L59a7e6;
case 5875774u:goto L59a83e;
case 5875785u:goto L59a849;
case 5875885u:goto L59a8ad;
case 5875892u:goto L59a8b4;
case 5876018u:goto L59a932;
case 5876023u:goto L59a937;
case 5876029u:goto L59a93d;
case 5876040u:goto L59a948;
case 5876192u:goto L59a9e0;
case 5876243u:goto L59aa13;
case 5876250u:goto L59aa1a;
case 5876281u:goto L59aa39;
case 5876288u:goto L59aa40;
case 5876322u:goto L59aa62;
case 5876329u:goto L59aa69;
case 5876360u:goto L59aa88;
case 5876367u:goto L59aa8f;
case 5876395u:goto L59aaab;
case 5876402u:goto L59aab2;
case 5876430u:goto L59aace;
case 5876437u:goto L59aad5;
case 5876487u:goto L59ab07;
case 5876517u:goto L59ab25;
case 5876538u:goto L59ab3a;
case 5876547u:goto L59ab43;
case 5876573u:goto L59ab5d;
case 5876589u:goto L59ab6d;
case 5876600u:goto L59ab78;
case 5876607u:goto L59ab7f;
case 5876621u:goto L59ab8d;
case 5876629u:goto L59ab95;
case 5876639u:goto L59ab9f;
case 5876652u:goto L59abac;
case 5876660u:goto L59abb4;
case 5876674u:goto L59abc2;
case 5876688u:goto L59abd0;
case 5876696u:goto L59abd8;
case 5876931u:goto L59acc3;
case 5877044u:goto L59ad34;
case 5877210u:goto L59adda;
case 5877298u:goto L59ae32;
case 5877309u:goto L59ae3d;
case 5877415u:goto L59aea7;
case 5877422u:goto L59aeae;
case 5877548u:goto L59af2c;
case 5877569u:goto L59af41;
case 5877612u:goto L59af6c;
case 5877638u:goto L59af86;
case 5877645u:goto L59af8d;
case 5877680u:goto L59afb0;
case 5877699u:goto L59afc3;
case 5877710u:goto L59afce;
case 5877868u:goto L59b06c;
case 5877916u:goto L59b09c;
case 5877923u:goto L59b0a3;
case 5877957u:goto L59b0c5;
case 5877964u:goto L59b0cc;
case 5877998u:goto L59b0ee;
case 5878005u:goto L59b0f5;
case 5878036u:goto L59b114;
case 5878043u:goto L59b11b;
case 5878068u:goto L59b134;
case 5878075u:goto L59b13b;
case 5878106u:goto L59b15a;
case 5878113u:goto L59b161;
case 5878160u:goto L59b190;
case 5878192u:goto L59b1b0;
case 5878213u:goto L59b1c5;
case 5878222u:goto L59b1ce;
case 5878247u:goto L59b1e7;
case 5878260u:goto L59b1f4;
case 5878268u:goto L59b1fc;
case 5878275u:goto L59b203;
case 5878289u:goto L59b211;
case 5878297u:goto L59b219;
case 5878307u:goto L59b223;
case 5878320u:goto L59b230;
case 5878328u:goto L59b238;
case 5878342u:goto L59b246;
case 5878352u:goto L59b250;
case 5878354u:goto L59b252;
case 5878599u:goto L59b347;
case 5878737u:goto L59b3d1;
case 5878906u:goto L59b47a;
case 5878994u:goto L59b4d2;
case 5879005u:goto L59b4dd;
case 5879108u:goto L59b544;
case 5879115u:goto L59b54b;
case 5879237u:goto L59b5c5;
case 5879244u:goto L59b5cc;
case 5879250u:goto L59b5d2;
case 5879261u:goto L59b5dd;
case 5879424u:goto L59b680;
case 5879472u:goto L59b6b0;
case 5879479u:goto L59b6b7;
case 5879513u:goto L59b6d9;
case 5879520u:goto L59b6e0;
case 5879554u:goto L59b702;
case 5879561u:goto L59b709;
case 5879592u:goto L59b728;
case 5879599u:goto L59b72f;
case 5879627u:goto L59b74b;
case 5879634u:goto L59b752;
case 5879665u:goto L59b771;
case 5879672u:goto L59b778;
case 5879719u:goto L59b7a7;
case 5879749u:goto L59b7c5;
case 5879770u:goto L59b7da;
case 5879779u:goto L59b7e3;
case 5879804u:goto L59b7fc;
case 5879817u:goto L59b809;
case 5879825u:goto L59b811;
case 5879832u:goto L59b818;
case 5879846u:goto L59b826;
case 5879854u:goto L59b82e;
case 5879864u:goto L59b838;
case 5879880u:goto L59b848;
case 5879891u:goto L59b853;
case 5879905u:goto L59b861;
case 5879915u:goto L59b86b;
case 5879917u:goto L59b86d;
case 5880171u:goto L59b96b;
case 5880312u:goto L59b9f8;
case 5880479u:goto L59ba9f;
case 5880567u:goto L59baf7;
case 5880578u:goto L59bb02;
case 5880681u:goto L59bb69;
case 5880688u:goto L59bb70;
case 5880810u:goto L59bbea;
default:goto out_flags;}
L599bd0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5872592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5872604u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,5872610u);
r0=LD(u32,4,(20u+r5),5872614u);
r1=LD(u32,4,(16u+r0),5872617u);
r2=LD(u32,4,(20u+r0),5872620u);
r0=LD(u32,4,(0u+r0),5872623u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5872625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872626u);r4=p;}
ST(u32,4,(72u+r4),r0,5872627u);
r0=LD(u32,4,(8u+r5),5872631u);
ST(u32,4,(104u+r4),r1,5872634u);
ST(u32,4,(100u+r4),r2,5872638u);
r2=LD(u32,4,(4u+r0),5872642u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5872645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5872651u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(88u+r4),r1,5872657u);
ST(u32,4,(224u+r4),r7,5872661u);
if(((sf^of)|zf))goto L599c26;
L599c1e:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r0,5872674u);
L599c26:steps+=3;
r0=LD(u32,4,(4u+r1),5872678u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5872681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599c3f;
L599c2e:steps+=5;
r0=r1;
r1=r7;
ST(u32,4,(88u+r4),r1,5872690u);
r7=r0;
ST(u32,4,(224u+r4),r0,5872696u);
L599c3f:steps+=3;
r2=LD(u32,4,(4u+r6),5872703u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5872706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L599c51;
L599c47:steps+=4;
r0=r6;
r6=r1;
r1=r0;
ST(u32,4,(88u+r4),r1,5872717u);
L599c51:steps+=61;
r0=LD(u32,4,(24u+r5),5872721u);
r2=LD(u32,4,(8u+r6),5872724u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),5872727u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r6),r2,5872733u);
r2=LD(u32,4,(4u+r0),5872736u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5872739u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5872746u);
r2=LD(u32,4,(8u+r0),5872749u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r6),5872752u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r6),r2,5872759u);
r2=LD(u32,4,(12u+r0),5872762u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5872765u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5872772u);
r2=LD(u32,4,(8u+r1),5872775u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),5872778u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r1),r2,5872784u);
r2=LD(u32,4,(12u+r1),5872787u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5872790u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r1),r2,5872797u);
r2=LD(u32,4,(16u+r1),5872800u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r0),5872803u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r1),r2,5872810u);
r2=LD(u32,4,(12u+r0),5872813u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r1),5872816u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r1),r2,5872823u);
r1=LD(u32,4,(8u+r7),5872826u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5872829u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5872832u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5872838u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5872841u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5872845u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5872851u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5872854u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5872861u);
r0=LD(u32,4,(12u+r0),5872864u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r7),5872867u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,5872874u);
ST(u32,4,(20u+r7),r0,5872878u);
r0=LD(u32,4,(4u+r6),5872881u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,5872890u);
r0=LD(u32,4,(4u+r7),5872894u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5872911u);
ST(u32,4,(80u+r4),r2,5872915u);
if(zf)goto L59bbea;
L599d1d:steps+=12;
r2=LD(u32,4,(88u+r4),5872925u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5872929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),5872933u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872938u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5872945u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872953u);r4=p;}
ST(u32,4,(176u+r4),r1,5872955u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5872967u,5872962u);r4=p;pc=t;goto out;}
L599d47:steps+=13;
r3=r0;
r0=LD(u32,4,(0u+r7),5872969u);
r1=r2;
r2=LD(u32,4,(0u+r6),5872973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872975u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5872978u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5872983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872985u);r4=p;}
ST(u32,4,(60u+r4),r1,5872986u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5872995u,5872990u);r4=p;pc=t;goto out;}
L599d63:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873002u,5872997u);r4=p;pc=t;goto out;}
L599d6a:steps+=12;
r1=LD(u32,4,(8u+r6),5873002u);
ST(u32,4,(256u+r4),r0,5873005u);
r0=LD(u32,4,(8u+r7),5873012u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,5873017u);
r1=LD(u32,4,(44u+r4),5873021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873025u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873029u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873035u,5873030u);r4=p;pc=t;goto out;}
L599d8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873042u,5873037u);r4=p;pc=t;goto out;}
L599d92:steps+=12;
r1=LD(u32,4,(12u+r6),5873042u);
ST(u32,4,(264u+r4),r0,5873045u);
r0=LD(u32,4,(12u+r7),5873052u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5873057u);
r1=LD(u32,4,(44u+r4),5873061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873065u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873069u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873075u,5873070u);r4=p;pc=t;goto out;}
L599db3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873082u,5873077u);r4=p;pc=t;goto out;}
L599dba:steps+=12;
r1=LD(u32,4,(16u+r6),5873082u);
ST(u32,4,(252u+r4),r0,5873085u);
r0=LD(u32,4,(16u+r7),5873092u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5873097u);
r1=LD(u32,4,(44u+r4),5873101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873105u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873109u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873115u,5873110u);r4=p;pc=t;goto out;}
L599ddb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873122u,5873117u);r4=p;pc=t;goto out;}
L599de2:steps+=12;
r1=LD(u32,4,(20u+r6),5873122u);
ST(u32,4,(260u+r4),r0,5873125u);
r0=LD(u32,4,(32u+r4),5873132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5873138u);
r1=LD(u32,4,(44u+r4),5873142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873146u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873148u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873150u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873156u,5873151u);r4=p;pc=t;goto out;}
L599e04:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873163u,5873158u);r4=p;pc=t;goto out;}
L599e0b:steps+=12;
r1=LD(u32,4,(24u+r6),5873163u);
ST(u32,4,(268u+r4),r0,5873166u);
r0=LD(u32,4,(24u+r7),5873173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5873178u);
r1=LD(u32,4,(44u+r4),5873182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873186u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873190u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873196u,5873191u);r4=p;pc=t;goto out;}
L599e2c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873203u,5873198u);r4=p;pc=t;goto out;}
L599e33:steps+=12;
r6=LD(u32,4,(28u+r6),5873203u);
r1=LD(u32,4,(44u+r4),5873206u);
ST(u32,4,(276u+r4),r0,5873210u);
r0=LD(u32,4,(28u+r7),5873217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873220u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873226u);r4=p;}
ST(u32,4,(100u+r4),r6,5873227u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873236u,5873231u);r4=p;pc=t;goto out;}
L599e54:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873243u,5873238u);r4=p;pc=t;goto out;}
L599e5b:steps+=17;
r2=LD(u32,4,(88u+r4),5873243u);
ST(u32,4,(272u+r4),r0,5873247u);
r0=LD(u32,4,(4u+r2),5873254u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5873257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(256u+r4),5873264u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873273u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5873275u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5873279u);r4=p;}
ST(u32,4,(164u+r4),r1,5873280u);
ST(u32,4,(60u+r4),r2,5873287u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873296u,5873291u);r4=p;pc=t;goto out;}
L599e90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873303u,5873298u);r4=p;pc=t;goto out;}
L599e97:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5873303u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),5873307u);
r1=LD(u32,4,(0u+r1),5873311u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,5873315u);
ST(u32,4,(36u+r4),r1,5873322u);
if(zf)goto L59bbea;
L599eb4:steps+=13;
r0=LD(u32,4,(24u+r4),5873332u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5873339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873344u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,5873347u);
r2=LD(u32,4,(48u+r4),5873354u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5873360u);r4=p;}
ST(u32,4,(136u+r4),r3,5873361u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873373u,5873368u);r4=p;pc=t;goto out;}
L599edd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873380u,5873375u);r4=p;pc=t;goto out;}
L599ee4:steps+=13;
r1=LD(u32,4,(124u+r4),5873380u);
r6=r0;
r0=LD(u32,4,(264u+r4),5873386u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5873393u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873401u);r4=p;}
ST(u32,4,(236u+r4),r6,5873402u);
ST(u32,4,(192u+r4),r0,5873409u);
ST(u32,4,(196u+r4),r2,5873416u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873428u,5873423u);r4=p;pc=t;goto out;}
L599f14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873435u,5873430u);r4=p;pc=t;goto out;}
L599f1b:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5873435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5873439u);
ST(u32,4,(112u+r4),r0,5873443u);
r0=LD(u32,4,(252u+r4),5873447u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873455u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873458u);r4=p;}
ST(u32,4,(200u+r4),r0,5873459u);
ST(u32,4,(204u+r4),r2,5873466u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873478u,5873473u);r4=p;pc=t;goto out;}
L599f46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873485u,5873480u);r4=p;pc=t;goto out;}
L599f4d:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5873485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5873489u);
ST(u32,4,(132u+r4),r0,5873493u);
r0=LD(u32,4,(260u+r4),5873500u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873509u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873511u);r4=p;}
ST(u32,4,(208u+r4),r0,5873512u);
ST(u32,4,(212u+r4),r2,5873519u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873531u,5873526u);r4=p;pc=t;goto out;}
L599f7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873538u,5873533u);r4=p;pc=t;goto out;}
L599f82:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5873538u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5873542u);
ST(u32,4,(116u+r4),r0,5873546u);
r0=LD(u32,4,(268u+r4),5873550u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873561u);r4=p;}
ST(u32,4,(184u+r4),r0,5873562u);
ST(u32,4,(188u+r4),r2,5873569u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873581u,5873576u);r4=p;pc=t;goto out;}
L599fad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873588u,5873583u);r4=p;pc=t;goto out;}
L599fb4:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5873588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5873592u);
ST(u32,4,(92u+r4),r0,5873596u);
r0=LD(u32,4,(276u+r4),5873600u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873608u);r4=p;}
ST(u32,4,(236u+r4),r0,5873609u);
ST(u32,4,(240u+r4),r2,5873616u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873623u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873625u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873631u,5873626u);r4=p;pc=t;goto out;}
L599fdf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873638u,5873633u);r4=p;pc=t;goto out;}
L599fe6:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5873638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5873642u);
ST(u32,4,(128u+r4),r0,5873646u);
r0=LD(u32,4,(272u+r4),5873653u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873662u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873664u);r4=p;}
ST(u32,4,(256u+r4),r0,5873665u);
ST(u32,4,(260u+r4),r2,5873672u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873684u,5873679u);r4=p;pc=t;goto out;}
L59a014:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873691u,5873686u);r4=p;pc=t;goto out;}
L59a01b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5873691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5873695u);
r0=LD(u32,4,(36u+r4),5873699u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5873703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873712u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5873713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5873718u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5873725u,5873720u);r4=p;pc=t;goto out;}
L59a03d:steps+=10;
r1=LD(u32,4,(176u+r4),5873725u);
ST(u32,4,(44u+r4),r2,5873732u);
r2=LD(u32,4,(148u+r4),5873736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873743u);r4=p;}
ST(u32,4,(44u+r4),r0,5873744u);
r0=LD(u32,4,(184u+r4),5873748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5873755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873757u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873763u,5873758u);r4=p;pc=t;goto out;}
L59a063:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873770u,5873765u);r4=p;pc=t;goto out;}
L59a06a:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5873772u);
r1=r0;
r0=LD(u32,4,(8u+r2),5873778u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5873788u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5873797u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5873803u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873810u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873816u,5873811u);r4=p;pc=t;goto out;}
L59a098:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873823u,5873818u);r4=p;pc=t;goto out;}
L59a09f:steps+=9;
r1=LD(u32,4,(148u+r4),5873823u);
r2=LD(u32,4,(188u+r4),5873830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5873838u);r4=p;}
ST(u32,4,(236u+r4),r0,5873839u);
r0=LD(u32,4,(192u+r4),5873846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873854u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873860u,5873855u);r4=p;pc=t;goto out;}
L59a0c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873867u,5873862u);r4=p;pc=t;goto out;}
L59a0cb:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5873869u);
r1=r0;
r0=LD(u32,4,(12u+r2),5873875u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5873885u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5873894u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5873900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5873906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873907u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873913u,5873908u);r4=p;pc=t;goto out;}
L59a0f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873920u,5873915u);r4=p;pc=t;goto out;}
L59a100:steps+=9;
r1=LD(u32,4,(148u+r4),5873920u);
r2=LD(u32,4,(196u+r4),5873927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5873935u);r4=p;}
ST(u32,4,(224u+r4),r0,5873936u);
r0=LD(u32,4,(200u+r4),5873943u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873951u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5873957u,5873952u);r4=p;pc=t;goto out;}
L59a125:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5873964u,5873959u);r4=p;pc=t;goto out;}
L59a12c:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5873966u);
r1=r0;
r0=LD(u32,4,(16u+r2),5873972u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5873982u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5873991u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5873997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874004u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874010u,5874005u);r4=p;pc=t;goto out;}
L59a15a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874017u,5874012u);r4=p;pc=t;goto out;}
L59a161:steps+=9;
r1=LD(u32,4,(148u+r4),5874017u);
r2=LD(u32,4,(172u+r4),5874024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874032u);r4=p;}
ST(u32,4,(212u+r4),r0,5874033u);
r0=LD(u32,4,(176u+r4),5874040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874048u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874054u,5874049u);r4=p;pc=t;goto out;}
L59a186:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874061u,5874056u);r4=p;pc=t;goto out;}
L59a18d:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5874063u);
r1=r0;
r0=LD(u32,4,(20u+r2),5874069u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5874079u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5874090u);
r0=LD(u32,4,(40u+r4),5874094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874101u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874107u,5874102u);r4=p;pc=t;goto out;}
L59a1bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874114u,5874109u);r4=p;pc=t;goto out;}
L59a1c2:steps+=9;
r1=LD(u32,4,(148u+r4),5874114u);
r2=LD(u32,4,(236u+r4),5874121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874129u);r4=p;}
ST(u32,4,(220u+r4),r0,5874130u);
r0=LD(u32,4,(240u+r4),5874137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874145u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874151u,5874146u);r4=p;pc=t;goto out;}
L59a1e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874158u,5874153u);r4=p;pc=t;goto out;}
L59a1ee:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5874160u);
r1=r0;
r0=LD(u32,4,(24u+r2),5874166u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5874176u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5874185u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5874191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874196u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874198u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874204u,5874199u);r4=p;pc=t;goto out;}
L59a21c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874211u,5874206u);r4=p;pc=t;goto out;}
L59a223:steps+=9;
r1=LD(u32,4,(148u+r4),5874211u);
r2=LD(u32,4,(244u+r4),5874218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874226u);r4=p;}
ST(u32,4,(208u+r4),r0,5874227u);
r0=LD(u32,4,(248u+r4),5874234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874242u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874248u,5874243u);r4=p;pc=t;goto out;}
L59a248:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874255u,5874250u);r4=p;pc=t;goto out;}
L59a24f:steps+=20;
r3=r2;
r2=LD(u32,4,(88u+r4),5874257u);
r1=r0;
r0=LD(u32,4,(28u+r2),5874263u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),5874273u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),5874282u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),5874288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874293u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874295u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874301u,5874296u);r4=p;pc=t;goto out;}
L59a27d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874308u,5874303u);r4=p;pc=t;goto out;}
L59a284:steps+=11;
r1=LD(u32,4,(24u+r4),5874308u);
ST(u32,4,(208u+r4),r0,5874312u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),5874321u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),5874329u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(160u+r4),5874335u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,5874344u);
ST(u32,4,(72u+r4),r0,5874348u);
if(zf)goto L59af2c;
L59a2b6:steps+=12;
r0=LD(u32,4,(36u+r4),5874358u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5874362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5874366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874373u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874375u);r4=p;}
r3=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5874378u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874385u);r4=p;}
ST(u32,4,(48u+r4),r0,5874387u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5874396u,5874391u);r4=p;pc=t;goto out;}
L59a2dc:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874397u);r4=p;}
r0=LD(u32,4,(40u+r4),5874398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874402u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874403u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874409u,5874404u);r4=p;pc=t;goto out;}
L59a2e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874416u,5874411u);r4=p;pc=t;goto out;}
L59a2f0:steps+=9;
r1=LD(u32,4,(124u+r4),5874416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874420u);r4=p;}
r1=LD(u32,4,(124u+r4),5874421u);
ST(u32,4,(36u+r4),r0,5874425u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874430u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874432u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874438u,5874433u);r4=p;pc=t;goto out;}
L59a306:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874445u,5874440u);r4=p;pc=t;goto out;}
L59a30d:steps+=7;
r2=LD(u32,4,(88u+r4),5874445u);
r1=r0;
r0=LD(u32,4,(0u+r2),5874451u);
r2=LD(u32,4,(140u+r4),5874453u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5874460u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59a937;
L59a328:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5874472u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59af2c;
L59a333:steps+=29;
r0=LD(u32,4,(228u+r4),5874483u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5874491u);
r0=LD(u32,4,(216u+r4),5874498u);
ST(u32,4,(196u+r4),r2,5874505u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5874513u);
r0=LD(u32,4,(204u+r4),5874520u);
ST(u32,4,(188u+r4),r2,5874527u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5874535u);
r0=LD(u32,4,(212u+r4),5874542u);
ST(u32,4,(180u+r4),r2,5874549u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5874557u);
r0=LD(u32,4,(200u+r4),5874564u);
ST(u32,4,(148u+r4),r2,5874571u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5874579u);
r0=LD(u32,4,(208u+r4),5874583u);
ST(u32,4,(124u+r4),r2,5874590u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5874595u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,5874611u);
ST(u32,4,(64u+r4),r1,5874615u);
ST(u32,4,(68u+r4),r0,5874619u);

L59a3c0:steps+=15;
r0=LD(u32,4,(68u+r4),5874624u);
r1=LD(u32,4,(196u+r4),5874628u);
{u32 x=LD(u32,4,(72u+r4),5874635u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5874635u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5874645u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(192u+r4),5874654u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874661u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874665u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874666u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874672u,5874667u);r4=p;pc=t;goto out;}
L59a3f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874679u,5874674u);r4=p;pc=t;goto out;}
L59a3f7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5874679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5874683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874690u);r4=p;}
ST(u32,4,(88u+r4),r0,5874691u);
r0=LD(u32,4,(192u+r4),5874695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874704u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874710u,5874705u);r4=p;pc=t;goto out;}
L59a416:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874717u,5874712u);r4=p;pc=t;goto out;}
L59a41d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5874717u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5874724u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874732u);r4=p;}
ST(u32,4,(60u+r4),r0,5874733u);
r0=LD(u32,4,(184u+r4),5874737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874745u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874751u,5874746u);r4=p;pc=t;goto out;}
L59a43f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874758u,5874753u);r4=p;pc=t;goto out;}
L59a446:steps+=9;
r1=LD(u32,4,(148u+r4),5874758u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5874765u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5874769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874779u);r4=p;}
ST(u32,4,(76u+r4),r0,5874780u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874789u,5874784u);r4=p;pc=t;goto out;}
L59a465:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874796u,5874791u);r4=p;pc=t;goto out;}
L59a46c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5874796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5874800u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874804u);r4=p;}
ST(u32,4,(60u+r4),r0,5874805u);
r0=LD(u32,4,(128u+r4),5874809u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874818u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874824u,5874819u);r4=p;pc=t;goto out;}
L59a488:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874831u,5874826u);r4=p;pc=t;goto out;}
L59a48f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5874831u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5874838u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5874842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874843u);r4=p;}
ST(u32,4,(240u+r4),r0,5874844u);
r0=LD(u32,4,(48u+r4),5874851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874856u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5874862u,5874857u);r4=p;pc=t;goto out;}
L59a4ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5874869u,5874864u);r4=p;pc=t;goto out;}
L59a4b5:steps+=13;
r1=LD(u32,4,(16u+r4),5874869u);
r7=LD(u32,4,(100u+r4),5874873u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5874877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(64u+r4),5874889u);
ST(u32,4,(24u+r4),r2,5874893u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59a8b4;
L59a4e4:steps+=5;
r6=LD(u32,4,(232u+r4),5874916u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,5874935u);
ST(u32,4,(232u+r4),r6,5874939u);
L59a502:steps+=5;
r2=LD(u32,4,(104u+r4),5874946u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(168u+r4),r7,5874955u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5874967u,5874962u);r4=p;pc=t;goto out;}
L59a517:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5874976u,5874971u);r4=p;pc=t;goto out;}
L59a520:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(108u+r4),5874981u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(164u+r4),r0,5874986u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59a549;
L59a53c:steps+=4;
r0=LD(u32,4,(76u+r4),5875004u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5875008u);
ST(u32,4,(20u+r4),r0,5875011u);
goto L59a551;
L59a549:steps+=1;
ST(u32,4,(20u+r4),0u,5875017u);
L59a551:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59a566;
L59a558:steps+=4;
r0=LD(u32,4,(76u+r4),5875032u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5875036u);
ST(u32,4,(36u+r4),r0,5875040u);
goto L59a56e;
L59a566:steps+=1;
ST(u32,4,(36u+r4),0u,5875046u);
L59a56e:steps+=5;
r0=LD(u32,4,(108u+r4),5875054u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r0,5875062u);
if(!cf)goto L59a593;
L59a57f:steps+=5;
r2=LD(u32,4,(76u+r4),5875071u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5875075u);
r2=LD(u32,4,(104u+r4),5875078u);
ST(u32,4,(156u+r4),r0,5875082u);
goto L59a59e;
L59a593:steps+=1;
ST(u32,4,(156u+r4),0u,5875091u);
L59a59e:steps+=4;
r0=LD(u32,4,(108u+r4),5875102u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59a5bb;
L59a5aa:steps+=4;
r2=LD(u32,4,(76u+r4),5875114u);
r0=LD(u32,4,(240u+r4),5875118u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5875125u);
goto L59a5bd;
L59a5bb:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L59a5bd:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),5875133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5875151u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5875164u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5875187u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5875195u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(36u+r4),5875212u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(156u+r4),5875227u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,5875257u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),5875274u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5875292u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5875307u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,5875323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),5875332u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),5875346u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(36u+r4),5875353u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),5875358u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,5875366u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5875375u);
L59a6b3:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),5875387u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),5875400u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5875414u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5875421u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),5875438u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),5875467u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5875482u);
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
if((cf|zf))goto L59a849;
L59a740:steps+=46;
r7=LD(u32,4,(24u+r5),5875520u);
r2=LD(u32,4,(0u+r7),5875523u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5875525u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5875538u);
r7=LD(u32,4,(12u+r7),5875541u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5875544u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5875549u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5875591u);
r7=LD(u32,4,(8u+r7),5875594u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5875597u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L59a83e;
L59a7e6:steps+=25;
r2=LD(u32,4,(24u+r4),5875686u);
r1=LD(u32,4,(0u+r2),5875690u);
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
r0=LD(u32,4,(24u+r4),5875760u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5875770u);
goto L59a849;
L59a83e:steps+=3;
r1=LD(u32,4,(24u+r4),5875774u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5875783u);
L59a849:steps+=18;
r1=LD(u32,4,(204u+r4),5875785u);
r2=LD(u32,4,(228u+r4),5875792u);
{u32 x=LD(u32,4,(60u+r4),5875799u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5875799u);}
{u32 x=LD(u32,4,(84u+r4),5875803u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5875803u);}
r6=LD(u32,4,(232u+r4),5875807u);
r1=LD(u32,4,(16u+r4),5875814u);
r0=LD(u32,4,(216u+r4),5875818u);
r2=LD(u32,4,(212u+r4),5875825u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),5875832u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5875839u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(168u+r4),5875846u);
{u32 x=LD(u32,4,(24u+r4),5875853u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5875853u);}
{u32 x=LD(u32,4,(52u+r4),5875858u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5875858u);}
{u32 x=LD(u32,4,(56u+r4),5875862u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5875862u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5875868u);
ST(u32,4,(16u+r4),r1,5875875u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5874946u;goto out_flags;}goto L59a502;}
L59a8ad:steps+=1;
r6=LD(u32,4,(220u+r4),5875885u);
L59a8b4:steps+=24;
r0=LD(u32,4,(256u+r4),5875892u);
{u32 x=LD(u32,4,(68u+r4),5875899u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5875899u);}
r1=LD(u32,4,(264u+r4),5875903u);
r2=LD(u32,4,(252u+r4),5875910u);
{u32 x=LD(u32,4,(112u+r4),5875917u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5875917u);}
{u32 x=LD(u32,4,(132u+r4),5875921u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5875921u);}
r1=LD(u32,4,(268u+r4),5875928u);
r2=LD(u32,4,(276u+r4),5875935u);
{u32 x=LD(u32,4,(92u+r4),5875942u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5875942u);}
{u32 x=LD(u32,4,(128u+r4),5875946u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5875946u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),5875955u);
{u32 x=LD(u32,4,(64u+r4),5875959u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5875959u);}
r0=LD(u32,4,(136u+r4),5875963u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5875974u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5875974u);}
r0=LD(u32,4,(260u+r4),5875978u);
{u32 x=LD(u32,4,(116u+r4),5875985u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5875985u);}
r0=LD(u32,4,(272u+r4),5875989u);
{u32 x=LD(u32,4,(96u+r4),5875996u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5875996u);}
{u32 x=LD(u32,4,(72u+r4),5876000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5876005u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5874624u;goto out_flags;}goto L59a3c0;}
L59a932:steps+=1;
goto L59af2c;
L59a937:steps+=1;
if(((sf^of)|zf))goto L59af2c;
L59a93d:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5876029u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59af2c;
L59a948:steps+=29;
r0=LD(u32,4,(228u+r4),5876040u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5876048u);
r0=LD(u32,4,(216u+r4),5876055u);
ST(u32,4,(196u+r4),r2,5876062u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5876070u);
r0=LD(u32,4,(204u+r4),5876077u);
ST(u32,4,(188u+r4),r2,5876084u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5876092u);
r0=LD(u32,4,(212u+r4),5876099u);
ST(u32,4,(180u+r4),r2,5876106u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5876114u);
r0=LD(u32,4,(200u+r4),5876121u);
ST(u32,4,(148u+r4),r2,5876128u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5876136u);
r0=LD(u32,4,(208u+r4),5876140u);
ST(u32,4,(124u+r4),r2,5876147u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5876152u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5876168u);
ST(u32,4,(52u+r4),r2,5876172u);
ST(u32,4,(84u+r4),r1,5876176u);
goto L59a9e0;
L59a9e0:steps+=15;
r0=LD(u32,4,(84u+r4),5876192u);
r1=LD(u32,4,(192u+r4),5876196u);
{u32 x=LD(u32,4,(72u+r4),5876203u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5876203u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,5876213u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876225u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),5876228u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876237u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876243u,5876238u);r4=p;pc=t;goto out;}
L59aa13:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876250u,5876245u);r4=p;pc=t;goto out;}
L59aa1a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5876250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5876254u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876262u);r4=p;}
ST(u32,4,(72u+r4),r0,5876263u);
r0=LD(u32,4,(192u+r4),5876267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876275u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876281u,5876276u);r4=p;pc=t;goto out;}
L59aa39:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876288u,5876283u);r4=p;pc=t;goto out;}
L59aa40:steps+=9;
r1=LD(u32,4,(180u+r4),5876288u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5876295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5876302u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876312u);r4=p;}
ST(u32,4,(84u+r4),r0,5876313u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876322u,5876317u);r4=p;pc=t;goto out;}
L59aa62:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876329u,5876324u);r4=p;pc=t;goto out;}
L59aa69:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5876329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5876333u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876340u);r4=p;}
ST(u32,4,(60u+r4),r0,5876341u);
r0=LD(u32,4,(152u+r4),5876345u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876354u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876360u,5876355u);r4=p;pc=t;goto out;}
L59aa88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876367u,5876362u);r4=p;pc=t;goto out;}
L59aa8f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5876367u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5876371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876376u);r4=p;}
ST(u32,4,(68u+r4),r0,5876377u);
r0=LD(u32,4,(128u+r4),5876381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876389u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876395u,5876390u);r4=p;pc=t;goto out;}
L59aaab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876402u,5876397u);r4=p;pc=t;goto out;}
L59aab2:steps+=9;
r1=LD(u32,4,(44u+r4),5876402u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5876406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5876413u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876420u);r4=p;}
ST(u32,4,(32u+r4),r0,5876421u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5876430u,5876425u);r4=p;pc=t;goto out;}
L59aace:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5876437u,5876432u);r4=p;pc=t;goto out;}
L59aad5:steps+=13;
r1=LD(u32,4,(168u+r4),5876437u);
r7=LD(u32,4,(100u+r4),5876444u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5876448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(20u+r4),r2,5876460u);
r2=LD(u32,4,(52u+r4),5876464u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59aeae;
L59ab07:steps+=5;
r6=LD(u32,4,(16u+r4),5876487u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(240u+r4),r1,5876503u);
ST(u32,4,(232u+r4),r6,5876510u);
L59ab25:steps+=5;
r3=LD(u32,4,(104u+r4),5876517u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(164u+r4),r2,5876526u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5876538u,5876533u);r4=p;pc=t;goto out;}
L59ab3a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5876547u,5876542u);r4=p;pc=t;goto out;}
L59ab43:steps+=8;
ST(u32,4,(168u+r4),r0,5876547u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5876557u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59ab6d;
L59ab5d:steps+=4;
r7=LD(u32,4,(76u+r4),5876573u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5876577u);
ST(u32,4,(156u+r4),r7,5876580u);
goto L59ab78;
L59ab6d:steps+=1;
ST(u32,4,(156u+r4),0u,5876589u);
L59ab78:steps+=3;
r7=(1u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59ab8d;
L59ab7f:steps+=4;
r7=LD(u32,4,(76u+r4),5876607u);
r7=LD(u32,4,(4u+r7+(r0<<2)),5876611u);
ST(u32,4,(36u+r4),r7,5876615u);
goto L59ab95;
L59ab8d:steps+=1;
ST(u32,4,(36u+r4),0u,5876621u);
L59ab95:steps+=4;
r7=LD(u32,4,(108u+r4),5876629u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59abac;
L59ab9f:steps+=4;
r3=LD(u32,4,(76u+r4),5876639u);
r3=LD(u32,4,(0u+r3+(r7<<2)),5876643u);
ST(u32,4,(24u+r4),r3,5876646u);
goto L59abb4;
L59abac:steps+=1;
ST(u32,4,(24u+r4),0u,5876652u);
L59abb4:steps+=4;
r3=LD(u32,4,(108u+r4),5876660u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(104u+r4),5876668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59abd0;
L59abc2:steps+=4;
r0=LD(u32,4,(76u+r4),5876674u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5876678u);
ST(u32,4,(28u+r4),r0,5876682u);
goto L59abd8;
L59abd0:steps+=1;
ST(u32,4,(28u+r4),0u,5876688u);
L59abd8:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),5876696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(156u+r4),5876703u);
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
r0=LD(u32,4,(28u+r4),5876762u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(36u+r4),5876772u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5876788u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(24u+r4),5876809u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),5876838u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(156u+r4),5876856u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5876877u);
ST(u32,4,(16u+r4),r1,5876881u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(24u+r4),5876894u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(36u+r4),5876909u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(156u+r4),5876924u);
L59acc3:steps+=31;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),5876942u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5876947u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(24u+r4),5876965u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(36u+r4),5876975u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(156u+r4),5876985u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5877006u);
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
if((cf|zf))goto L59ae3d;
L59ad34:steps+=46;
r7=LD(u32,4,(24u+r5),5877044u);
r2=LD(u32,4,(0u+r7),5877047u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5877049u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5877062u);
r7=LD(u32,4,(12u+r7),5877065u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5877068u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5877073u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5877115u);
r7=LD(u32,4,(8u+r7),5877118u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5877121u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L59ae32;
L59adda:steps+=25;
r2=LD(u32,4,(20u+r4),5877210u);
r1=LD(u32,4,(0u+r2),5877214u);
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
r0=LD(u32,4,(20u+r4),5877284u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5877294u);
goto L59ae3d;
L59ae32:steps+=3;
r1=LD(u32,4,(20u+r4),5877298u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5877307u);
L59ae3d:steps+=18;
r2=LD(u32,4,(228u+r4),5877309u);
{u32 x=LD(u32,4,(64u+r4),5877316u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5877316u);}
r1=LD(u32,4,(204u+r4),5877320u);
{u32 x=LD(u32,4,(56u+r4),5877327u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5877327u);}
r2=LD(u32,4,(212u+r4),5877331u);
r6=LD(u32,4,(232u+r4),5877338u);
r1=LD(u32,4,(240u+r4),5877345u);
{u32 x=LD(u32,4,(60u+r4),5877352u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5877352u);}
r0=LD(u32,4,(216u+r4),5877356u);
{u32 x=r6,y=(LD(u32,4,(200u+r4),5877363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5877370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),5877377u);
{u32 x=LD(u32,4,(20u+r4),5877384u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5877384u);}
{u32 x=LD(u32,4,(68u+r4),5877389u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5877389u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5877395u);
ST(u32,4,(240u+r4),r1,5877402u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5876517u;goto out_flags;}goto L59ab25;}
L59aea7:steps+=1;
r6=LD(u32,4,(220u+r4),5877415u);
L59aeae:steps+=24;
r0=LD(u32,4,(256u+r4),5877422u);
{u32 x=LD(u32,4,(52u+r4),5877429u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5877429u);}
r1=LD(u32,4,(264u+r4),5877433u);
r2=LD(u32,4,(252u+r4),5877440u);
{u32 x=LD(u32,4,(112u+r4),5877447u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5877447u);}
{u32 x=LD(u32,4,(132u+r4),5877451u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5877451u);}
r1=LD(u32,4,(268u+r4),5877458u);
r2=LD(u32,4,(276u+r4),5877465u);
{u32 x=LD(u32,4,(92u+r4),5877472u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5877472u);}
{u32 x=LD(u32,4,(128u+r4),5877476u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5877476u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),5877485u);
{u32 x=LD(u32,4,(84u+r4),5877489u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5877489u);}
r0=LD(u32,4,(136u+r4),5877493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5877504u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5877504u);}
r0=LD(u32,4,(260u+r4),5877508u);
{u32 x=LD(u32,4,(116u+r4),5877515u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5877515u);}
r0=LD(u32,4,(272u+r4),5877519u);
{u32 x=LD(u32,4,(96u+r4),5877526u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5877526u);}
{u32 x=LD(u32,4,(72u+r4),5877530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5877535u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5876192u;goto out_flags;}goto L59a9e0;}
L59af2c:steps+=4;
r0=LD(u32,4,(80u+r4),5877548u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5877552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5877559u);
if(zf)goto L59bbea;
L59af41:steps+=13;
r0=LD(u32,4,(88u+r4),5877569u);
r1=LD(u32,4,(4u+r0),5877573u);
r7=LD(u32,4,(0u+r0),5877576u);
r3=LD(u32,4,(224u+r4),5877578u);
r0=LD(u32,4,(4u+r3),5877585u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877592u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5877593u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5877598u);r4=p;}
ST(u32,4,(184u+r4),r1,5877600u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5877612u,5877607u);r4=p;pc=t;goto out;}
L59af6c:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,5877616u);
r0=LD(u32,4,(0u+r3),5877620u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877626u);r4=p;}
r0=LD(u32,4,(88u+r4),5877627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5877632u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5877638u,5877633u);r4=p;pc=t;goto out;}
L59af86:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5877645u,5877640u);r4=p;pc=t;goto out;}
L59af8d:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),5877647u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(168u+r4),5877657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r1,5877664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5877671u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877671u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5877680u,5877675u);r4=p;pc=t;goto out;}
L59afb0:steps+=5;
r1=r0;
r0=LD(u32,4,(140u+r4),5877682u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59b5cc;
L59afc3:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5877699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59bbea;
L59afce:steps+=31;
r0=LD(u32,4,(228u+r4),5877710u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5877718u);
r0=LD(u32,4,(216u+r4),5877725u);
ST(u32,4,(196u+r4),r2,5877732u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5877740u);
r0=LD(u32,4,(204u+r4),5877747u);
ST(u32,4,(188u+r4),r2,5877754u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5877762u);
r0=LD(u32,4,(212u+r4),5877769u);
ST(u32,4,(180u+r4),r2,5877776u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5877784u);
r0=LD(u32,4,(200u+r4),5877791u);
ST(u32,4,(148u+r4),r2,5877798u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5877806u);
r0=LD(u32,4,(208u+r4),5877810u);
ST(u32,4,(124u+r4),r2,5877817u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5877828u);
r2=LD(u32,4,(136u+r4),5877832u);
ST(u32,4,(40u+r4),r0,5877839u);
ST(u32,4,(52u+r4),r1,5877843u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,5877860u);
ST(u32,4,(60u+r4),r1,5877864u);
L59b06c:steps+=15;
r0=LD(u32,4,(60u+r4),5877868u);
{u32 x=LD(u32,4,(72u+r4),5877872u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5877872u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5877882u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(196u+r4),5877891u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877898u);r4=p;}
r7=r0;
r0=LD(u32,4,(196u+r4),5877901u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877910u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5877916u,5877911u);r4=p;pc=t;goto out;}
L59b09c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5877923u,5877918u);r4=p;pc=t;goto out;}
L59b0a3:steps+=9;
r1=LD(u32,4,(188u+r4),5877923u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5877930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5877934u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5877943u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877944u);r4=p;}
ST(u32,4,(176u+r4),r0,5877945u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5877957u,5877952u);r4=p;pc=t;goto out;}
L59b0c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5877964u,5877959u);r4=p;pc=t;goto out;}
L59b0cc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5877964u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5877971u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877978u);r4=p;}
ST(u32,4,(68u+r4),r0,5877979u);
r0=LD(u32,4,(184u+r4),5877983u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5877992u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5877998u,5877993u);r4=p;pc=t;goto out;}
L59b0ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5878005u,5878000u);r4=p;pc=t;goto out;}
L59b0f5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5878005u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5878009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878017u);r4=p;}
ST(u32,4,(76u+r4),r0,5878018u);
r0=LD(u32,4,(152u+r4),5878022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5878029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878030u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5878036u,5878031u);r4=p;pc=t;goto out;}
L59b114:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5878043u,5878038u);r4=p;pc=t;goto out;}
L59b11b:steps+=9;
r1=LD(u32,4,(124u+r4),5878043u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5878047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5878051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878055u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5878057u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5878058u);r4=p;}
ST(u32,4,(72u+r4),r0,5878059u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5878068u,5878063u);r4=p;pc=t;goto out;}
L59b134:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5878075u,5878070u);r4=p;pc=t;goto out;}
L59b13b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5878075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5878082u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878086u);r4=p;}
ST(u32,4,(172u+r4),r0,5878087u);
r0=LD(u32,4,(48u+r4),5878094u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5878100u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5878106u,5878101u);r4=p;pc=t;goto out;}
L59b15a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5878113u,5878108u);r4=p;pc=t;goto out;}
L59b161:steps+=13;
r1=LD(u32,4,(80u+r4),5878113u);
r7=LD(u32,4,(100u+r4),5878117u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5878121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(52u+r4),5878133u);
ST(u32,4,(36u+r4),r2,5878137u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59b54b;
L59b190:steps+=6;
r3=LD(u32,4,(168u+r4),5878160u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,5878179u);
ST(u32,4,(16u+r4),r3,5878186u);
r7=r7;
L59b1b0:steps+=5;
r2=LD(u32,4,(104u+r4),5878192u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(164u+r4),r7,5878201u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5878213u,5878208u);r4=p;pc=t;goto out;}
L59b1c5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5878222u,5878217u);r4=p;pc=t;goto out;}
L59b1ce:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(108u+r4),5878227u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r0,5878232u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b1f4;
L59b1e7:steps+=4;
r0=LD(u32,4,(76u+r4),5878247u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5878251u);
ST(u32,4,(28u+r4),r0,5878254u);
goto L59b1fc;
L59b1f4:steps+=1;
ST(u32,4,(28u+r4),0u,5878260u);
L59b1fc:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b211;
L59b203:steps+=4;
r0=LD(u32,4,(76u+r4),5878275u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5878279u);
ST(u32,4,(24u+r4),r0,5878283u);
goto L59b219;
L59b211:steps+=1;
ST(u32,4,(24u+r4),0u,5878289u);
L59b219:steps+=4;
r0=LD(u32,4,(108u+r4),5878297u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b230;
L59b223:steps+=4;
r2=LD(u32,4,(76u+r4),5878307u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5878311u);
ST(u32,4,(20u+r4),r2,5878314u);
goto L59b238;
L59b230:steps+=1;
ST(u32,4,(20u+r4),0u,5878320u);
L59b238:steps+=4;
r2=LD(u32,4,(108u+r4),5878328u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5878336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b250;
L59b246:steps+=3;
r2=LD(u32,4,(76u+r4),5878342u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5878346u);
goto L59b252;
L59b250:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L59b252:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5878354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5878369u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,5878382u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,5878396u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),5878415u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5878423u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),5878440u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5878450u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,5878477u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5878497u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5878512u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5878530u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5878546u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5878555u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),5878566u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5878576u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5878581u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,5878589u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5878595u);
L59b347:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5878607u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5878617u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5878628u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5878638u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5878655u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5878684u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5878696u);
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
if((cf|zf))goto L59b4dd;
L59b3d1:steps+=46;
r7=LD(u32,4,(24u+r5),5878737u);
r2=LD(u32,4,(0u+r7),5878740u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5878742u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5878758u);
r7=LD(u32,4,(12u+r7),5878761u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5878764u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5878769u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5878811u);
r7=LD(u32,4,(8u+r7),5878814u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5878817u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L59b4d2;
L59b47a:steps+=25;
r2=LD(u32,4,(36u+r4),5878906u);
r1=LD(u32,4,(0u+r2),5878910u);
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
r0=LD(u32,4,(36u+r4),5878980u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5878990u);
goto L59b4dd;
L59b4d2:steps+=3;
r1=LD(u32,4,(36u+r4),5878994u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5879003u);
L59b4dd:steps+=18;
r1=LD(u32,4,(204u+r4),5879005u);
r2=LD(u32,4,(228u+r4),5879012u);
{u32 x=LD(u32,4,(68u+r4),5879019u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5879019u);}
{u32 x=LD(u32,4,(160u+r4),5879023u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5879023u);}
r3=LD(u32,4,(16u+r4),5879030u);
r1=LD(u32,4,(232u+r4),5879034u);
r0=LD(u32,4,(216u+r4),5879041u);
r2=LD(u32,4,(212u+r4),5879048u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),5879055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5879062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(164u+r4),5879069u);
{u32 x=LD(u32,4,(36u+r4),5879076u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5879076u);}
{u32 x=LD(u32,4,(64u+r4),5879081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5879081u);}
{u32 x=LD(u32,4,(56u+r4),5879085u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5879085u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5879091u);
ST(u32,4,(232u+r4),r1,5879095u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5878192u;goto out_flags;}goto L59b1b0;}
L59b544:steps+=1;
r6=LD(u32,4,(220u+r4),5879108u);
L59b54b:steps+=22;
r0=LD(u32,4,(256u+r4),5879115u);
{u32 x=LD(u32,4,(60u+r4),5879122u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5879122u);}
r1=LD(u32,4,(84u+r4),5879126u);
{u32 x=LD(u32,4,(100u+r4),5879130u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5879130u);}
r2=LD(u32,4,(264u+r4),5879134u);
r1=LD(u32,4,(260u+r4),5879141u);
{u32 x=LD(u32,4,(112u+r4),5879148u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5879148u);}
{u32 x=LD(u32,4,(116u+r4),5879152u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5879152u);}
r2=LD(u32,4,(268u+r4),5879156u);
r1=LD(u32,4,(272u+r4),5879163u);
{u32 x=LD(u32,4,(92u+r4),5879170u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5879170u);}
{u32 x=LD(u32,4,(96u+r4),5879174u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5879174u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(240u+r4),5879180u);
{u32 x=LD(u32,4,(52u+r4),5879187u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5879187u);}
r0=LD(u32,4,(252u+r4),5879191u);
{u32 x=LD(u32,4,(132u+r4),5879198u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5879198u);}
r0=LD(u32,4,(276u+r4),5879205u);
{u32 x=LD(u32,4,(128u+r4),5879212u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5879212u);}
{u32 x=LD(u32,4,(72u+r4),5879219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5879224u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5877868u;goto out_flags;}goto L59b06c;}
L59b5c5:steps+=6;
{u32 x=LD(u32,4,r4,5879237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5879238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5879239u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5879242u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5879243u);r4+=4;goto out;}
L59b5cc:steps+=1;
if(((sf^of)|zf))goto L59bbea;
L59b5d2:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5879250u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59bbea;
L59b5dd:steps+=32;
r0=LD(u32,4,(228u+r4),5879261u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5879269u);
r0=LD(u32,4,(216u+r4),5879276u);
ST(u32,4,(196u+r4),r2,5879283u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5879291u);
r0=LD(u32,4,(204u+r4),5879298u);
ST(u32,4,(188u+r4),r2,5879305u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5879313u);
r0=LD(u32,4,(212u+r4),5879320u);
ST(u32,4,(180u+r4),r2,5879327u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5879335u);
r0=LD(u32,4,(200u+r4),5879342u);
ST(u32,4,(148u+r4),r2,5879349u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5879357u);
r0=LD(u32,4,(208u+r4),5879361u);
ST(u32,4,(124u+r4),r2,5879368u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5879373u);
r2=LD(u32,4,(136u+r4),5879377u);
ST(u32,4,(40u+r4),r0,5879384u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r0,5879407u);
ST(u32,4,(60u+r4),r2,5879411u);
ST(u32,4,(52u+r4),r1,5879415u);
goto L59b680;
L59b680:steps+=15;
r0=LD(u32,4,(52u+r4),5879424u);
r1=LD(u32,4,(192u+r4),5879428u);
{u32 x=LD(u32,4,(72u+r4),5879435u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5879435u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5879445u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879454u);r4=p;}
r7=r0;
r0=LD(u32,4,(200u+r4),5879457u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879466u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879472u,5879467u);r4=p;pc=t;goto out;}
L59b6b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879479u,5879474u);r4=p;pc=t;goto out;}
L59b6b7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5879479u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5879483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879491u);r4=p;}
ST(u32,4,(168u+r4),r0,5879492u);
r0=LD(u32,4,(192u+r4),5879499u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879507u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879513u,5879508u);r4=p;pc=t;goto out;}
L59b6d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879520u,5879515u);r4=p;pc=t;goto out;}
L59b6e0:steps+=9;
r1=LD(u32,4,(180u+r4),5879520u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5879527u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5879534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879543u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879544u);r4=p;}
ST(u32,4,(80u+r4),r0,5879545u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879554u,5879549u);r4=p;pc=t;goto out;}
L59b702:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879561u,5879556u);r4=p;pc=t;goto out;}
L59b709:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5879561u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5879565u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879572u);r4=p;}
ST(u32,4,(72u+r4),r0,5879573u);
r0=LD(u32,4,(152u+r4),5879577u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879586u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879592u,5879587u);r4=p;pc=t;goto out;}
L59b728:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879599u,5879594u);r4=p;pc=t;goto out;}
L59b72f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5879599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5879603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879608u);r4=p;}
ST(u32,4,(64u+r4),r0,5879609u);
r0=LD(u32,4,(128u+r4),5879613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879621u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879627u,5879622u);r4=p;pc=t;goto out;}
L59b74b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879634u,5879629u);r4=p;pc=t;goto out;}
L59b752:steps+=9;
r1=LD(u32,4,(44u+r4),5879634u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5879638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5879645u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5879649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879651u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879652u);r4=p;}
ST(u32,4,(184u+r4),r0,5879653u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5879665u,5879660u);r4=p;pc=t;goto out;}
L59b771:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5879672u,5879667u);r4=p;pc=t;goto out;}
L59b778:steps+=13;
r1=LD(u32,4,(80u+r4),5879672u);
r7=LD(u32,4,(100u+r4),5879676u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5879680u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,5879692u);
r2=LD(u32,4,(60u+r4),5879696u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59bb70;
L59b7a7:steps+=5;
r3=LD(u32,4,(168u+r4),5879719u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(232u+r4),r1,5879738u);
ST(u32,4,(16u+r4),r3,5879745u);
L59b7c5:steps+=5;
r7=LD(u32,4,(104u+r4),5879749u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(164u+r4),r2,5879758u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5879770u,5879765u);r4=p;pc=t;goto out;}
L59b7da:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5879779u,5879774u);r4=p;pc=t;goto out;}
L59b7e3:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(108u+r4),5879784u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,5879789u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b809;
L59b7fc:steps+=4;
r0=LD(u32,4,(76u+r4),5879804u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5879808u);
ST(u32,4,(28u+r4),r0,5879811u);
goto L59b811;
L59b809:steps+=1;
ST(u32,4,(28u+r4),0u,5879817u);
L59b811:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b826;
L59b818:steps+=4;
r0=LD(u32,4,(76u+r4),5879832u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5879836u);
ST(u32,4,(20u+r4),r0,5879840u);
goto L59b82e;
L59b826:steps+=1;
ST(u32,4,(20u+r4),0u,5879846u);
L59b82e:steps+=4;
r0=LD(u32,4,(108u+r4),5879854u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b848;
L59b838:steps+=4;
r7=LD(u32,4,(76u+r4),5879864u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5879868u);
ST(u32,4,(136u+r4),r7,5879871u);
goto L59b853;
L59b848:steps+=1;
ST(u32,4,(136u+r4),0u,5879880u);
L59b853:steps+=4;
r7=LD(u32,4,(108u+r4),5879891u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5879899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59b86b;
L59b861:steps+=3;
r2=LD(u32,4,(76u+r4),5879905u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5879909u);
goto L59b86d;
L59b86b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L59b86d:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5879917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5879932u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,5879945u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,5879959u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(168u+r4),5879978u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5879986u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),5880003u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(136u+r4),5880013u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(140u+r4),r1,5880043u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(136u+r4),5880063u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5880081u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5880099u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5880115u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(136u+r4),5880124u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(140u+r4),5880138u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5880148u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5880153u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,5880161u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5880167u);
L59b96b:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(136u+r4),5880179u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5880192u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5880203u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5880213u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5880230u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5880259u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5880271u);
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
if((cf|zf))goto L59bb02;
L59b9f8:steps+=45;
r7=LD(u32,4,(24u+r5),5880312u);
r2=LD(u32,4,(0u+r7),5880315u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5880317u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r7),5880333u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5880336u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),5880341u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5880344u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5880386u);
r7=LD(u32,4,(8u+r7),5880389u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5880392u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
if(!cf)goto L59baf7;
L59ba9f:steps+=25;
r2=LD(u32,4,(24u+r4),5880479u);
r1=LD(u32,4,(0u+r2),5880483u);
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
r0=LD(u32,4,(24u+r4),5880553u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5880563u);
goto L59bb02;
L59baf7:steps+=3;
r1=LD(u32,4,(24u+r4),5880567u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5880576u);
L59bb02:steps+=18;
r2=LD(u32,4,(228u+r4),5880578u);
{u32 x=LD(u32,4,(160u+r4),5880585u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5880585u);}
r1=LD(u32,4,(204u+r4),5880592u);
{u32 x=LD(u32,4,(68u+r4),5880599u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5880599u);}
r2=LD(u32,4,(212u+r4),5880603u);
r3=LD(u32,4,(16u+r4),5880610u);
r1=LD(u32,4,(232u+r4),5880614u);
{u32 x=LD(u32,4,(56u+r4),5880621u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5880621u);}
r0=LD(u32,4,(216u+r4),5880625u);
{u32 x=r3,y=(LD(u32,4,(200u+r4),5880632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(208u+r4),5880639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(164u+r4),5880646u);
{u32 x=LD(u32,4,(24u+r4),5880653u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5880653u);}
{u32 x=LD(u32,4,(64u+r4),5880658u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5880658u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5880664u);
ST(u32,4,(232u+r4),r1,5880668u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5879749u;goto out_flags;}goto L59b7c5;}
L59bb69:steps+=1;
r6=LD(u32,4,(220u+r4),5880681u);
L59bb70:steps+=22;
r0=LD(u32,4,(256u+r4),5880688u);
{u32 x=LD(u32,4,(60u+r4),5880695u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5880695u);}
r1=LD(u32,4,(84u+r4),5880699u);
{u32 x=LD(u32,4,(100u+r4),5880703u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5880703u);}
r2=LD(u32,4,(264u+r4),5880707u);
r1=LD(u32,4,(260u+r4),5880714u);
{u32 x=LD(u32,4,(112u+r4),5880721u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5880721u);}
{u32 x=LD(u32,4,(116u+r4),5880725u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5880725u);}
r2=LD(u32,4,(268u+r4),5880729u);
r1=LD(u32,4,(272u+r4),5880736u);
{u32 x=LD(u32,4,(92u+r4),5880743u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5880743u);}
{u32 x=LD(u32,4,(96u+r4),5880747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5880747u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(240u+r4),5880753u);
{u32 x=LD(u32,4,(52u+r4),5880760u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5880760u);}
r0=LD(u32,4,(252u+r4),5880764u);
{u32 x=LD(u32,4,(132u+r4),5880771u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5880771u);}
r0=LD(u32,4,(276u+r4),5880778u);
{u32 x=LD(u32,4,(128u+r4),5880785u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5880785u);}
{u32 x=LD(u32,4,(72u+r4),5880792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r6,5880797u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5879424u;goto out_flags;}goto L59b680;}
L59bbea:steps+=6;
{u32 x=LD(u32,4,r4,5880810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5880811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5880812u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5880815u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5880816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f59bc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880832u:goto L59bc00;
case 5880886u:goto L59bc36;
case 5880894u:goto L59bc3e;
case 5880902u:goto L59bc46;
case 5880922u:goto L59bc5a;
case 5880930u:goto L59bc62;
case 5880940u:goto L59bc6c;
case 5881149u:goto L59bd3d;
case 5881182u:goto L59bd5e;
case 5881216u:goto L59bd80;
case 5881223u:goto L59bd87;
case 5881260u:goto L59bdac;
case 5881267u:goto L59bdb3;
case 5881304u:goto L59bdd8;
case 5881311u:goto L59bddf;
case 5881348u:goto L59be04;
case 5881355u:goto L59be0b;
case 5881389u:goto L59be2d;
case 5881396u:goto L59be34;
case 5881450u:goto L59be6a;
case 5881457u:goto L59be71;
case 5881475u:goto L59be83;
case 5881513u:goto L59bea9;
case 5881520u:goto L59beb0;
case 5881559u:goto L59bed7;
case 5881566u:goto L59bede;
case 5881605u:goto L59bf05;
case 5881612u:goto L59bf0c;
case 5881651u:goto L59bf33;
case 5881658u:goto L59bf3a;
case 5881697u:goto L59bf61;
case 5881704u:goto L59bf68;
case 5881733u:goto L59bf85;
case 5881766u:goto L59bfa6;
case 5881773u:goto L59bfad;
case 5881815u:goto L59bfd7;
case 5881822u:goto L59bfde;
case 5881854u:goto L59bffe;
case 5881861u:goto L59c005;
case 5881903u:goto L59c02f;
case 5881910u:goto L59c036;
case 5881948u:goto L59c05c;
case 5881955u:goto L59c063;
case 5881997u:goto L59c08d;
case 5882004u:goto L59c094;
case 5882042u:goto L59c0ba;
case 5882049u:goto L59c0c1;
case 5882091u:goto L59c0eb;
case 5882098u:goto L59c0f2;
case 5882139u:goto L59c11b;
case 5882172u:goto L59c13c;
case 5882181u:goto L59c145;
case 5882188u:goto L59c14c;
case 5882209u:goto L59c161;
case 5882216u:goto L59c168;
case 5882240u:goto L59c180;
case 5882251u:goto L59c18b;
case 5882346u:goto L59c1ea;
case 5882397u:goto L59c21d;
case 5882404u:goto L59c224;
case 5882437u:goto L59c245;
case 5882444u:goto L59c24c;
case 5882481u:goto L59c271;
case 5882488u:goto L59c278;
case 5882520u:goto L59c298;
case 5882527u:goto L59c29f;
case 5882582u:goto L59c2d6;
case 5882592u:goto L59c2e0;
case 5882603u:goto L59c2eb;
case 5882650u:goto L59c31a;
case 5882662u:goto L59c326;
case 5882835u:goto L59c3d3;
case 5882895u:goto L59c40f;
case 5882981u:goto L59c465;
case 5882986u:goto L59c46a;
case 5882992u:goto L59c470;
case 5883003u:goto L59c47b;
case 5883088u:goto L59c4d0;
case 5883139u:goto L59c503;
case 5883146u:goto L59c50a;
case 5883176u:goto L59c528;
case 5883183u:goto L59c52f;
case 5883220u:goto L59c554;
case 5883227u:goto L59c55b;
case 5883259u:goto L59c57b;
case 5883266u:goto L59c582;
case 5883319u:goto L59c5b7;
case 5883328u:goto L59c5c0;
case 5883339u:goto L59c5cb;
case 5883386u:goto L59c5fa;
case 5883398u:goto L59c606;
case 5883569u:goto L59c6b1;
case 5883629u:goto L59c6ed;
case 5883717u:goto L59c745;
case 5883721u:goto L59c749;
case 5883742u:goto L59c75e;
case 5883774u:goto L59c77e;
case 5883806u:goto L59c79e;
case 5883813u:goto L59c7a5;
case 5883837u:goto L59c7bd;
case 5883853u:goto L59c7cd;
case 5883864u:goto L59c7d8;
case 5883960u:goto L59c838;
case 5884011u:goto L59c86b;
case 5884018u:goto L59c872;
case 5884045u:goto L59c88d;
case 5884052u:goto L59c894;
case 5884089u:goto L59c8b9;
case 5884096u:goto L59c8c0;
case 5884128u:goto L59c8e0;
case 5884135u:goto L59c8e7;
case 5884193u:goto L59c921;
case 5884204u:goto L59c92c;
case 5884251u:goto L59c95b;
case 5884263u:goto L59c967;
case 5884436u:goto L59ca14;
case 5884496u:goto L59ca50;
case 5884582u:goto L59caa6;
case 5884589u:goto L59caad;
case 5884595u:goto L59cab3;
case 5884606u:goto L59cabe;
case 5884702u:goto L59cb1e;
case 5884753u:goto L59cb51;
case 5884760u:goto L59cb58;
case 5884787u:goto L59cb73;
case 5884794u:goto L59cb7a;
case 5884831u:goto L59cb9f;
case 5884838u:goto L59cba6;
case 5884870u:goto L59cbc6;
case 5884877u:goto L59cbcd;
case 5884933u:goto L59cc05;
case 5884944u:goto L59cc10;
case 5884991u:goto L59cc3f;
case 5885003u:goto L59cc4b;
case 5885174u:goto L59ccf6;
case 5885234u:goto L59cd32;
case 5885320u:goto L59cd88;
default:goto out_flags;}
L59bc00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5880832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5880844u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5880849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880850u);r4=p;}
ST(u32,4,(84u+r4),r0,5880851u);
r0=LD(u32,4,(8u+r5),5880855u);
r1=LD(u32,4,(4u+r0),5880858u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5880861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5880867u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(72u+r4),r3,5880873u);
ST(u32,4,(192u+r4),r7,5880877u);
if(((sf^of)|zf))goto L59bc3e;
L59bc36:steps+=3;
r6=r3;
ST(u32,4,(72u+r4),r0,5880888u);
r3=r0;
L59bc3e:steps+=3;
r2=LD(u32,4,(4u+r3),5880894u);
{u32 x=r2,y=(LD(u32,4,(4u+r7),5880897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59bc5a;
L59bc46:steps+=4;
ST(u32,4,(192u+r4),r3,5880902u);
ST(u32,4,(72u+r4),r7,5880909u);
r3=r7;
r7=LD(u32,4,(192u+r4),5880915u);
L59bc5a:steps+=3;
r0=LD(u32,4,(4u+r6),5880922u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5880925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59bc6c;
L59bc62:steps+=4;
r0=r6;
r6=r3;
ST(u32,4,(72u+r4),r0,5880934u);
r3=r0;
L59bc6c:steps+=61;
r0=LD(u32,4,(24u+r5),5880940u);
r1=LD(u32,4,(8u+r6),5880943u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5880946u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),5880949u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5880955u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5880958u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),5880962u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5880968u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5880971u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),5880975u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5880981u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5880984u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5880991u);
r1=LD(u32,4,(8u+r3),5880994u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5880997u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5881000u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5881006u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5881009u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5881013u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5881019u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5881022u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r3),5881026u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5881032u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5881035u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r3),r2,5881042u);
r1=LD(u32,4,(8u+r7),5881045u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5881048u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5881051u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5881057u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5881060u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5881064u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5881070u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5881073u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5881080u);
r1=LD(u32,4,(20u+r7),5881083u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5881086u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r7),r1,5881093u);
r2=LD(u32,4,(4u+r6),5881096u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,5881108u);
r0=LD(u32,4,(4u+r7),5881112u);
ST(u32,4,(20u+r4),r1,5881115u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),5881128u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5881132u);
ST(u32,4,(196u+r4),r1,5881136u);
if(zf)goto L59cd88;
L59bd3d:steps+=11;
r1=LD(u32,4,(4u+r3),5881149u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881156u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5881163u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5881171u);r4=p;}
ST(u32,4,(108u+r4),r1,5881173u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5881182u,5881177u);r4=p;pc=t;goto out;}
L59bd5e:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5881184u);
ST(u32,4,(32u+r4),r0,5881186u);
r0=LD(u32,4,(0u+r7),5881190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881192u);r4=p;}
ST(u32,4,(40u+r4),r1,5881193u);
r1=LD(u32,4,(36u+r4),5881197u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,5881203u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881210u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881216u,5881211u);r4=p;pc=t;goto out;}
L59bd80:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881223u,5881218u);r4=p;pc=t;goto out;}
L59bd87:steps+=13;
r1=LD(u32,4,(8u+r6),5881223u);
ST(u32,4,(176u+r4),r0,5881226u);
r0=LD(u32,4,(8u+r7),5881233u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5881238u);
r1=LD(u32,4,(36u+r4),5881242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881246u);r4=p;}
r1=LD(u32,4,(36u+r4),5881247u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881254u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881260u,5881255u);r4=p;pc=t;goto out;}
L59bdac:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881267u,5881262u);r4=p;pc=t;goto out;}
L59bdb3:steps+=13;
r1=LD(u32,4,(12u+r6),5881267u);
ST(u32,4,(184u+r4),r0,5881270u);
r0=LD(u32,4,(12u+r7),5881277u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r1,5881282u);
r1=LD(u32,4,(36u+r4),5881286u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881290u);r4=p;}
r1=LD(u32,4,(36u+r4),5881291u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881297u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881298u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881304u,5881299u);r4=p;pc=t;goto out;}
L59bdd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881311u,5881306u);r4=p;pc=t;goto out;}
L59bddf:steps+=13;
r1=LD(u32,4,(16u+r6),5881311u);
ST(u32,4,(180u+r4),r0,5881314u);
r0=LD(u32,4,(16u+r7),5881321u);
r7=LD(u32,4,(32u+r4),5881324u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,5881330u);
r1=LD(u32,4,(36u+r4),5881334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881338u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881342u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881348u,5881343u);r4=p;pc=t;goto out;}
L59be04:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881355u,5881350u);r4=p;pc=t;goto out;}
L59be0b:steps+=12;
r6=LD(u32,4,(20u+r6),5881355u);
r1=LD(u32,4,(36u+r4),5881358u);
ST(u32,4,(172u+r4),r0,5881362u);
r0=LD(u32,4,(20u+r4),5881369u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881375u);r4=p;}
ST(u32,4,(100u+r4),r6,5881376u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881383u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881389u,5881384u);r4=p;pc=t;goto out;}
L59be2d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881396u,5881391u);r4=p;pc=t;goto out;}
L59be34:steps+=18;
r7=LD(u32,4,(16u+r4),5881396u);
ST(u32,4,(188u+r4),r0,5881400u);
r0=LD(u32,4,(4u+r3),5881407u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(176u+r4),5881415u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881426u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881428u);r4=p;}
ST(u32,4,(48u+r4),r1,5881429u);
ST(u32,4,(52u+r4),r6,5881433u);
ST(u32,4,(64u+r4),r0,5881437u);
ST(u32,4,(68u+r4),r2,5881441u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881450u,5881445u);r4=p;pc=t;goto out;}
L59be6a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881457u,5881452u);r4=p;pc=t;goto out;}
L59be71:steps+=5;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5881457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),5881461u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5881465u);
if(zf)goto L59cd88;
L59be83:steps+=14;
r0=LD(u32,4,(24u+r4),5881475u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(52u+r4),5881487u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881491u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),5881494u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881500u);r4=p;}
ST(u32,4,(180u+r4),r7,5881501u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881513u,5881508u);r4=p;pc=t;goto out;}
L59bea9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881520u,5881515u);r4=p;pc=t;goto out;}
L59beb0:steps+=11;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5881520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881524u);r4=p;}
ST(u32,4,(48u+r4),r0,5881525u);
r0=LD(u32,4,(188u+r4),5881529u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881537u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881539u);r4=p;}
ST(u32,4,(136u+r4),r0,5881540u);
ST(u32,4,(140u+r4),r2,5881547u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881559u,5881554u);r4=p;pc=t;goto out;}
L59bed7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881566u,5881561u);r4=p;pc=t;goto out;}
L59bede:steps+=11;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5881566u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881570u);r4=p;}
ST(u32,4,(80u+r4),r0,5881571u);
r0=LD(u32,4,(184u+r4),5881575u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881585u);r4=p;}
ST(u32,4,(128u+r4),r0,5881586u);
ST(u32,4,(132u+r4),r2,5881593u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881605u,5881600u);r4=p;pc=t;goto out;}
L59bf05:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881612u,5881607u);r4=p;pc=t;goto out;}
L59bf0c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5881612u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881616u);r4=p;}
ST(u32,4,(72u+r4),r0,5881617u);
r0=LD(u32,4,(176u+r4),5881621u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881631u);r4=p;}
ST(u32,4,(160u+r4),r0,5881632u);
ST(u32,4,(164u+r4),r2,5881639u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881651u,5881646u);r4=p;pc=t;goto out;}
L59bf33:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881658u,5881653u);r4=p;pc=t;goto out;}
L59bf3a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5881658u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881662u);r4=p;}
ST(u32,4,(64u+r4),r0,5881663u);
r0=LD(u32,4,(192u+r4),5881667u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881675u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881677u);r4=p;}
ST(u32,4,(168u+r4),r0,5881678u);
ST(u32,4,(172u+r4),r2,5881685u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881697u,5881692u);r4=p;pc=t;goto out;}
L59bf61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881704u,5881699u);r4=p;pc=t;goto out;}
L59bf68:steps+=10;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5881704u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5881708u);
r0=LD(u32,4,(0u+r3),5881712u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5881714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881720u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5881721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5881726u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5881733u,5881728u);r4=p;pc=t;goto out;}
L59bf85:steps+=11;
r1=LD(u32,4,(36u+r4),5881733u);
ST(u32,4,(48u+r4),r0,5881737u);
ST(u32,4,(52u+r4),r2,5881741u);
r2=LD(u32,4,(32u+r4),5881745u);
r0=LD(u32,4,(124u+r4),5881749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881753u);r4=p;}
r1=LD(u32,4,(124u+r4),5881754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881760u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881766u,5881761u);r4=p;pc=t;goto out;}
L59bfa6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881773u,5881768u);r4=p;pc=t;goto out;}
L59bfad:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r3),5881775u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),5881787u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5881796u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5881802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881809u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881815u,5881810u);r4=p;pc=t;goto out;}
L59bfd7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881822u,5881817u);r4=p;pc=t;goto out;}
L59bfde:steps+=10;
r1=LD(u32,4,(36u+r4),5881822u);
r2=LD(u32,4,(32u+r4),5881826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881830u);r4=p;}
r1=LD(u32,4,(116u+r4),5881831u);
ST(u32,4,(144u+r4),r0,5881835u);
r0=LD(u32,4,(120u+r4),5881842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881848u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881854u,5881849u);r4=p;pc=t;goto out;}
L59bffe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881861u,5881856u);r4=p;pc=t;goto out;}
L59c005:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r3),5881863u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),5881875u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5881884u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5881890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881897u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881903u,5881898u);r4=p;pc=t;goto out;}
L59c02f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881910u,5881905u);r4=p;pc=t;goto out;}
L59c036:steps+=10;
r1=LD(u32,4,(36u+r4),5881910u);
r2=LD(u32,4,(32u+r4),5881914u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881918u);r4=p;}
r1=LD(u32,4,(148u+r4),5881919u);
ST(u32,4,(136u+r4),r0,5881926u);
r0=LD(u32,4,(152u+r4),5881933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881942u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881948u,5881943u);r4=p;pc=t;goto out;}
L59c05c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5881955u,5881950u);r4=p;pc=t;goto out;}
L59c063:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r3),5881957u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5881969u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5881978u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5881984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881990u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881991u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5881997u,5881992u);r4=p;pc=t;goto out;}
L59c08d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882004u,5881999u);r4=p;pc=t;goto out;}
L59c094:steps+=10;
r1=LD(u32,4,(36u+r4),5882004u);
r2=LD(u32,4,(32u+r4),5882008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882012u);r4=p;}
r1=LD(u32,4,(156u+r4),5882013u);
ST(u32,4,(140u+r4),r0,5882020u);
r0=LD(u32,4,(160u+r4),5882027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882036u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882042u,5882037u);r4=p;pc=t;goto out;}
L59c0ba:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882049u,5882044u);r4=p;pc=t;goto out;}
L59c0c1:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r3),5882051u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(96u+r4),5882063u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5882072u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5882078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882085u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882091u,5882086u);r4=p;pc=t;goto out;}
L59c0eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882098u,5882093u);r4=p;pc=t;goto out;}
L59c0f2:steps+=11;
r1=LD(u32,4,(24u+r4),5882098u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5882104u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5882109u);
r0=LD(u32,4,(12u+r5),5882113u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(92u+r4),5882119u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,5882125u);
ST(u32,4,(40u+r4),r0,5882129u);
if(zf)goto L59c749;
L59c11b:steps+=12;
r0=LD(u32,4,(0u+r3),5882139u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5882141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5882145u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5882152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882157u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5882158u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882163u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5882172u,5882167u);r4=p;pc=t;goto out;}
L59c13c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882175u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882181u,5882176u);r4=p;pc=t;goto out;}
L59c145:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882188u,5882183u);r4=p;pc=t;goto out;}
L59c14c:steps+=8;
r1=LD(u32,4,(164u+r4),5882188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882195u);r4=p;}
ST(u32,4,(24u+r4),r0,5882196u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882201u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882203u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882209u,5882204u);r4=p;pc=t;goto out;}
L59c161:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882216u,5882211u);r4=p;pc=t;goto out;}
L59c168:steps+=7;
r2=LD(u32,4,(72u+r4),5882216u);
r1=r0;
r0=LD(u32,4,(0u+r2),5882222u);
r2=LD(u32,4,(84u+r4),5882224u);
{u32 x=r1,y=(LD(u32,4,(100u+r4),5882228u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59c46a;
L59c180:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5882240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59c745;
L59c18b:steps+=24;
r0=LD(u32,4,(140u+r4),5882251u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5882259u);
r0=LD(u32,4,(132u+r4),5882263u);
ST(u32,4,(116u+r4),r2,5882270u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5882275u);
r0=LD(u32,4,(136u+r4),5882279u);
ST(u32,4,(124u+r4),r2,5882286u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5882291u);
r0=LD(u32,4,(96u+r4),5882295u);
ST(u32,4,(52u+r4),r2,5882299u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5882304u);
r0=LD(u32,4,(88u+r4),5882308u);
ST(u32,4,(36u+r4),r2,5882312u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),5882319u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,5882334u);
ST(u32,4,(108u+r4),r1,5882338u);
ST(u32,4,(104u+r4),r0,5882342u);
L59c1ea:steps+=16;
r0=LD(u32,4,(104u+r4),5882346u);
r1=LD(u32,4,(116u+r4),5882350u);
{u32 x=LD(u32,4,(40u+r4),5882354u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5882354u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5882364u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5882368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(112u+r4),5882375u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882379u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882382u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882383u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882384u);r4=p;}
ST(u32,4,(180u+r4),r6,5882385u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882397u,5882392u);r4=p;pc=t;goto out;}
L59c21d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882404u,5882399u);r4=p;pc=t;goto out;}
L59c224:steps+=10;
r1=LD(u32,4,(120u+r4),5882404u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882408u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),5882411u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),5882418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882424u);r4=p;}
ST(u32,4,(168u+r4),r7,5882425u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882437u,5882432u);r4=p;pc=t;goto out;}
L59c245:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882444u,5882439u);r4=p;pc=t;goto out;}
L59c24c:steps+=11;
r2=LD(u32,4,(164u+r4),5882444u);
r1=LD(u32,4,(48u+r4),5882451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882455u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),5882458u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),5882462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882468u);r4=p;}
ST(u32,4,(160u+r4),r6,5882469u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882481u,5882476u);r4=p;pc=t;goto out;}
L59c271:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882488u,5882483u);r4=p;pc=t;goto out;}
L59c278:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5882488u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5882492u);
r1=LD(u32,4,(32u+r4),5882499u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882503u);r4=p;}
ST(u32,4,(28u+r4),r0,5882504u);
r0=LD(u32,4,(40u+r4),5882508u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882514u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5882520u,5882515u);r4=p;pc=t;goto out;}
L59c298:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5882527u,5882522u);r4=p;pc=t;goto out;}
L59c29f:steps+=15;
r3=LD(u32,4,(108u+r4),5882527u);
r1=r2;
r1=LD(u32,4,(80u+r4),5882533u);
r2=r0;
r0=LD(u32,4,(56u+r4),5882539u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),5882543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r4),5882553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(16u+r4),r2,5882568u);
ST(u32,4,(28u+r4),r0,5882572u);
if(((sf^of)|zf))goto L59c40f;
L59c2d6:steps+=1;
goto L59c2e0;
L59c2e0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59c31a;
L59c2eb:steps+=14;
r1=LD(u32,4,(24u+r4),5882603u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5882638u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5882642u);
goto L59c3d3;
L59c31a:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59c3d3;
L59c326:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),5882667u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5882679u);
r2=LD(u16,2,(0u+r2),5882683u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(56u+r4),r7,5882723u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(56u+r4),5882735u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(56u+r4),5882746u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(152u+r4),5882765u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),5882807u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),5882819u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5882828u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5882832u);
L59c3d3:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5882835u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5882842u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),5882849u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),5882856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),5882860u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5882860u);}
{u32 x=LD(u32,4,(24u+r4),5882865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5882865u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,5882871u);
ST(u32,4,(144u+r4),r6,5882878u);
ST(u32,4,(16u+r4),r2,5882885u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5882592u;goto out_flags;}goto L59c2e0;}
L59c40f:steps+=17;
r0=LD(u32,4,(176u+r4),5882895u);
{u32 x=LD(u32,4,(44u+r4),5882902u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5882902u);}
{u32 x=LD(u32,4,(104u+r4),5882906u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5882906u);}
r1=LD(u32,4,(20u+r4),5882910u);
r2=LD(u32,4,(100u+r4),5882914u);
r0=LD(u32,4,(184u+r4),5882918u);
{u32 x=LD(u32,4,(108u+r4),5882925u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5882925u);}
{u32 x=LD(u32,4,(80u+r4),5882929u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5882929u);}
{u32 x=LD(u32,4,(76u+r4),5882933u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5882933u);}
r1=LD(u32,4,(180u+r4),5882937u);
r2=LD(u32,4,(172u+r4),5882944u);
r0=LD(u32,4,(188u+r4),5882951u);
{u32 x=LD(u32,4,(68u+r4),5882958u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5882958u);}
{u32 x=LD(u32,4,(60u+r4),5882962u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5882962u);}
{u32 x=LD(u32,4,(64u+r4),5882966u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5882966u);}
{u32 x=LD(u32,4,(40u+r4),5882970u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5882346u;goto out_flags;}goto L59c1ea;}
L59c465:steps+=1;
goto L59c745;
L59c46a:steps+=1;
if(((sf^of)|zf))goto L59c745;
L59c470:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5882992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59c745;
L59c47b:steps+=21;
r0=LD(u32,4,(140u+r4),5883003u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5883011u);
r0=LD(u32,4,(132u+r4),5883015u);
ST(u32,4,(116u+r4),r2,5883022u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5883027u);
r0=LD(u32,4,(136u+r4),5883031u);
ST(u32,4,(124u+r4),r2,5883038u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5883043u);
r0=LD(u32,4,(96u+r4),5883047u);
ST(u32,4,(52u+r4),r2,5883051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5883056u);
r2=LD(u32,4,(44u+r4),5883060u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5883076u);
ST(u32,4,(108u+r4),r2,5883080u);
ST(u32,4,(104u+r4),r1,5883084u);
L59c4d0:steps+=16;
r0=LD(u32,4,(104u+r4),5883088u);
r1=LD(u32,4,(112u+r4),5883092u);
{u32 x=LD(u32,4,(40u+r4),5883096u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5883096u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5883106u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5883110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883117u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),5883120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883126u);r4=p;}
ST(u32,4,(180u+r4),r6,5883127u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5883139u,5883134u);r4=p;pc=t;goto out;}
L59c503:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883146u,5883141u);r4=p;pc=t;goto out;}
L59c50a:steps+=10;
r2=LD(u32,4,(124u+r4),5883146u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883150u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),5883153u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),5883157u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883161u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883163u);r4=p;}
ST(u32,4,(160u+r4),r7,5883164u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5883176u,5883171u);r4=p;pc=t;goto out;}
L59c528:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883183u,5883178u);r4=p;pc=t;goto out;}
L59c52f:steps+=11;
r1=LD(u32,4,(164u+r4),5883183u);
r2=LD(u32,4,(52u+r4),5883190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883194u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),5883197u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),5883201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883207u);r4=p;}
ST(u32,4,(168u+r4),r6,5883208u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5883220u,5883215u);r4=p;pc=t;goto out;}
L59c554:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883227u,5883222u);r4=p;pc=t;goto out;}
L59c55b:steps+=10;
r1=LD(u32,4,(164u+r4),5883227u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5883234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5883238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883243u);r4=p;}
ST(u32,4,(32u+r4),r0,5883244u);
r0=LD(u32,4,(40u+r4),5883248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883253u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5883259u,5883254u);r4=p;pc=t;goto out;}
L59c57b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883266u,5883261u);r4=p;pc=t;goto out;}
L59c582:steps+=14;
r3=LD(u32,4,(108u+r4),5883266u);
r2=LD(u32,4,(16u+r4),5883270u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),5883280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),5883286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5883290u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(56u+r4),r1,5883305u);
ST(u32,4,(28u+r4),r2,5883309u);
if(((sf^of)|zf))goto L59c6ed;
L59c5b7:steps+=1;
goto L59c5c0;
L59c5c0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59c5fa;
L59c5cb:steps+=14;
r0=LD(u32,4,(24u+r4),5883339u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5883374u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5883378u);
goto L59c6b1;
L59c5fa:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59c6b1;
L59c606:steps+=46;
r2=LD(u32,4,(28u+r4),5883398u);
r2=LD(u16,2,(0u+r2),5883402u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),5883416u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r7,5883457u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),5883469u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5883480u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(144u+r4),5883499u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),5883541u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(152u+r4),5883553u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5883562u);
r1=LD(u32,4,(56u+r4),5883565u);
L59c6b1:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5883569u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5883576u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),5883583u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),5883590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),5883594u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5883594u);}
{u32 x=LD(u32,4,(24u+r4),5883599u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5883599u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,5883605u);
ST(u32,4,(152u+r4),r6,5883612u);
ST(u32,4,(56u+r4),r1,5883619u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5883328u;goto out_flags;}goto L59c5c0;}
L59c6ed:steps+=18;
r0=LD(u32,4,(176u+r4),5883629u);
{u32 x=LD(u32,4,(44u+r4),5883636u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5883636u);}
{u32 x=LD(u32,4,(108u+r4),5883640u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5883640u);}
r0=LD(u32,4,(20u+r4),5883644u);
{u32 x=LD(u32,4,(104u+r4),5883648u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5883648u);}
r0=LD(u32,4,(88u+r4),5883652u);
r1=LD(u32,4,(184u+r4),5883656u);
{u32 x=LD(u32,4,(76u+r4),5883663u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5883663u);}
r2=LD(u32,4,(180u+r4),5883667u);
r1=LD(u32,4,(188u+r4),5883674u);
{u32 x=LD(u32,4,(68u+r4),5883681u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5883681u);}
{u32 x=LD(u32,4,(64u+r4),5883685u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5883685u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5883691u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5883691u);}
r0=LD(u32,4,(172u+r4),5883695u);
{u32 x=LD(u32,4,(60u+r4),5883702u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5883702u);}
{u32 x=LD(u32,4,(40u+r4),5883706u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5883088u;goto out_flags;}goto L59c4d0;}
L59c745:steps+=1;
r3=LD(u32,4,(72u+r4),5883717u);
L59c749:steps+=4;
r0=LD(u32,4,(196u+r4),5883721u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5883728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5883732u);
if(zf)goto L59cd88;
L59c75e:steps+=11;
r7=LD(u32,4,(192u+r4),5883742u);
r6=LD(u32,4,(4u+r3),5883749u);
r0=LD(u32,4,(4u+r7),5883752u);
r3=LD(u32,4,(0u+r3),5883755u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883761u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5883762u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5883767u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5883774u,5883769u);r4=p;pc=t;goto out;}
L59c77e:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,5883778u);
r0=LD(u32,4,(0u+r7),5883785u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883791u);r4=p;}
r0=LD(u32,4,(204u+r4),5883792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883800u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5883806u,5883801u);r4=p;pc=t;goto out;}
L59c79e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883813u,5883808u);r4=p;pc=t;goto out;}
L59c7a5:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5883815u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5883824u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883824u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r1,5883826u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5883837u,5883832u);r4=p;pc=t;goto out;}
L59c7bd:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),5883839u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59caad;
L59c7cd:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5883853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59cd88;
L59c7d8:steps+=24;
r0=LD(u32,4,(140u+r4),5883864u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5883872u);
r0=LD(u32,4,(132u+r4),5883876u);
ST(u32,4,(116u+r4),r2,5883883u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5883888u);
r0=LD(u32,4,(136u+r4),5883892u);
ST(u32,4,(124u+r4),r2,5883899u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5883904u);
r0=LD(u32,4,(96u+r4),5883908u);
ST(u32,4,(52u+r4),r2,5883912u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,5883923u);
r1=LD(u32,4,(44u+r4),5883927u);
ST(u32,4,(36u+r4),r2,5883931u);
r2=LD(u32,4,(88u+r4),5883935u);
ST(u32,4,(32u+r4),r0,5883939u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,5883952u);
ST(u32,4,(84u+r4),r1,5883956u);
L59c838:steps+=16;
r0=LD(u32,4,(84u+r4),5883960u);
{u32 x=LD(u32,4,(40u+r4),5883964u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5883964u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5883974u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5883978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
r2=LD(u32,4,(116u+r4),5883985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883989u);r4=p;}
r3=r0;
r0=LD(u32,4,(116u+r4),5883992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883998u);r4=p;}
ST(u32,4,(180u+r4),r6,5883999u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884011u,5884006u);r4=p;pc=t;goto out;}
L59c86b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884018u,5884013u);r4=p;pc=t;goto out;}
L59c872:steps+=10;
r1=LD(u32,4,(124u+r4),5884018u);
r2=LD(u32,4,(120u+r4),5884022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884027u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(84u+r4),5884030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884035u);r4=p;}
ST(u32,4,(32u+r4),r7,5884036u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884045u,5884040u);r4=p;pc=t;goto out;}
L59c88d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884052u,5884047u);r4=p;pc=t;goto out;}
L59c894:steps+=11;
r1=LD(u32,4,(52u+r4),5884052u);
r2=LD(u32,4,(48u+r4),5884056u);
r6=r0;
r0=LD(u32,4,(164u+r4),5884062u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),5884069u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884076u);r4=p;}
ST(u32,4,(160u+r4),r6,5884077u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884089u,5884084u);r4=p;pc=t;goto out;}
L59c8b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884096u,5884091u);r4=p;pc=t;goto out;}
L59c8c0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5884096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5884100u);
r2=LD(u32,4,(32u+r4),5884104u);
ST(u32,4,(24u+r4),r0,5884108u);
r0=LD(u32,4,(164u+r4),5884112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884122u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884128u,5884123u);r4=p;pc=t;goto out;}
L59c8e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884135u,5884130u);r4=p;pc=t;goto out;}
L59c8e7:steps+=15;
r3=LD(u32,4,(92u+r4),5884135u);
r1=r2;
r1=LD(u32,4,(80u+r4),5884141u);
r2=r0;
r0=LD(u32,4,(20u+r4),5884147u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),5884151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5884161u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<1));
ST(u32,4,(152u+r4),r2,5884176u);
ST(u32,4,(28u+r4),r0,5884183u);
if(((sf^of)|zf))goto L59ca50;
L59c921:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59c95b;
L59c92c:steps+=14;
r1=LD(u32,4,(24u+r4),5884204u);
{u32 k=(13u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
{u32 k=(19u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5884239u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5884243u);
goto L59ca14;
L59c95b:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59ca14;
L59c967:steps+=47;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r6;
r6=LD(u32,4,(24u+r4),5884268u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5884280u);
r2=LD(u16,2,(0u+r2),5884284u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,5884324u);
r7=r2;
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5884336u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5884347u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5884366u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),5884405u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),5884417u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5884426u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5884433u);
L59ca14:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5884436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5884443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(136u+r4),5884450u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),5884457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),5884461u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5884461u);}
{u32 x=LD(u32,4,(24u+r4),5884466u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5884466u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5884472u);
ST(u32,4,(144u+r4),r6,5884476u);
ST(u32,4,(152u+r4),r2,5884483u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5884193u;goto out_flags;}goto L59c921;}
L59ca50:steps+=17;
r0=LD(u32,4,(176u+r4),5884496u);
{u32 x=LD(u32,4,(44u+r4),5884503u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5884503u);}
{u32 x=LD(u32,4,(84u+r4),5884507u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5884507u);}
r1=LD(u32,4,(56u+r4),5884511u);
r2=LD(u32,4,(100u+r4),5884515u);
r0=LD(u32,4,(184u+r4),5884519u);
{u32 x=LD(u32,4,(92u+r4),5884526u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5884526u);}
{u32 x=LD(u32,4,(80u+r4),5884530u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5884530u);}
{u32 x=LD(u32,4,(76u+r4),5884534u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5884534u);}
r1=LD(u32,4,(180u+r4),5884538u);
r2=LD(u32,4,(172u+r4),5884545u);
r0=LD(u32,4,(188u+r4),5884552u);
{u32 x=LD(u32,4,(68u+r4),5884559u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5884559u);}
{u32 x=LD(u32,4,(60u+r4),5884563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5884563u);}
{u32 x=LD(u32,4,(64u+r4),5884567u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5884567u);}
{u32 x=LD(u32,4,(40u+r4),5884571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5883960u;goto out_flags;}goto L59c838;}
L59caa6:steps+=6;
{u32 x=LD(u32,4,r4,5884582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884584u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884588u);r4+=4;goto out;}
L59caad:steps+=1;
if(((sf^of)|zf))goto L59cd88;
L59cab3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5884595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59cd88;
L59cabe:steps+=24;
r0=LD(u32,4,(140u+r4),5884606u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5884614u);
r0=LD(u32,4,(132u+r4),5884618u);
ST(u32,4,(116u+r4),r2,5884625u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5884630u);
r0=LD(u32,4,(136u+r4),5884634u);
ST(u32,4,(124u+r4),r2,5884641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5884646u);
r0=LD(u32,4,(96u+r4),5884650u);
ST(u32,4,(52u+r4),r2,5884654u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5884659u);
r2=LD(u32,4,(88u+r4),5884663u);
ST(u32,4,(32u+r4),r0,5884667u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),5884674u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r0,5884690u);
ST(u32,4,(84u+r4),r2,5884694u);
ST(u32,4,(92u+r4),r1,5884698u);
L59cb1e:steps+=16;
r0=LD(u32,4,(92u+r4),5884702u);
r1=LD(u32,4,(112u+r4),5884706u);
{u32 x=LD(u32,4,(40u+r4),5884710u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5884710u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5884720u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5884724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884731u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),5884734u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884740u);r4=p;}
ST(u32,4,(180u+r4),r6,5884741u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884753u,5884748u);r4=p;pc=t;goto out;}
L59cb51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884760u,5884755u);r4=p;pc=t;goto out;}
L59cb58:steps+=10;
r2=LD(u32,4,(124u+r4),5884760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884764u);r4=p;}
r7=r0;
r0=LD(u32,4,(124u+r4),5884767u);
{u32 x=r7,y=(LD(u32,4,(80u+r4),5884771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884777u);r4=p;}
ST(u32,4,(32u+r4),r7,5884778u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884787u,5884782u);r4=p;pc=t;goto out;}
L59cb73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884794u,5884789u);r4=p;pc=t;goto out;}
L59cb7a:steps+=11;
r1=LD(u32,4,(164u+r4),5884794u);
r2=LD(u32,4,(52u+r4),5884801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884805u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r4),5884808u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),5884812u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884818u);r4=p;}
ST(u32,4,(160u+r4),r6,5884819u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884831u,5884826u);r4=p;pc=t;goto out;}
L59cb9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884838u,5884833u);r4=p;pc=t;goto out;}
L59cba6:steps+=10;
r1=LD(u32,4,(164u+r4),5884838u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5884845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5884849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884854u);r4=p;}
ST(u32,4,(32u+r4),r0,5884855u);
r0=LD(u32,4,(40u+r4),5884859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884864u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5884870u,5884865u);r4=p;pc=t;goto out;}
L59cbc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5884877u,5884872u);r4=p;pc=t;goto out;}
L59cbcd:steps+=14;
r3=LD(u32,4,(84u+r4),5884877u);
r2=LD(u32,4,(20u+r4),5884881u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5884891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
{u32 x=r1,y=(LD(u32,4,(64u+r4),5884897u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5884901u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r2<<1));
ST(u32,4,(152u+r4),r1,5884916u);
ST(u32,4,(88u+r4),r2,5884923u);
if(((sf^of)|zf))goto L59cd32;
L59cc05:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59cc3f;
L59cc10:steps+=14;
r0=LD(u32,4,(24u+r4),5884944u);
{u32 k=(13u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5884979u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5884983u);
goto L59ccf6;
L59cc3f:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59ccf6;
L59cc4b:steps+=46;
r2=LD(u32,4,(88u+r4),5885003u);
r2=LD(u16,2,(0u+r2),5885007u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),5885021u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,5885062u);
r7=r2;
{u32 x=r7,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5885074u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(63519u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5885085u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5885104u);
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(21u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(88u+r4),5885143u);
{u32 x=r6,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(144u+r4),5885155u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5885164u);
r1=LD(u32,4,(152u+r4),5885167u);
L59ccf6:steps+=11;
{u32 x=r7,y=(LD(u32,4,(140u+r4),5885174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(132u+r4),5885181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(136u+r4),5885188u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),5885195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),5885199u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5885199u);}
{u32 x=LD(u32,4,(24u+r4),5885204u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5885204u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5885210u);
ST(u32,4,(144u+r4),r6,5885214u);
ST(u32,4,(152u+r4),r1,5885221u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5884933u;goto out_flags;}goto L59cc05;}
L59cd32:steps+=17;
r0=LD(u32,4,(176u+r4),5885234u);
{u32 x=LD(u32,4,(44u+r4),5885241u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5885241u);}
{u32 x=LD(u32,4,(84u+r4),5885245u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5885245u);}
r0=LD(u32,4,(56u+r4),5885249u);
r1=LD(u32,4,(100u+r4),5885253u);
r2=LD(u32,4,(184u+r4),5885257u);
{u32 x=LD(u32,4,(92u+r4),5885264u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5885264u);}
{u32 x=LD(u32,4,(80u+r4),5885268u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5885268u);}
{u32 x=LD(u32,4,(76u+r4),5885272u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5885272u);}
r0=LD(u32,4,(180u+r4),5885276u);
r1=LD(u32,4,(172u+r4),5885283u);
r2=LD(u32,4,(188u+r4),5885290u);
{u32 x=LD(u32,4,(68u+r4),5885297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5885297u);}
{u32 x=LD(u32,4,(60u+r4),5885301u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5885301u);}
{u32 x=LD(u32,4,(64u+r4),5885305u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5885305u);}
{u32 x=LD(u32,4,(40u+r4),5885309u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5884702u;goto out_flags;}goto L59cb1e;}
L59cd88:steps+=6;
{u32 x=LD(u32,4,r4,5885320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885322u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
