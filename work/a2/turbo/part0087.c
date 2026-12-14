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
u32 a2_f57ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5762240u:goto L57ecc0;
case 5762321u:goto L57ed11;
case 5762329u:goto L57ed19;
case 5762337u:goto L57ed21;
case 5762354u:goto L57ed32;
case 5762362u:goto L57ed3a;
case 5762370u:goto L57ed42;
case 5762410u:goto L57ed6a;
case 5762453u:goto L57ed95;
case 5762484u:goto L57edb4;
case 5762491u:goto L57edbb;
case 5762521u:goto L57edd9;
case 5762528u:goto L57ede0;
case 5762558u:goto L57edfe;
case 5762565u:goto L57ee05;
case 5762595u:goto L57ee23;
case 5762602u:goto L57ee2a;
case 5762632u:goto L57ee48;
case 5762639u:goto L57ee4f;
case 5762669u:goto L57ee6d;
case 5762676u:goto L57ee74;
case 5762706u:goto L57ee92;
case 5762713u:goto L57ee99;
case 5762769u:goto L57eed1;
case 5762776u:goto L57eed8;
case 5762805u:goto L57eef5;
case 5762845u:goto L57ef1d;
case 5762852u:goto L57ef24;
case 5762907u:goto L57ef5b;
case 5762914u:goto L57ef62;
case 5762967u:goto L57ef97;
case 5762974u:goto L57ef9e;
case 5763027u:goto L57efd3;
case 5763034u:goto L57efda;
case 5763084u:goto L57f00c;
case 5763091u:goto L57f013;
case 5763141u:goto L57f045;
case 5763148u:goto L57f04c;
case 5763198u:goto L57f07e;
case 5763205u:goto L57f085;
case 5763237u:goto L57f0a5;
case 5763277u:goto L57f0cd;
case 5763284u:goto L57f0d4;
case 5763329u:goto L57f101;
case 5763336u:goto L57f108;
case 5763374u:goto L57f12e;
case 5763381u:goto L57f135;
case 5763426u:goto L57f162;
case 5763433u:goto L57f169;
case 5763471u:goto L57f18f;
case 5763478u:goto L57f196;
case 5763523u:goto L57f1c3;
case 5763530u:goto L57f1ca;
case 5763568u:goto L57f1f0;
case 5763575u:goto L57f1f7;
case 5763620u:goto L57f224;
case 5763627u:goto L57f22b;
case 5763665u:goto L57f251;
case 5763672u:goto L57f258;
case 5763717u:goto L57f285;
case 5763724u:goto L57f28c;
case 5763762u:goto L57f2b2;
case 5763769u:goto L57f2b9;
case 5763814u:goto L57f2e6;
case 5763821u:goto L57f2ed;
case 5763871u:goto L57f31f;
case 5763906u:goto L57f342;
case 5763915u:goto L57f34b;
case 5763922u:goto L57f352;
case 5763944u:goto L57f368;
case 5763951u:goto L57f36f;
case 5763978u:goto L57f38a;
case 5763989u:goto L57f395;
case 5764144u:goto L57f430;
case 5764192u:goto L57f460;
case 5764199u:goto L57f467;
case 5764233u:goto L57f489;
case 5764240u:goto L57f490;
case 5764274u:goto L57f4b2;
case 5764281u:goto L57f4b9;
case 5764312u:goto L57f4d8;
case 5764319u:goto L57f4df;
case 5764350u:goto L57f4fe;
case 5764357u:goto L57f505;
case 5764382u:goto L57f51e;
case 5764389u:goto L57f525;
case 5764436u:goto L57f554;
case 5764464u:goto L57f570;
case 5764485u:goto L57f585;
case 5764494u:goto L57f58e;
case 5764522u:goto L57f5aa;
case 5764535u:goto L57f5b7;
case 5764543u:goto L57f5bf;
case 5764550u:goto L57f5c6;
case 5764564u:goto L57f5d4;
case 5764572u:goto L57f5dc;
case 5764582u:goto L57f5e6;
case 5764598u:goto L57f5f6;
case 5764609u:goto L57f601;
case 5764623u:goto L57f60f;
case 5764633u:goto L57f619;
case 5764635u:goto L57f61b;
case 5764881u:goto L57f711;
case 5765022u:goto L57f79e;
case 5765170u:goto L57f832;
case 5765380u:goto L57f904;
case 5765392u:goto L57f910;
case 5765486u:goto L57f96e;
case 5765493u:goto L57f975;
case 5765619u:goto L57f9f3;
case 5765624u:goto L57f9f8;
case 5765630u:goto L57f9fe;
case 5765641u:goto L57fa09;
case 5765792u:goto L57faa0;
case 5765843u:goto L57fad3;
case 5765850u:goto L57fada;
case 5765884u:goto L57fafc;
case 5765891u:goto L57fb03;
case 5765925u:goto L57fb25;
case 5765932u:goto L57fb2c;
case 5765963u:goto L57fb4b;
case 5765970u:goto L57fb52;
case 5766001u:goto L57fb71;
case 5766008u:goto L57fb78;
case 5766033u:goto L57fb91;
case 5766040u:goto L57fb98;
case 5766090u:goto L57fbca;
case 5766128u:goto L57fbf0;
case 5766146u:goto L57fc02;
case 5766155u:goto L57fc0b;
case 5766181u:goto L57fc25;
case 5766197u:goto L57fc35;
case 5766208u:goto L57fc40;
case 5766215u:goto L57fc47;
case 5766229u:goto L57fc55;
case 5766237u:goto L57fc5d;
case 5766247u:goto L57fc67;
case 5766260u:goto L57fc74;
case 5766268u:goto L57fc7c;
case 5766282u:goto L57fc8a;
case 5766296u:goto L57fc98;
case 5766304u:goto L57fca0;
case 5766539u:goto L57fd8b;
case 5766652u:goto L57fdfc;
case 5766800u:goto L57fe90;
case 5766992u:goto L57ff50;
case 5767004u:goto L57ff5c;
case 5767107u:goto L57ffc3;
case 5767114u:goto L57ffca;
case 5767165u:goto L57fffd;
case 5767168u:goto L580000;
case 5767240u:goto L580048;
case 5767261u:goto L58005d;
case 5767301u:goto L580085;
case 5767327u:goto L58009f;
case 5767334u:goto L5800a6;
case 5767366u:goto L5800c6;
case 5767385u:goto L5800d9;
case 5767396u:goto L5800e4;
case 5767560u:goto L580188;
case 5767608u:goto L5801b8;
case 5767615u:goto L5801bf;
case 5767652u:goto L5801e4;
case 5767659u:goto L5801eb;
case 5767693u:goto L58020d;
case 5767700u:goto L580214;
case 5767731u:goto L580233;
case 5767738u:goto L58023a;
case 5767769u:goto L580259;
case 5767776u:goto L580260;
case 5767801u:goto L580279;
case 5767808u:goto L580280;
case 5767855u:goto L5802af;
case 5767888u:goto L5802d0;
case 5767909u:goto L5802e5;
case 5767918u:goto L5802ee;
case 5767943u:goto L580307;
case 5767956u:goto L580314;
case 5767964u:goto L58031c;
case 5767971u:goto L580323;
case 5767985u:goto L580331;
case 5767993u:goto L580339;
case 5768003u:goto L580343;
case 5768016u:goto L580350;
case 5768024u:goto L580358;
case 5768038u:goto L580366;
case 5768048u:goto L580370;
case 5768050u:goto L580372;
case 5768283u:goto L58045b;
case 5768418u:goto L5804e2;
case 5768569u:goto L580579;
case 5768761u:goto L580639;
case 5768773u:goto L580645;
case 5768876u:goto L5806ac;
case 5768883u:goto L5806b3;
case 5769005u:goto L58072d;
case 5769012u:goto L580734;
case 5769018u:goto L58073a;
case 5769029u:goto L580745;
case 5769200u:goto L5807f0;
case 5769248u:goto L580820;
case 5769255u:goto L580827;
case 5769292u:goto L58084c;
case 5769299u:goto L580853;
case 5769333u:goto L580875;
case 5769340u:goto L58087c;
case 5769371u:goto L58089b;
case 5769378u:goto L5808a2;
case 5769409u:goto L5808c1;
case 5769416u:goto L5808c8;
case 5769441u:goto L5808e1;
case 5769448u:goto L5808e8;
case 5769495u:goto L580917;
case 5769522u:goto L580932;
case 5769543u:goto L580947;
case 5769552u:goto L580950;
case 5769577u:goto L580969;
case 5769590u:goto L580976;
case 5769598u:goto L58097e;
case 5769605u:goto L580985;
case 5769619u:goto L580993;
case 5769627u:goto L58099b;
case 5769637u:goto L5809a5;
case 5769653u:goto L5809b5;
case 5769664u:goto L5809c0;
case 5769678u:goto L5809ce;
case 5769688u:goto L5809d8;
case 5769690u:goto L5809da;
case 5769932u:goto L580acc;
case 5770070u:goto L580b56;
case 5770221u:goto L580bed;
case 5770413u:goto L580cad;
case 5770425u:goto L580cb9;
case 5770528u:goto L580d20;
case 5770535u:goto L580d27;
case 5770657u:goto L580da1;
default:goto out_flags;}
L57ecc0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5762240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5762252u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(136u+r4),r0,5762258u);
r0=LD(u32,4,(20u+r5),5762265u);
r1=LD(u32,4,(16u+r0),5762268u);
r2=LD(u32,4,(20u+r0),5762271u);
r0=LD(u32,4,(0u+r0),5762274u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762276u);r4=p;}
ST(u32,4,(52u+r4),r0,5762277u);
r0=LD(u32,4,(8u+r5),5762281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762284u);r4=p;}
r6=LD(u32,4,(4u+r0),5762285u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5762288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,5762291u);
r1=(32u+r0);
ST(u32,4,(100u+r4),r2,5762298u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5762305u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,5762308u);
ST(u32,4,(188u+r4),r2,5762312u);
if(((sf^of)|zf))goto L57ed19;
L57ed11:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,5762325u);
L57ed19:steps+=3;
r0=LD(u32,4,(4u+r1),5762329u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5762332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57ed32;
L57ed21:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,5762341u);
r2=r0;
ST(u32,4,(188u+r4),r0,5762347u);
L57ed32:steps+=3;
r0=LD(u32,4,(4u+r7),5762354u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5762357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57ed42;
L57ed3a:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,5762366u);
L57ed42:steps+=10;
r0=LD(u32,4,(4u+r7),5762370u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5762379u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5762396u);
ST(u32,4,(68u+r4),r2,5762400u);
if(zf)goto L580da1;
L57ed6a:steps+=13;
r1=LD(u32,4,(72u+r4),5762410u);
r1=LD(u32,4,(4u+r1),5762414u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,5762426u);
r1=LD(u32,4,(4u+r7),5762433u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762440u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5762441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5762446u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5762453u,5762448u);r4=p;pc=t;goto out;}
L57ed95:steps+=13;
r1=LD(u32,4,(0u+r7),5762453u);
r3=r2;
r2=LD(u32,4,(188u+r4),5762457u);
r6=r0;
r0=LD(u32,4,(0u+r2),5762466u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762468u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762474u);r4=p;}
ST(u32,4,(32u+r4),r1,5762475u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762484u,5762479u);r4=p;pc=t;goto out;}
L57edb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762491u,5762486u);r4=p;pc=t;goto out;}
L57edbb:steps+=10;
ST(u32,4,(264u+r4),r0,5762491u);
r0=LD(u32,4,(188u+r4),5762498u);
r0=LD(u32,4,(8u+r0),5762505u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5762508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762511u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762515u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762521u,5762516u);r4=p;pc=t;goto out;}
L57edd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762528u,5762523u);r4=p;pc=t;goto out;}
L57ede0:steps+=10;
r1=LD(u32,4,(188u+r4),5762528u);
ST(u32,4,(272u+r4),r0,5762535u);
r0=LD(u32,4,(12u+r1),5762542u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5762545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762548u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762552u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762558u,5762553u);r4=p;pc=t;goto out;}
L57edfe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762565u,5762560u);r4=p;pc=t;goto out;}
L57ee05:steps+=10;
r2=LD(u32,4,(188u+r4),5762565u);
ST(u32,4,(260u+r4),r0,5762572u);
r0=LD(u32,4,(16u+r2),5762579u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),5762582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762585u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762589u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762595u,5762590u);r4=p;pc=t;goto out;}
L57ee23:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762602u,5762597u);r4=p;pc=t;goto out;}
L57ee2a:steps+=10;
ST(u32,4,(268u+r4),r0,5762602u);
r0=LD(u32,4,(188u+r4),5762609u);
r0=LD(u32,4,(20u+r0),5762616u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5762619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762622u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762626u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762632u,5762627u);r4=p;pc=t;goto out;}
L57ee48:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762639u,5762634u);r4=p;pc=t;goto out;}
L57ee4f:steps+=10;
r1=LD(u32,4,(188u+r4),5762639u);
ST(u32,4,(276u+r4),r0,5762646u);
r0=LD(u32,4,(24u+r1),5762653u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5762656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762661u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762663u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762669u,5762664u);r4=p;pc=t;goto out;}
L57ee6d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762676u,5762671u);r4=p;pc=t;goto out;}
L57ee74:steps+=10;
r2=LD(u32,4,(188u+r4),5762676u);
ST(u32,4,(284u+r4),r0,5762683u);
r0=LD(u32,4,(28u+r2),5762690u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5762693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762696u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762700u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762706u,5762701u);r4=p;pc=t;goto out;}
L57ee92:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762713u,5762708u);r4=p;pc=t;goto out;}
L57ee99:steps+=18;
ST(u32,4,(280u+r4),r0,5762713u);
r0=LD(u32,4,(72u+r4),5762720u);
r0=LD(u32,4,(4u+r0),5762724u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5762727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(264u+r4),5762733u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762742u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762744u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762748u);r4=p;}
ST(u32,4,(96u+r4),r1,5762749u);
ST(u32,4,(100u+r4),r3,5762753u);
ST(u32,4,(156u+r4),r2,5762757u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762769u,5762764u);r4=p;pc=t;goto out;}
L57eed1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762776u,5762771u);r4=p;pc=t;goto out;}
L57eed8:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5762776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5762780u);
r1=LD(u32,4,(0u+r1),5762784u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r0,5762788u);
ST(u32,4,(24u+r4),r1,5762795u);
if(zf)goto L580da1;
L57eef5:steps+=13;
r0=LD(u32,4,(76u+r4),5762805u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5762812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762816u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,5762819u);
r2=LD(u32,4,(144u+r4),5762823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5762832u);r4=p;}
ST(u32,4,(128u+r4),r3,5762833u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762845u,5762840u);r4=p;pc=t;goto out;}
L57ef1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762852u,5762847u);r4=p;pc=t;goto out;}
L57ef24:steps+=15;
r1=LD(u32,4,(8u+r7),5762852u);
r6=r0;
r0=LD(u32,4,(272u+r4),5762857u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5762864u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,5762868u);
r1=LD(u32,4,(116u+r4),5762872u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762877u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762880u);r4=p;}
ST(u32,4,(260u+r4),r6,5762881u);
ST(u32,4,(224u+r4),r0,5762888u);
ST(u32,4,(228u+r4),r2,5762895u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762907u,5762902u);r4=p;pc=t;goto out;}
L57ef5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762914u,5762909u);r4=p;pc=t;goto out;}
L57ef62:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5762914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),5762918u);
ST(u32,4,(128u+r4),r0,5762921u);
r0=LD(u32,4,(260u+r4),5762928u);
ST(u32,4,(36u+r4),r1,5762935u);
r1=LD(u32,4,(116u+r4),5762939u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5762945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762947u);r4=p;}
ST(u32,4,(208u+r4),r0,5762948u);
ST(u32,4,(212u+r4),r2,5762955u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5762967u,5762962u);r4=p;pc=t;goto out;}
L57ef97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5762974u,5762969u);r4=p;pc=t;goto out;}
L57ef9e:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5762974u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),5762978u);
ST(u32,4,(132u+r4),r0,5762981u);
r0=LD(u32,4,(268u+r4),5762988u);
ST(u32,4,(40u+r4),r1,5762995u);
r1=LD(u32,4,(116u+r4),5762999u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763007u);r4=p;}
ST(u32,4,(192u+r4),r0,5763008u);
ST(u32,4,(196u+r4),r2,5763015u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763027u,5763022u);r4=p;pc=t;goto out;}
L57efd3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763034u,5763029u);r4=p;pc=t;goto out;}
L57efda:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5763034u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),5763038u);
ST(u32,4,(100u+r4),r0,5763041u);
r0=LD(u32,4,(276u+r4),5763045u);
ST(u32,4,(32u+r4),r1,5763052u);
r1=LD(u32,4,(116u+r4),5763056u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763064u);r4=p;}
ST(u32,4,(216u+r4),r0,5763065u);
ST(u32,4,(220u+r4),r2,5763072u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763084u,5763079u);r4=p;pc=t;goto out;}
L57f00c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763091u,5763086u);r4=p;pc=t;goto out;}
L57f013:steps+=14;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5763091u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),5763095u);
ST(u32,4,(124u+r4),r0,5763098u);
r0=LD(u32,4,(284u+r4),5763102u);
ST(u32,4,(48u+r4),r1,5763109u);
r1=LD(u32,4,(116u+r4),5763113u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763119u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763121u);r4=p;}
ST(u32,4,(264u+r4),r0,5763122u);
ST(u32,4,(268u+r4),r2,5763129u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763141u,5763136u);r4=p;pc=t;goto out;}
L57f045:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763148u,5763143u);r4=p;pc=t;goto out;}
L57f04c:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5763148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5763152u);
r7=LD(u32,4,(28u+r7),5763156u);
ST(u32,4,(88u+r4),r0,5763159u);
r0=LD(u32,4,(280u+r4),5763163u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763174u);r4=p;}
ST(u32,4,(184u+r4),r0,5763175u);
ST(u32,4,(188u+r4),r2,5763182u);
ST(u32,4,(80u+r4),r7,5763189u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763198u,5763193u);r4=p;pc=t;goto out;}
L57f07e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763205u,5763200u);r4=p;pc=t;goto out;}
L57f085:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5763207u);
r0=LD(u32,4,(24u+r4),5763211u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),5763215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763224u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5763225u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5763230u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5763237u,5763232u);r4=p;pc=t;goto out;}
L57f0a5:steps+=11;
r1=LD(u32,4,(212u+r4),5763237u);
ST(u32,4,(140u+r4),r2,5763244u);
r2=LD(u32,4,(84u+r4),5763251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763255u);r4=p;}
r2=LD(u32,4,(212u+r4),5763256u);
r7=r0;
r0=LD(u32,4,(84u+r4),5763265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763271u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763277u,5763272u);r4=p;pc=t;goto out;}
L57f0cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763284u,5763279u);r4=p;pc=t;goto out;}
L57f0d4:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763286u);
r1=r0;
r0=LD(u32,4,(8u+r2),5763292u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5763302u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763321u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763323u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763329u,5763324u);r4=p;pc=t;goto out;}
L57f101:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763336u,5763331u);r4=p;pc=t;goto out;}
L57f108:steps+=10;
r1=LD(u32,4,(80u+r4),5763336u);
ST(u32,4,(232u+r4),r0,5763340u);
r0=LD(u32,4,(84u+r4),5763347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763351u);r4=p;}
r2=LD(u32,4,(200u+r4),5763352u);
r0=LD(u32,4,(196u+r4),5763359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763366u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763368u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763374u,5763369u);r4=p;pc=t;goto out;}
L57f12e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763381u,5763376u);r4=p;pc=t;goto out;}
L57f135:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763383u);
r1=r0;
r0=LD(u32,4,(12u+r2),5763389u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5763399u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763420u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763426u,5763421u);r4=p;pc=t;goto out;}
L57f162:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763433u,5763428u);r4=p;pc=t;goto out;}
L57f169:steps+=10;
r1=LD(u32,4,(80u+r4),5763433u);
r2=LD(u32,4,(180u+r4),5763437u);
ST(u32,4,(236u+r4),r0,5763444u);
r0=LD(u32,4,(84u+r4),5763451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763455u);r4=p;}
r0=LD(u32,4,(180u+r4),5763456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763465u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763471u,5763466u);r4=p;pc=t;goto out;}
L57f18f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763478u,5763473u);r4=p;pc=t;goto out;}
L57f196:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763480u);
r1=r0;
r0=LD(u32,4,(16u+r2),5763486u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5763496u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763515u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763517u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763523u,5763518u);r4=p;pc=t;goto out;}
L57f1c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763530u,5763525u);r4=p;pc=t;goto out;}
L57f1ca:steps+=10;
r1=LD(u32,4,(80u+r4),5763530u);
r2=LD(u32,4,(204u+r4),5763534u);
ST(u32,4,(224u+r4),r0,5763541u);
r0=LD(u32,4,(84u+r4),5763548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763552u);r4=p;}
r0=LD(u32,4,(204u+r4),5763553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763561u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763562u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763568u,5763563u);r4=p;pc=t;goto out;}
L57f1f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763575u,5763570u);r4=p;pc=t;goto out;}
L57f1f7:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763577u);
r1=r0;
r0=LD(u32,4,(20u+r2),5763583u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5763593u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763614u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763620u,5763615u);r4=p;pc=t;goto out;}
L57f224:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763627u,5763622u);r4=p;pc=t;goto out;}
L57f22b:steps+=10;
r1=LD(u32,4,(80u+r4),5763627u);
r2=LD(u32,4,(252u+r4),5763631u);
ST(u32,4,(220u+r4),r0,5763638u);
r0=LD(u32,4,(84u+r4),5763645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763649u);r4=p;}
r0=LD(u32,4,(252u+r4),5763650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763659u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763665u,5763660u);r4=p;pc=t;goto out;}
L57f251:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763672u,5763667u);r4=p;pc=t;goto out;}
L57f258:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763674u);
r1=r0;
r0=LD(u32,4,(24u+r2),5763680u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5763690u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763711u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763717u,5763712u);r4=p;pc=t;goto out;}
L57f285:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763724u,5763719u);r4=p;pc=t;goto out;}
L57f28c:steps+=10;
r1=LD(u32,4,(80u+r4),5763724u);
r2=LD(u32,4,(172u+r4),5763728u);
ST(u32,4,(240u+r4),r0,5763735u);
r0=LD(u32,4,(84u+r4),5763742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763746u);r4=p;}
r0=LD(u32,4,(172u+r4),5763747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763756u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763762u,5763757u);r4=p;pc=t;goto out;}
L57f2b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763769u,5763764u);r4=p;pc=t;goto out;}
L57f2b9:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5763771u);
r1=r0;
r0=LD(u32,4,(28u+r2),5763777u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5763787u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),5763798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763808u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763814u,5763809u);r4=p;pc=t;goto out;}
L57f2e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763821u,5763816u);r4=p;pc=t;goto out;}
L57f2ed:steps+=11;
r1=LD(u32,4,(76u+r4),5763821u);
r2=LD(u32,4,(12u+r5),5763825u);
ST(u32,4,(228u+r4),r0,5763828u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(148u+r4),5763837u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r0,5763848u);
r0=LD(u32,4,(152u+r4),5763852u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5763861u);
if(zf)goto L580048;
L57f31f:steps+=12;
r0=LD(u32,4,(24u+r4),5763871u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5763875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5763879u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763884u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),5763887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763891u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5763892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5763897u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5763906u,5763901u);r4=p;pc=t;goto out;}
L57f342:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763909u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763915u,5763910u);r4=p;pc=t;goto out;}
L57f34b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763922u,5763917u);r4=p;pc=t;goto out;}
L57f352:steps+=9;
r1=LD(u32,4,(116u+r4),5763922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763926u);r4=p;}
r1=LD(u32,4,(116u+r4),5763927u);
ST(u32,4,(24u+r4),r0,5763931u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763938u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5763944u,5763939u);r4=p;pc=t;goto out;}
L57f368:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5763951u,5763946u);r4=p;pc=t;goto out;}
L57f36f:steps+=7;
r2=LD(u32,4,(72u+r4),5763951u);
r1=r0;
r0=LD(u32,4,(0u+r2),5763957u);
r2=LD(u32,4,(156u+r4),5763959u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5763966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57f9f8;
L57f38a:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5763978u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580048;
L57f395:steps+=29;
r0=LD(u32,4,(232u+r4),5763989u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5763997u);
r0=LD(u32,4,(236u+r4),5764004u);
ST(u32,4,(204u+r4),r2,5764011u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5764019u);
r0=LD(u32,4,(224u+r4),5764026u);
ST(u32,4,(180u+r4),r2,5764033u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5764041u);
r0=LD(u32,4,(220u+r4),5764048u);
ST(u32,4,(196u+r4),r2,5764055u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5764063u);
r0=LD(u32,4,(240u+r4),5764070u);
ST(u32,4,(212u+r4),r2,5764077u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5764085u);
r0=LD(u32,4,(228u+r4),5764092u);
ST(u32,4,(140u+r4),r2,5764099u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5764107u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,5764123u);
ST(u32,4,(44u+r4),r1,5764127u);
ST(u32,4,(36u+r4),r0,5764131u);
goto L57f430;
L57f430:steps+=15;
r0=LD(u32,4,(36u+r4),5764144u);
r1=LD(u32,4,(204u+r4),5764148u);
{u32 x=LD(u32,4,(56u+r4),5764155u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5764155u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5764165u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(200u+r4),5764174u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764181u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764186u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764192u,5764187u);r4=p;pc=t;goto out;}
L57f460:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764199u,5764194u);r4=p;pc=t;goto out;}
L57f467:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5764199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5764206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764213u);r4=p;}
ST(u32,4,(80u+r4),r0,5764214u);
r0=LD(u32,4,(184u+r4),5764218u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764226u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764227u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764233u,5764228u);r4=p;pc=t;goto out;}
L57f489:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764240u,5764235u);r4=p;pc=t;goto out;}
L57f490:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5764240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5764247u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764255u);r4=p;}
ST(u32,4,(56u+r4),r0,5764256u);
r0=LD(u32,4,(200u+r4),5764260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764268u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764274u,5764269u);r4=p;pc=t;goto out;}
L57f4b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764281u,5764276u);r4=p;pc=t;goto out;}
L57f4b9:steps+=9;
r1=LD(u32,4,(212u+r4),5764281u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5764288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5764292u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764302u);r4=p;}
ST(u32,4,(48u+r4),r0,5764303u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764312u,5764307u);r4=p;pc=t;goto out;}
L57f4d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764319u,5764314u);r4=p;pc=t;goto out;}
L57f4df:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5764319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5764323u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764330u);r4=p;}
ST(u32,4,(44u+r4),r0,5764331u);
r0=LD(u32,4,(144u+r4),5764335u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764344u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764350u,5764345u);r4=p;pc=t;goto out;}
L57f4fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764357u,5764352u);r4=p;pc=t;goto out;}
L57f505:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5764357u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5764361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764366u);r4=p;}
ST(u32,4,(72u+r4),r0,5764367u);
r0=LD(u32,4,(120u+r4),5764371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764376u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5764382u,5764377u);r4=p;pc=t;goto out;}
L57f51e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5764389u,5764384u);r4=p;pc=t;goto out;}
L57f525:steps+=13;
r1=LD(u32,4,(12u+r4),5764389u);
r7=LD(u32,4,(108u+r4),5764393u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5764397u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(44u+r4),5764409u);
ST(u32,4,(28u+r4),r2,5764413u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57f975;
L57f554:steps+=6;
r6=LD(u32,4,(64u+r4),5764436u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r1,5764452u);
ST(u32,4,(64u+r4),r6,5764456u);
r4=(0u+r4);
L57f570:steps+=5;
r2=LD(u32,4,(104u+r4),5764464u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,5764473u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5764485u,5764480u);r4=p;pc=t;goto out;}
L57f585:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5764494u,5764489u);r4=p;pc=t;goto out;}
L57f58e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5764499u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(168u+r4),r0,5764504u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f5b7;
L57f5aa:steps+=4;
r0=LD(u32,4,(60u+r4),5764522u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5764526u);
ST(u32,4,(16u+r4),r0,5764529u);
goto L57f5bf;
L57f5b7:steps+=1;
ST(u32,4,(16u+r4),0u,5764535u);
L57f5bf:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f5d4;
L57f5c6:steps+=4;
r0=LD(u32,4,(60u+r4),5764550u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5764554u);
ST(u32,4,(52u+r4),r0,5764558u);
goto L57f5dc;
L57f5d4:steps+=1;
ST(u32,4,(52u+r4),0u,5764564u);
L57f5dc:steps+=4;
r0=LD(u32,4,(96u+r4),5764572u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f5f6;
L57f5e6:steps+=4;
r2=LD(u32,4,(60u+r4),5764582u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5764586u);
ST(u32,4,(160u+r4),r2,5764589u);
goto L57f601;
L57f5f6:steps+=1;
ST(u32,4,(160u+r4),0u,5764598u);
L57f601:steps+=4;
r2=LD(u32,4,(96u+r4),5764609u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5764617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f619;
L57f60f:steps+=3;
r2=LD(u32,4,(60u+r4),5764623u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5764627u);
goto L57f61b;
L57f619:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L57f61b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),5764635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),5764653u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,5764666u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5764689u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5764697u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(52u+r4),5764714u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(160u+r4),5764729u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,5764759u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(160u+r4),5764776u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5764794u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5764809u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,5764825u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(160u+r4),5764834u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(24u+r4),5764848u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(52u+r4),5764855u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),5764860u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(168u+r4),r7,5764868u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5764877u);
L57f711:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(160u+r4),5764889u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(168u+r4),5764902u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5764916u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(52u+r4),5764923u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),5764940u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(168u+r4),5764969u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5764984u);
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
if((cf|zf))goto L57f910;
L57f79e:steps+=40;
r6=LD(u32,4,(76u+r4),5765022u);
r3=LD(u32,4,(40u+r4),5765026u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(48u+r4),5765046u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),5765079u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f904;
L57f832:steps+=59;
r0=LD(u32,4,(28u+r4),5765170u);
r0=LD(u32,4,(0u+r0),5765174u);
r6=r0;
ST(u32,4,(168u+r4),r0,5765178u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5765237u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5765237u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r7,5765239u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(168u+r4),5765268u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5765298u;if(X->exec(X->cpu,1,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5765298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(168u+r4),5765320u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),5765348u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5765355u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5765355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),5765370u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5765376u);
goto L57f910;
L57f904:steps+=3;
r2=LD(u32,4,(28u+r4),5765380u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5765390u);
L57f910:steps+=18;
r1=LD(u32,4,(236u+r4),5765392u);
r0=LD(u32,4,(232u+r4),5765399u);
{u32 x=LD(u32,4,(48u+r4),5765406u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5765406u);}
{u32 x=LD(u32,4,(76u+r4),5765410u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5765410u);}
r6=LD(u32,4,(64u+r4),5765414u);
r1=LD(u32,4,(12u+r4),5765418u);
r2=LD(u32,4,(224u+r4),5765422u);
r0=LD(u32,4,(220u+r4),5765429u);
{u32 x=r6,y=(LD(u32,4,(240u+r4),5765436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5765443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),5765450u);
{u32 x=LD(u32,4,(28u+r4),5765457u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5765457u);}
{u32 x=LD(u32,4,(32u+r4),5765462u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5765462u);}
{u32 x=LD(u32,4,(40u+r4),5765466u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5765466u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,5765472u);
ST(u32,4,(12u+r4),r1,5765476u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5764464u;goto out_flags;}goto L57f570;}
L57f96e:steps+=1;
r6=LD(u32,4,(244u+r4),5765486u);
L57f975:steps+=24;
r0=LD(u32,4,(264u+r4),5765493u);
{u32 x=LD(u32,4,(36u+r4),5765500u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5765500u);}
r1=LD(u32,4,(20u+r4),5765504u);
{u32 x=LD(u32,4,(44u+r4),5765508u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5765508u);}
r2=LD(u32,4,(272u+r4),5765512u);
r1=LD(u32,4,(268u+r4),5765519u);
{u32 x=LD(u32,4,(128u+r4),5765526u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5765526u);}
{u32 x=LD(u32,4,(100u+r4),5765533u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5765533u);}
r2=LD(u32,4,(276u+r4),5765537u);
r1=LD(u32,4,(280u+r4),5765544u);
{u32 x=LD(u32,4,(124u+r4),5765551u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5765551u);}
{u32 x=LD(u32,4,(92u+r4),5765555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5765555u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(148u+r4),5765561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5765572u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5765572u);}
r0=LD(u32,4,(260u+r4),5765576u);
{u32 x=LD(u32,4,(132u+r4),5765583u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5765583u);}
r0=LD(u32,4,(284u+r4),5765590u);
{u32 x=LD(u32,4,(88u+r4),5765597u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5765597u);}
{u32 x=LD(u32,4,(56u+r4),5765601u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,5765606u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5764144u;goto out_flags;}goto L57f430;}
L57f9f3:steps+=1;
goto L580048;
L57f9f8:steps+=1;
if(((sf^of)|zf))goto L580048;
L57f9fe:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5765630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580048;
L57fa09:steps+=29;
r0=LD(u32,4,(232u+r4),5765641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5765649u);
r0=LD(u32,4,(236u+r4),5765656u);
ST(u32,4,(204u+r4),r2,5765663u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5765671u);
r0=LD(u32,4,(224u+r4),5765678u);
ST(u32,4,(180u+r4),r2,5765685u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5765693u);
r0=LD(u32,4,(220u+r4),5765700u);
ST(u32,4,(196u+r4),r2,5765707u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5765715u);
r0=LD(u32,4,(240u+r4),5765722u);
ST(u32,4,(212u+r4),r2,5765729u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5765737u);
r0=LD(u32,4,(228u+r4),5765744u);
ST(u32,4,(140u+r4),r2,5765751u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,5765759u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5765775u);
ST(u32,4,(48u+r4),r2,5765779u);
ST(u32,4,(76u+r4),r1,5765783u);
goto L57faa0;
L57faa0:steps+=15;
r0=LD(u32,4,(76u+r4),5765792u);
r1=LD(u32,4,(200u+r4),5765796u);
{u32 x=LD(u32,4,(56u+r4),5765803u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5765803u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5765813u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765825u);r4=p;}
r7=r0;
r0=LD(u32,4,(208u+r4),5765828u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5765837u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5765843u,5765838u);r4=p;pc=t;goto out;}
L57fad3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5765850u,5765845u);r4=p;pc=t;goto out;}
L57fada:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5765850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5765857u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765865u);r4=p;}
ST(u32,4,(52u+r4),r0,5765866u);
r0=LD(u32,4,(184u+r4),5765870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765878u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5765884u,5765879u);r4=p;pc=t;goto out;}
L57fafc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5765891u,5765886u);r4=p;pc=t;goto out;}
L57fb03:steps+=9;
r1=LD(u32,4,(196u+r4),5765891u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5765898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5765905u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5765914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765915u);r4=p;}
ST(u32,4,(52u+r4),r0,5765916u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5765925u,5765920u);r4=p;pc=t;goto out;}
L57fb25:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5765932u,5765927u);r4=p;pc=t;goto out;}
L57fb2c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5765932u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5765936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765943u);r4=p;}
ST(u32,4,(44u+r4),r0,5765944u);
r0=LD(u32,4,(216u+r4),5765948u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5765957u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5765963u,5765958u);r4=p;pc=t;goto out;}
L57fb4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5765970u,5765965u);r4=p;pc=t;goto out;}
L57fb52:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5765970u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5765974u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765982u);r4=p;}
ST(u32,4,(40u+r4),r0,5765983u);
r0=LD(u32,4,(144u+r4),5765987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765995u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5766001u,5765996u);r4=p;pc=t;goto out;}
L57fb71:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5766008u,5766003u);r4=p;pc=t;goto out;}
L57fb78:steps+=9;
r1=LD(u32,4,(116u+r4),5766008u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5766012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5766016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5766022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5766023u);r4=p;}
ST(u32,4,(28u+r4),r0,5766024u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5766033u,5766028u);r4=p;pc=t;goto out;}
L57fb91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5766040u,5766035u);r4=p;pc=t;goto out;}
L57fb98:steps+=13;
r1=LD(u32,4,(248u+r4),5766040u);
r7=LD(u32,4,(108u+r4),5766047u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5766051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(16u+r4),r2,5766063u);
r2=LD(u32,4,(48u+r4),5766067u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57ffca;
L57fbca:steps+=6;
r6=LD(u32,4,(12u+r4),5766090u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(164u+r4),r1,5766106u);
ST(u32,4,(168u+r4),r6,5766113u);
goto L57fbf0;
L57fbf0:steps+=5;
r3=LD(u32,4,(104u+r4),5766128u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(80u+r4),r2,5766137u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5766146u,5766141u);r4=p;pc=t;goto out;}
L57fc02:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5766155u,5766150u);r4=p;pc=t;goto out;}
L57fc0b:steps+=8;
ST(u32,4,(248u+r4),r0,5766155u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5766165u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57fc35;
L57fc25:steps+=4;
r7=LD(u32,4,(60u+r4),5766181u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5766185u);
ST(u32,4,(160u+r4),r7,5766188u);
goto L57fc40;
L57fc35:steps+=1;
ST(u32,4,(160u+r4),0u,5766197u);
L57fc40:steps+=3;
r7=(1u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57fc55;
L57fc47:steps+=4;
r7=LD(u32,4,(60u+r4),5766215u);
r7=LD(u32,4,(4u+r7+(r0<<2)),5766219u);
ST(u32,4,(52u+r4),r7,5766223u);
goto L57fc5d;
L57fc55:steps+=1;
ST(u32,4,(52u+r4),0u,5766229u);
L57fc5d:steps+=4;
r7=LD(u32,4,(96u+r4),5766237u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57fc74;
L57fc67:steps+=4;
r3=LD(u32,4,(60u+r4),5766247u);
r3=LD(u32,4,(0u+r3+(r7<<2)),5766251u);
ST(u32,4,(28u+r4),r3,5766254u);
goto L57fc7c;
L57fc74:steps+=1;
ST(u32,4,(28u+r4),0u,5766260u);
L57fc7c:steps+=4;
r3=LD(u32,4,(96u+r4),5766268u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(104u+r4),5766276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57fc98;
L57fc8a:steps+=4;
r0=LD(u32,4,(60u+r4),5766282u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5766286u);
ST(u32,4,(24u+r4),r0,5766290u);
goto L57fca0;
L57fc98:steps+=1;
ST(u32,4,(24u+r4),0u,5766296u);
L57fca0:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),5766304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(160u+r4),5766311u);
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
r0=LD(u32,4,(24u+r4),5766370u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(52u+r4),5766380u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(28u+r4),5766396u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(28u+r4),5766417u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(52u+r4),5766446u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),5766464u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),5766485u);
ST(u32,4,(12u+r4),r1,5766489u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(28u+r4),5766502u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(52u+r4),5766517u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(160u+r4),5766532u);
L57fd8b:steps+=31;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5766550u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5766555u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(28u+r4),5766573u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(52u+r4),5766583u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(160u+r4),5766593u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5766614u);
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
if((cf|zf))goto L57ff5c;
L57fdfc:steps+=40;
r6=LD(u32,4,(44u+r4),5766652u);
r3=LD(u32,4,(32u+r4),5766656u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(36u+r4),5766676u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5766709u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57ff50;
L57fe90:steps+=59;
r0=LD(u32,4,(16u+r4),5766800u);
r0=LD(u32,4,(0u+r0),5766804u);
r6=r0;
ST(u32,4,(12u+r4),r0,5766808u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5766864u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5766864u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r7,5766866u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(12u+r4),5766892u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5766919u;if(X->exec(X->cpu,1,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5766919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(12u+r4),5766938u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5766963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5766967u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5766967u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),5766982u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5766988u);
goto L57ff5c;
L57ff50:steps+=3;
r2=LD(u32,4,(16u+r4),5766992u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5767002u);
L57ff5c:steps+=18;
r1=LD(u32,4,(236u+r4),5767004u);
r0=LD(u32,4,(232u+r4),5767011u);
{u32 x=LD(u32,4,(36u+r4),5767018u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5767018u);}
r2=LD(u32,4,(224u+r4),5767022u);
{u32 x=LD(u32,4,(44u+r4),5767029u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5767029u);}
r6=LD(u32,4,(168u+r4),5767033u);
r1=LD(u32,4,(164u+r4),5767040u);
{u32 x=LD(u32,4,(40u+r4),5767047u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5767047u);}
r0=LD(u32,4,(220u+r4),5767051u);
{u32 x=r6,y=(LD(u32,4,(240u+r4),5767058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5767065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),5767072u);
{u32 x=LD(u32,4,(16u+r4),5767076u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5767076u);}
{u32 x=LD(u32,4,(32u+r4),5767081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5767081u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,5767087u);
ST(u32,4,(164u+r4),r1,5767094u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5766128u;goto out_flags;}goto L57fbf0;}
L57ffc3:steps+=1;
r6=LD(u32,4,(244u+r4),5767107u);
L57ffca:steps+=9;
r0=LD(u32,4,(264u+r4),5767114u);
{u32 x=LD(u32,4,(48u+r4),5767121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5767121u);}
r1=LD(u32,4,(20u+r4),5767125u);
{u32 x=LD(u32,4,(76u+r4),5767129u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5767129u);}
r2=LD(u32,4,(272u+r4),5767133u);
r1=LD(u32,4,(268u+r4),5767140u);
{u32 x=LD(u32,4,(128u+r4),5767147u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5767147u);}
{u32 x=LD(u32,4,(100u+r4),5767154u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5767154u);}
r2=LD(u32,4,(276u+r4),5767158u);
L57fffd:steps+=15;
r1=LD(u32,4,(280u+r4),5767165u);
{u32 x=LD(u32,4,(124u+r4),5767172u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5767172u);}
{u32 x=LD(u32,4,(92u+r4),5767176u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5767176u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(148u+r4),5767182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5767193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5767193u);}
r0=LD(u32,4,(260u+r4),5767197u);
{u32 x=LD(u32,4,(132u+r4),5767204u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5767204u);}
r0=LD(u32,4,(284u+r4),5767211u);
{u32 x=LD(u32,4,(88u+r4),5767218u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5767218u);}
{u32 x=LD(u32,4,(56u+r4),5767222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,5767227u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5765792u;goto out_flags;}goto L57faa0;}
goto L580048;
L580000:steps+=16;
{u32 x=LD(u8,1,(0u+r1),5767168u),y=(((r0>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,5767168u);}
{u32 x=LD(u8,1,(0u+r0),5767170u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5767170u);}
{u32 x=LD(u32,4,(124u+r4),5767172u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5767172u);}
{u32 x=LD(u32,4,(92u+r4),5767176u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5767176u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(148u+r4),5767182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),5767193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5767193u);}
r0=LD(u32,4,(260u+r4),5767197u);
{u32 x=LD(u32,4,(132u+r4),5767204u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5767204u);}
r0=LD(u32,4,(284u+r4),5767211u);
{u32 x=LD(u32,4,(88u+r4),5767218u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5767218u);}
{u32 x=LD(u32,4,(56u+r4),5767222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,5767227u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5765792u;goto out_flags;}goto L57faa0;}
L580048:steps+=4;
r0=LD(u32,4,(68u+r4),5767240u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),5767244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5767251u);
if(zf)goto L580da1;
L58005d:steps+=13;
r0=LD(u32,4,(72u+r4),5767261u);
r1=LD(u32,4,(4u+r0),5767265u);
r7=LD(u32,4,(0u+r0),5767268u);
r3=LD(u32,4,(188u+r4),5767270u);
r0=LD(u32,4,(4u+r3),5767277u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767284u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5767285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5767290u);r4=p;}
ST(u32,4,(96u+r4),r1,5767292u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5767301u,5767296u);r4=p;pc=t;goto out;}
L580085:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(68u+r4),r0,5767305u);
r0=LD(u32,4,(0u+r3),5767309u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767315u);r4=p;}
r0=LD(u32,4,(76u+r4),5767316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767321u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767327u,5767322u);r4=p;pc=t;goto out;}
L58009f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767334u,5767329u);r4=p;pc=t;goto out;}
L5800a6:steps+=8;
r1=r0;
r0=LD(u32,4,(152u+r4),5767336u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5767346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r4),r1,5767350u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5767357u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5767357u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767366u,5767361u);r4=p;pc=t;goto out;}
L5800c6:steps+=5;
r1=r0;
r0=LD(u32,4,(156u+r4),5767368u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L580734;
L5800d9:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5767385u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580da1;
L5800e4:steps+=31;
r0=LD(u32,4,(232u+r4),5767396u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5767404u);
r0=LD(u32,4,(236u+r4),5767411u);
ST(u32,4,(204u+r4),r2,5767418u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5767426u);
r0=LD(u32,4,(224u+r4),5767433u);
ST(u32,4,(180u+r4),r2,5767440u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5767448u);
r0=LD(u32,4,(220u+r4),5767455u);
ST(u32,4,(196u+r4),r2,5767462u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5767470u);
r0=LD(u32,4,(240u+r4),5767477u);
ST(u32,4,(212u+r4),r2,5767484u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5767492u);
r0=LD(u32,4,(228u+r4),5767499u);
ST(u32,4,(140u+r4),r2,5767506u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,5767520u);
r2=LD(u32,4,(148u+r4),5767524u);
ST(u32,4,(112u+r4),r0,5767531u);
ST(u32,4,(48u+r4),r1,5767535u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,5767552u);
ST(u32,4,(32u+r4),r1,5767556u);
L580188:steps+=15;
r0=LD(u32,4,(32u+r4),5767560u);
{u32 x=LD(u32,4,(56u+r4),5767564u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5767564u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5767574u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(204u+r4),5767583u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767590u);r4=p;}
r7=r0;
r0=LD(u32,4,(204u+r4),5767593u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767602u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767608u,5767603u);r4=p;pc=t;goto out;}
L5801b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767615u,5767610u);r4=p;pc=t;goto out;}
L5801bf:steps+=9;
r1=LD(u32,4,(180u+r4),5767615u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5767622u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5767629u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767639u);r4=p;}
ST(u32,4,(168u+r4),r0,5767640u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767652u,5767647u);r4=p;pc=t;goto out;}
L5801e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767659u,5767654u);r4=p;pc=t;goto out;}
L5801eb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5767659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5767666u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767673u);r4=p;}
ST(u32,4,(48u+r4),r0,5767674u);
r0=LD(u32,4,(200u+r4),5767678u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767687u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767693u,5767688u);r4=p;pc=t;goto out;}
L58020d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767700u,5767695u);r4=p;pc=t;goto out;}
L580214:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),5767700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),5767704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767712u);r4=p;}
ST(u32,4,(44u+r4),r0,5767713u);
r0=LD(u32,4,(216u+r4),5767717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767725u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767731u,5767726u);r4=p;pc=t;goto out;}
L580233:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767738u,5767733u);r4=p;pc=t;goto out;}
L58023a:steps+=9;
r1=LD(u32,4,(140u+r4),5767738u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5767745u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5767749u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767758u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767759u);r4=p;}
ST(u32,4,(56u+r4),r0,5767760u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767769u,5767764u);r4=p;pc=t;goto out;}
L580259:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767776u,5767771u);r4=p;pc=t;goto out;}
L580260:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5767776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5767780u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767784u);r4=p;}
ST(u32,4,(84u+r4),r0,5767785u);
r0=LD(u32,4,(120u+r4),5767789u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767795u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5767801u,5767796u);r4=p;pc=t;goto out;}
L580279:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5767808u,5767803u);r4=p;pc=t;goto out;}
L580280:steps+=13;
r1=LD(u32,4,(68u+r4),5767808u);
r7=LD(u32,4,(108u+r4),5767812u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5767816u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(52u+r4),r2,5767828u);
r2=LD(u32,4,(48u+r4),5767832u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5806b3;
L5802af:steps+=6;
r3=LD(u32,4,(80u+r4),5767855u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,5767871u);
ST(u32,4,(64u+r4),r3,5767878u);
r3=(0u+r3);
L5802d0:steps+=5;
r7=LD(u32,4,(104u+r4),5767888u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,5767897u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5767909u,5767904u);r4=p;pc=t;goto out;}
L5802e5:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5767918u,5767913u);r4=p;pc=t;goto out;}
L5802ee:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5767923u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(68u+r4),r0,5767928u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580314;
L580307:steps+=4;
r0=LD(u32,4,(60u+r4),5767943u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5767947u);
ST(u32,4,(24u+r4),r0,5767950u);
goto L58031c;
L580314:steps+=1;
ST(u32,4,(24u+r4),0u,5767956u);
L58031c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580331;
L580323:steps+=4;
r0=LD(u32,4,(60u+r4),5767971u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5767975u);
ST(u32,4,(28u+r4),r0,5767979u);
goto L580339;
L580331:steps+=1;
ST(u32,4,(28u+r4),0u,5767985u);
L580339:steps+=4;
r0=LD(u32,4,(96u+r4),5767993u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580350;
L580343:steps+=4;
r7=LD(u32,4,(60u+r4),5768003u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5768007u);
ST(u32,4,(16u+r4),r7,5768010u);
goto L580358;
L580350:steps+=1;
ST(u32,4,(16u+r4),0u,5768016u);
L580358:steps+=4;
r7=LD(u32,4,(96u+r4),5768024u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5768032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580370;
L580366:steps+=3;
r2=LD(u32,4,(60u+r4),5768038u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5768042u);
goto L580372;
L580370:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L580372:steps+=64;
{u32 x=r1,y=(LD(u32,4,(68u+r4),5768050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5768065u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,5768078u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,5768089u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),5768108u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5768113u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),5768130u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),5768140u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,5768167u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5768187u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5768202u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5768220u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,5768236u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5768242u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(156u+r4),5768253u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),5768263u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5768268u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r7,5768273u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5768279u);
L58045b:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5768291u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),5768301u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),5768312u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),5768322u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),5768339u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),5768365u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5768377u);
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
if((cf|zf))goto L580645;
L5804e2:steps+=40;
r6=LD(u32,4,(152u+r4),5768418u);
r3=LD(u32,4,(40u+r4),5768425u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(44u+r4),5768445u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),5768478u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580639;
L580579:steps+=59;
r0=LD(u32,4,(52u+r4),5768569u);
r0=LD(u32,4,(0u+r0),5768573u);
r6=r0;
ST(u32,4,(20u+r4),r0,5768577u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5768633u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768633u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r7,5768635u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(20u+r4),5768661u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5768688u;if(X->exec(X->cpu,1,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768688u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),5768707u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5768732u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5768736u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(52u+r4),5768751u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5768757u);
goto L580645;
L580639:steps+=3;
r2=LD(u32,4,(52u+r4),5768761u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5768771u);
L580645:steps+=18;
r1=LD(u32,4,(236u+r4),5768773u);
r0=LD(u32,4,(232u+r4),5768780u);
{u32 x=LD(u32,4,(44u+r4),5768787u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5768787u);}
r2=LD(u32,4,(224u+r4),5768791u);
{u32 x=LD(u32,4,(152u+r4),5768798u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5768798u);}
r3=LD(u32,4,(64u+r4),5768805u);
r1=LD(u32,4,(168u+r4),5768809u);
{u32 x=LD(u32,4,(36u+r4),5768816u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5768816u);}
r0=LD(u32,4,(220u+r4),5768820u);
{u32 x=r3,y=(LD(u32,4,(240u+r4),5768827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5768834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),5768841u);
{u32 x=LD(u32,4,(52u+r4),5768848u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5768848u);}
{u32 x=LD(u32,4,(40u+r4),5768853u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5768853u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5768859u);
ST(u32,4,(168u+r4),r1,5768863u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5767888u;goto out_flags;}goto L5802d0;}
L5806ac:steps+=1;
r6=LD(u32,4,(244u+r4),5768876u);
L5806b3:steps+=22;
r0=LD(u32,4,(264u+r4),5768883u);
r1=LD(u32,4,(164u+r4),5768890u);
r2=LD(u32,4,(76u+r4),5768897u);
{u32 x=LD(u32,4,(32u+r4),5768901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5768901u);}
{u32 x=LD(u32,4,(48u+r4),5768905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5768905u);}
{u32 x=LD(u32,4,(108u+r4),5768909u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5768909u);}
r1=LD(u32,4,(260u+r4),5768913u);
r2=LD(u32,4,(268u+r4),5768920u);
{u32 x=LD(u32,4,(132u+r4),5768927u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5768927u);}
{u32 x=LD(u32,4,(100u+r4),5768934u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5768934u);}
r1=LD(u32,4,(284u+r4),5768938u);
r2=LD(u32,4,(280u+r4),5768945u);
{u32 x=LD(u32,4,(88u+r4),5768952u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5768952u);}
{u32 x=LD(u32,4,(92u+r4),5768956u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5768956u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r4),5768962u);
{u32 x=LD(u32,4,(128u+r4),5768969u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5768969u);}
r0=LD(u32,4,(276u+r4),5768976u);
{u32 x=LD(u32,4,(124u+r4),5768983u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5768983u);}
{u32 x=LD(u32,4,(56u+r4),5768987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,5768992u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5767560u;goto out_flags;}goto L580188;}
L58072d:steps+=6;
{u32 x=LD(u32,4,r4,5769005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5769006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5769007u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5769010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5769011u);r4+=4;goto out;}
L580734:steps+=1;
if(((sf^of)|zf))goto L580da1;
L58073a:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5769018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580da1;
L580745:steps+=32;
r0=LD(u32,4,(232u+r4),5769029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5769037u);
r0=LD(u32,4,(236u+r4),5769044u);
ST(u32,4,(204u+r4),r2,5769051u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5769059u);
r0=LD(u32,4,(224u+r4),5769066u);
ST(u32,4,(180u+r4),r2,5769073u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5769081u);
r0=LD(u32,4,(220u+r4),5769088u);
ST(u32,4,(196u+r4),r2,5769095u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5769103u);
r0=LD(u32,4,(240u+r4),5769110u);
ST(u32,4,(212u+r4),r2,5769117u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5769125u);
r0=LD(u32,4,(228u+r4),5769132u);
ST(u32,4,(140u+r4),r2,5769139u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5769147u);
r0=LD(u32,4,(148u+r4),5769151u);
ST(u32,4,(116u+r4),r2,5769158u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5769181u);
ST(u32,4,(32u+r4),r0,5769185u);
ST(u32,4,(48u+r4),r1,5769189u);
r4=(0u+r4);
L5807f0:steps+=15;
r0=LD(u32,4,(48u+r4),5769200u);
r1=LD(u32,4,(204u+r4),5769204u);
{u32 x=LD(u32,4,(56u+r4),5769211u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5769211u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5769221u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(200u+r4),5769230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769237u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769241u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769242u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769248u,5769243u);r4=p;pc=t;goto out;}
L580820:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769255u,5769250u);r4=p;pc=t;goto out;}
L580827:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5769255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5769262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769269u);r4=p;}
ST(u32,4,(156u+r4),r0,5769270u);
r0=LD(u32,4,(184u+r4),5769277u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769286u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769292u,5769287u);r4=p;pc=t;goto out;}
L58084c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769299u,5769294u);r4=p;pc=t;goto out;}
L580853:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),5769299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5769306u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769314u);r4=p;}
ST(u32,4,(52u+r4),r0,5769315u);
r0=LD(u32,4,(200u+r4),5769319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769327u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769333u,5769328u);r4=p;pc=t;goto out;}
L580875:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769340u,5769335u);r4=p;pc=t;goto out;}
L58087c:steps+=9;
r1=LD(u32,4,(212u+r4),5769340u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5769347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5769351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769361u);r4=p;}
ST(u32,4,(52u+r4),r0,5769362u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769371u,5769366u);r4=p;pc=t;goto out;}
L58089b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769378u,5769373u);r4=p;pc=t;goto out;}
L5808a2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5769378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5769382u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769389u);r4=p;}
ST(u32,4,(44u+r4),r0,5769390u);
r0=LD(u32,4,(144u+r4),5769394u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769402u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769403u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769409u,5769404u);r4=p;pc=t;goto out;}
L5808c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769416u,5769411u);r4=p;pc=t;goto out;}
L5808c8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5769416u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5769420u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769425u);r4=p;}
ST(u32,4,(88u+r4),r0,5769426u);
r0=LD(u32,4,(120u+r4),5769430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769435u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5769441u,5769436u);r4=p;pc=t;goto out;}
L5808e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5769448u,5769443u);r4=p;pc=t;goto out;}
L5808e8:steps+=13;
r1=LD(u32,4,(68u+r4),5769448u);
r7=LD(u32,4,(108u+r4),5769452u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5769456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(28u+r4),r2,5769468u);
r2=LD(u32,4,(32u+r4),5769472u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580d27;
L580917:steps+=5;
r3=LD(u32,4,(80u+r4),5769495u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,5769511u);
ST(u32,4,(64u+r4),r3,5769518u);
L580932:steps+=5;
r7=LD(u32,4,(104u+r4),5769522u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,5769531u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5769543u,5769538u);r4=p;pc=t;goto out;}
L580947:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5769552u,5769547u);r4=p;pc=t;goto out;}
L580950:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5769557u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(68u+r4),r0,5769562u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580976;
L580969:steps+=4;
r0=LD(u32,4,(60u+r4),5769577u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5769581u);
ST(u32,4,(24u+r4),r0,5769584u);
goto L58097e;
L580976:steps+=1;
ST(u32,4,(24u+r4),0u,5769590u);
L58097e:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580993;
L580985:steps+=4;
r0=LD(u32,4,(60u+r4),5769605u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5769609u);
ST(u32,4,(16u+r4),r0,5769613u);
goto L58099b;
L580993:steps+=1;
ST(u32,4,(16u+r4),0u,5769619u);
L58099b:steps+=4;
r0=LD(u32,4,(96u+r4),5769627u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5809b5;
L5809a5:steps+=4;
r7=LD(u32,4,(60u+r4),5769637u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5769641u);
ST(u32,4,(148u+r4),r7,5769644u);
goto L5809c0;
L5809b5:steps+=1;
ST(u32,4,(148u+r4),0u,5769653u);
L5809c0:steps+=4;
r7=LD(u32,4,(96u+r4),5769664u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),5769672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5809d8;
L5809ce:steps+=3;
r2=LD(u32,4,(60u+r4),5769678u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5769682u);
goto L5809da;
L5809d8:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5809da:steps+=64;
{u32 x=r1,y=(LD(u32,4,(68u+r4),5769690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5769705u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,5769718u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,5769729u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),5769748u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5769753u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),5769770u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(148u+r4),5769780u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,5769810u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(148u+r4),5769830u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5769848u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5769866u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,5769882u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(148u+r4),5769888u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(156u+r4),5769902u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5769912u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5769917u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r7,5769922u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5769928u);
L580acc:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(148u+r4),5769940u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),5769953u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),5769964u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5769974u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),5769991u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),5770017u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5770029u);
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
if((cf|zf))goto L580cb9;
L580b56:steps+=40;
r6=LD(u32,4,(152u+r4),5770070u);
r3=LD(u32,4,(40u+r4),5770077u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(44u+r4),5770097u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),5770130u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580cad;
L580bed:steps+=59;
r0=LD(u32,4,(28u+r4),5770221u);
r0=LD(u32,4,(0u+r0),5770225u);
r6=r0;
ST(u32,4,(20u+r4),r0,5770229u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5770285u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5770285u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r7,5770287u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(20u+r4),5770313u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5770340u;if(X->exec(X->cpu,1,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5770340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),5770359u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5770384u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5770388u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5770388u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),5770403u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5770409u);
goto L580cb9;
L580cad:steps+=3;
r2=LD(u32,4,(28u+r4),5770413u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5770423u);
L580cb9:steps+=18;
r1=LD(u32,4,(236u+r4),5770425u);
r0=LD(u32,4,(232u+r4),5770432u);
{u32 x=LD(u32,4,(44u+r4),5770439u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5770439u);}
r2=LD(u32,4,(224u+r4),5770443u);
{u32 x=LD(u32,4,(152u+r4),5770450u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5770450u);}
r3=LD(u32,4,(64u+r4),5770457u);
r1=LD(u32,4,(168u+r4),5770461u);
{u32 x=LD(u32,4,(36u+r4),5770468u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5770468u);}
r0=LD(u32,4,(220u+r4),5770472u);
{u32 x=r3,y=(LD(u32,4,(240u+r4),5770479u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5770486u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),5770493u);
{u32 x=LD(u32,4,(28u+r4),5770500u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5770500u);}
{u32 x=LD(u32,4,(40u+r4),5770505u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5770505u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5770511u);
ST(u32,4,(168u+r4),r1,5770515u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5769522u;goto out_flags;}goto L580932;}
L580d20:steps+=1;
r6=LD(u32,4,(244u+r4),5770528u);
L580d27:steps+=22;
r0=LD(u32,4,(264u+r4),5770535u);
r1=LD(u32,4,(164u+r4),5770542u);
r2=LD(u32,4,(76u+r4),5770549u);
{u32 x=LD(u32,4,(32u+r4),5770553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5770553u);}
{u32 x=LD(u32,4,(48u+r4),5770557u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5770557u);}
{u32 x=LD(u32,4,(108u+r4),5770561u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5770561u);}
r1=LD(u32,4,(260u+r4),5770565u);
r2=LD(u32,4,(268u+r4),5770572u);
{u32 x=LD(u32,4,(132u+r4),5770579u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5770579u);}
{u32 x=LD(u32,4,(100u+r4),5770586u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5770586u);}
r1=LD(u32,4,(284u+r4),5770590u);
r2=LD(u32,4,(280u+r4),5770597u);
{u32 x=LD(u32,4,(88u+r4),5770604u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5770604u);}
{u32 x=LD(u32,4,(92u+r4),5770608u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5770608u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r4),5770614u);
{u32 x=LD(u32,4,(128u+r4),5770621u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5770621u);}
r0=LD(u32,4,(276u+r4),5770628u);
{u32 x=LD(u32,4,(124u+r4),5770635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5770635u);}
{u32 x=LD(u32,4,(56u+r4),5770639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,5770644u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5769200u;goto out_flags;}goto L5807f0;}
L580da1:steps+=6;
{u32 x=LD(u32,4,r4,5770657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5770658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5770659u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5770662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5770663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f580db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770672u:goto L580db0;
case 5770762u:goto L580e0a;
case 5770770u:goto L580e12;
case 5770778u:goto L580e1a;
case 5770795u:goto L580e2b;
case 5770803u:goto L580e33;
case 5770813u:goto L580e3d;
case 5771020u:goto L580f0c;
case 5771056u:goto L580f30;
case 5771090u:goto L580f52;
case 5771097u:goto L580f59;
case 5771133u:goto L580f7d;
case 5771140u:goto L580f84;
case 5771176u:goto L580fa8;
case 5771183u:goto L580faf;
case 5771219u:goto L580fd3;
case 5771226u:goto L580fda;
case 5771256u:goto L580ff8;
case 5771263u:goto L580fff;
case 5771299u:goto L581023;
case 5771306u:goto L58102a;
case 5771342u:goto L58104e;
case 5771349u:goto L581055;
case 5771406u:goto L58108e;
case 5771413u:goto L581095;
case 5771439u:goto L5810af;
case 5771477u:goto L5810d5;
case 5771484u:goto L5810dc;
case 5771523u:goto L581103;
case 5771530u:goto L58110a;
case 5771569u:goto L581131;
case 5771576u:goto L581138;
case 5771615u:goto L58115f;
case 5771622u:goto L581166;
case 5771661u:goto L58118d;
case 5771668u:goto L581194;
case 5771707u:goto L5811bb;
case 5771714u:goto L5811c2;
case 5771753u:goto L5811e9;
case 5771760u:goto L5811f0;
case 5771791u:goto L58120f;
case 5771826u:goto L581232;
case 5771833u:goto L581239;
case 5771879u:goto L581267;
case 5771886u:goto L58126e;
case 5771920u:goto L581290;
case 5771927u:goto L581297;
case 5771973u:goto L5812c5;
case 5771980u:goto L5812cc;
case 5772014u:goto L5812ee;
case 5772021u:goto L5812f5;
case 5772067u:goto L581323;
case 5772074u:goto L58132a;
case 5772108u:goto L58134c;
case 5772115u:goto L581353;
case 5772161u:goto L581381;
case 5772168u:goto L581388;
case 5772202u:goto L5813aa;
case 5772209u:goto L5813b1;
case 5772255u:goto L5813df;
case 5772262u:goto L5813e6;
case 5772296u:goto L581408;
case 5772303u:goto L58140f;
case 5772349u:goto L58143d;
case 5772356u:goto L581444;
case 5772406u:goto L581476;
case 5772441u:goto L581499;
case 5772454u:goto L5814a6;
case 5772461u:goto L5814ad;
case 5772482u:goto L5814c2;
case 5772489u:goto L5814c9;
case 5772513u:goto L5814e1;
case 5772524u:goto L5814ec;
case 5772685u:goto L58158d;
case 5772734u:goto L5815be;
case 5772741u:goto L5815c5;
case 5772772u:goto L5815e4;
case 5772779u:goto L5815eb;
case 5772810u:goto L58160a;
case 5772817u:goto L581611;
case 5772848u:goto L581630;
case 5772855u:goto L581637;
case 5772883u:goto L581653;
case 5772890u:goto L58165a;
case 5772915u:goto L581673;
case 5772922u:goto L58167a;
case 5772969u:goto L5816a9;
case 5772976u:goto L5816b0;
case 5773008u:goto L5816d0;
case 5773020u:goto L5816dc;
case 5773022u:goto L5816de;
case 5773040u:goto L5816f0;
case 5773159u:goto L581767;
case 5773411u:goto L581863;
case 5773413u:goto L581865;
case 5773421u:goto L58186d;
case 5773506u:goto L5818c2;
case 5773614u:goto L58192e;
case 5773619u:goto L581933;
case 5773625u:goto L581939;
case 5773636u:goto L581944;
case 5773798u:goto L5819e6;
case 5773847u:goto L581a17;
case 5773854u:goto L581a1e;
case 5773885u:goto L581a3d;
case 5773892u:goto L581a44;
case 5773923u:goto L581a63;
case 5773930u:goto L581a6a;
case 5773961u:goto L581a89;
case 5773968u:goto L581a90;
case 5773996u:goto L581aac;
case 5774003u:goto L581ab3;
case 5774028u:goto L581acc;
case 5774035u:goto L581ad3;
case 5774085u:goto L581b05;
case 5774096u:goto L581b10;
case 5774128u:goto L581b30;
case 5774140u:goto L581b3c;
case 5774142u:goto L581b3e;
case 5774160u:goto L581b50;
case 5774279u:goto L581bc7;
case 5774522u:goto L581cba;
case 5774524u:goto L581cbc;
case 5774532u:goto L581cc4;
case 5774623u:goto L581d1f;
case 5774731u:goto L581d8b;
case 5774755u:goto L581da3;
case 5774791u:goto L581dc7;
case 5774823u:goto L581de7;
case 5774830u:goto L581dee;
case 5774860u:goto L581e0c;
case 5774876u:goto L581e1c;
case 5774887u:goto L581e27;
case 5775049u:goto L581ec9;
case 5775098u:goto L581efa;
case 5775105u:goto L581f01;
case 5775139u:goto L581f23;
case 5775146u:goto L581f2a;
case 5775177u:goto L581f49;
case 5775184u:goto L581f50;
case 5775215u:goto L581f6f;
case 5775222u:goto L581f76;
case 5775247u:goto L581f8f;
case 5775254u:goto L581f96;
case 5775279u:goto L581faf;
case 5775286u:goto L581fb6;
case 5775333u:goto L581fe5;
case 5775367u:goto L582007;
case 5775379u:goto L582013;
case 5775381u:goto L582015;
case 5775399u:goto L582027;
case 5775522u:goto L5820a2;
case 5775756u:goto L58218c;
case 5775758u:goto L58218e;
case 5775766u:goto L582196;
case 5775770u:goto L58219a;
case 5775854u:goto L5821ee;
case 5775871u:goto L5821ff;
case 5775965u:goto L58225d;
case 5775972u:goto L582264;
case 5775978u:goto L58226a;
case 5775989u:goto L582275;
case 5776151u:goto L582317;
case 5776200u:goto L582348;
case 5776207u:goto L58234f;
case 5776241u:goto L582371;
case 5776248u:goto L582378;
case 5776279u:goto L582397;
case 5776286u:goto L58239e;
case 5776317u:goto L5823bd;
case 5776324u:goto L5823c4;
case 5776352u:goto L5823e0;
case 5776359u:goto L5823e7;
case 5776384u:goto L582400;
case 5776391u:goto L582407;
case 5776438u:goto L582436;
case 5776472u:goto L582458;
case 5776484u:goto L582464;
case 5776486u:goto L582466;
case 5776504u:goto L582478;
case 5776627u:goto L5824f3;
case 5776861u:goto L5825dd;
case 5776863u:goto L5825df;
case 5776871u:goto L5825e7;
case 5776875u:goto L5825eb;
case 5776959u:goto L58263f;
case 5777070u:goto L5826ae;
default:goto out_flags;}
L580db0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5770672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5770684u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(224u+r4),r0,5770690u);
r0=LD(u32,4,(20u+r5),5770697u);
r1=LD(u32,4,(16u+r0),5770700u);
r2=LD(u32,4,(20u+r0),5770703u);
r0=LD(u32,4,(0u+r0),5770706u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770709u);r4=p;}
ST(u32,4,(256u+r4),r0,5770710u);
r0=LD(u32,4,(8u+r5),5770717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770720u);r4=p;}
r7=LD(u32,4,(4u+r0),5770721u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5770724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r1,5770727u);
r1=(32u+r0);
ST(u32,4,(252u+r4),r2,5770737u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(64u+r4),r1,5770749u);
ST(u32,4,(164u+r4),r2,5770753u);
if(((sf^of)|zf))goto L580e12;
L580e0a:steps+=3;
r6=r1;
ST(u32,4,(64u+r4),r0,5770764u);
r1=r0;
L580e12:steps+=3;
r0=LD(u32,4,(4u+r1),5770770u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5770773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580e2b;
L580e1a:steps+=4;
ST(u32,4,(64u+r4),r2,5770778u);
ST(u32,4,(164u+r4),r1,5770782u);
r2=r1;
r1=LD(u32,4,(64u+r4),5770791u);
L580e2b:steps+=3;
r0=LD(u32,4,(4u+r6),5770795u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5770798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L580e3d;
L580e33:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(64u+r4),r0,5770807u);
r1=r0;
L580e3d:steps+=61;
r0=LD(u32,4,(24u+r5),5770813u);
r7=LD(u32,4,(8u+r6),5770816u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5770819u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5770825u);
r7=LD(u32,4,(4u+r0),5770828u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5770831u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5770838u);
r7=LD(u32,4,(8u+r0),5770841u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5770844u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5770851u);
r7=LD(u32,4,(12u+r0),5770854u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5770857u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5770864u);
r7=LD(u32,4,(8u+r1),5770867u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5770870u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5770876u);
r7=LD(u32,4,(12u+r1),5770879u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5770882u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5770889u);
r7=LD(u32,4,(16u+r1),5770892u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5770895u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5770902u);
r7=LD(u32,4,(12u+r0),5770905u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5770908u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5770915u);
r7=LD(u32,4,(8u+r2),5770918u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5770921u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5770927u);
r7=LD(u32,4,(12u+r2),5770930u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5770933u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5770940u);
r7=LD(u32,4,(16u+r2),5770943u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5770946u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5770953u);
r0=LD(u32,4,(12u+r0),5770956u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5770959u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5770966u);
r7=LD(u32,4,(4u+r6),5770969u);
ST(u32,4,(20u+r4),r0,5770972u);
r0=LD(u32,4,(4u+r2),5770976u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5770999u);
ST(u32,4,(48u+r4),r3,5771003u);
ST(u32,4,(204u+r4),r2,5771007u);
if(zf)goto L5826ae;
L580f0c:steps+=11;
r1=LD(u32,4,(4u+r1),5771020u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771027u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5771034u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5771042u);r4=p;}
ST(u32,4,(148u+r4),r1,5771044u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5771056u,5771051u);r4=p;pc=t;goto out;}
L580f30:steps+=13;
r1=LD(u32,4,(0u+r6),5771056u);
r7=r2;
r2=LD(u32,4,(164u+r4),5771060u);
r3=r0;
r0=LD(u32,4,(0u+r2),5771069u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771071u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771077u);r4=p;}
ST(u32,4,(132u+r4),r1,5771078u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771090u,5771085u);r4=p;pc=t;goto out;}
L580f52:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771097u,5771092u);r4=p;pc=t;goto out;}
L580f59:steps+=12;
r1=LD(u32,4,(8u+r6),5771097u);
ST(u32,4,(228u+r4),r0,5771100u);
r0=LD(u32,4,(164u+r4),5771107u);
r0=LD(u32,4,(8u+r0),5771114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771117u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771123u);r4=p;}
ST(u32,4,(40u+r4),r1,5771124u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771133u,5771128u);r4=p;pc=t;goto out;}
L580f7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771140u,5771135u);r4=p;pc=t;goto out;}
L580f84:steps+=12;
r2=LD(u32,4,(164u+r4),5771140u);
r1=LD(u32,4,(12u+r6),5771147u);
ST(u32,4,(244u+r4),r0,5771150u);
r0=LD(u32,4,(12u+r2),5771157u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771160u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771164u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771166u);r4=p;}
ST(u32,4,(68u+r4),r1,5771167u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771176u,5771171u);r4=p;pc=t;goto out;}
L580fa8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771183u,5771178u);r4=p;pc=t;goto out;}
L580faf:steps+=12;
r1=LD(u32,4,(16u+r6),5771183u);
ST(u32,4,(220u+r4),r0,5771186u);
r0=LD(u32,4,(164u+r4),5771193u);
r0=LD(u32,4,(16u+r0),5771200u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771203u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771207u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771209u);r4=p;}
ST(u32,4,(72u+r4),r1,5771210u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771219u,5771214u);r4=p;pc=t;goto out;}
L580fd3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771226u,5771221u);r4=p;pc=t;goto out;}
L580fda:steps+=11;
r1=LD(u32,4,(20u+r6),5771226u);
ST(u32,4,(224u+r4),r0,5771229u);
r0=LD(u32,4,(20u+r4),5771236u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771240u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771246u);r4=p;}
ST(u32,4,(56u+r4),r1,5771247u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771256u,5771251u);r4=p;pc=t;goto out;}
L580ff8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771263u,5771258u);r4=p;pc=t;goto out;}
L580fff:steps+=12;
r2=LD(u32,4,(164u+r4),5771263u);
r1=LD(u32,4,(24u+r6),5771270u);
ST(u32,4,(232u+r4),r0,5771273u);
r0=LD(u32,4,(24u+r2),5771280u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771283u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771289u);r4=p;}
ST(u32,4,(52u+r4),r1,5771290u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771299u,5771294u);r4=p;pc=t;goto out;}
L581023:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771306u,5771301u);r4=p;pc=t;goto out;}
L58102a:steps+=12;
r6=LD(u32,4,(28u+r6),5771306u);
ST(u32,4,(248u+r4),r0,5771309u);
r0=LD(u32,4,(164u+r4),5771316u);
r0=LD(u32,4,(28u+r0),5771323u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771326u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771330u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771332u);r4=p;}
ST(u32,4,(60u+r4),r6,5771333u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771342u,5771337u);r4=p;pc=t;goto out;}
L58104e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771349u,5771344u);r4=p;pc=t;goto out;}
L581055:steps+=18;
r1=LD(u32,4,(64u+r4),5771349u);
r6=LD(u32,4,(16u+r4),5771353u);
ST(u32,4,(216u+r4),r0,5771357u);
r0=LD(u32,4,(4u+r1),5771364u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),5771372u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771383u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771385u);r4=p;}
ST(u32,4,(140u+r4),r1,5771386u);
ST(u32,4,(88u+r4),r0,5771393u);
ST(u32,4,(92u+r4),r2,5771397u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771406u,5771401u);r4=p;pc=t;goto out;}
L58108e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771413u,5771408u);r4=p;pc=t;goto out;}
L581095:steps+=7;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5771413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5771417u);
r1=LD(u32,4,(0u+r2),5771421u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5771425u);
ST(u32,4,(84u+r4),r1,5771429u);
if(zf)goto L5826ae;
L5810af:steps+=14;
r0=LD(u32,4,(48u+r4),5771439u);
r1=LD(u32,4,(72u+r4),5771443u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771455u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r4),5771458u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771463u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771464u);r4=p;}
ST(u32,4,(228u+r4),r7,5771465u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771477u,5771472u);r4=p;pc=t;goto out;}
L5810d5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771484u,5771479u);r4=p;pc=t;goto out;}
L5810dc:steps+=11;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5771484u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771488u);r4=p;}
ST(u32,4,(72u+r4),r0,5771489u);
r0=LD(u32,4,(248u+r4),5771493u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771501u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771503u);r4=p;}
ST(u32,4,(152u+r4),r0,5771504u);
ST(u32,4,(156u+r4),r2,5771511u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771523u,5771518u);r4=p;pc=t;goto out;}
L581103:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771530u,5771525u);r4=p;pc=t;goto out;}
L58110a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5771530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771534u);r4=p;}
ST(u32,4,(96u+r4),r0,5771535u);
r0=LD(u32,4,(224u+r4),5771539u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771549u);r4=p;}
ST(u32,4,(184u+r4),r0,5771550u);
ST(u32,4,(188u+r4),r2,5771557u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771569u,5771564u);r4=p;pc=t;goto out;}
L581131:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771576u,5771571u);r4=p;pc=t;goto out;}
L581138:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5771576u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771580u);r4=p;}
ST(u32,4,(116u+r4),r0,5771581u);
r0=LD(u32,4,(228u+r4),5771585u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771595u);r4=p;}
ST(u32,4,(168u+r4),r0,5771596u);
ST(u32,4,(172u+r4),r2,5771603u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771615u,5771610u);r4=p;pc=t;goto out;}
L58115f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771622u,5771617u);r4=p;pc=t;goto out;}
L581166:steps+=11;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5771622u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771626u);r4=p;}
ST(u32,4,(108u+r4),r0,5771627u);
r0=LD(u32,4,(236u+r4),5771631u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771639u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771641u);r4=p;}
ST(u32,4,(160u+r4),r0,5771642u);
ST(u32,4,(164u+r4),r2,5771649u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771661u,5771656u);r4=p;pc=t;goto out;}
L58118d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771668u,5771663u);r4=p;pc=t;goto out;}
L581194:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5771668u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771672u);r4=p;}
ST(u32,4,(112u+r4),r0,5771673u);
r0=LD(u32,4,(252u+r4),5771677u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771687u);r4=p;}
ST(u32,4,(280u+r4),r0,5771688u);
ST(u32,4,(284u+r4),r2,5771695u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771707u,5771702u);r4=p;pc=t;goto out;}
L5811bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771714u,5771709u);r4=p;pc=t;goto out;}
L5811c2:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5771714u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771718u);r4=p;}
ST(u32,4,(92u+r4),r0,5771719u);
r0=LD(u32,4,(220u+r4),5771723u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771733u);r4=p;}
ST(u32,4,(288u+r4),r0,5771734u);
ST(u32,4,(292u+r4),r2,5771741u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771753u,5771748u);r4=p;pc=t;goto out;}
L5811e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771760u,5771755u);r4=p;pc=t;goto out;}
L5811f0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5771760u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5771764u);
r0=LD(u32,4,(84u+r4),5771768u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5771772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771778u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5771779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5771784u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5771791u,5771786u);r4=p;pc=t;goto out;}
L58120f:steps+=10;
r1=LD(u32,4,(136u+r4),5771791u);
ST(u32,4,(76u+r4),r2,5771798u);
r2=LD(u32,4,(124u+r4),5771802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771806u);r4=p;}
ST(u32,4,(76u+r4),r0,5771807u);
r0=LD(u32,4,(144u+r4),5771811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771820u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771826u,5771821u);r4=p;pc=t;goto out;}
L581232:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771833u,5771828u);r4=p;pc=t;goto out;}
L581239:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5771835u);
r1=r0;
r0=LD(u32,4,(8u+r2),5771841u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5771851u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5771860u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5771866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771871u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771872u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771873u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771879u,5771874u);r4=p;pc=t;goto out;}
L581267:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771886u,5771881u);r4=p;pc=t;goto out;}
L58126e:steps+=9;
r1=LD(u32,4,(124u+r4),5771886u);
r2=LD(u32,4,(172u+r4),5771890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771898u);r4=p;}
ST(u32,4,(200u+r4),r0,5771899u);
r0=LD(u32,4,(176u+r4),5771906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771914u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771920u,5771915u);r4=p;pc=t;goto out;}
L581290:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771927u,5771922u);r4=p;pc=t;goto out;}
L581297:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5771929u);
r1=r0;
r0=LD(u32,4,(12u+r2),5771935u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5771945u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5771954u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5771960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771967u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5771973u,5771968u);r4=p;pc=t;goto out;}
L5812c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5771980u,5771975u);r4=p;pc=t;goto out;}
L5812cc:steps+=9;
r1=LD(u32,4,(124u+r4),5771980u);
r2=LD(u32,4,(156u+r4),5771984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771992u);r4=p;}
ST(u32,4,(188u+r4),r0,5771993u);
r0=LD(u32,4,(160u+r4),5772000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772008u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772014u,5772009u);r4=p;pc=t;goto out;}
L5812ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772021u,5772016u);r4=p;pc=t;goto out;}
L5812f5:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5772023u);
r1=r0;
r0=LD(u32,4,(16u+r2),5772029u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5772039u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5772048u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5772054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772061u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772067u,5772062u);r4=p;pc=t;goto out;}
L581323:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772074u,5772069u);r4=p;pc=t;goto out;}
L58132a:steps+=9;
r1=LD(u32,4,(124u+r4),5772074u);
r2=LD(u32,4,(148u+r4),5772078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772086u);r4=p;}
ST(u32,4,(192u+r4),r0,5772087u);
r0=LD(u32,4,(152u+r4),5772094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772102u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772108u,5772103u);r4=p;pc=t;goto out;}
L58134c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772115u,5772110u);r4=p;pc=t;goto out;}
L581353:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5772117u);
r1=r0;
r0=LD(u32,4,(20u+r2),5772123u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5772133u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5772142u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5772148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772155u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772161u,5772156u);r4=p;pc=t;goto out;}
L581381:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772168u,5772163u);r4=p;pc=t;goto out;}
L581388:steps+=9;
r1=LD(u32,4,(124u+r4),5772168u);
r2=LD(u32,4,(268u+r4),5772172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772180u);r4=p;}
ST(u32,4,(204u+r4),r0,5772181u);
r0=LD(u32,4,(272u+r4),5772188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772196u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772202u,5772197u);r4=p;pc=t;goto out;}
L5813aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772209u,5772204u);r4=p;pc=t;goto out;}
L5813b1:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5772211u);
r1=r0;
r0=LD(u32,4,(24u+r2),5772217u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5772227u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5772236u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5772242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772249u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772255u,5772250u);r4=p;pc=t;goto out;}
L5813df:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772262u,5772257u);r4=p;pc=t;goto out;}
L5813e6:steps+=9;
r1=LD(u32,4,(124u+r4),5772262u);
r2=LD(u32,4,(276u+r4),5772266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772273u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772274u);r4=p;}
ST(u32,4,(196u+r4),r0,5772275u);
r0=LD(u32,4,(280u+r4),5772282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772290u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772296u,5772291u);r4=p;pc=t;goto out;}
L581408:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772303u,5772298u);r4=p;pc=t;goto out;}
L58140f:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5772305u);
r1=r0;
r0=LD(u32,4,(28u+r2),5772311u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5772321u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5772330u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5772336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772342u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772343u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772349u,5772344u);r4=p;pc=t;goto out;}
L58143d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772356u,5772351u);r4=p;pc=t;goto out;}
L581444:steps+=11;
r1=LD(u32,4,(48u+r4),5772356u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(236u+r4),5772362u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r0,5772370u);
r0=LD(u32,4,(12u+r5),5772377u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(132u+r4),5772383u);
ST(u32,4,(100u+r4),r2,5772390u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5772396u);
if(zf)goto L581d8b;
L581476:steps+=12;
r0=LD(u32,4,(84u+r4),5772406u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5772410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5772414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772418u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772420u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5772423u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5772430u);r4=p;}
ST(u32,4,(36u+r4),r0,5772432u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5772441u,5772436u);r4=p;pc=t;goto out;}
L581499:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772442u);r4=p;}
r0=LD(u32,4,(28u+r4),5772443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772448u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772454u,5772449u);r4=p;pc=t;goto out;}
L5814a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772461u,5772456u);r4=p;pc=t;goto out;}
L5814ad:steps+=8;
r1=LD(u32,4,(212u+r4),5772461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772468u);r4=p;}
ST(u32,4,(24u+r4),r0,5772469u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772476u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772482u,5772477u);r4=p;pc=t;goto out;}
L5814c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772489u,5772484u);r4=p;pc=t;goto out;}
L5814c9:steps+=7;
r2=LD(u32,4,(64u+r4),5772489u);
r1=r0;
r0=LD(u32,4,(0u+r2),5772495u);
r2=LD(u32,4,(32u+r4),5772497u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),5772501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L581933;
L5814e1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5772513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L581d8b;
L5814ec:steps+=32;
r0=LD(u32,4,(192u+r4),5772524u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5772532u);
r0=LD(u32,4,(180u+r4),5772539u);
ST(u32,4,(148u+r4),r2,5772546u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5772554u);
r0=LD(u32,4,(184u+r4),5772561u);
ST(u32,4,(156u+r4),r2,5772568u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5772576u);
r0=LD(u32,4,(196u+r4),5772583u);
ST(u32,4,(172u+r4),r2,5772590u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5772598u);
r0=LD(u32,4,(188u+r4),5772605u);
ST(u32,4,(140u+r4),r2,5772612u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5772620u);
r0=LD(u32,4,(200u+r4),5772624u);
ST(u32,4,(124u+r4),r2,5772631u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5772636u);
r0=LD(u32,4,(236u+r4),5772640u);
ST(u32,4,(76u+r4),r2,5772647u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(68u+r4),5772658u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,5772673u);
ST(u32,4,(24u+r4),r1,5772677u);
ST(u32,4,(52u+r4),r0,5772681u);
L58158d:steps+=15;
r3=LD(u32,4,(52u+r4),5772685u);
r1=LD(u32,4,(148u+r4),5772689u);
{u32 x=LD(u32,4,(60u+r4),5772696u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5772696u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5772709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(144u+r4),5772716u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772723u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772728u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772734u,5772729u);r4=p;pc=t;goto out;}
L5815be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772741u,5772736u);r4=p;pc=t;goto out;}
L5815c5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5772741u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5772745u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772752u);r4=p;}
ST(u32,4,(52u+r4),r0,5772753u);
r0=LD(u32,4,(160u+r4),5772757u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772766u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772772u,5772767u);r4=p;pc=t;goto out;}
L5815e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772779u,5772774u);r4=p;pc=t;goto out;}
L5815eb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5772779u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5772783u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772791u);r4=p;}
ST(u32,4,(52u+r4),r0,5772792u);
r0=LD(u32,4,(176u+r4),5772796u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772804u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772810u,5772805u);r4=p;pc=t;goto out;}
L58160a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772817u,5772812u);r4=p;pc=t;goto out;}
L581611:steps+=9;
r1=LD(u32,4,(140u+r4),5772817u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5772824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5772828u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772837u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772838u);r4=p;}
ST(u32,4,(52u+r4),r0,5772839u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772848u,5772843u);r4=p;pc=t;goto out;}
L581630:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772855u,5772850u);r4=p;pc=t;goto out;}
L581637:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5772855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5772859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772863u);r4=p;}
ST(u32,4,(44u+r4),r0,5772864u);
r0=LD(u32,4,(128u+r4),5772868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772877u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772883u,5772878u);r4=p;pc=t;goto out;}
L581653:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772890u,5772885u);r4=p;pc=t;goto out;}
L58165a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5772890u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5772894u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772899u);r4=p;}
ST(u32,4,(64u+r4),r0,5772900u);
r0=LD(u32,4,(80u+r4),5772904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772909u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5772915u,5772910u);r4=p;pc=t;goto out;}
L581673:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5772922u,5772917u);r4=p;pc=t;goto out;}
L58167a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5772922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5772926u);
r7=LD(u32,4,(24u+r4),5772930u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r0,5772942u);
ST(u32,4,(28u+r4),r2,5772946u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5818c2;
L5816a9:steps+=1;
r4=(0u+r4);
L5816b0:steps+=8;
r1=LD(u32,4,(56u+r4),5772976u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5772983u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5772999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5816dc;
L5816d0:steps+=3;
r1=LD(u32,4,(260u+r4),5773008u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5773015u);
goto L5816de;
L5816dc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5816de:steps+=5;
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5773030u);
if((cf|zf))goto L58186d;
L5816f0:steps+=31;
r3=LD(u32,4,(24u+r5),5773040u);
r6=LD(u32,4,(0u+r3),5773043u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(48u+r4),5773045u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r3),5773056u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5773059u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5773075u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5773078u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(84u+r4),5773083u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5773107u);
r3=LD(u32,4,(8u+r0),5773110u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5773113u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(84u+r4),5773118u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L581865;
L581767:steps+=64;
r2=LD(u32,4,(0u+r2),5773159u);
ST(u32,4,(272u+r4),r2,5773161u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5773178u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(240u+r4),r2,5773197u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(272u+r4),5773211u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5773234u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5773260u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5773260u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5773262u);
r3=r0;
r0=LD(u32,4,(28u+r4),5773271u);
r2=LD(u8,1,(0u+r0),5773275u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(240u+r4),5773278u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5773289u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5773310u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5773310u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5773347u);
r0=LD(u32,4,(0u+r0),5773351u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5773358u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5773374u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5773381u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5773388u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5773388u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5773390u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5773409u);
L581863:steps+=1;
goto L58186d;
L581865:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5773419u);
L58186d:steps+=17;
r0=LD(u32,4,(180u+r4),5773421u);
{u32 x=LD(u32,4,(44u+r4),5773428u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5773428u);}
r1=LD(u32,4,(192u+r4),5773432u);
{u32 x=LD(u32,4,(48u+r4),5773439u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5773439u);}
r0=LD(u32,4,(196u+r4),5773443u);
r1=LD(u32,4,(184u+r4),5773450u);
{u32 x=LD(u32,4,(40u+r4),5773457u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5773457u);}
{u32 x=LD(u32,4,(36u+r4),5773461u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5773461u);}
r0=LD(u32,4,(16u+r4),5773465u);
r1=LD(u32,4,(188u+r4),5773469u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5773476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5773483u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5773483u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5773492u);
ST(u32,4,(16u+r4),r0,5773496u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5772976u;goto out_flags;}goto L5816b0;}
L5818c2:steps+=21;
r0=LD(u32,4,(228u+r4),5773506u);
{u32 x=LD(u32,4,(68u+r4),5773513u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5773513u);}
{u32 x=LD(u32,4,(52u+r4),5773517u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5773517u);}
r2=LD(u32,4,(20u+r4),5773521u);
r0=LD(u32,4,(116u+r4),5773525u);
{u32 x=LD(u32,4,(24u+r4),5773529u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5773529u);}
{u32 x=LD(u32,4,(100u+r4),5773533u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5773533u);}
r1=LD(u32,4,(244u+r4),5773537u);
r2=LD(u32,4,(220u+r4),5773544u);
r0=LD(u32,4,(224u+r4),5773551u);
{u32 x=LD(u32,4,(92u+r4),5773558u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5773558u);}
{u32 x=LD(u32,4,(112u+r4),5773562u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5773562u);}
{u32 x=LD(u32,4,(104u+r4),5773566u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5773566u);}
r1=LD(u32,4,(232u+r4),5773570u);
r2=LD(u32,4,(248u+r4),5773577u);
r0=LD(u32,4,(216u+r4),5773584u);
{u32 x=LD(u32,4,(108u+r4),5773591u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5773591u);}
{u32 x=LD(u32,4,(88u+r4),5773595u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5773595u);}
{u32 x=LD(u32,4,(96u+r4),5773599u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5773599u);}
{u32 x=LD(u32,4,(60u+r4),5773603u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5772685u;goto out_flags;}goto L58158d;}
L58192e:steps+=1;
goto L581d8b;
L581933:steps+=1;
if(((sf^of)|zf))goto L581d8b;
L581939:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5773625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L581d8b;
L581944:steps+=32;
r0=LD(u32,4,(192u+r4),5773636u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5773644u);
r0=LD(u32,4,(180u+r4),5773651u);
ST(u32,4,(148u+r4),r2,5773658u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5773666u);
r0=LD(u32,4,(184u+r4),5773673u);
ST(u32,4,(156u+r4),r2,5773680u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5773688u);
r0=LD(u32,4,(196u+r4),5773695u);
ST(u32,4,(172u+r4),r2,5773702u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5773710u);
r0=LD(u32,4,(188u+r4),5773717u);
ST(u32,4,(140u+r4),r2,5773724u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5773732u);
r0=LD(u32,4,(200u+r4),5773736u);
ST(u32,4,(124u+r4),r2,5773743u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5773748u);
r2=LD(u32,4,(236u+r4),5773752u);
ST(u32,4,(72u+r4),r0,5773759u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5773770u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5773786u);
ST(u32,4,(48u+r4),r2,5773790u);
ST(u32,4,(84u+r4),r1,5773794u);
L5819e6:steps+=15;
r3=LD(u32,4,(84u+r4),5773798u);
r1=LD(u32,4,(144u+r4),5773802u);
{u32 x=LD(u32,4,(60u+r4),5773809u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5773809u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5773822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773829u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5773832u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773841u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5773847u,5773842u);r4=p;pc=t;goto out;}
L581a17:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5773854u,5773849u);r4=p;pc=t;goto out;}
L581a1e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5773854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5773858u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773866u);r4=p;}
ST(u32,4,(60u+r4),r0,5773867u);
r0=LD(u32,4,(160u+r4),5773871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773879u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5773885u,5773880u);r4=p;pc=t;goto out;}
L581a3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5773892u,5773887u);r4=p;pc=t;goto out;}
L581a44:steps+=9;
r1=LD(u32,4,(172u+r4),5773892u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5773899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5773903u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773913u);r4=p;}
ST(u32,4,(72u+r4),r0,5773914u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5773923u,5773918u);r4=p;pc=t;goto out;}
L581a63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5773930u,5773925u);r4=p;pc=t;goto out;}
L581a6a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5773930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5773934u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773941u);r4=p;}
ST(u32,4,(44u+r4),r0,5773942u);
r0=LD(u32,4,(144u+r4),5773946u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773955u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5773961u,5773956u);r4=p;pc=t;goto out;}
L581a89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5773968u,5773963u);r4=p;pc=t;goto out;}
L581a90:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5773968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5773972u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773977u);r4=p;}
ST(u32,4,(44u+r4),r0,5773978u);
r0=LD(u32,4,(128u+r4),5773982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773990u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5773996u,5773991u);r4=p;pc=t;goto out;}
L581aac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5774003u,5773998u);r4=p;pc=t;goto out;}
L581ab3:steps+=9;
r1=LD(u32,4,(76u+r4),5774003u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5774007u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5774011u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5774015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5774016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5774017u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5774018u);r4=p;}
ST(u32,4,(60u+r4),r0,5774019u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5774028u,5774023u);r4=p;pc=t;goto out;}
L581acc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5774035u,5774030u);r4=p;pc=t;goto out;}
L581ad3:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5774035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5774039u);
r7=LD(u32,4,(48u+r4),5774043u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(240u+r4),r0,5774055u);
ST(u32,4,(28u+r4),r2,5774062u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L581d1f;
L581b05:steps+=1;
goto L581b10;
L581b10:steps+=8;
r1=LD(u32,4,(44u+r4),5774096u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5774103u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5774119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L581b3c;
L581b30:steps+=3;
r1=LD(u32,4,(260u+r4),5774128u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5774135u);
goto L581b3e;
L581b3c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L581b3e:steps+=5;
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5774150u);
if((cf|zf))goto L581cc4;
L581b50:steps+=31;
r3=LD(u32,4,(24u+r5),5774160u);
r6=LD(u32,4,(0u+r3),5774163u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5774165u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r3),5774176u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5774179u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5774195u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5774198u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(24u+r4),5774203u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5774227u);
r3=LD(u32,4,(8u+r0),5774230u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),5774233u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(24u+r4),5774238u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L581cbc;
L581bc7:steps+=64;
r2=LD(u32,4,(0u+r2),5774279u);
ST(u32,4,(264u+r4),r2,5774281u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5774298u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(16u+r4),r2,5774317u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5774328u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5774351u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5774377u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5774377u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5774379u);
r3=r0;
r0=LD(u32,4,(28u+r4),5774388u);
r2=LD(u8,1,(0u+r0),5774392u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5774395u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5774403u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5774424u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5774424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5774461u);
r0=LD(u32,4,(0u+r0),5774465u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5774472u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5774485u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5774492u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5774499u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5774499u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5774501u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5774520u);
L581cba:steps+=1;
goto L581cc4;
L581cbc:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5774530u);
L581cc4:steps+=17;
r0=LD(u32,4,(180u+r4),5774532u);
{u32 x=LD(u32,4,(56u+r4),5774539u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5774539u);}
r1=LD(u32,4,(192u+r4),5774543u);
{u32 x=LD(u32,4,(52u+r4),5774550u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5774550u);}
r0=LD(u32,4,(196u+r4),5774554u);
r1=LD(u32,4,(184u+r4),5774561u);
{u32 x=LD(u32,4,(36u+r4),5774568u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5774568u);}
{u32 x=LD(u32,4,(40u+r4),5774572u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5774572u);}
r0=LD(u32,4,(240u+r4),5774576u);
r1=LD(u32,4,(188u+r4),5774583u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5774590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5774597u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5774597u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5774606u);
ST(u32,4,(240u+r4),r0,5774610u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5774096u;goto out_flags;}goto L581b10;}
L581d1f:steps+=21;
r0=LD(u32,4,(228u+r4),5774623u);
{u32 x=LD(u32,4,(68u+r4),5774630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5774630u);}
{u32 x=LD(u32,4,(48u+r4),5774634u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5774634u);}
r2=LD(u32,4,(20u+r4),5774638u);
r0=LD(u32,4,(116u+r4),5774642u);
{u32 x=LD(u32,4,(84u+r4),5774646u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5774646u);}
{u32 x=LD(u32,4,(100u+r4),5774650u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5774650u);}
r1=LD(u32,4,(244u+r4),5774654u);
r2=LD(u32,4,(220u+r4),5774661u);
r0=LD(u32,4,(224u+r4),5774668u);
{u32 x=LD(u32,4,(92u+r4),5774675u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5774675u);}
{u32 x=LD(u32,4,(112u+r4),5774679u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5774679u);}
{u32 x=LD(u32,4,(104u+r4),5774683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5774683u);}
r1=LD(u32,4,(232u+r4),5774687u);
r2=LD(u32,4,(248u+r4),5774694u);
r0=LD(u32,4,(216u+r4),5774701u);
{u32 x=LD(u32,4,(108u+r4),5774708u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5774708u);}
{u32 x=LD(u32,4,(88u+r4),5774712u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5774712u);}
{u32 x=LD(u32,4,(96u+r4),5774716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5774716u);}
{u32 x=LD(u32,4,(60u+r4),5774720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5773798u;goto out_flags;}goto L5819e6;}
L581d8b:steps+=4;
r0=LD(u32,4,(204u+r4),5774731u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5774738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5774745u);
if(zf)goto L5826ae;
L581da3:steps+=12;
r0=LD(u32,4,(64u+r4),5774755u);
r7=LD(u32,4,(4u+r0),5774759u);
r6=LD(u32,4,(0u+r0),5774762u);
r3=LD(u32,4,(164u+r4),5774764u);
r0=LD(u32,4,(4u+r3),5774771u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5774777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774778u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5774779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5774784u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5774791u,5774786u);r4=p;pc=t;goto out;}
L581dc7:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5774795u);
r0=LD(u32,4,(0u+r3),5774802u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5774807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774808u);r4=p;}
r0=LD(u32,4,(212u+r4),5774809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5774816u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5774817u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5774823u,5774818u);r4=p;pc=t;goto out;}
L581de7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5774830u,5774825u);r4=p;pc=t;goto out;}
L581dee:steps+=8;
r1=r0;
r0=LD(u32,4,(132u+r4),5774832u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5774844u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5774844u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r1,5774846u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5774860u,5774855u);r4=p;pc=t;goto out;}
L581e0c:steps+=5;
r1=r0;
r0=LD(u32,4,(32u+r4),5774862u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L582264;
L581e1c:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5774876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5826ae;
L581e27:steps+=32;
r0=LD(u32,4,(192u+r4),5774887u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5774895u);
r0=LD(u32,4,(180u+r4),5774902u);
ST(u32,4,(148u+r4),r2,5774909u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5774917u);
r0=LD(u32,4,(184u+r4),5774924u);
ST(u32,4,(156u+r4),r2,5774931u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5774939u);
r0=LD(u32,4,(196u+r4),5774946u);
ST(u32,4,(172u+r4),r2,5774953u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5774961u);
r0=LD(u32,4,(188u+r4),5774968u);
ST(u32,4,(140u+r4),r2,5774975u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5774983u);
r0=LD(u32,4,(200u+r4),5774987u);
ST(u32,4,(124u+r4),r2,5774994u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5775005u);
r1=LD(u32,4,(68u+r4),5775009u);
ST(u32,4,(76u+r4),r2,5775013u);
r2=LD(u32,4,(236u+r4),5775017u);
ST(u32,4,(72u+r4),r0,5775024u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5775041u);
ST(u32,4,(44u+r4),r1,5775045u);
L581ec9:steps+=15;
r3=LD(u32,4,(44u+r4),5775049u);
{u32 x=LD(u32,4,(60u+r4),5775053u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5775053u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5775066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(148u+r4),5775073u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775080u);r4=p;}
r6=r0;
r0=LD(u32,4,(148u+r4),5775083u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775092u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775098u,5775093u);r4=p;pc=t;goto out;}
L581efa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775105u,5775100u);r4=p;pc=t;goto out;}
L581f01:steps+=9;
r1=LD(u32,4,(156u+r4),5775105u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5775112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5775116u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775126u);r4=p;}
ST(u32,4,(148u+r4),r0,5775127u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775139u,5775134u);r4=p;pc=t;goto out;}
L581f23:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775146u,5775141u);r4=p;pc=t;goto out;}
L581f2a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5775146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5775150u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775157u);r4=p;}
ST(u32,4,(28u+r4),r0,5775158u);
r0=LD(u32,4,(176u+r4),5775162u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775171u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775177u,5775172u);r4=p;pc=t;goto out;}
L581f49:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775184u,5775179u);r4=p;pc=t;goto out;}
L581f50:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5775184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5775188u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775196u);r4=p;}
ST(u32,4,(60u+r4),r0,5775197u);
r0=LD(u32,4,(144u+r4),5775201u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775209u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775215u,5775210u);r4=p;pc=t;goto out;}
L581f6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775222u,5775217u);r4=p;pc=t;goto out;}
L581f76:steps+=9;
r1=LD(u32,4,(124u+r4),5775222u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5775226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5775230u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775236u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5775237u);r4=p;}
ST(u32,4,(72u+r4),r0,5775238u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775247u,5775242u);r4=p;pc=t;goto out;}
L581f8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775254u,5775249u);r4=p;pc=t;goto out;}
L581f96:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5775254u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5775258u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5775262u);r4=p;}
ST(u32,4,(44u+r4),r0,5775263u);
r0=LD(u32,4,(80u+r4),5775267u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5775271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5775272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5775273u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5775279u,5775274u);r4=p;pc=t;goto out;}
L581faf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5775286u,5775281u);r4=p;pc=t;goto out;}
L581fb6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5775286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5775290u);
r7=LD(u32,4,(48u+r4),5775294u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(36u+r4),r0,5775306u);
ST(u32,4,(28u+r4),r2,5775310u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5821ee;
L581fe5:steps+=9;
r6=LD(u32,4,(40u+r4),5775333u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(256u+r4),5775342u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),5775358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582013;
L582007:steps+=3;
r6=LD(u32,4,(260u+r4),5775367u);
r3=LD(u32,4,(0u+r6+(r1<<2)),5775374u);
goto L582015;
L582013:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L582015:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5775389u);
if((cf|zf))goto L58219a;
L582027:steps+=31;
r0=LD(u32,4,(24u+r5),5775399u);
r6=LD(u32,4,(0u+r0),5775402u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5775404u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r0),5775418u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5775421u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),5775426u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5775429u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u8,1,(32u+r4),5775446u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5775470u);
r3=LD(u32,4,(8u+r0),5775473u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5775476u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5775481u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58218e;
L5820a2:steps+=64;
r2=LD(u32,4,(0u+r2),5775522u);
ST(u32,4,(264u+r4),r2,5775524u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5775541u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5775560u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5775571u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5775594u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5775620u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5775620u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5775622u);
r3=r0;
r0=LD(u32,4,(28u+r4),5775628u);
r2=LD(u8,1,(0u+r0),5775632u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5775635u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5775643u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5775664u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5775664u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5775698u);
r0=LD(u32,4,(0u+r0),5775702u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5775709u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5775722u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5775729u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5775733u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5775733u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5775735u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5775754u);
L58218c:steps+=1;
goto L582196;
L58218e:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5775764u);
L582196:steps+=1;
r0=LD(u32,4,(36u+r4),5775766u);
L58219a:steps+=16;
r1=LD(u32,4,(192u+r4),5775770u);
{u32 x=LD(u32,4,(132u+r4),5775777u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5775777u);}
r1=LD(u32,4,(180u+r4),5775784u);
{u32 x=LD(u32,4,(24u+r4),5775791u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5775791u);}
r1=LD(u32,4,(184u+r4),5775795u);
{u32 x=LD(u32,4,(52u+r4),5775802u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5775802u);}
r1=LD(u32,4,(196u+r4),5775806u);
{u32 x=LD(u32,4,(56u+r4),5775813u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5775813u);}
r1=LD(u32,4,(188u+r4),5775817u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5775824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5775831u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5775831u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5775840u);
ST(u32,4,(36u+r4),r0,5775844u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5775333u;goto out_flags;}goto L581fe5;}
L5821ee:steps+=21;
r0=LD(u32,4,(228u+r4),5775854u);
{u32 x=LD(u32,4,(68u+r4),5775861u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5775861u);}
{u32 x=LD(u32,4,(44u+r4),5775865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5775865u);}
r2=LD(u32,4,(208u+r4),5775869u);
r0=LD(u32,4,(116u+r4),5775876u);
{u32 x=LD(u32,4,(48u+r4),5775880u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5775880u);}
{u32 x=LD(u32,4,(100u+r4),5775884u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5775884u);}
r1=LD(u32,4,(244u+r4),5775888u);
r2=LD(u32,4,(220u+r4),5775895u);
r0=LD(u32,4,(224u+r4),5775902u);
{u32 x=LD(u32,4,(92u+r4),5775909u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5775909u);}
{u32 x=LD(u32,4,(112u+r4),5775913u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5775913u);}
{u32 x=LD(u32,4,(104u+r4),5775917u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5775917u);}
r1=LD(u32,4,(232u+r4),5775921u);
r2=LD(u32,4,(248u+r4),5775928u);
r0=LD(u32,4,(216u+r4),5775935u);
{u32 x=LD(u32,4,(108u+r4),5775942u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5775942u);}
{u32 x=LD(u32,4,(88u+r4),5775946u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5775946u);}
{u32 x=LD(u32,4,(96u+r4),5775950u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5775950u);}
{u32 x=LD(u32,4,(60u+r4),5775954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5775049u;goto out_flags;}goto L581ec9;}
goto L58225d;
L5821ff:steps+=20;
{u32 x=((r0>>0)&255u),y=(208u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5775873u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5775873u);}
{u32 x=LD(u8,1,(24388676u+r3),5775875u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(24388676u+r3),z,5775875u);}
{u32 x=r4,p=r4-4;ST(u32,4,p,x,5775881u);r4=p;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(100u+r4),5775884u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5775884u);}
r1=LD(u32,4,(244u+r4),5775888u);
r2=LD(u32,4,(220u+r4),5775895u);
r0=LD(u32,4,(224u+r4),5775902u);
{u32 x=LD(u32,4,(92u+r4),5775909u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5775909u);}
{u32 x=LD(u32,4,(112u+r4),5775913u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5775913u);}
{u32 x=LD(u32,4,(104u+r4),5775917u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5775917u);}
r1=LD(u32,4,(232u+r4),5775921u);
r2=LD(u32,4,(248u+r4),5775928u);
r0=LD(u32,4,(216u+r4),5775935u);
{u32 x=LD(u32,4,(108u+r4),5775942u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5775942u);}
{u32 x=LD(u32,4,(88u+r4),5775946u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5775946u);}
{u32 x=LD(u32,4,(96u+r4),5775950u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5775950u);}
{u32 x=LD(u32,4,(60u+r4),5775954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5775049u;goto out_flags;}goto L581ec9;}
L58225d:steps+=6;
{u32 x=LD(u32,4,r4,5775965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5775966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5775967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5775970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5775971u);r4+=4;goto out;}
L582264:steps+=1;
if(((sf^of)|zf))goto L5826ae;
L58226a:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5775978u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5826ae;
L582275:steps+=32;
r0=LD(u32,4,(192u+r4),5775989u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5775997u);
r0=LD(u32,4,(180u+r4),5776004u);
ST(u32,4,(148u+r4),r2,5776011u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5776019u);
r0=LD(u32,4,(184u+r4),5776026u);
ST(u32,4,(156u+r4),r2,5776033u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5776041u);
r0=LD(u32,4,(196u+r4),5776048u);
ST(u32,4,(172u+r4),r2,5776055u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5776063u);
r0=LD(u32,4,(188u+r4),5776070u);
ST(u32,4,(140u+r4),r2,5776077u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5776085u);
r0=LD(u32,4,(200u+r4),5776089u);
ST(u32,4,(124u+r4),r2,5776096u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5776101u);
r2=LD(u32,4,(236u+r4),5776105u);
ST(u32,4,(72u+r4),r0,5776112u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5776123u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5776139u);
ST(u32,4,(44u+r4),r2,5776143u);
ST(u32,4,(48u+r4),r1,5776147u);
L582317:steps+=15;
r3=LD(u32,4,(48u+r4),5776151u);
r1=LD(u32,4,(144u+r4),5776155u);
{u32 x=LD(u32,4,(60u+r4),5776162u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5776162u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5776175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776182u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5776185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776194u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776200u,5776195u);r4=p;pc=t;goto out;}
L582348:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776207u,5776202u);r4=p;pc=t;goto out;}
L58234f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5776207u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5776211u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776219u);r4=p;}
ST(u32,4,(140u+r4),r0,5776220u);
r0=LD(u32,4,(160u+r4),5776227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5776234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776235u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776241u,5776236u);r4=p;pc=t;goto out;}
L582371:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776248u,5776243u);r4=p;pc=t;goto out;}
L582378:steps+=9;
r1=LD(u32,4,(172u+r4),5776248u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5776255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5776259u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5776269u);r4=p;}
ST(u32,4,(40u+r4),r0,5776270u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776279u,5776274u);r4=p;pc=t;goto out;}
L582397:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776286u,5776281u);r4=p;pc=t;goto out;}
L58239e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5776286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5776290u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776297u);r4=p;}
ST(u32,4,(56u+r4),r0,5776298u);
r0=LD(u32,4,(144u+r4),5776302u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776311u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776317u,5776312u);r4=p;pc=t;goto out;}
L5823bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776324u,5776319u);r4=p;pc=t;goto out;}
L5823c4:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5776324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5776328u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776333u);r4=p;}
ST(u32,4,(64u+r4),r0,5776334u);
r0=LD(u32,4,(128u+r4),5776338u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5776345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5776346u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776352u,5776347u);r4=p;pc=t;goto out;}
L5823e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776359u,5776354u);r4=p;pc=t;goto out;}
L5823e7:steps+=9;
r1=LD(u32,4,(76u+r4),5776359u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5776363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5776367u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5776371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5776372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5776373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5776374u);r4=p;}
ST(u32,4,(56u+r4),r0,5776375u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5776384u,5776379u);r4=p;pc=t;goto out;}
L582400:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5776391u,5776386u);r4=p;pc=t;goto out;}
L582407:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5776391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5776395u);
r7=LD(u32,4,(44u+r4),5776399u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(36u+r4),r0,5776411u);
ST(u32,4,(28u+r4),r2,5776415u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58263f;
L582436:steps+=9;
r6=LD(u32,4,(40u+r4),5776438u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(256u+r4),5776447u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),5776463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L582464;
L582458:steps+=3;
r6=LD(u32,4,(260u+r4),5776472u);
r3=LD(u32,4,(0u+r6+(r1<<2)),5776479u);
goto L582466;
L582464:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L582466:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5776494u);
if((cf|zf))goto L5825eb;
L582478:steps+=31;
r0=LD(u32,4,(24u+r5),5776504u);
r6=LD(u32,4,(0u+r0),5776507u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5776509u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r0),5776523u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5776526u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),5776531u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5776534u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u8,1,(32u+r4),5776551u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5776575u);
r3=LD(u32,4,(8u+r0),5776578u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5776581u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5776586u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5825df;
L5824f3:steps+=64;
r2=LD(u32,4,(0u+r2),5776627u);
ST(u32,4,(264u+r4),r2,5776629u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5776646u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5776665u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5776676u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5776699u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5776725u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5776725u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5776727u);
r3=r0;
r0=LD(u32,4,(28u+r4),5776733u);
r2=LD(u8,1,(0u+r0),5776737u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5776740u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5776748u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5776769u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5776769u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5776803u);
r0=LD(u32,4,(0u+r0),5776807u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5776814u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5776827u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5776834u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5776838u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5776838u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5776840u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5776859u);
L5825dd:steps+=1;
goto L5825e7;
L5825df:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5776869u);
L5825e7:steps+=1;
r0=LD(u32,4,(36u+r4),5776871u);
L5825eb:steps+=16;
r1=LD(u32,4,(192u+r4),5776875u);
{u32 x=LD(u32,4,(132u+r4),5776882u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5776882u);}
r1=LD(u32,4,(180u+r4),5776889u);
{u32 x=LD(u32,4,(24u+r4),5776896u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5776896u);}
r1=LD(u32,4,(184u+r4),5776900u);
{u32 x=LD(u32,4,(52u+r4),5776907u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5776907u);}
r1=LD(u32,4,(196u+r4),5776911u);
{u32 x=LD(u32,4,(56u+r4),5776918u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5776918u);}
r1=LD(u32,4,(188u+r4),5776922u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5776929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5776936u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5776936u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5776945u);
ST(u32,4,(36u+r4),r0,5776949u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5776438u;goto out_flags;}goto L582436;}
L58263f:steps+=21;
r0=LD(u32,4,(228u+r4),5776959u);
{u32 x=LD(u32,4,(68u+r4),5776966u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5776966u);}
{u32 x=LD(u32,4,(44u+r4),5776970u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5776970u);}
r2=LD(u32,4,(208u+r4),5776974u);
r0=LD(u32,4,(116u+r4),5776981u);
{u32 x=LD(u32,4,(48u+r4),5776985u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5776985u);}
{u32 x=LD(u32,4,(100u+r4),5776989u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5776989u);}
r1=LD(u32,4,(244u+r4),5776993u);
r2=LD(u32,4,(220u+r4),5777000u);
r0=LD(u32,4,(224u+r4),5777007u);
{u32 x=LD(u32,4,(92u+r4),5777014u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5777014u);}
{u32 x=LD(u32,4,(112u+r4),5777018u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5777018u);}
{u32 x=LD(u32,4,(104u+r4),5777022u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5777022u);}
r1=LD(u32,4,(232u+r4),5777026u);
r2=LD(u32,4,(248u+r4),5777033u);
r0=LD(u32,4,(216u+r4),5777040u);
{u32 x=LD(u32,4,(108u+r4),5777047u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5777047u);}
{u32 x=LD(u32,4,(88u+r4),5777051u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5777051u);}
{u32 x=LD(u32,4,(96u+r4),5777055u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5777055u);}
{u32 x=LD(u32,4,(60u+r4),5777059u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5776151u;goto out_flags;}goto L582317;}
L5826ae:steps+=6;
{u32 x=LD(u32,4,r4,5777070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5777071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5777072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5777075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5777076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5826c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5777088u:goto L5826c0;
case 5777175u:goto L582717;
case 5777186u:goto L582722;
case 5777194u:goto L58272a;
case 5777211u:goto L58273b;
case 5777219u:goto L582743;
case 5777232u:goto L582750;
case 5777436u:goto L58281c;
case 5777474u:goto L582842;
case 5777508u:goto L582864;
case 5777515u:goto L58286b;
case 5777552u:goto L582890;
case 5777559u:goto L582897;
case 5777596u:goto L5828bc;
case 5777603u:goto L5828c3;
case 5777640u:goto L5828e8;
case 5777647u:goto L5828ef;
case 5777685u:goto L582915;
case 5777692u:goto L58291c;
case 5777729u:goto L582941;
case 5777736u:goto L582948;
case 5777773u:goto L58296d;
case 5777780u:goto L582974;
case 5777830u:goto L5829a6;
case 5777837u:goto L5829ad;
case 5777858u:goto L5829c2;
case 5777899u:goto L5829eb;
case 5777906u:goto L5829f2;
case 5777954u:goto L582a22;
case 5777961u:goto L582a29;
case 5778007u:goto L582a57;
case 5778014u:goto L582a5e;
case 5778057u:goto L582a89;
case 5778064u:goto L582a90;
case 5778107u:goto L582abb;
case 5778114u:goto L582ac2;
case 5778157u:goto L582aed;
case 5778164u:goto L582af4;
case 5778210u:goto L582b22;
case 5778217u:goto L582b29;
case 5778252u:goto L582b4c;
case 5778291u:goto L582b73;
case 5778298u:goto L582b7a;
case 5778340u:goto L582ba4;
case 5778347u:goto L582bab;
case 5778385u:goto L582bd1;
case 5778392u:goto L582bd8;
case 5778434u:goto L582c02;
case 5778441u:goto L582c09;
case 5778479u:goto L582c2f;
case 5778486u:goto L582c36;
case 5778528u:goto L582c60;
case 5778535u:goto L582c67;
case 5778573u:goto L582c8d;
case 5778580u:goto L582c94;
case 5778622u:goto L582cbe;
case 5778629u:goto L582cc5;
case 5778667u:goto L582ceb;
case 5778674u:goto L582cf2;
case 5778716u:goto L582d1c;
case 5778723u:goto L582d23;
case 5778761u:goto L582d49;
case 5778768u:goto L582d50;
case 5778810u:goto L582d7a;
case 5778817u:goto L582d81;
case 5778870u:goto L582db6;
case 5778903u:goto L582dd7;
case 5778912u:goto L582de0;
case 5778919u:goto L582de7;
case 5778941u:goto L582dfd;
case 5778948u:goto L582e04;
case 5778978u:goto L582e22;
case 5778989u:goto L582e2d;
case 5779136u:goto L582ec0;
case 5779184u:goto L582ef0;
case 5779191u:goto L582ef7;
case 5779225u:goto L582f19;
case 5779232u:goto L582f20;
case 5779263u:goto L582f3f;
case 5779270u:goto L582f46;
case 5779301u:goto L582f65;
case 5779308u:goto L582f6c;
case 5779336u:goto L582f88;
case 5779343u:goto L582f8f;
case 5779374u:goto L582fae;
case 5779381u:goto L582fb5;
case 5779434u:goto L582fea;
case 5779472u:goto L583010;
case 5779496u:goto L583028;
case 5779505u:goto L583031;
case 5779536u:goto L583050;
case 5779549u:goto L58305d;
case 5779557u:goto L583065;
case 5779564u:goto L58306c;
case 5779578u:goto L58307a;
case 5779586u:goto L583082;
case 5779603u:goto L583093;
case 5779623u:goto L5830a7;
case 5779631u:goto L5830af;
case 5779646u:goto L5830be;
case 5779660u:goto L5830cc;
case 5779662u:goto L5830ce;
case 5779896u:goto L5831b8;
case 5780028u:goto L58323c;
case 5780198u:goto L5832e6;
case 5780399u:goto L5833af;
case 5780411u:goto L5833bb;
case 5780511u:goto L58341f;
case 5780518u:goto L583426;
case 5780650u:goto L5834aa;
case 5780655u:goto L5834af;
case 5780661u:goto L5834b5;
case 5780672u:goto L5834c0;
case 5780816u:goto L583550;
case 5780867u:goto L583583;
case 5780874u:goto L58358a;
case 5780908u:goto L5835ac;
case 5780915u:goto L5835b3;
case 5780946u:goto L5835d2;
case 5780953u:goto L5835d9;
case 5780984u:goto L5835f8;
case 5780991u:goto L5835ff;
case 5781019u:goto L58361b;
case 5781026u:goto L583622;
case 5781054u:goto L58363e;
case 5781061u:goto L583645;
case 5781117u:goto L58367d;
case 5781152u:goto L5836a0;
case 5781173u:goto L5836b5;
case 5781182u:goto L5836be;
case 5781213u:goto L5836dd;
case 5781226u:goto L5836ea;
case 5781234u:goto L5836f2;
case 5781241u:goto L5836f9;
case 5781255u:goto L583707;
case 5781263u:goto L58370f;
case 5781276u:goto L58371c;
case 5781289u:goto L583729;
case 5781297u:goto L583731;
case 5781317u:goto L583745;
case 5781327u:goto L58374f;
case 5781329u:goto L583751;
case 5781568u:goto L583840;
case 5781703u:goto L5838c7;
case 5781873u:goto L583971;
case 5782074u:goto L583a3a;
case 5782086u:goto L583a46;
case 5782183u:goto L583aa7;
case 5782190u:goto L583aae;
case 5782322u:goto L583b32;
case 5782329u:goto L583b39;
case 5782350u:goto L583b4e;
case 5782383u:goto L583b6f;
case 5782409u:goto L583b89;
case 5782416u:goto L583b90;
case 5782445u:goto L583bad;
case 5782464u:goto L583bc0;
case 5782475u:goto L583bcb;
case 5782633u:goto L583c69;
case 5782681u:goto L583c99;
case 5782688u:goto L583ca0;
case 5782725u:goto L583cc5;
case 5782732u:goto L583ccc;
case 5782763u:goto L583ceb;
case 5782770u:goto L583cf2;
case 5782801u:goto L583d11;
case 5782808u:goto L583d18;
case 5782833u:goto L583d31;
case 5782840u:goto L583d38;
case 5782868u:goto L583d54;
case 5782875u:goto L583d5b;
case 5782928u:goto L583d90;
case 5782960u:goto L583db0;
case 5782984u:goto L583dc8;
case 5782993u:goto L583dd1;
case 5783021u:goto L583ded;
case 5783034u:goto L583dfa;
case 5783042u:goto L583e02;
case 5783049u:goto L583e09;
case 5783063u:goto L583e17;
case 5783071u:goto L583e1f;
case 5783084u:goto L583e2c;
case 5783097u:goto L583e39;
case 5783105u:goto L583e41;
case 5783125u:goto L583e55;
case 5783135u:goto L583e5f;
case 5783137u:goto L583e61;
case 5783200u:goto L583ea0;
case 5783370u:goto L583f4a;
case 5783441u:goto L583f91;
case 5783505u:goto L583fd1;
case 5783678u:goto L58407e;
case 5783870u:goto L58413e;
case 5783882u:goto L58414a;
case 5783985u:goto L5841b1;
case 5783992u:goto L5841b8;
case 5784117u:goto L584235;
case 5784124u:goto L58423c;
case 5784130u:goto L584242;
case 5784141u:goto L58424d;
case 5784304u:goto L5842f0;
case 5784352u:goto L584320;
case 5784359u:goto L584327;
case 5784396u:goto L58434c;
case 5784403u:goto L584353;
case 5784434u:goto L584372;
case 5784441u:goto L584379;
case 5784472u:goto L584398;
case 5784479u:goto L58439f;
case 5784507u:goto L5843bb;
case 5784514u:goto L5843c2;
case 5784542u:goto L5843de;
case 5784549u:goto L5843e5;
case 5784602u:goto L58441a;
case 5784640u:goto L584440;
case 5784664u:goto L584458;
case 5784673u:goto L584461;
case 5784701u:goto L58447d;
case 5784714u:goto L58448a;
case 5784722u:goto L584492;
case 5784729u:goto L584499;
case 5784743u:goto L5844a7;
case 5784751u:goto L5844af;
case 5784764u:goto L5844bc;
case 5784780u:goto L5844cc;
case 5784791u:goto L5844d7;
case 5784811u:goto L5844eb;
case 5784821u:goto L5844f5;
case 5784823u:goto L5844f7;
case 5784900u:goto L584544;
case 5785065u:goto L5845e9;
case 5785154u:goto L584642;
case 5785203u:goto L584673;
case 5785376u:goto L584720;
case 5785568u:goto L5847e0;
case 5785580u:goto L5847ec;
case 5785683u:goto L584853;
case 5785690u:goto L58485a;
case 5785815u:goto L5848d7;
default:goto out_flags;}
L5826c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5777088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5777100u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,5777106u);
r0=LD(u32,4,(20u+r5),5777113u);
r1=LD(u32,4,(16u+r0),5777116u);
r2=LD(u32,4,(20u+r0),5777119u);
r0=LD(u32,4,(0u+r0),5777122u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777125u);r4=p;}
ST(u32,4,(68u+r4),r0,5777126u);
r0=LD(u32,4,(8u+r5),5777130u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5777133u);r4=p;}
ST(u32,4,(148u+r4),r1,5777134u);
r1=LD(u32,4,(4u+r0),5777141u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5777144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
r3=(64u+r0);
ST(u32,4,(132u+r4),r2,5777153u);
r6=r0;
ST(u32,4,(248u+r4),r7,5777162u);
ST(u32,4,(80u+r4),r3,5777169u);
if(((sf^of)|zf))goto L582722;
L582717:steps+=3;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r0,5777179u);
L582722:steps+=3;
r2=LD(u32,4,(4u+r7),5777186u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5777189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58273b;
L58272a:steps+=5;
r0=r7;
r7=r3;
ST(u32,4,(248u+r4),r7,5777198u);
r3=r0;
ST(u32,4,(80u+r4),r0,5777207u);
L58273b:steps+=3;
r0=LD(u32,4,(4u+r6),5777211u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5777214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L582750;
L582743:steps+=4;
r0=r6;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r7,5777225u);
L582750:steps+=61;
r0=LD(u32,4,(24u+r5),5777232u);
r1=LD(u32,4,(8u+r6),5777235u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5777238u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5777244u);
r2=LD(u32,4,(4u+r0),5777247u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5777250u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5777257u);
r1=LD(u32,4,(8u+r0),5777260u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5777263u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5777270u);
r2=LD(u32,4,(12u+r0),5777273u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5777276u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5777283u);
r1=LD(u32,4,(8u+r7),5777286u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5777289u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5777292u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5777298u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5777301u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5777305u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5777311u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5777314u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5777321u);
r2=LD(u32,4,(12u+r0),5777324u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5777327u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5777334u);
r1=LD(u32,4,(8u+r3),5777337u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5777340u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5777343u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5777349u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5777352u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5777356u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5777362u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5777365u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5777372u);
r0=LD(u32,4,(12u+r0),5777375u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5777378u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5777385u);
ST(u32,4,(20u+r3),r0,5777389u);
r0=LD(u32,4,(4u+r6),5777392u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,5777401u);
r0=LD(u32,4,(4u+r3),5777405u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,5777422u);
ST(u32,4,(76u+r4),r2,5777426u);
if(zf)goto L5848d7;
L58281c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5777436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),5777440u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777445u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5777452u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5777460u);r4=p;}
ST(u32,4,(172u+r4),r1,5777462u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5777474u,5777469u);r4=p;pc=t;goto out;}
L582842:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5777476u);
ST(u32,4,(32u+r4),r0,5777478u);
r0=LD(u32,4,(0u+r3),5777482u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777484u);r4=p;}
ST(u32,4,(40u+r4),r1,5777485u);
r1=LD(u32,4,(36u+r4),5777489u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,5777495u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777502u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777508u,5777503u);r4=p;pc=t;goto out;}
L582864:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777515u,5777510u);r4=p;pc=t;goto out;}
L58286b:steps+=13;
r1=LD(u32,4,(8u+r6),5777515u);
ST(u32,4,(256u+r4),r0,5777518u);
r0=LD(u32,4,(8u+r3),5777525u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,5777530u);
r1=LD(u32,4,(36u+r4),5777534u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777538u);r4=p;}
r1=LD(u32,4,(36u+r4),5777539u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777546u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777552u,5777547u);r4=p;pc=t;goto out;}
L582890:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777559u,5777554u);r4=p;pc=t;goto out;}
L582897:steps+=13;
r1=LD(u32,4,(12u+r6),5777559u);
ST(u32,4,(276u+r4),r0,5777562u);
r0=LD(u32,4,(12u+r3),5777569u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5777574u);
r1=LD(u32,4,(36u+r4),5777578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777582u);r4=p;}
r1=LD(u32,4,(36u+r4),5777583u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777590u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777596u,5777591u);r4=p;pc=t;goto out;}
L5828bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777603u,5777598u);r4=p;pc=t;goto out;}
L5828c3:steps+=13;
r1=LD(u32,4,(16u+r6),5777603u);
ST(u32,4,(272u+r4),r0,5777606u);
r0=LD(u32,4,(16u+r3),5777613u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5777618u);
r1=LD(u32,4,(36u+r4),5777622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777626u);r4=p;}
r1=LD(u32,4,(36u+r4),5777627u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777634u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777640u,5777635u);r4=p;pc=t;goto out;}
L5828e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777647u,5777642u);r4=p;pc=t;goto out;}
L5828ef:steps+=13;
r1=LD(u32,4,(20u+r6),5777647u);
ST(u32,4,(264u+r4),r0,5777650u);
r0=LD(u32,4,(20u+r4),5777657u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5777663u);
r1=LD(u32,4,(36u+r4),5777667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777671u);r4=p;}
r1=LD(u32,4,(36u+r4),5777672u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777679u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777685u,5777680u);r4=p;pc=t;goto out;}
L582915:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777692u,5777687u);r4=p;pc=t;goto out;}
L58291c:steps+=13;
r1=LD(u32,4,(24u+r6),5777692u);
ST(u32,4,(252u+r4),r0,5777695u);
r0=LD(u32,4,(24u+r3),5777702u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,5777707u);
r1=LD(u32,4,(36u+r4),5777711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777715u);r4=p;}
r1=LD(u32,4,(36u+r4),5777716u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777721u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777723u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777729u,5777724u);r4=p;pc=t;goto out;}
L582941:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777736u,5777731u);r4=p;pc=t;goto out;}
L582948:steps+=13;
r6=LD(u32,4,(28u+r6),5777736u);
r1=LD(u32,4,(36u+r4),5777739u);
ST(u32,4,(260u+r4),r0,5777743u);
r0=LD(u32,4,(28u+r3),5777750u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777753u);r4=p;}
r1=LD(u32,4,(36u+r4),5777754u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777763u);r4=p;}
ST(u32,4,(100u+r4),r6,5777764u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777773u,5777768u);r4=p;pc=t;goto out;}
L58296d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777780u,5777775u);r4=p;pc=t;goto out;}
L582974:steps+=17;
ST(u32,4,(268u+r4),r0,5777780u);
r0=LD(u32,4,(4u+r7),5777787u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5777790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(256u+r4),5777797u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777806u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777808u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777812u);r4=p;}
ST(u32,4,(112u+r4),r1,5777813u);
ST(u32,4,(116u+r4),r3,5777817u);
ST(u32,4,(52u+r4),r2,5777821u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777830u,5777825u);r4=p;pc=t;goto out;}
L5829a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777837u,5777832u);r4=p;pc=t;goto out;}
L5829ad:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5777837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5777841u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,5777845u);
if(zf)goto L5848d7;
L5829c2:steps+=13;
r0=LD(u32,4,(88u+r4),5777858u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5777865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777870u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,5777873u);
r2=LD(u32,4,(40u+r4),5777880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777884u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5777886u);r4=p;}
ST(u32,4,(136u+r4),r3,5777887u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777899u,5777894u);r4=p;pc=t;goto out;}
L5829eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777906u,5777901u);r4=p;pc=t;goto out;}
L5829f2:steps+=13;
r1=LD(u32,4,(124u+r4),5777906u);
r6=r0;
r0=LD(u32,4,(276u+r4),5777912u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5777919u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777925u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777927u);r4=p;}
ST(u32,4,(232u+r4),r6,5777928u);
ST(u32,4,(208u+r4),r0,5777935u);
ST(u32,4,(212u+r4),r2,5777942u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5777954u,5777949u);r4=p;pc=t;goto out;}
L582a22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5777961u,5777956u);r4=p;pc=t;goto out;}
L582a29:steps+=12;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5777961u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5777965u);
ST(u32,4,(136u+r4),r0,5777969u);
r0=LD(u32,4,(272u+r4),5777976u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5777984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5777985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5777986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5777987u);r4=p;}
ST(u32,4,(216u+r4),r0,5777988u);
ST(u32,4,(220u+r4),r2,5777995u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778007u,5778002u);r4=p;pc=t;goto out;}
L582a57:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778014u,5778009u);r4=p;pc=t;goto out;}
L582a5e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5778014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5778018u);
ST(u32,4,(112u+r4),r0,5778022u);
r0=LD(u32,4,(264u+r4),5778026u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778037u);r4=p;}
ST(u32,4,(200u+r4),r0,5778038u);
ST(u32,4,(204u+r4),r2,5778045u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778057u,5778052u);r4=p;pc=t;goto out;}
L582a89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778064u,5778059u);r4=p;pc=t;goto out;}
L582a90:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5778064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5778068u);
ST(u32,4,(108u+r4),r0,5778072u);
r0=LD(u32,4,(252u+r4),5778076u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778087u);r4=p;}
ST(u32,4,(192u+r4),r0,5778088u);
ST(u32,4,(196u+r4),r2,5778095u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778107u,5778102u);r4=p;pc=t;goto out;}
L582abb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778114u,5778109u);r4=p;pc=t;goto out;}
L582ac2:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5778114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5778118u);
ST(u32,4,(116u+r4),r0,5778122u);
r0=LD(u32,4,(260u+r4),5778126u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778134u);r4=p;}
ST(u32,4,(244u+r4),r0,5778135u);
ST(u32,4,(248u+r4),r2,5778142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778151u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778157u,5778152u);r4=p;pc=t;goto out;}
L582aed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778164u,5778159u);r4=p;pc=t;goto out;}
L582af4:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5778164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5778168u);
ST(u32,4,(140u+r4),r0,5778172u);
r0=LD(u32,4,(268u+r4),5778179u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778187u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778190u);r4=p;}
ST(u32,4,(184u+r4),r0,5778191u);
ST(u32,4,(188u+r4),r2,5778198u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778210u,5778205u);r4=p;pc=t;goto out;}
L582b22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778217u,5778212u);r4=p;pc=t;goto out;}
L582b29:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5778217u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5778221u);
r0=LD(u32,4,(0u+r7),5778228u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5778230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778239u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5778240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5778245u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5778252u,5778247u);r4=p;pc=t;goto out;}
L582b4c:steps+=11;
r1=LD(u32,4,(196u+r4),5778252u);
ST(u32,4,(36u+r4),r2,5778259u);
r2=LD(u32,4,(100u+r4),5778263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778267u);r4=p;}
r2=LD(u32,4,(196u+r4),5778268u);
ST(u32,4,(36u+r4),r0,5778275u);
r0=LD(u32,4,(100u+r4),5778279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778285u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778291u,5778286u);r4=p;pc=t;goto out;}
L582b73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778298u,5778293u);r4=p;pc=t;goto out;}
L582b7a:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5778300u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5778312u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5778321u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778334u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778340u,5778335u);r4=p;pc=t;goto out;}
L582ba4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778347u,5778342u);r4=p;pc=t;goto out;}
L582bab:steps+=10;
r1=LD(u32,4,(100u+r4),5778347u);
r2=LD(u32,4,(96u+r4),5778351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778355u);r4=p;}
r1=LD(u32,4,(204u+r4),5778356u);
ST(u32,4,(232u+r4),r0,5778363u);
r0=LD(u32,4,(208u+r4),5778370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778379u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778385u,5778380u);r4=p;pc=t;goto out;}
L582bd1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778392u,5778387u);r4=p;pc=t;goto out;}
L582bd8:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5778394u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5778406u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5778415u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778428u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778434u,5778429u);r4=p;pc=t;goto out;}
L582c02:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778441u,5778436u);r4=p;pc=t;goto out;}
L582c09:steps+=10;
r1=LD(u32,4,(100u+r4),5778441u);
r2=LD(u32,4,(96u+r4),5778445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778449u);r4=p;}
r1=LD(u32,4,(188u+r4),5778450u);
ST(u32,4,(224u+r4),r0,5778457u);
r0=LD(u32,4,(192u+r4),5778464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778473u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778479u,5778474u);r4=p;pc=t;goto out;}
L582c2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778486u,5778481u);r4=p;pc=t;goto out;}
L582c36:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5778488u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5778500u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5778509u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778522u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778528u,5778523u);r4=p;pc=t;goto out;}
L582c60:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778535u,5778530u);r4=p;pc=t;goto out;}
L582c67:steps+=10;
r1=LD(u32,4,(100u+r4),5778535u);
r2=LD(u32,4,(96u+r4),5778539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778543u);r4=p;}
r1=LD(u32,4,(180u+r4),5778544u);
ST(u32,4,(236u+r4),r0,5778551u);
r0=LD(u32,4,(184u+r4),5778558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778566u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778567u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778573u,5778568u);r4=p;pc=t;goto out;}
L582c8d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778580u,5778575u);r4=p;pc=t;goto out;}
L582c94:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5778582u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5778594u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778605u);
r0=LD(u32,4,(32u+r4),5778609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778616u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778622u,5778617u);r4=p;pc=t;goto out;}
L582cbe:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778629u,5778624u);r4=p;pc=t;goto out;}
L582cc5:steps+=10;
r1=LD(u32,4,(100u+r4),5778629u);
r2=LD(u32,4,(96u+r4),5778633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778637u);r4=p;}
r1=LD(u32,4,(244u+r4),5778638u);
ST(u32,4,(228u+r4),r0,5778645u);
r0=LD(u32,4,(248u+r4),5778652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778661u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778667u,5778662u);r4=p;pc=t;goto out;}
L582ceb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778674u,5778669u);r4=p;pc=t;goto out;}
L582cf2:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),5778676u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5778688u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5778697u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778710u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778716u,5778711u);r4=p;pc=t;goto out;}
L582d1c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778723u,5778718u);r4=p;pc=t;goto out;}
L582d23:steps+=10;
r1=LD(u32,4,(100u+r4),5778723u);
r2=LD(u32,4,(96u+r4),5778727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778731u);r4=p;}
r1=LD(u32,4,(172u+r4),5778732u);
ST(u32,4,(240u+r4),r0,5778739u);
r0=LD(u32,4,(176u+r4),5778746u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778754u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778755u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778761u,5778756u);r4=p;pc=t;goto out;}
L582d49:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778768u,5778763u);r4=p;pc=t;goto out;}
L582d50:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),5778770u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),5778782u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5778791u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5778797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778804u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778810u,5778805u);r4=p;pc=t;goto out;}
L582d7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778817u,5778812u);r4=p;pc=t;goto out;}
L582d81:steps+=11;
r1=LD(u32,4,(88u+r4),5778817u);
ST(u32,4,(212u+r4),r0,5778821u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),5778830u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),5778838u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(156u+r4),5778844u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r2,5778853u);
ST(u32,4,(64u+r4),r0,5778860u);
if(zf)goto L583b39;
L582db6:steps+=12;
r0=LD(u32,4,(0u+r7),5778870u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5778872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),5778876u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(100u+r4),5778883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778888u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5778889u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5778894u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5778903u,5778898u);r4=p;pc=t;goto out;}
L582dd7:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5778905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5778906u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778912u,5778907u);r4=p;pc=t;goto out;}
L582de0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778919u,5778914u);r4=p;pc=t;goto out;}
L582de7:steps+=9;
r1=LD(u32,4,(124u+r4),5778919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778923u);r4=p;}
r1=LD(u32,4,(124u+r4),5778924u);
ST(u32,4,(24u+r4),r0,5778928u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5778933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5778934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5778935u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5778941u,5778936u);r4=p;pc=t;goto out;}
L582dfd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5778948u,5778943u);r4=p;pc=t;goto out;}
L582e04:steps+=7;
r7=LD(u32,4,(248u+r4),5778948u);
r2=LD(u32,4,(160u+r4),5778955u);
r1=r0;
r0=LD(u32,4,(0u+r7),5778964u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5778966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5834af;
L582e22:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5778978u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L583b39;
L582e2d:steps+=29;
r0=LD(u32,4,(228u+r4),5778989u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5778997u);
r0=LD(u32,4,(220u+r4),5779004u);
ST(u32,4,(180u+r4),r2,5779011u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5779019u);
r0=LD(u32,4,(232u+r4),5779026u);
ST(u32,4,(188u+r4),r2,5779033u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5779041u);
r0=LD(u32,4,(224u+r4),5779048u);
ST(u32,4,(204u+r4),r2,5779055u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5779063u);
r0=LD(u32,4,(236u+r4),5779070u);
ST(u32,4,(196u+r4),r2,5779077u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5779085u);
r0=LD(u32,4,(212u+r4),5779089u);
ST(u32,4,(124u+r4),r2,5779096u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5779101u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(65535u+r6);
ST(u32,4,(32u+r4),r0,5779117u);
ST(u32,4,(44u+r4),r1,5779121u);
ST(u32,4,(56u+r4),r2,5779125u);
r4=(0u+r4);
L582ec0:steps+=15;
r0=LD(u32,4,(56u+r4),5779136u);
r1=LD(u32,4,(176u+r4),5779140u);
{u32 x=LD(u32,4,(64u+r4),5779147u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5779147u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5779157u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779166u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5779169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779177u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779178u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779184u,5779179u);r4=p;pc=t;goto out;}
L582ef0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779191u,5779186u);r4=p;pc=t;goto out;}
L582ef7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5779191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5779198u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779206u);r4=p;}
ST(u32,4,(92u+r4),r0,5779207u);
r0=LD(u32,4,(192u+r4),5779211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5779218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779219u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779225u,5779220u);r4=p;pc=t;goto out;}
L582f19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779232u,5779227u);r4=p;pc=t;goto out;}
L582f20:steps+=9;
r1=LD(u32,4,(204u+r4),5779232u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5779239u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),5779243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5779253u);r4=p;}
ST(u32,4,(64u+r4),r0,5779254u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779263u,5779258u);r4=p;pc=t;goto out;}
L582f3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779270u,5779265u);r4=p;pc=t;goto out;}
L582f46:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5779270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5779274u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779281u);r4=p;}
ST(u32,4,(56u+r4),r0,5779282u);
r0=LD(u32,4,(200u+r4),5779286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779295u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779301u,5779296u);r4=p;pc=t;goto out;}
L582f65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779308u,5779303u);r4=p;pc=t;goto out;}
L582f6c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5779308u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5779312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779317u);r4=p;}
ST(u32,4,(68u+r4),r0,5779318u);
r0=LD(u32,4,(128u+r4),5779322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5779329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5779330u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779336u,5779331u);r4=p;pc=t;goto out;}
L582f88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779343u,5779338u);r4=p;pc=t;goto out;}
L582f8f:steps+=9;
r1=LD(u32,4,(36u+r4),5779343u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5779347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5779354u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5779358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5779359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5779360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5779361u);r4=p;}
ST(u32,4,(184u+r4),r0,5779362u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5779374u,5779369u);r4=p;pc=t;goto out;}
L582fae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5779381u,5779376u);r4=p;pc=t;goto out;}
L582fb5:steps+=13;
r1=LD(u32,4,(12u+r4),5779381u);
r7=LD(u32,4,(144u+r4),5779385u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5779392u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(16u+r4),r2,5779407u);
r2=LD(u32,4,(44u+r4),5779411u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L583426;
L582fea:steps+=6;
r6=LD(u32,4,(168u+r4),5779434u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r1,5779453u);
ST(u32,4,(168u+r4),r6,5779457u);
goto L583010;
L583010:steps+=5;
r3=LD(u32,4,(132u+r4),5779472u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(240u+r4),r2,5779484u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5779496u,5779491u);r4=p;pc=t;goto out;}
L583028:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5779505u,5779500u);r4=p;pc=t;goto out;}
L583031:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),5779510u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(164u+r4),r0,5779518u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58305d;
L583050:steps+=4;
r0=LD(u32,4,(72u+r4),5779536u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5779540u);
ST(u32,4,(28u+r4),r0,5779543u);
goto L583065;
L58305d:steps+=1;
ST(u32,4,(28u+r4),0u,5779549u);
L583065:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58307a;
L58306c:steps+=4;
r0=LD(u32,4,(72u+r4),5779564u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5779568u);
ST(u32,4,(24u+r4),r0,5779572u);
goto L583082;
L58307a:steps+=1;
ST(u32,4,(24u+r4),0u,5779578u);
L583082:steps+=5;
r0=LD(u32,4,(148u+r4),5779586u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5779597u);
if(!cf)goto L5830a7;
L583093:steps+=5;
r3=LD(u32,4,(72u+r4),5779603u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5779607u);
r3=LD(u32,4,(132u+r4),5779610u);
ST(u32,4,(68u+r4),r0,5779617u);
goto L5830af;
L5830a7:steps+=1;
ST(u32,4,(68u+r4),0u,5779623u);
L5830af:steps+=4;
r0=LD(u32,4,(148u+r4),5779631u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5830cc;
L5830be:steps+=4;
r0=LD(u32,4,(72u+r4),5779646u);
r2=LD(u32,4,(92u+r4),5779650u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5779654u);
goto L5830ce;
L5830cc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5830ce:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),5779662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),5779680u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5779693u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5779716u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5779724u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5779741u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(68u+r4),5779756u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5779783u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(68u+r4),5779800u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5779815u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5779830u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,5779846u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(68u+r4),5779855u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5779866u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5779873u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),5779878u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r7,5779886u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5779892u);
L5831b8:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(68u+r4),5779904u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(92u+r4),5779914u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5779925u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5779932u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),5779949u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(92u+r4),5779978u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5779990u);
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
if((cf|zf))goto L5833bb;
L58323c:steps+=46;
r3=LD(u32,4,(24u+r5),5780028u);
r6=LD(u32,4,(0u+r3),5780031u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(84u+r4),5780033u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),5780038u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(48u+r4),5780041u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),5780068u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5780071u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5780099u);
r1=LD(u32,4,(8u+r1),5780102u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5780105u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5833af;
L5832e6:steps+=59;
r0=LD(u32,4,(16u+r4),5780198u);
r0=LD(u32,4,(0u+r0),5780202u);
r6=r0;
ST(u32,4,(92u+r4),r0,5780206u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5780262u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5780262u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r7,5780264u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(92u+r4),5780293u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5780320u;if(X->exec(X->cpu,1,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5780320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),5780342u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),5780367u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5780374u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5780374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),5780389u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5780395u);
goto L5833bb;
L5833af:steps+=3;
r2=LD(u32,4,(16u+r4),5780399u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5780409u);
L5833bb:steps+=18;
r1=LD(u32,4,(220u+r4),5780411u);
r0=LD(u32,4,(228u+r4),5780418u);
{u32 x=LD(u32,4,(48u+r4),5780425u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5780425u);}
r2=LD(u32,4,(232u+r4),5780429u);
{u32 x=LD(u32,4,(84u+r4),5780436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5780436u);}
r6=LD(u32,4,(168u+r4),5780440u);
r1=LD(u32,4,(12u+r4),5780447u);
{u32 x=LD(u32,4,(52u+r4),5780451u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5780451u);}
r0=LD(u32,4,(224u+r4),5780455u);
{u32 x=r6,y=(LD(u32,4,(236u+r4),5780462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),5780469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),5780476u);
{u32 x=LD(u32,4,(16u+r4),5780483u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5780483u);}
{u32 x=LD(u32,4,(60u+r4),5780488u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5780488u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,5780494u);
ST(u32,4,(12u+r4),r1,5780501u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5779472u;goto out_flags;}goto L583010;}
L58341f:steps+=1;
r6=LD(u32,4,(216u+r4),5780511u);
L583426:steps+=24;
r0=LD(u32,4,(256u+r4),5780518u);
{u32 x=LD(u32,4,(56u+r4),5780525u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5780525u);}
r1=LD(u32,4,(20u+r4),5780529u);
{u32 x=LD(u32,4,(44u+r4),5780533u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5780533u);}
r2=LD(u32,4,(276u+r4),5780537u);
r1=LD(u32,4,(264u+r4),5780544u);
{u32 x=LD(u32,4,(136u+r4),5780551u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5780551u);}
{u32 x=LD(u32,4,(108u+r4),5780558u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5780558u);}
r2=LD(u32,4,(252u+r4),5780562u);
r1=LD(u32,4,(268u+r4),5780569u);
{u32 x=LD(u32,4,(116u+r4),5780576u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5780576u);}
{u32 x=LD(u32,4,(128u+r4),5780580u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5780580u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),5780589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r4),5780600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5780600u);}
r0=LD(u32,4,(272u+r4),5780607u);
{u32 x=LD(u32,4,(112u+r4),5780614u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5780614u);}
r0=LD(u32,4,(260u+r4),5780618u);
{u32 x=LD(u32,4,(140u+r4),5780625u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5780625u);}
{u32 x=LD(u32,4,(64u+r4),5780632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,5780637u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5779136u;goto out_flags;}goto L582ec0;}
L5834aa:steps+=1;
goto L583b32;
L5834af:steps+=1;
if(((sf^of)|zf))goto L583b39;
L5834b5:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5780661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L583b39;
L5834c0:steps+=29;
r0=LD(u32,4,(228u+r4),5780672u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5780680u);
r0=LD(u32,4,(220u+r4),5780687u);
ST(u32,4,(180u+r4),r2,5780694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5780702u);
r0=LD(u32,4,(232u+r4),5780709u);
ST(u32,4,(188u+r4),r2,5780716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5780724u);
r0=LD(u32,4,(224u+r4),5780731u);
ST(u32,4,(204u+r4),r2,5780738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5780746u);
r0=LD(u32,4,(236u+r4),5780753u);
ST(u32,4,(196u+r4),r2,5780760u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5780768u);
r0=LD(u32,4,(212u+r4),5780772u);
ST(u32,4,(124u+r4),r2,5780779u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5780784u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5780800u);
ST(u32,4,(84u+r4),r2,5780804u);
ST(u32,4,(88u+r4),r1,5780808u);
r4=(0u+r4);
L583550:steps+=15;
r0=LD(u32,4,(88u+r4),5780816u);
r1=LD(u32,4,(176u+r4),5780820u);
{u32 x=LD(u32,4,(64u+r4),5780827u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5780827u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r0,5780837u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780849u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5780852u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780861u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5780867u,5780862u);r4=p;pc=t;goto out;}
L583583:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5780874u,5780869u);r4=p;pc=t;goto out;}
L58358a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5780874u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5780881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780889u);r4=p;}
ST(u32,4,(64u+r4),r0,5780890u);
r0=LD(u32,4,(192u+r4),5780894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5780901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780902u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5780908u,5780903u);r4=p;pc=t;goto out;}
L5835ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5780915u,5780910u);r4=p;pc=t;goto out;}
L5835b3:steps+=9;
r1=LD(u32,4,(204u+r4),5780915u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5780922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),5780926u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5780936u);r4=p;}
ST(u32,4,(76u+r4),r0,5780937u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5780946u,5780941u);r4=p;pc=t;goto out;}
L5835d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5780953u,5780948u);r4=p;pc=t;goto out;}
L5835d9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5780953u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5780957u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780964u);r4=p;}
ST(u32,4,(56u+r4),r0,5780965u);
r0=LD(u32,4,(200u+r4),5780969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5780976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5780977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5780978u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5780984u,5780979u);r4=p;pc=t;goto out;}
L5835f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5780991u,5780986u);r4=p;pc=t;goto out;}
L5835ff:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5780991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5780995u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5780999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781000u);r4=p;}
ST(u32,4,(56u+r4),r0,5781001u);
r0=LD(u32,4,(128u+r4),5781005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5781012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5781013u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5781019u,5781014u);r4=p;pc=t;goto out;}
L58361b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5781026u,5781021u);r4=p;pc=t;goto out;}
L583622:steps+=9;
r1=LD(u32,4,(36u+r4),5781026u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5781030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5781037u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5781041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5781042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5781043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5781044u);r4=p;}
ST(u32,4,(28u+r4),r0,5781045u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5781054u,5781049u);r4=p;pc=t;goto out;}
L58363e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5781061u,5781056u);r4=p;pc=t;goto out;}
L583645:steps+=13;
r1=LD(u32,4,(240u+r4),5781061u);
r7=LD(u32,4,(144u+r4),5781068u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5781075u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(68u+r4),r2,5781090u);
r2=LD(u32,4,(84u+r4),5781094u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L583aae;
L58367d:steps+=6;
r3=LD(u32,4,(12u+r4),5781117u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(164u+r4),r1,5781133u);
ST(u32,4,(92u+r4),r3,5781140u);
goto L5836a0;
L5836a0:steps+=5;
r7=LD(u32,4,(132u+r4),5781152u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(96u+r4),r2,5781164u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5781173u,5781168u);r4=p;pc=t;goto out;}
L5836b5:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5781182u,5781177u);r4=p;pc=t;goto out;}
L5836be:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),5781187u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(240u+r4),r0,5781195u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5836ea;
L5836dd:steps+=4;
r0=LD(u32,4,(72u+r4),5781213u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5781217u);
ST(u32,4,(28u+r4),r0,5781220u);
goto L5836f2;
L5836ea:steps+=1;
ST(u32,4,(28u+r4),0u,5781226u);
L5836f2:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583707;
L5836f9:steps+=4;
r0=LD(u32,4,(72u+r4),5781241u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5781245u);
ST(u32,4,(24u+r4),r0,5781249u);
goto L58370f;
L583707:steps+=1;
ST(u32,4,(24u+r4),0u,5781255u);
L58370f:steps+=4;
r0=LD(u32,4,(148u+r4),5781263u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583729;
L58371c:steps+=4;
r7=LD(u32,4,(72u+r4),5781276u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5781280u);
ST(u32,4,(16u+r4),r7,5781283u);
goto L583731;
L583729:steps+=1;
ST(u32,4,(16u+r4),0u,5781289u);
L583731:steps+=4;
r7=LD(u32,4,(148u+r4),5781297u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),5781308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58374f;
L583745:steps+=3;
r2=LD(u32,4,(72u+r4),5781317u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5781321u);
goto L583751;
L58374f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L583751:steps+=64;
{u32 x=r1,y=(LD(u32,4,(240u+r4),5781329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5781347u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,5781360u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(240u+r4),r6,5781371u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5781393u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),5781398u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),5781418u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),5781428u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,5781455u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5781472u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5781487u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5781505u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r3,5781521u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5781527u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),5781538u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5781545u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5781550u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(168u+r4),r7,5781555u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5781564u);
L583840:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5781576u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(168u+r4),5781586u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5781600u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5781607u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(12u+r4),5781624u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(168u+r4),5781650u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5781665u);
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
if((cf|zf))goto L583a46;
L5838c7:steps+=46;
r3=LD(u32,4,(24u+r5),5781703u);
r6=LD(u32,4,(0u+r3),5781706u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(56u+r4),5781708u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),5781713u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5781716u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),5781743u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),5781746u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5781774u);
r1=LD(u32,4,(8u+r1),5781777u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5781780u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583a3a;
L583971:steps+=59;
r0=LD(u32,4,(68u+r4),5781873u);
r0=LD(u32,4,(0u+r0),5781877u);
r6=r0;
ST(u32,4,(12u+r4),r0,5781881u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5781937u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5781937u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(168u+r4),r7,5781939u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(12u+r4),5781968u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5781995u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5781995u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(12u+r4),5782017u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5782042u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5782049u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5782049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),5782064u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5782070u);
goto L583a46;
L583a3a:steps+=3;
r2=LD(u32,4,(68u+r4),5782074u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5782084u);
L583a46:steps+=18;
r1=LD(u32,4,(220u+r4),5782086u);
r0=LD(u32,4,(228u+r4),5782093u);
{u32 x=LD(u32,4,(60u+r4),5782100u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5782100u);}
r2=LD(u32,4,(232u+r4),5782104u);
{u32 x=LD(u32,4,(56u+r4),5782111u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5782111u);}
r3=LD(u32,4,(92u+r4),5782115u);
r1=LD(u32,4,(164u+r4),5782119u);
{u32 x=LD(u32,4,(52u+r4),5782126u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5782126u);}
r0=LD(u32,4,(224u+r4),5782130u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),5782137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),5782144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(96u+r4),5782151u);
{u32 x=LD(u32,4,(68u+r4),5782155u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5782155u);}
{u32 x=LD(u32,4,(48u+r4),5782160u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5782160u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,5782166u);
ST(u32,4,(164u+r4),r1,5782170u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5781152u;goto out_flags;}goto L5836a0;}
L583aa7:steps+=1;
r6=LD(u32,4,(216u+r4),5782183u);
L583aae:steps+=24;
r0=LD(u32,4,(256u+r4),5782190u);
{u32 x=LD(u32,4,(84u+r4),5782197u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5782197u);}
r1=LD(u32,4,(20u+r4),5782201u);
{u32 x=LD(u32,4,(88u+r4),5782205u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5782205u);}
r2=LD(u32,4,(276u+r4),5782209u);
r1=LD(u32,4,(264u+r4),5782216u);
{u32 x=LD(u32,4,(136u+r4),5782223u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5782223u);}
{u32 x=LD(u32,4,(108u+r4),5782230u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5782230u);}
r2=LD(u32,4,(252u+r4),5782234u);
r1=LD(u32,4,(268u+r4),5782241u);
{u32 x=LD(u32,4,(116u+r4),5782248u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5782248u);}
{u32 x=LD(u32,4,(128u+r4),5782252u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5782252u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),5782261u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r4),5782272u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5782272u);}
r0=LD(u32,4,(272u+r4),5782279u);
{u32 x=LD(u32,4,(112u+r4),5782286u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5782286u);}
r0=LD(u32,4,(260u+r4),5782290u);
{u32 x=LD(u32,4,(140u+r4),5782297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5782297u);}
{u32 x=LD(u32,4,(64u+r4),5782304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,5782309u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5780816u;goto out_flags;}goto L583550;}
L583b32:steps+=1;
r7=LD(u32,4,(248u+r4),5782322u);
L583b39:steps+=4;
r0=LD(u32,4,(76u+r4),5782329u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),5782333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5782340u);
if(zf)goto L5848d7;
L583b4e:steps+=12;
r1=LD(u32,4,(4u+r7),5782350u);
r3=LD(u32,4,(80u+r4),5782353u);
r0=LD(u32,4,(4u+r3),5782357u);
r7=LD(u32,4,(0u+r7),5782360u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782366u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5782367u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5782372u);r4=p;}
ST(u32,4,(112u+r4),r1,5782374u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5782383u,5782378u);r4=p;pc=t;goto out;}
L583b6f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(76u+r4),r0,5782387u);
r0=LD(u32,4,(0u+r3),5782391u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782397u);r4=p;}
r0=LD(u32,4,(84u+r4),5782398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782402u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782403u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782409u,5782404u);r4=p;pc=t;goto out;}
L583b89:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782416u,5782411u);r4=p;pc=t;goto out;}
L583b90:steps+=8;
r1=r0;
r0=LD(u32,4,(156u+r4),5782418u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5782428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5782432u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5782436u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5782436u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782445u,5782440u);r4=p;pc=t;goto out;}
L583bad:steps+=5;
r1=r0;
r0=LD(u32,4,(160u+r4),5782447u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58423c;
L583bc0:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5782464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5848d7;
L583bcb:steps+=31;
r0=LD(u32,4,(228u+r4),5782475u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5782483u);
r0=LD(u32,4,(220u+r4),5782490u);
ST(u32,4,(180u+r4),r2,5782497u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5782505u);
r0=LD(u32,4,(232u+r4),5782512u);
ST(u32,4,(188u+r4),r2,5782519u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5782527u);
r0=LD(u32,4,(224u+r4),5782534u);
ST(u32,4,(204u+r4),r2,5782541u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5782549u);
r0=LD(u32,4,(236u+r4),5782556u);
ST(u32,4,(196u+r4),r2,5782563u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5782571u);
r0=LD(u32,4,(212u+r4),5782575u);
ST(u32,4,(124u+r4),r2,5782582u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5782593u);
r2=LD(u32,4,(152u+r4),5782597u);
ST(u32,4,(32u+r4),r0,5782604u);
ST(u32,4,(48u+r4),r1,5782608u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,5782625u);
ST(u32,4,(52u+r4),r1,5782629u);
L583c69:steps+=15;
r0=LD(u32,4,(52u+r4),5782633u);
{u32 x=LD(u32,4,(64u+r4),5782637u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5782637u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5782647u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(180u+r4),5782656u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782663u);r4=p;}
r7=r0;
r0=LD(u32,4,(180u+r4),5782666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782675u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782681u,5782676u);r4=p;pc=t;goto out;}
L583c99:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782688u,5782683u);r4=p;pc=t;goto out;}
L583ca0:steps+=9;
r1=LD(u32,4,(188u+r4),5782688u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),5782695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5782702u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782711u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782712u);r4=p;}
ST(u32,4,(172u+r4),r0,5782713u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782725u,5782720u);r4=p;pc=t;goto out;}
L583cc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782732u,5782727u);r4=p;pc=t;goto out;}
L583ccc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5782732u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(200u+r4),5782736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782743u);r4=p;}
ST(u32,4,(48u+r4),r0,5782744u);
r0=LD(u32,4,(208u+r4),5782748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782757u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782763u,5782758u);r4=p;pc=t;goto out;}
L583ceb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782770u,5782765u);r4=p;pc=t;goto out;}
L583cf2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5782770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5782774u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782782u);r4=p;}
ST(u32,4,(64u+r4),r0,5782783u);
r0=LD(u32,4,(200u+r4),5782787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782795u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782801u,5782796u);r4=p;pc=t;goto out;}
L583d11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782808u,5782803u);r4=p;pc=t;goto out;}
L583d18:steps+=9;
r1=LD(u32,4,(124u+r4),5782808u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5782812u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5782816u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782821u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782822u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5782823u);r4=p;}
ST(u32,4,(76u+r4),r0,5782824u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782833u,5782828u);r4=p;pc=t;goto out;}
L583d31:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782840u,5782835u);r4=p;pc=t;goto out;}
L583d38:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5782840u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5782847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5782851u);r4=p;}
ST(u32,4,(100u+r4),r0,5782852u);
r0=LD(u32,4,(40u+r4),5782856u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5782860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5782861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5782862u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5782868u,5782863u);r4=p;pc=t;goto out;}
L583d54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5782875u,5782870u);r4=p;pc=t;goto out;}
L583d5b:steps+=13;
r1=LD(u32,4,(76u+r4),5782875u);
r7=LD(u32,4,(144u+r4),5782879u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5782886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(68u+r4),r2,5782901u);
r2=LD(u32,4,(48u+r4),5782905u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5841b8;
L583d90:steps+=6;
r3=LD(u32,4,(96u+r4),5782928u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,5782944u);
ST(u32,4,(12u+r4),r3,5782951u);
goto L583db0;
L583db0:steps+=5;
r7=LD(u32,4,(132u+r4),5782960u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(240u+r4),r2,5782972u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5782984u,5782979u);r4=p;pc=t;goto out;}
L583dc8:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5782993u,5782988u);r4=p;pc=t;goto out;}
L583dd1:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),5782998u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,5783006u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583dfa;
L583ded:steps+=4;
r0=LD(u32,4,(72u+r4),5783021u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5783025u);
ST(u32,4,(28u+r4),r0,5783028u);
goto L583e02;
L583dfa:steps+=1;
ST(u32,4,(28u+r4),0u,5783034u);
L583e02:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583e17;
L583e09:steps+=4;
r0=LD(u32,4,(72u+r4),5783049u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5783053u);
ST(u32,4,(24u+r4),r0,5783057u);
goto L583e1f;
L583e17:steps+=1;
ST(u32,4,(24u+r4),0u,5783063u);
L583e1f:steps+=4;
r0=LD(u32,4,(148u+r4),5783071u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583e39;
L583e2c:steps+=4;
r7=LD(u32,4,(72u+r4),5783084u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5783088u);
ST(u32,4,(16u+r4),r7,5783091u);
goto L583e41;
L583e39:steps+=1;
ST(u32,4,(16u+r4),0u,5783097u);
L583e41:steps+=4;
r7=LD(u32,4,(148u+r4),5783105u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),5783116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L583e5f;
L583e55:steps+=3;
r2=LD(u32,4,(72u+r4),5783125u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5783129u);
goto L583e61;
L583e5f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L583e61:steps+=17;
{u32 x=r1,y=(LD(u32,4,(76u+r4),5783137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5783152u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,5783165u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,5783176u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),5783195u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L583ea0:steps+=47;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),5783200u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),5783217u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),5783227u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,5783254u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5783274u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5783289u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5783307u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r3,5783323u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5783329u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(160u+r4),5783340u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5783350u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),5783355u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,5783360u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5783366u);
L583f4a:steps+=17;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5783378u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5783388u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5783399u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5783409u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(80u+r4),5783426u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L583f91:steps+=18;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),5783452u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5783464u);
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
if((cf|zf))goto L58414a;
L583fd1:steps+=46;
r3=LD(u32,4,(24u+r5),5783505u);
r6=LD(u32,4,(0u+r3),5783508u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5783510u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),5783518u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5783521u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),5783548u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5783551u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5783579u);
r1=LD(u32,4,(8u+r1),5783582u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5783585u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58413e;
L58407e:steps+=59;
r0=LD(u32,4,(68u+r4),5783678u);
r0=LD(u32,4,(0u+r0),5783682u);
r6=r0;
ST(u32,4,(80u+r4),r0,5783686u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5783742u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5783742u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,5783744u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(80u+r4),5783770u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5783797u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5783797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(80u+r4),5783816u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5783841u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5783845u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5783845u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),5783860u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5783866u);
goto L58414a;
L58413e:steps+=3;
r2=LD(u32,4,(68u+r4),5783870u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5783880u);
L58414a:steps+=18;
r1=LD(u32,4,(220u+r4),5783882u);
r0=LD(u32,4,(228u+r4),5783889u);
{u32 x=LD(u32,4,(44u+r4),5783896u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5783896u);}
r2=LD(u32,4,(232u+r4),5783900u);
{u32 x=LD(u32,4,(156u+r4),5783907u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5783907u);}
r3=LD(u32,4,(12u+r4),5783914u);
r1=LD(u32,4,(168u+r4),5783918u);
{u32 x=LD(u32,4,(56u+r4),5783925u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5783925u);}
r0=LD(u32,4,(224u+r4),5783929u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),5783936u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),5783943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),5783950u);
{u32 x=LD(u32,4,(68u+r4),5783957u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5783957u);}
{u32 x=LD(u32,4,(60u+r4),5783962u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5783962u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5783968u);
ST(u32,4,(168u+r4),r1,5783972u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5782960u;goto out_flags;}goto L583db0;}
L5841b1:steps+=1;
r6=LD(u32,4,(216u+r4),5783985u);
L5841b8:steps+=22;
r0=LD(u32,4,(256u+r4),5783992u);
r1=LD(u32,4,(92u+r4),5783999u);
r2=LD(u32,4,(84u+r4),5784003u);
{u32 x=LD(u32,4,(52u+r4),5784007u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5784007u);}
{u32 x=LD(u32,4,(48u+r4),5784011u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5784011u);}
{u32 x=LD(u32,4,(144u+r4),5784015u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5784015u);}
r1=LD(u32,4,(272u+r4),5784022u);
r2=LD(u32,4,(264u+r4),5784029u);
{u32 x=LD(u32,4,(112u+r4),5784036u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5784036u);}
{u32 x=LD(u32,4,(108u+r4),5784040u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5784040u);}
r1=LD(u32,4,(260u+r4),5784044u);
r2=LD(u32,4,(268u+r4),5784051u);
{u32 x=LD(u32,4,(140u+r4),5784058u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5784058u);}
{u32 x=LD(u32,4,(128u+r4),5784065u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5784065u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),5784074u);
{u32 x=LD(u32,4,(136u+r4),5784081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5784081u);}
r0=LD(u32,4,(252u+r4),5784088u);
{u32 x=LD(u32,4,(116u+r4),5784095u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5784095u);}
{u32 x=LD(u32,4,(64u+r4),5784099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,5784104u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5782633u;goto out_flags;}goto L583c69;}
L584235:steps+=6;
{u32 x=LD(u32,4,r4,5784117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5784118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5784119u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5784122u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5784123u);r4+=4;goto out;}
L58423c:steps+=1;
if(((sf^of)|zf))goto L5848d7;
L584242:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5784130u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5848d7;
L58424d:steps+=32;
r0=LD(u32,4,(228u+r4),5784141u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5784149u);
r0=LD(u32,4,(220u+r4),5784156u);
ST(u32,4,(180u+r4),r2,5784163u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5784171u);
r0=LD(u32,4,(232u+r4),5784178u);
ST(u32,4,(188u+r4),r2,5784185u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,5784193u);
r0=LD(u32,4,(224u+r4),5784200u);
ST(u32,4,(204u+r4),r2,5784207u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5784215u);
r0=LD(u32,4,(236u+r4),5784222u);
ST(u32,4,(196u+r4),r2,5784229u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5784237u);
r0=LD(u32,4,(212u+r4),5784241u);
ST(u32,4,(124u+r4),r2,5784248u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5784253u);
r0=LD(u32,4,(152u+r4),5784257u);
ST(u32,4,(36u+r4),r2,5784264u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,5784287u);
ST(u32,4,(52u+r4),r0,5784291u);
ST(u32,4,(48u+r4),r1,5784295u);
goto L5842f0;
L5842f0:steps+=15;
r0=LD(u32,4,(48u+r4),5784304u);
r1=LD(u32,4,(180u+r4),5784308u);
{u32 x=LD(u32,4,(64u+r4),5784315u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5784315u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5784325u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(176u+r4),5784334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784341u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784344u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5784346u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784352u,5784347u);r4=p;pc=t;goto out;}
L584320:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784359u,5784354u);r4=p;pc=t;goto out;}
L584327:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5784359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5784366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784373u);r4=p;}
ST(u32,4,(160u+r4),r0,5784374u);
r0=LD(u32,4,(192u+r4),5784381u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784390u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784396u,5784391u);r4=p;pc=t;goto out;}
L58434c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784403u,5784398u);r4=p;pc=t;goto out;}
L584353:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5784403u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(204u+r4),5784407u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784415u);r4=p;}
ST(u32,4,(52u+r4),r0,5784416u);
r0=LD(u32,4,(208u+r4),5784420u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5784427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784428u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784434u,5784429u);r4=p;pc=t;goto out;}
L584372:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784441u,5784436u);r4=p;pc=t;goto out;}
L584379:steps+=9;
r1=LD(u32,4,(196u+r4),5784441u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5784448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5784452u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5784462u);r4=p;}
ST(u32,4,(72u+r4),r0,5784463u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784472u,5784467u);r4=p;pc=t;goto out;}
L584398:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784479u,5784474u);r4=p;pc=t;goto out;}
L58439f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5784479u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5784483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784487u);r4=p;}
ST(u32,4,(64u+r4),r0,5784488u);
r0=LD(u32,4,(128u+r4),5784492u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5784501u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784507u,5784502u);r4=p;pc=t;goto out;}
L5843bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784514u,5784509u);r4=p;pc=t;goto out;}
L5843c2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5784514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5784521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5784525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5784526u);r4=p;}
ST(u32,4,(104u+r4),r0,5784527u);
r0=LD(u32,4,(40u+r4),5784531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5784535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5784536u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5784542u,5784537u);r4=p;pc=t;goto out;}
L5843de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5784549u,5784544u);r4=p;pc=t;goto out;}
L5843e5:steps+=13;
r1=LD(u32,4,(76u+r4),5784549u);
r7=LD(u32,4,(144u+r4),5784553u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5784560u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,5784575u);
r2=LD(u32,4,(52u+r4),5784579u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58485a;
L58441a:steps+=6;
r3=LD(u32,4,(96u+r4),5784602u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,5784618u);
ST(u32,4,(12u+r4),r3,5784625u);
goto L584440;
L584440:steps+=5;
r7=LD(u32,4,(132u+r4),5784640u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(240u+r4),r2,5784652u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5784664u,5784659u);r4=p;pc=t;goto out;}
L584458:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5784673u,5784668u);r4=p;pc=t;goto out;}
L584461:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),5784678u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,5784686u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58448a;
L58447d:steps+=4;
r0=LD(u32,4,(72u+r4),5784701u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5784705u);
ST(u32,4,(28u+r4),r0,5784708u);
goto L584492;
L58448a:steps+=1;
ST(u32,4,(28u+r4),0u,5784714u);
L584492:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5844a7;
L584499:steps+=4;
r0=LD(u32,4,(72u+r4),5784729u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5784733u);
ST(u32,4,(16u+r4),r0,5784737u);
goto L5844af;
L5844a7:steps+=1;
ST(u32,4,(16u+r4),0u,5784743u);
L5844af:steps+=4;
r0=LD(u32,4,(148u+r4),5784751u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5844cc;
L5844bc:steps+=4;
r7=LD(u32,4,(72u+r4),5784764u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5784768u);
ST(u32,4,(152u+r4),r7,5784771u);
goto L5844d7;
L5844cc:steps+=1;
ST(u32,4,(152u+r4),0u,5784780u);
L5844d7:steps+=4;
r7=LD(u32,4,(148u+r4),5784791u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),5784802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5844f5;
L5844eb:steps+=3;
r2=LD(u32,4,(72u+r4),5784811u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5784815u);
goto L5844f7;
L5844f5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5844f7:steps+=21;
{u32 x=r1,y=(LD(u32,4,(76u+r4),5784823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5784838u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,5784851u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,5784862u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),5784881u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),5784886u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L584544:steps+=43;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),5784903u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(152u+r4),5784913u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,5784943u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(152u+r4),5784963u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5784981u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5784999u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r3,5785015u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(152u+r4),5785021u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(160u+r4),5785035u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5785045u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),5785050u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,5785055u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),5785061u);
L5845e9:steps+=21;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(152u+r4),5785073u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5785086u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5785097u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5785107u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(80u+r4),5785124u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),5785150u);
L584642:steps+=14;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5785162u);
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
if((cf|zf))goto L5847ec;
L584673:steps+=46;
r3=LD(u32,4,(24u+r5),5785203u);
r6=LD(u32,4,(0u+r3),5785206u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5785208u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),5785216u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5785219u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),5785246u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5785249u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5785277u);
r1=LD(u32,4,(8u+r1),5785280u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5785283u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5847e0;
L584720:steps+=59;
r0=LD(u32,4,(24u+r4),5785376u);
r0=LD(u32,4,(0u+r0),5785380u);
r6=r0;
ST(u32,4,(80u+r4),r0,5785384u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5785440u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5785440u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,5785442u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(80u+r4),5785468u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5785495u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5785495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(80u+r4),5785514u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5785539u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5785543u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5785543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),5785558u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5785564u);
goto L5847ec;
L5847e0:steps+=3;
r2=LD(u32,4,(24u+r4),5785568u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5785578u);
L5847ec:steps+=18;
r1=LD(u32,4,(220u+r4),5785580u);
r0=LD(u32,4,(228u+r4),5785587u);
{u32 x=LD(u32,4,(44u+r4),5785594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5785594u);}
r2=LD(u32,4,(232u+r4),5785598u);
{u32 x=LD(u32,4,(156u+r4),5785605u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,5785605u);}
r3=LD(u32,4,(12u+r4),5785612u);
r1=LD(u32,4,(168u+r4),5785616u);
{u32 x=LD(u32,4,(56u+r4),5785623u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5785623u);}
r0=LD(u32,4,(224u+r4),5785627u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),5785634u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),5785641u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),5785648u);
{u32 x=LD(u32,4,(24u+r4),5785655u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5785655u);}
{u32 x=LD(u32,4,(60u+r4),5785660u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5785660u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5785666u);
ST(u32,4,(168u+r4),r1,5785670u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5784640u;goto out_flags;}goto L584440;}
L584853:steps+=1;
r6=LD(u32,4,(216u+r4),5785683u);
L58485a:steps+=22;
r0=LD(u32,4,(256u+r4),5785690u);
r1=LD(u32,4,(92u+r4),5785697u);
r2=LD(u32,4,(84u+r4),5785701u);
{u32 x=LD(u32,4,(52u+r4),5785705u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5785705u);}
{u32 x=LD(u32,4,(48u+r4),5785709u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5785709u);}
{u32 x=LD(u32,4,(144u+r4),5785713u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5785713u);}
r1=LD(u32,4,(272u+r4),5785720u);
r2=LD(u32,4,(264u+r4),5785727u);
{u32 x=LD(u32,4,(112u+r4),5785734u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5785734u);}
{u32 x=LD(u32,4,(108u+r4),5785738u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5785738u);}
r1=LD(u32,4,(260u+r4),5785742u);
r2=LD(u32,4,(268u+r4),5785749u);
{u32 x=LD(u32,4,(140u+r4),5785756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5785756u);}
{u32 x=LD(u32,4,(128u+r4),5785763u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5785763u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),5785772u);
{u32 x=LD(u32,4,(136u+r4),5785779u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5785779u);}
r0=LD(u32,4,(252u+r4),5785786u);
{u32 x=LD(u32,4,(116u+r4),5785793u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5785793u);}
{u32 x=LD(u32,4,(64u+r4),5785797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,5785802u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5784304u;goto out_flags;}goto L5842f0;}
L5848d7:steps+=6;
{u32 x=LD(u32,4,r4,5785815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5785816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5785817u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5785820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5785821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
